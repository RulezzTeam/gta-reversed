# Function: `Update`

> **Qualified Name:** `CharSelectScreen::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b510` |
| **Signature** | `void Update(CharSelectScreen * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `CharSelectScreen` |
| **Class** | `CharSelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x45b510` .. `0x45b633` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1978
DWARF DIE: 2d45f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CharSelectScreen * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b510
 * Qualified namespace: CharSelectScreen
 * Class / struct (namespace): CharSelectScreen
 * Signature: void Update(CharSelectScreen * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: Update @ 0x321330 | SelectScreen
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: RwTexture * | RwTexture
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CharSelectScreen * | CharSelectScreen
 */

/* MobileMenu.cpp:1978
   DWARF DIE: 2d45f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CharSelectScreen * this, float deltaTime) */

void __thiscall CharSelectScreen::Update(CharSelectScreen *this,float deltaTime)

{
  long lVar1;
  int iVar2;
  RwTexture *texture;
  float fVar3;
  char acStack_148 [256];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  fVar3 = this->charCountdown + deltaTime * -0.5;
  this->charCountdown = fVar3;
  if (fVar3 < 0.0) {
    iVar2 = rand();
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
    this->charCountdown = 5.0;
    this->panelFlip = iVar2 % 3;
    if (this->curCharTex != (RwTexture *)0x0) {
      RwTextureDestroy(this->curCharTex);
      this->curCharTex = (RwTexture *)0x0;
    }
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
    texture = (RwTexture *)0x0;
    this->curCharTex = this->newCharTex;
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
      sprintf(acStack_148,"menu_char%d",iVar2 % 8);
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
      texture = TextureDatabaseRuntime::GetTexture(acStack_148);
      texture->refCount = texture->refCount + 1;
      this->newCharTex = texture;
    } while (texture == this->curCharTex);
  }
  SelectScreen::Update(&this->super_SelectScreen,deltaTime);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b528` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x45b52c` | **INT_ADD** | `(unique, 0x10000137, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x45b52c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x45b52c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 4 | `0x45b540` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x45b540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x45b544` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 7 | `0x45b544` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 8 | `0x45b548` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 9 | `0x45b54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x45b54c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x45b550` | **CBRANCH** | `` | `(ram, 0x45b5fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x45b554` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 13 | `0x45b554` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x45b568` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x45b568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x45b580` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| 17 | `0x45b584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 18 | `0x45b584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 19 | `0x45b584` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x45b584` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x45b588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x45b588` | **CBRANCH** | `` | `(ram, 0x45b594, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x45b58c` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x45b58c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x45b590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x45b590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x45b594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x45b594` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x45b594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x45b59c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x45b5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 32 | `0x45b5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x45b5a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x45b5a4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x45b5a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x45b5a8` | **CBRANCH** | `` | `(ram, 0x45b5b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x45b5a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x45b5a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x45b5ac` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x45b5ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x45b5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x45b5b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x45b5b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 44 | `0x45b5b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x45b5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x45b5c8` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Signed integer remainder / modulo |
| 47 | `0x45b5cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x45b5d4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000ad, 8), (u...` | Direct function call |
| 49 | `0x45b5d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x45b5d4` | **COPY** | `(unique, 0x100000ad, 8)` | `(const, 0x83b051, 8)` | Direct copy/assignment of a value |
| 51 | `0x45b5d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x45b5dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x45b5dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x45b5e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x45b5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x45b5e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x45b5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 58 | `0x45b5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x45b5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x45b5ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x45b5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 62 | `0x45b5f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x45b5f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 64 | `0x45b5f8` | **CBRANCH** | `` | `(ram, 0x45b5a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x45b5fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x45b604` | **CALL** | `` | `(ram, 0x321330, 8), (unique, 0x1000013f, 8), (register, 0x5000, 4)` | Direct function call |
| 67 | `0x45b604` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x45b604` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x45b608` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 70 | `0x45b608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x45b608` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 72 | `0x45b610` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 73 | `0x45b614` | **CBRANCH** | `` | `(ram, 0x45b630, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x45b62c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x45b630` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 76 | `0x45b630` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 77 | `0x45b630` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SREM | Signed integer remainder / modulo |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | ? | — | 131 | 489 | 358 |
| texture | (register, 0x4000, 8) | ? | — | 116 | 489 | 373 |
| texture | (register, 0x4000, 8) | ? | — | 184 | 909 | 725 |
| iVar2 | (register, 0x4000, 4) | ? | — | 69 | 98 | 29 |
| iVar2 | (register, 0x4000, 4) | ? | — | 139 | 164 | 25 |
| lVar1 | (unique, 0x10000048, 8) | ? | — | 29 | 289 | 260 |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 797 | 767 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 789 | 800 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 790 | 800 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 798 | 800 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 791 | 799 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 791 | 799 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 792 | 793 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 792 | 799 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 793 | 794 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 794 | 798 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 795 | 797 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 225 | 796 | 571 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 796 | 796 | 0 |
| fVar3 | (register, 0x5000, 4) | ? | — | 50 | 756 | 706 |
| this | (register, 0x4000, 8) | ? | — | 896 | 915 | 19 |
| deltaTime | (register, 0x5000, 4) | ? | — | 49 | 216 | 167 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CharSelectScreen * | 1 |
| deltaTime | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | 0x45b5a8 | INT_NOTEQUAL@0x45b5a8, CALL@0x45b5ac |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x45b594 | MULTIEQUAL@0x45b5a8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x45b5a8 | INDIRECT@0x45b5ac, MULTIEQUAL@0x45b5b4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x45b5b4 | INDIRECT@0x45b5b4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x45b5fc | INDIRECT@0x45b604 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 66

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45b510 | — |
| block_1 | BlockNode | B1 | 0x45b554 | — |
| block_2 | BlockNode | B2 | 0x45b58c | — |
| block_3 | BlockNode | B3 | 0x45b594 | — |
| block_4 | BlockNode | B4 | 0x45b5a8 | — |
| block_5 | BlockNode | B5 | 0x45b5ac | — |
| block_6 | BlockNode | B6 | 0x45b5b4 | — |
| block_7 | BlockNode | B7 | 0x45b5fc | — |
| block_8 | BlockNode | B8 | 0x45b630 | — |
| block_9 | BlockNode | B9 | 0x45b618 | — |
| stmt_0 | StmtNode | call | 0x45b528 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x45b52c | 1 |
| expr_3 | ExprNode | (unique, 0x10000137, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x45b52c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45b52c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000137, 8) | — | — |
| stmt_8 | StmtNode | load | 0x45b540 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45b540 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x45b544 | 6 |
| expr_13 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45b544 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45b548 | 8 |
| expr_17 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x45b54c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x45b54c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x45b550 | 11 |
| expr_23 | ExprNode | None (ram, 0x45b5fc, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | call | 0x45b554 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x45b554 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x45, 4) | — | — |
| stmt_28 | StmtNode | load | 0x45b568 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x45b568 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x45b580 | 16 |
| expr_33 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | store | 0x45b584 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x40a00000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x45b584 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x79a00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x45b584 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x45b584 | 20 |
| expr_41 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x45b588 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x45b588 | 22 |
| expr_45 | ExprNode | None (ram, 0x45b594, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x45b58c | 23 |
| expr_47 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x45b58c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x6d, 4) | — | — |
| stmt_50 | StmtNode | store | 0x45b590 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x45b590 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_54 | StmtNode | load | 0x45b594 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x45b594 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x45b594 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x45b59c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x45b5a4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | store | 0x45b5a4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x45b5a4 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x45b5a4 | 34 |
| expr_69 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x45b5a8 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x45b5a8 | 36 |
| expr_73 | ExprNode | None (ram, 0x45b5b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x45b5a8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x45b5a8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | call | 0x45b5ac | 39 |
| expr_79 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x45b5ac | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x86, 4) | — | — |
| stmt_82 | StmtNode | store | 0x45b5b0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x45b5b0 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_86 | StmtNode | call | 0x45b5b4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x45b5b4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x45b5b4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x45b5c8 | 46 |
| expr_93 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x45b5cc | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x45b5d4 | 48 |
| expr_97 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000ad, 8), (uniq... | — | — |
| stmt_98 | StmtNode | assignment | 0x45b5d4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x45b5d4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ad, 8) (const, 0x83b051, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x45b5d8 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x45b5dc | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x45b5dc | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4) | — | — |
| stmt_108 | StmtNode | load | 0x45b5e0 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x45b5e0 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x45b5e4 | 56 |
| expr_113 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | store | 0x45b5e8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x45b5e8 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_118 | StmtNode | load | 0x45b5ec | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x45b5ec | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_122 | StmtNode | store | 0x45b5f0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x45b5f0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x45b5f4 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x45b5f8 | 64 |
| expr_129 | ExprNode | None (ram, 0x45b5a8, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x45b5fc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_132 | StmtNode | call | 0x45b604 | 66 |
| expr_133 | ExprNode | None (ram, 0x321330, 8), (unique, 0x1000013f, 8), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x45b604 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x45b604 | 68 |
| expr_137 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x45b608 | 69 |
| expr_139 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | load | 0x45b608 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x45b608 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x45b610 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x45b614 | 73 |
| expr_147 | ExprNode | None (ram, 0x45b630, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | return | 0x45b62c | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | call | 0x45b630 | 75 |
| expr_151 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_152 | StmtNode | return | 0x45b630 | 76 |
| expr_153 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x45b630 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x109, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45b528 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x45b52c | (unique, 0x10000137, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x10000137, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x45b52c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x45b52c | (unique, 0xc200, 8) = cast((unique, 0x10000137, 8)) | (unique, 0xc200, 8) | (unique, 0x10000137, 8) | inferred |
| 4 | 0x45b540 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x45b540 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 6 | 0x45b544 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 7 | 0x45b544 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 8 | 0x45b548 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x45b54c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x45b54c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 11 | 0x45b550 | if ((register, 0x100, 1)) goto (ram, 0x45b5fc, 1) |  | (ram, 0x45b5fc, 1), (register, 0x100, 1) | inferred |
| 12 | 0x45b554 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 13 | 0x45b554 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x45, 4) | inferred |
| 14 | 0x45b568 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x45b568 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 16 | 0x45b580 | (unique, 0x79a00, 4) = int_srem((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 17 | 0x45b584 | *((unique, 0xef00, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x40a00000, 4) | exact |
| 18 | 0x45b584 | *((unique, 0x73e00, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x79a00, 4) | exact |
| 19 | 0x45b584 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 20 | 0x45b584 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 21 | 0x45b588 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x45b588 | if ((unique, 0x31600, 1)) goto (ram, 0x45b594, 1) |  | (ram, 0x45b594, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x45b58c | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x45b58c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6d, 4) | inferred |
| 25 | 0x45b590 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 26 | 0x45b590 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 27 | 0x45b594 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x45b594 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 29 | 0x45b594 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 30 | 0x45b59c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x45b5a4 | *((unique, 0xef00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | exact |
| 32 | 0x45b5a4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 33 | 0x45b5a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 34 | 0x45b5a4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 35 | 0x45b5a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x45b5a8 | if ((unique, 0x31600, 1)) goto (ram, 0x45b5b4, 1) |  | (ram, 0x45b5b4, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x45b5a8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x45b5a8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 39 | 0x45b5ac | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x45b5ac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x86, 4) | inferred |
| 41 | 0x45b5b0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 42 | 0x45b5b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 43 | 0x45b5b4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 44 | 0x45b5b4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8b, 4) | inferred |
| 45 | 0x45b5b4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 46 | 0x45b5c8 | (unique, 0x79a00, 4) = int_srem((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 47 | 0x45b5cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 48 | 0x45b5d4 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000ad, 8), (unique, 0x79a00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000ad, 8), ... | inferred |
| 49 | 0x45b5d4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4) | inferred |
| 50 | 0x45b5d4 | (unique, 0x100000ad, 8) = copy((const, 0x83b051, 8)) | (unique, 0x100000ad, 8) | (const, 0x83b051, 8) | inferred |
| 51 | 0x45b5d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 52 | 0x45b5dc | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x45b5dc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb8, 4) | inferred |
| 54 | 0x45b5e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x45b5e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 56 | 0x45b5e4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 57 | 0x45b5e8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 58 | 0x45b5e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 59 | 0x45b5ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x45b5ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 61 | 0x45b5f0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 62 | 0x45b5f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 63 | 0x45b5f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 64 | 0x45b5f8 | if ((register, 0x108, 1)) goto (ram, 0x45b5a8, 1) |  | (ram, 0x45b5a8, 1), (register, 0x108, 1) | inferred |
| 65 | 0x45b5fc | (stack, 0xffffffffffffffb8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 66 | 0x45b604 | (ram, 0x321330, 8)((unique, 0x1000013f, 8), (register, 0x5000, 4)) |  | (ram, 0x321330, 8), (unique, 0x1000013f, 8), (register, 0x5000, 4) | inferred |
| 67 | 0x45b604 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd8, 4) | inferred |
| 68 | 0x45b604 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 69 | 0x45b608 | (unique, 0x10000147, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x10000147, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 70 | 0x45b608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x45b608 | (unique, 0xc200, 8) = cast((unique, 0x10000147, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8) | inferred |
| 72 | 0x45b610 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 73 | 0x45b614 | if ((register, 0x108, 1)) goto (ram, 0x45b630, 1) |  | (ram, 0x45b630, 1), (register, 0x108, 1) | inferred |
| 74 | 0x45b62c | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x45b630 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 76 | 0x45b630 | return  |  | (const, 0x1, 4) | inferred |
| 77 | 0x45b630 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x109, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x45b510\n0x45b550"]
    BB1["Block 1\n0x45b554\n0x45b588"]
    BB2["Block 2\n0x45b58c\n0x45b590"]
    BB3["Block 3\n0x45b594\n0x45b5a4"]
    BB4["Block 4\n0x45b5a8\n0x45b5a8"]
    BB5["Block 5\n0x45b5ac\n0x45b5b0"]
    BB6["Block 6\n0x45b5b4\n0x45b5f8"]
    BB7["Block 7\n0x45b5fc\n0x45b614"]
    BB8["Block 8\n0x45b630\n0x45b630"]
    BB9["Block 9\n0x45b618\n0x45b62c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b510 | 0x45b550 | 0 | 2 |
| 1 | 0x45b554 | 0x45b588 | 1 | 2 |
| 2 | 0x45b58c | 0x45b590 | 1 | 1 |
| 3 | 0x45b594 | 0x45b5a4 | 2 | 1 |
| 4 | 0x45b5a8 | 0x45b5a8 | 2 | 2 |
| 5 | 0x45b5ac | 0x45b5b0 | 1 | 1 |
| 6 | 0x45b5b4 | 0x45b5f8 | 2 | 2 |
| 7 | 0x45b5fc | 0x45b614 | 2 | 2 |
| 8 | 0x45b630 | 0x45b630 | 1 | 0 |
| 9 | 0x45b618 | 0x45b62c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x45b510\n0x45b553"]
    BB1["Block 1\n0x45b554\n0x45b58b"]
    BB2["Block 2\n0x45b58c\n0x45b593"]
    BB3["Block 3\n0x45b594\n0x45b5a7"]
    BB4["Block 4\n0x45b5a8\n0x45b5ab"]
    BB5["Block 5\n0x45b5ac\n0x45b5b3"]
    BB6["Block 6\n0x45b5b4\n0x45b5d3"]
    BB7["Block 7\n0x45b5d4\n0x45b5fb"]
    BB8["Block 8\n0x45b5fc\n0x45b617"]
    BB9["Block 9\n0x45b618\n0x45b62f"]
    BB10["Block 10\n0x45b630\n0x45b633"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b510 | 0x45b553 | 17 |
| 1 | 0x45b554 | 0x45b58b | 14 |
| 2 | 0x45b58c | 0x45b593 | 2 |
| 3 | 0x45b594 | 0x45b5a7 | 5 |
| 4 | 0x45b5a8 | 0x45b5ab | 1 |
| 5 | 0x45b5ac | 0x45b5b3 | 2 |
| 6 | 0x45b5b4 | 0x45b5d3 | 8 |
| 7 | 0x45b5d4 | 0x45b5fb | 10 |
| 8 | 0x45b5fc | 0x45b617 | 7 |
| 9 | 0x45b618 | 0x45b62f | 6 |
| 10 | 0x45b630 | 0x45b633 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CharSelectScreen * |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321330, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    None_callee[""]
    Update -->|"call"| None_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Update -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Update -->|"call"| RwTextureDestroy_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    sprintf_callee["sprintf"]
    Update -->|"call"| sprintf_callee
    GetTexture_callee["GetTexture"]
    Update -->|"call"| GetTexture_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Update -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CharSelectScreen` | `0x32f270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x45b528` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x45b554` | No | Yes | rand |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x45b58c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x45b5ac` | No | Yes | RwTextureDestroy |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x45b5b4` | No | Yes | rand |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x45b5d4` | No | Yes | sprintf |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x45b5dc` | No | Yes | GetTexture |
| `Update` | `SelectScreen` | `0x321330` | `0x45b604` | No | Yes | Update |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x45b630` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9489e8` | — | — | DATA | No | Yes |
| `0x32f27c` | CharSelectScreen::Update | CharSelectScreen | COMPUTED_CALL | Yes | Yes |
| `0x86eb18` | — | — | INDIRECTION | No | Yes |
| `0x8a7fe0` | — | — | DATA | No | Yes |
| `0x9265c8` | — | — | DATA | No | Yes |
| `0x9268a0` | — | — | DATA | No | Yes |
| `0x926a68` | — | — | DATA | No | Yes |
| `0x926b20` | — | — | DATA | No | Yes |
| `0x9267e8` | — | — | DATA | No | Yes |
| `0x925c10` | — | — | DATA | No | Yes |
| `0x925cc8` | — | — | DATA | No | Yes |
| `0x925ff8` | — | — | DATA | No | Yes |
| `0x9260b0` | — | — | DATA | No | Yes |
| `0x926278` | — | — | DATA | No | Yes |
| `0x9266d8` | — | — | DATA | No | Yes |
| `0x926510` | — | — | DATA | No | Yes |
| `0x9269b0` | — | — | DATA | No | Yes |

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
