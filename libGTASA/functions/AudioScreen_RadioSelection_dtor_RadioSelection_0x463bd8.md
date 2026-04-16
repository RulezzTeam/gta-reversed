# Function: `~RadioSelection`

> **Qualified Name:** `AudioScreen::RadioSelection::~RadioSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463bd8` |
| **Signature** | `void ~RadioSelection(RadioSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `AudioScreen::RadioSelection` |
| **Class** | `RadioSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x463bd8` .. `0x463cc3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3137
DWARF DIE: 2dbd12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~RadioSelection(RadioSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x463bd8
 * Qualified namespace: AudioScreen::RadioSelection
 * Class / struct (namespace): RadioSelection
 * Signature: void ~RadioSelection(RadioSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: RadioSelection * | RadioSelection
 * TYPE: RwTexture * | RwTexture
 */

/* MobileMenu.cpp:3137
   DWARF DIE: 2dbd12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~RadioSelection(RadioSelection * this) */

void __thiscall AudioScreen::RadioSelection::~RadioSelection(RadioSelection *this)

{
  RwTexture *texture;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint i@[???]
                       Begin: inline void DestroyTexture(RwTexture * * tex) */
  texture = this->radioTex[0];
  (this->super_SettingSelection).super_MenuSelection._vptr_MenuSelection =
       (_func_int **)&PTR__RadioSelection_00926210;
  if (texture != (RwTexture *)0x0) {
    RwTextureDestroy(texture);
    this->radioTex[0] = (RwTexture *)0x0;
  }
  if (this->radioTex[1] != (RwTexture *)0x0) {
    RwTextureDestroy(this->radioTex[1]);
    this->radioTex[1] = (RwTexture *)0x0;
  }
  if (this->radioTex[2] != (RwTexture *)0x0) {
    RwTextureDestroy(this->radioTex[2]);
    this->radioTex[2] = (RwTexture *)0x0;
  }
  if (this->radioTex[3] != (RwTexture *)0x0) {
    RwTextureDestroy(this->radioTex[3]);
    this->radioTex[3] = (RwTexture *)0x0;
  }
  if (this->radioTex[4] != (RwTexture *)0x0) {
    RwTextureDestroy(this->radioTex[4]);
    this->radioTex[4] = (RwTexture *)0x0;
  }
  if (this->radioTex[5] != (RwTexture *)0x0) {
    RwTextureDestroy(this->radioTex[5]);
    this->radioTex[5] = (RwTexture *)0x0;
  }
  if (this->radioTex[6] != (RwTexture *)0x0) {
    RwTextureDestroy(this->radioTex[6]);
    this->radioTex[6] = (RwTexture *)0x0;
  }
  if (this->radioTex[7] != (RwTexture *)0x0) {
    RwTextureDestroy(this->radioTex[7]);
    this->radioTex[7] = (RwTexture *)0x0;
  }
  if (this->radioTex[8] != (RwTexture *)0x0) {
    RwTextureDestroy(this->radioTex[8]);
    this->radioTex[8] = (RwTexture *)0x0;
  }
  if (this->radioTex[9] != (RwTexture *)0x0) {
    RwTextureDestroy(this->radioTex[9]);
    this->radioTex[9] = (RwTexture *)0x0;
  }
  if (this->radioTex[10] != (RwTexture *)0x0) {
    RwTextureDestroy(this->radioTex[10]);
    this->radioTex[10] = (RwTexture *)0x0;
  }
  if (this->radioTex[0xb] != (RwTexture *)0x0) {
    RwTextureDestroy(this->radioTex[0xb]);
    this->radioTex[0xb] = (RwTexture *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x463bec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x463bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x463bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x100002b8, 8)` | Store value to memory address |
| 3 | `0x463bf8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x926210, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x463bf8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x463bf8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x463bf8` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x463bf8` | **CAST** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 8 | `0x463bfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x463bfc` | **CBRANCH** | `` | `(ram, 0x463c08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x463c00` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x463c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x463c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x463c08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x463c08` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x463c08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x463c0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x463c0c` | **CBRANCH** | `` | `(ram, 0x463c18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x463c10` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x463c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x463c14` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x463c14` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x463c18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x463c18` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x463c18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x463c1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x463c1c` | **CBRANCH** | `` | `(ram, 0x463c28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x463c20` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x463c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x463c24` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x463c24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x463c28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x463c28` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x463c28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x463c2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x463c2c` | **CBRANCH** | `` | `(ram, 0x463c38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x463c30` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x463c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x463c34` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x463c34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x463c38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x463c38` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x463c38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x463c3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x463c3c` | **CBRANCH** | `` | `(ram, 0x463c48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x463c40` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 46 | `0x463c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x463c44` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x463c44` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x463c48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x463c48` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x463c48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000118, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x463c4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x463c4c` | **CBRANCH** | `` | `(ram, 0x463c58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x463c50` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x463c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x463c54` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x463c54` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000128, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x463c58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x463c58` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x463c58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000138, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x463c5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x463c5c` | **CBRANCH** | `` | `(ram, 0x463c68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x463c60` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x463c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x463c64` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x463c64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x463c68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x463c68` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x463c68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x463c6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x463c6c` | **CBRANCH** | `` | `(ram, 0x463c78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x463c70` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x463c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 74 | `0x463c74` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x463c74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x463c78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x463c78` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x463c78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000178, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x463c7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x463c7c` | **CBRANCH** | `` | `(ram, 0x463c88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x463c80` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x463c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x463c84` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x463c84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x463c88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x463c88` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x463c88` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000198, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x463c8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x463c8c` | **CBRANCH** | `` | `(ram, 0x463c98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x463c90` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x463c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x463c94` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x463c94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a8, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x463c98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x463c98` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x463c98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b8, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x463c9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x463c9c` | **CBRANCH** | `` | `(ram, 0x463ca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x463ca0` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x463ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 101 | `0x463ca4` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x463ca4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c8, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x463ca8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x463ca8` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x463ca8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d8, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x463cac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x463cac` | **CBRANCH** | `` | `(ram, 0x463cb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x463cb0` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x463cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 110 | `0x463cb4` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x463cb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001e8, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x463cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 509 | 554 | 45 |
| texture | (register, 0x4000, 8) | ? | — | 19 | 34 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RadioSelection * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 28

## Decompiler AST

Nodes: 252 | Edges: 251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x463bd8 | — |
| block_1 | BlockNode | B1 | 0x463c00 | — |
| block_2 | BlockNode | B2 | 0x463c08 | — |
| block_3 | BlockNode | B3 | 0x463c10 | — |
| block_4 | BlockNode | B4 | 0x463c18 | — |
| block_5 | BlockNode | B5 | 0x463c20 | — |
| block_6 | BlockNode | B6 | 0x463c28 | — |
| block_7 | BlockNode | B7 | 0x463c30 | — |
| block_8 | BlockNode | B8 | 0x463c38 | — |
| block_9 | BlockNode | B9 | 0x463c40 | — |
| block_10 | BlockNode | B10 | 0x463c48 | — |
| block_11 | BlockNode | B11 | 0x463c50 | — |
| block_12 | BlockNode | B12 | 0x463c58 | — |
| block_13 | BlockNode | B13 | 0x463c60 | — |
| block_14 | BlockNode | B14 | 0x463c68 | — |
| block_15 | BlockNode | B15 | 0x463c70 | — |
| block_16 | BlockNode | B16 | 0x463c78 | — |
| block_17 | BlockNode | B17 | 0x463c80 | — |
| block_18 | BlockNode | B18 | 0x463c88 | — |
| block_19 | BlockNode | B19 | 0x463c90 | — |
| block_20 | BlockNode | B20 | 0x463c98 | — |
| block_21 | BlockNode | B21 | 0x463ca0 | — |
| block_22 | BlockNode | B22 | 0x463ca8 | — |
| block_23 | BlockNode | B23 | 0x463cb0 | — |
| block_24 | BlockNode | B24 | 0x463cb8 | — |
| stmt_0 | StmtNode | load | 0x463bec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x463bec | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | store | 0x463bf8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x100002b8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x463bf8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x926210, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x463bf8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x463bf8 | 5 |
| expr_11 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x463bf8 | 6 |
| expr_13 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x463bf8 | 7 |
| expr_15 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000078, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x463bfc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x463bfc | 9 |
| expr_19 | ExprNode | None (ram, 0x463c08, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x463c00 | 10 |
| expr_21 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x463c04 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x463c04 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | load | 0x463c08 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x463c08 | 14 |
| expr_29 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x463c08 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x463c0c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x463c0c | 17 |
| expr_35 | ExprNode | None (ram, 0x463c18, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x463c10 | 18 |
| expr_37 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x463c14 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x463c14 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x463c14 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x463c18 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x463c18 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x463c18 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x463c1c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x463c1c | 26 |
| expr_53 | ExprNode | None (ram, 0x463c28, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x463c20 | 27 |
| expr_55 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x463c24 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x463c24 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x463c24 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x463c28 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x463c28 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x463c28 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x463c2c | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x463c2c | 35 |
| expr_71 | ExprNode | None (ram, 0x463c38, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x463c30 | 36 |
| expr_73 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | store | 0x463c34 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x463c34 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x463c34 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x463c38 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x463c38 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x463c38 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x463c3c | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x463c3c | 44 |
| expr_89 | ExprNode | None (ram, 0x463c48, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x463c40 | 45 |
| expr_91 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | store | 0x463c44 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x463c44 | 47 |
| expr_95 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x463c44 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x463c48 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x463c48 | 50 |
| expr_101 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x463c48 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000118, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x463c4c | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x463c4c | 53 |
| expr_107 | ExprNode | None (ram, 0x463c58, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | call | 0x463c50 | 54 |
| expr_109 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | store | 0x463c54 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x463c54 | 56 |
| expr_113 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x463c54 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000128, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x463c58 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x463c58 | 59 |
| expr_119 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x463c58 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000138, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x463c5c | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x463c5c | 62 |
| expr_125 | ExprNode | None (ram, 0x463c68, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x463c60 | 63 |
| expr_127 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | store | 0x463c64 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x463c64 | 65 |
| expr_131 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x463c64 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x463c68 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x463c68 | 68 |
| expr_137 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x463c68 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x463c6c | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x463c6c | 71 |
| expr_143 | ExprNode | None (ram, 0x463c78, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | call | 0x463c70 | 72 |
| expr_145 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | store | 0x463c74 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x463c74 | 74 |
| expr_149 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x463c74 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x463c78 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x463c78 | 77 |
| expr_155 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x463c78 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000178, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x463c7c | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x463c7c | 80 |
| expr_161 | ExprNode | None (ram, 0x463c88, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | call | 0x463c80 | 81 |
| expr_163 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | store | 0x463c84 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x463c84 | 83 |
| expr_167 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x463c84 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000188, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x463c88 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x463c88 | 86 |
| expr_173 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x463c88 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000198, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x463c8c | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x463c8c | 89 |
| expr_179 | ExprNode | None (ram, 0x463c98, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | call | 0x463c90 | 90 |
| expr_181 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | store | 0x463c94 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x463c94 | 92 |
| expr_185 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x463c94 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a8, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x463c98 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x463c98 | 95 |
| expr_191 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x463c98 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b8, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x463c9c | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x463c9c | 98 |
| expr_197 | ExprNode | None (ram, 0x463ca8, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | call | 0x463ca0 | 99 |
| expr_199 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | store | 0x463ca4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x463ca4 | 101 |
| expr_203 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x463ca4 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c8, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x463ca8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x463ca8 | 104 |
| expr_209 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x463ca8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d8, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x463cac | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x463cac | 107 |
| expr_215 | ExprNode | None (ram, 0x463cb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | call | 0x463cb0 | 108 |
| expr_217 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | store | 0x463cb4 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x463cb4 | 110 |
| expr_221 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x463cb4 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e8, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | return | 0x463cc0 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x463bec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x463bec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x463bf8 | *((unique, 0x100002b0, 8)) = (unique, 0x100002b8, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b0, 8), (unique, 0x100002b8, 8) | exact |
| 3 | 0x463bf8 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x926210, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x926210, 8) | inferred |
| 4 | 0x463bf8 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x463bf8 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 6 | 0x463bf8 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x463bf8 | (unique, 0x100002b8, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000078, 8) | inferred |
| 8 | 0x463bfc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x463bfc | if ((unique, 0x31600, 1)) goto (ram, 0x463c08, 1) |  | (ram, 0x463c08, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x463c00 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x463c04 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x463c04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x463c08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x463c08 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x463c08 | (unique, 0xc200, 8) = ptradd((unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 16 | 0x463c0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x463c0c | if ((unique, 0x31600, 1)) goto (ram, 0x463c18, 1) |  | (ram, 0x463c18, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x463c10 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x463c14 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x463c14 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x463c14 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 22 | 0x463c18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x463c18 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x463c18 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x463c1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x463c1c | if ((unique, 0x31600, 1)) goto (ram, 0x463c28, 1) |  | (ram, 0x463c28, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x463c20 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x463c24 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 29 | 0x463c24 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x463c24 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 31 | 0x463c28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x463c28 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x463c28 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 34 | 0x463c2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x463c2c | if ((unique, 0x31600, 1)) goto (ram, 0x463c38, 1) |  | (ram, 0x463c38, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x463c30 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x463c34 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x463c34 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x463c34 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 40 | 0x463c38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x463c38 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x463c38 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 43 | 0x463c3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x463c3c | if ((unique, 0x31600, 1)) goto (ram, 0x463c48, 1) |  | (ram, 0x463c48, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x463c40 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x463c44 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 47 | 0x463c44 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 48 | 0x463c44 | (unique, 0xc200, 8) = ptradd((unique, 0x10000108, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 49 | 0x463c48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x463c48 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 51 | 0x463c48 | (unique, 0xc200, 8) = ptradd((unique, 0x10000118, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000118, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 52 | 0x463c4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x463c4c | if ((unique, 0x31600, 1)) goto (ram, 0x463c58, 1) |  | (ram, 0x463c58, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x463c50 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x463c54 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 56 | 0x463c54 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 57 | 0x463c54 | (unique, 0xc200, 8) = ptradd((unique, 0x10000128, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000128, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 58 | 0x463c58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x463c58 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 60 | 0x463c58 | (unique, 0xc200, 8) = ptradd((unique, 0x10000138, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000138, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 61 | 0x463c5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x463c5c | if ((unique, 0x31600, 1)) goto (ram, 0x463c68, 1) |  | (ram, 0x463c68, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x463c60 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x463c64 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 65 | 0x463c64 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 66 | 0x463c64 | (unique, 0xc200, 8) = ptradd((unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 67 | 0x463c68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x463c68 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 69 | 0x463c68 | (unique, 0xc200, 8) = ptradd((unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 70 | 0x463c6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x463c6c | if ((unique, 0x31600, 1)) goto (ram, 0x463c78, 1) |  | (ram, 0x463c78, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x463c70 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x463c74 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 74 | 0x463c74 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 75 | 0x463c74 | (unique, 0xc200, 8) = ptradd((unique, 0x10000168, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 76 | 0x463c78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x463c78 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 78 | 0x463c78 | (unique, 0xc200, 8) = ptradd((unique, 0x10000178, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000178, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 79 | 0x463c7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x463c7c | if ((unique, 0x31600, 1)) goto (ram, 0x463c88, 1) |  | (ram, 0x463c88, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x463c80 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x463c84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 83 | 0x463c84 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 84 | 0x463c84 | (unique, 0xc200, 8) = ptradd((unique, 0x10000188, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000188, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 85 | 0x463c88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x463c88 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 87 | 0x463c88 | (unique, 0xc200, 8) = ptradd((unique, 0x10000198, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000198, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 88 | 0x463c8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x463c8c | if ((unique, 0x31600, 1)) goto (ram, 0x463c98, 1) |  | (ram, 0x463c98, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x463c90 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x463c94 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 92 | 0x463c94 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 93 | 0x463c94 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a8, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a8, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 94 | 0x463c98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x463c98 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 96 | 0x463c98 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b8, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b8, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 97 | 0x463c9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x463c9c | if ((unique, 0x31600, 1)) goto (ram, 0x463ca8, 1) |  | (ram, 0x463ca8, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x463ca0 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x463ca4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 101 | 0x463ca4 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 102 | 0x463ca4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c8, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c8, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 103 | 0x463ca8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x463ca8 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 105 | 0x463ca8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001d8, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d8, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 106 | 0x463cac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x463cac | if ((unique, 0x31600, 1)) goto (ram, 0x463cb8, 1) |  | (ram, 0x463cb8, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x463cb0 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x463cb4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 110 | 0x463cb4 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 111 | 0x463cb4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001e8, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e8, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 112 | 0x463cc0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x463bd8\n0x463bfc"]
    BB1["Block 1\n0x463c00\n0x463c04"]
    BB2["Block 2\n0x463c08\n0x463c0c"]
    BB3["Block 3\n0x463c10\n0x463c14"]
    BB4["Block 4\n0x463c18\n0x463c1c"]
    BB5["Block 5\n0x463c20\n0x463c24"]
    BB6["Block 6\n0x463c28\n0x463c2c"]
    BB7["Block 7\n0x463c30\n0x463c34"]
    BB8["Block 8\n0x463c38\n0x463c3c"]
    BB9["Block 9\n0x463c40\n0x463c44"]
    BB10["Block 10\n0x463c48\n0x463c4c"]
    BB11["Block 11\n0x463c50\n0x463c54"]
    BB12["Block 12\n0x463c58\n0x463c5c"]
    BB13["Block 13\n0x463c60\n0x463c64"]
    BB14["Block 14\n0x463c68\n0x463c6c"]
    BB15["Block 15\n0x463c70\n0x463c74"]
    BB16["Block 16\n0x463c78\n0x463c7c"]
    BB17["Block 17\n0x463c80\n0x463c84"]
    BB18["Block 18\n0x463c88\n0x463c8c"]
    BB19["Block 19\n0x463c90\n0x463c94"]
    BB20["Block 20\n0x463c98\n0x463c9c"]
    BB21["Block 21\n0x463ca0\n0x463ca4"]
    BB22["Block 22\n0x463ca8\n0x463cac"]
    BB23["Block 23\n0x463cb0\n0x463cb4"]
    BB24["Block 24\n0x463cb8\n0x463cc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463bd8 | 0x463bfc | 0 | 2 |
| 1 | 0x463c00 | 0x463c04 | 1 | 1 |
| 2 | 0x463c08 | 0x463c0c | 2 | 2 |
| 3 | 0x463c10 | 0x463c14 | 1 | 1 |
| 4 | 0x463c18 | 0x463c1c | 2 | 2 |
| 5 | 0x463c20 | 0x463c24 | 1 | 1 |
| 6 | 0x463c28 | 0x463c2c | 2 | 2 |
| 7 | 0x463c30 | 0x463c34 | 1 | 1 |
| 8 | 0x463c38 | 0x463c3c | 2 | 2 |
| 9 | 0x463c40 | 0x463c44 | 1 | 1 |
| 10 | 0x463c48 | 0x463c4c | 2 | 2 |
| 11 | 0x463c50 | 0x463c54 | 1 | 1 |
| 12 | 0x463c58 | 0x463c5c | 2 | 2 |
| 13 | 0x463c60 | 0x463c64 | 1 | 1 |
| 14 | 0x463c68 | 0x463c6c | 2 | 2 |
| 15 | 0x463c70 | 0x463c74 | 1 | 1 |
| 16 | 0x463c78 | 0x463c7c | 2 | 2 |
| 17 | 0x463c80 | 0x463c84 | 1 | 1 |
| 18 | 0x463c88 | 0x463c8c | 2 | 2 |
| 19 | 0x463c90 | 0x463c94 | 1 | 1 |
| 20 | 0x463c98 | 0x463c9c | 2 | 2 |
| 21 | 0x463ca0 | 0x463ca4 | 1 | 1 |
| 22 | 0x463ca8 | 0x463cac | 2 | 2 |
| 23 | 0x463cb0 | 0x463cb4 | 1 | 1 |
| 24 | 0x463cb8 | 0x463cc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x463bd8\n0x463bff"]
    BB1["Block 1\n0x463c00\n0x463c07"]
    BB2["Block 2\n0x463c08\n0x463c0f"]
    BB3["Block 3\n0x463c10\n0x463c17"]
    BB4["Block 4\n0x463c18\n0x463c1f"]
    BB5["Block 5\n0x463c20\n0x463c27"]
    BB6["Block 6\n0x463c28\n0x463c2f"]
    BB7["Block 7\n0x463c30\n0x463c37"]
    BB8["Block 8\n0x463c38\n0x463c3f"]
    BB9["Block 9\n0x463c40\n0x463c47"]
    BB10["Block 10\n0x463c48\n0x463c4f"]
    BB11["Block 11\n0x463c50\n0x463c57"]
    BB12["Block 12\n0x463c58\n0x463c5f"]
    BB13["Block 13\n0x463c60\n0x463c67"]
    BB14["Block 14\n0x463c68\n0x463c6f"]
    BB15["Block 15\n0x463c70\n0x463c77"]
    BB16["Block 16\n0x463c78\n0x463c7f"]
    BB17["Block 17\n0x463c80\n0x463c87"]
    BB18["Block 18\n0x463c88\n0x463c8f"]
    BB19["Block 19\n0x463c90\n0x463c97"]
    BB20["Block 20\n0x463c98\n0x463c9f"]
    BB21["Block 21\n0x463ca0\n0x463ca7"]
    BB22["Block 22\n0x463ca8\n0x463caf"]
    BB23["Block 23\n0x463cb0\n0x463cb7"]
    BB24["Block 24\n0x463cb8\n0x463cc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x463bd8 | 0x463bff | 10 |
| 1 | 0x463c00 | 0x463c07 | 2 |
| 2 | 0x463c08 | 0x463c0f | 2 |
| 3 | 0x463c10 | 0x463c17 | 2 |
| 4 | 0x463c18 | 0x463c1f | 2 |
| 5 | 0x463c20 | 0x463c27 | 2 |
| 6 | 0x463c28 | 0x463c2f | 2 |
| 7 | 0x463c30 | 0x463c37 | 2 |
| 8 | 0x463c38 | 0x463c3f | 2 |
| 9 | 0x463c40 | 0x463c47 | 2 |
| 10 | 0x463c48 | 0x463c4f | 2 |
| 11 | 0x463c50 | 0x463c57 | 2 |
| 12 | 0x463c58 | 0x463c5f | 2 |
| 13 | 0x463c60 | 0x463c67 | 2 |
| 14 | 0x463c68 | 0x463c6f | 2 |
| 15 | 0x463c70 | 0x463c77 | 2 |
| 16 | 0x463c78 | 0x463c7f | 2 |
| 17 | 0x463c80 | 0x463c87 | 2 |
| 18 | 0x463c88 | 0x463c8f | 2 |
| 19 | 0x463c90 | 0x463c97 | 2 |
| 20 | 0x463c98 | 0x463c9f | 2 |
| 21 | 0x463ca0 | 0x463ca7 | 2 |
| 22 | 0x463ca8 | 0x463caf | 2 |
| 23 | 0x463cb0 | 0x463cb7 | 2 |
| 24 | 0x463cb8 | 0x463cc3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RadioSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002b0, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _RadioSelection["~RadioSelection"]
    _RadioSelection_caller["~RadioSelection"]
    _RadioSelection_caller --> _RadioSelection
    RwTextureDestroy_callee["RwTextureDestroy"]
    _RadioSelection -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _RadioSelection -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _RadioSelection -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _RadioSelection -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _RadioSelection -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _RadioSelection -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _RadioSelection -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _RadioSelection -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _RadioSelection -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _RadioSelection -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _RadioSelection -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _RadioSelection -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~RadioSelection` | `AudioScreen::RadioSelection` | `0x326400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x463c00` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x463c10` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x463c20` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x463c30` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x463c40` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x463c50` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x463c60` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x463c70` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x463c80` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x463c90` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x463ca0` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x463cb0` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9442b0` | — | — | DATA | No | Yes |
| `0x32640c` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | COMPUTED_CALL | Yes | Yes |
| `0x86ed30` | — | — | INDIRECTION | No | Yes |
| `0x8a8900` | — | — | DATA | No | Yes |
| `0x926210` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | WRITE | Yes | Yes |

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

