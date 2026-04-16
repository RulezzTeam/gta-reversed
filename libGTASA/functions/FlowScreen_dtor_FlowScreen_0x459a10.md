# Function: `~FlowScreen`

> **Qualified Name:** `FlowScreen::~FlowScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459a10` |
| **Signature** | `void ~FlowScreen(FlowScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `FlowScreen` |
| **Class** | `FlowScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x459a10` .. `0x459ae7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4144
DWARF DIE: 2d29d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~FlowScreen(FlowScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x459a10
 * Qualified namespace: FlowScreen
 * Class / struct (namespace): FlowScreen
 * Signature: void ~FlowScreen(FlowScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: MenuItem * | MenuItem
 * TYPE: FlowScreen * | FlowScreen
 * TYPE: RwTexture * | RwTexture
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4144
   DWARF DIE: 2d29d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~FlowScreen(FlowScreen * this) */

void __thiscall FlowScreen::~FlowScreen(FlowScreen *this)

{
  RwTexture *pRVar1;
  MenuItem *pMVar2;
  uint uVar3;
  uint uVar4;
  
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
  pRVar1 = this->curCharTex;
  (this->super_MenuScreen)._vptr_MenuScreen = (_func_int **)&PTR__FlowScreen_00925b20;
  if (pRVar1 != (RwTexture *)0x0) {
    RwTextureDestroy(pRVar1);
    this->curCharTex = (RwTexture *)0x0;
  }
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
  if (this->newCharTex != (RwTexture *)0x0) {
    RwTextureDestroy(this->newCharTex);
    this->newCharTex = (RwTexture *)0x0;
  }
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
  if (this->presentsTex != (RwTexture *)0x0) {
    RwTextureDestroy(this->presentsTex);
    this->presentsTex = (RwTexture *)0x0;
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: uint i@[???] */
  uVar3 = (this->items).numEntries;
  if (uVar3 != 0) {
    uVar4 = 0;
    do {
      pMVar2 = (this->items).dataPtr + uVar4;
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
      pRVar1 = pMVar2->itemTex;
      if (pRVar1 != (RwTexture *)0x0) {
        RwTextureDestroy(pRVar1);
        pMVar2->itemTex = (RwTexture *)0x0;
        uVar3 = (this->items).numEntries;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
                    /* Begin: inline void ~OSArray(OSArray<FlowScreen::MenuItem> * this)
                       Begin: inline void Dealloc(OSArray<FlowScreen::MenuItem> * this) */
  pMVar2 = (this->items).dataPtr;
  (this->items).numEntries = 0;
  if (pMVar2 != (MenuItem *)0x0) {
    free(pMVar2);
    (this->items).dataPtr = (MenuItem *)0x0;
  }
  (this->items).numAlloced = 0;
                    /* Begin: inline void ~MenuScreen(MenuScreen * this) */
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
  pRVar1 = (this->super_MenuScreen).arrowTex;
  (this->super_MenuScreen)._vptr_MenuScreen = (_func_int **)&PTR__MenuScreen_00925a40;
  if (pRVar1 != (RwTexture *)0x0) {
    RwTextureDestroy(pRVar1);
    (this->super_MenuScreen).arrowTex = (RwTexture *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x459a28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x459a28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x459a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x10000185, 8)` | Store value to memory address |
| 3 | `0x459a34` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0x925b20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x459a34` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x459a34` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x459a34` | **CAST** | `(unique, 0x10000185, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 7 | `0x459a38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x459a38` | **CBRANCH** | `` | `(ram, 0x459a44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x459a3c` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x459a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x459a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x459a44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x459a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x459a48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x459a48` | **CBRANCH** | `` | `(ram, 0x459a54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x459a4c` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x459a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x459a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x459a54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x459a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x459a58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x459a58` | **CBRANCH** | `` | `(ram, 0x459a64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x459a5c` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x459a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x459a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x459a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x459a64` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x459a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x459a68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x459a68` | **CBRANCH** | `` | `(ram, 0x459aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x459a6c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x459a74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x459a74` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x459a74` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x459a74` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x459a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x459a7c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x459a7c` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x459a80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 40 | `0x459a80` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x459a84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x459a84` | **CBRANCH** | `` | `(ram, 0x459a94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x459a88` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 44 | `0x459a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x459a8c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x459a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x459a90` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x459a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x459a94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x459a94` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x459a98` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 52 | `0x459a9c` | **CBRANCH** | `` | `(ram, 0x459a74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x459aa0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x459aa0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x459aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x459aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x459aa4` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x459aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x459aa8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x459aa8` | **CBRANCH** | `` | `(ram, 0x459ab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x459aac` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x459ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x459ab0` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x459ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x459ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x459ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x459ab4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x459abc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x459abc` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x459abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x459ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000175, 8), (unique, 0x1000018d, 8)` | Store value to memory address |
| 72 | `0x459ac8` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x925a40, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x459ac8` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x459ac8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x459ac8` | **CAST** | `(unique, 0x1000018d, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 76 | `0x459acc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x459acc` | **CBRANCH** | `` | `(ram, 0x459ad8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x459ad0` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x459ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 80 | `0x459ad4` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x459ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x459ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 96 | 441 | 345 |
| uVar4 | (register, 0x40a0, 4) | ? | — | 77 | 441 | 364 |
| uVar4 | (register, 0x40a0, 4) | ? | — | 440 | 441 | 1 |
| pMVar2 | (register, 0x4000, 8) | ? | — | 112 | 119 | 7 |
| pMVar2 | (register, 0x40b0, 8) | ? | — | 548 | 550 | 2 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 66 | 437 | 371 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 91 | 438 | 347 |
| uVar3 | (register, 0x4040, 4) | ? | — | 437 | 438 | 1 |
| uVar3 | (register, 0x4040, 4) | ? | — | 100 | 438 | 338 |
| this | (register, 0x4000, 8) | ? | — | 537 | 564 | 27 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 28 | 43 | 15 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 82 | 86 | 4 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 128 | 143 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FlowScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40a0, 4) | 0x459a74 | INT_ZEXT@0x459a7c, INT_ADD@0x459a94 |
| uVar3 | (register, 0x4040, 4) | 0x459a74 | MULTIEQUAL@0x459a94 |
| uVar3 | (register, 0x4040, 4) | 0x459a94 | MULTIEQUAL@0x459a74, INT_LESS@0x459a98 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 50

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x459a10 | — |
| block_1 | BlockNode | B1 | 0x459a3c | — |
| block_2 | BlockNode | B2 | 0x459a44 | — |
| block_3 | BlockNode | B3 | 0x459a4c | — |
| block_4 | BlockNode | B4 | 0x459a54 | — |
| block_5 | BlockNode | B5 | 0x459a5c | — |
| block_6 | BlockNode | B6 | 0x459a64 | — |
| block_7 | BlockNode | B7 | 0x459a6c | — |
| block_8 | BlockNode | B8 | 0x459a74 | — |
| block_9 | BlockNode | B9 | 0x459a88 | — |
| block_10 | BlockNode | B10 | 0x459a94 | — |
| block_11 | BlockNode | B11 | 0x459aa0 | — |
| block_12 | BlockNode | B12 | 0x459aac | — |
| block_13 | BlockNode | B13 | 0x459ab4 | — |
| block_14 | BlockNode | B14 | 0x459ad0 | — |
| block_15 | BlockNode | B15 | 0x459ad8 | — |
| stmt_0 | StmtNode | load | 0x459a28 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x459a28 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | store | 0x459a34 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x10000185, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x459a34 | 3 |
| expr_7 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0x925b20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x459a34 | 4 |
| expr_9 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x459a34 | 5 |
| expr_11 | ExprNode | (unique, 0x10000135, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x459a34 | 6 |
| expr_13 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000045, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x459a38 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x459a38 | 8 |
| expr_17 | ExprNode | None (ram, 0x459a44, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x459a3c | 9 |
| expr_19 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x459a40 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x459a40 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | load | 0x459a44 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x459a44 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x459a48 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x459a48 | 15 |
| expr_31 | ExprNode | None (ram, 0x459a54, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x459a4c | 16 |
| expr_33 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x459a50 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x459a50 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | load | 0x459a54 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x459a54 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x459a58 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x459a58 | 22 |
| expr_45 | ExprNode | None (ram, 0x459a64, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x459a5c | 23 |
| expr_47 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x459a60 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x459a60 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x459a64 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x459a64 | 27 |
| expr_55 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x459a64 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x459a68 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x459a68 | 30 |
| expr_61 | ExprNode | None (ram, 0x459aa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x459a6c | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | load | 0x459a74 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x459a74 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x459a74 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x459a74 | 35 |
| expr_71 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x459a74 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x459a7c | 37 |
| expr_75 | ExprNode | (unique, 0x83300, 8) (register, 0x40a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x459a7c | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | load | 0x459a80 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x459a80 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ad, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x459a84 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x459a84 | 42 |
| expr_85 | ExprNode | None (ram, 0x459a94, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | call | 0x459a88 | 43 |
| expr_87 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | store | 0x459a8c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x459a8c | 45 |
| expr_91 | ExprNode | (unique, 0x100000b5, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x459a90 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x459a90 | 47 |
| expr_95 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x459a90 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bd, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x459a94 | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x459a94 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x459a98 | 51 |
| expr_103 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x459a9c | 52 |
| expr_105 | ExprNode | None (ram, 0x459a74, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | load | 0x459aa0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x459aa0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x459aa0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | store | 0x459aa4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x459aa4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x459aa4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dd, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x459aa8 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x459aa8 | 60 |
| expr_121 | ExprNode | None (ram, 0x459ab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | call | 0x459aac | 61 |
| expr_123 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | store | 0x459ab0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x459ab0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x459ab0 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | store | 0x459ab4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x459ab4 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x459ab4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000105, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x459abc | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x459abc | 69 |
| expr_139 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x459abc | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x459ac8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000175, 8), (unique, 0x1000018d, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x459ac8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x925a40, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x459ac8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x459ac8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x459ac8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x459acc | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x459acc | 77 |
| expr_155 | ExprNode | None (ram, 0x459ad8, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x459ad0 | 78 |
| expr_157 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | store | 0x459ad4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x459ad4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x459ad4 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | return | 0x459ae4 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x459a28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x459a28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x459a34 | *((unique, 0x10000135, 8)) = (unique, 0x10000185, 8) |  | (const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x10000185, 8) | exact |
| 3 | 0x459a34 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0x925b20, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0x925b20, 8) | inferred |
| 4 | 0x459a34 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x459a34 | (unique, 0x10000135, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 6 | 0x459a34 | (unique, 0x10000185, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000045, 8) | inferred |
| 7 | 0x459a38 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x459a38 | if ((unique, 0x31600, 1)) goto (ram, 0x459a44, 1) |  | (ram, 0x459a44, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x459a3c | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x459a40 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x459a40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x459a44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x459a44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x459a48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x459a48 | if ((unique, 0x31600, 1)) goto (ram, 0x459a54, 1) |  | (ram, 0x459a54, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x459a4c | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x459a50 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x459a50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x459a54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x459a54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x459a58 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x459a58 | if ((unique, 0x31600, 1)) goto (ram, 0x459a64, 1) |  | (ram, 0x459a64, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x459a5c | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x459a60 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x459a60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x459a64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x459a64 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 28 | 0x459a64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8), (const, 0x4, 8) | inferred |
| 29 | 0x459a68 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x459a68 | if ((unique, 0x31500, 1)) goto (ram, 0x459aa0, 1) |  | (ram, 0x459aa0, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x459a6c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x459a74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x459a74 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 34 | 0x459a74 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 35 | 0x459a74 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 36 | 0x459a74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 37 | 0x459a7c | (unique, 0x83300, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0x83300, 8) | (register, 0x40a0, 4) | inferred |
| 38 | 0x459a7c | (register, 0x40b0, 8) = ptradd((register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (register, 0x40b0, 8) | (register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 39 | 0x459a80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 40 | 0x459a80 | (unique, 0x100000ad, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x459a84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x459a84 | if ((unique, 0x31600, 1)) goto (ram, 0x459a94, 1) |  | (ram, 0x459a94, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x459a88 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x459a8c | *((unique, 0x100000b5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 8) | exact |
| 45 | 0x459a8c | (unique, 0x100000b5, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x459a90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x459a90 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 48 | 0x459a90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bd, 8), (const, 0x4, 8) | inferred |
| 49 | 0x459a94 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 50 | 0x459a94 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 51 | 0x459a98 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 52 | 0x459a9c | if ((register, 0x105, 1)) goto (ram, 0x459a74, 1) |  | (ram, 0x459a74, 1), (register, 0x105, 1) | inferred |
| 53 | 0x459aa0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x459aa0 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 55 | 0x459aa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8), (const, 0x8, 8) | inferred |
| 56 | 0x459aa4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 57 | 0x459aa4 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 58 | 0x459aa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dd, 8), (const, 0x4, 8) | inferred |
| 59 | 0x459aa8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x459aa8 | if ((unique, 0x31600, 1)) goto (ram, 0x459ab4, 1) |  | (ram, 0x459ab4, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x459aac | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x459ab0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 63 | 0x459ab0 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 64 | 0x459ab0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 65 | 0x459ab4 | *((unique, 0x10000105, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 4) | exact |
| 66 | 0x459ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 67 | 0x459ab4 | (unique, 0x10000105, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x459abc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x459abc | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x459abc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8), (const, 0x8, 8) | inferred |
| 71 | 0x459ac8 | *((unique, 0x10000175, 8)) = (unique, 0x1000018d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000175, 8), (unique, 0x1000018d, 8) | exact |
| 72 | 0x459ac8 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x925a40, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x925a40, 8) | inferred |
| 73 | 0x459ac8 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x459ac8 | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 75 | 0x459ac8 | (unique, 0x1000018d, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x1000018d, 8) | (unique, 0x1000003d, 8) | inferred |
| 76 | 0x459acc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x459acc | if ((unique, 0x31600, 1)) goto (ram, 0x459ad8, 1) |  | (ram, 0x459ad8, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x459ad0 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x459ad4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 80 | 0x459ad4 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x459ad4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 82 | 0x459ae4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x459a10\n0x459a38"]
    BB1["Block 1\n0x459a3c\n0x459a40"]
    BB2["Block 2\n0x459a44\n0x459a48"]
    BB3["Block 3\n0x459a4c\n0x459a50"]
    BB4["Block 4\n0x459a54\n0x459a58"]
    BB5["Block 5\n0x459a5c\n0x459a60"]
    BB6["Block 6\n0x459a64\n0x459a68"]
    BB7["Block 7\n0x459a6c\n0x459a70"]
    BB8["Block 8\n0x459a74\n0x459a84"]
    BB9["Block 9\n0x459a88\n0x459a90"]
    BB10["Block 10\n0x459a94\n0x459a9c"]
    BB11["Block 11\n0x459aa0\n0x459aa8"]
    BB12["Block 12\n0x459aac\n0x459ab0"]
    BB13["Block 13\n0x459ab4\n0x459acc"]
    BB14["Block 14\n0x459ad0\n0x459ad4"]
    BB15["Block 15\n0x459ad8\n0x459ae4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459a10 | 0x459a38 | 0 | 2 |
| 1 | 0x459a3c | 0x459a40 | 1 | 1 |
| 2 | 0x459a44 | 0x459a48 | 2 | 2 |
| 3 | 0x459a4c | 0x459a50 | 1 | 1 |
| 4 | 0x459a54 | 0x459a58 | 2 | 2 |
| 5 | 0x459a5c | 0x459a60 | 1 | 1 |
| 6 | 0x459a64 | 0x459a68 | 2 | 2 |
| 7 | 0x459a6c | 0x459a70 | 1 | 1 |
| 8 | 0x459a74 | 0x459a84 | 2 | 2 |
| 9 | 0x459a88 | 0x459a90 | 1 | 1 |
| 10 | 0x459a94 | 0x459a9c | 2 | 2 |
| 11 | 0x459aa0 | 0x459aa8 | 2 | 2 |
| 12 | 0x459aac | 0x459ab0 | 1 | 1 |
| 13 | 0x459ab4 | 0x459acc | 2 | 2 |
| 14 | 0x459ad0 | 0x459ad4 | 1 | 1 |
| 15 | 0x459ad8 | 0x459ae4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x459a10\n0x459a3b"]
    BB1["Block 1\n0x459a3c\n0x459a43"]
    BB2["Block 2\n0x459a44\n0x459a4b"]
    BB3["Block 3\n0x459a4c\n0x459a53"]
    BB4["Block 4\n0x459a54\n0x459a5b"]
    BB5["Block 5\n0x459a5c\n0x459a63"]
    BB6["Block 6\n0x459a64\n0x459a6b"]
    BB7["Block 7\n0x459a6c\n0x459a73"]
    BB8["Block 8\n0x459a74\n0x459a87"]
    BB9["Block 9\n0x459a88\n0x459a93"]
    BB10["Block 10\n0x459a94\n0x459a9f"]
    BB11["Block 11\n0x459aa0\n0x459aab"]
    BB12["Block 12\n0x459aac\n0x459ab3"]
    BB13["Block 13\n0x459ab4\n0x459acf"]
    BB14["Block 14\n0x459ad0\n0x459ad7"]
    BB15["Block 15\n0x459ad8\n0x459ae7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x459a10 | 0x459a3b | 11 |
| 1 | 0x459a3c | 0x459a43 | 2 |
| 2 | 0x459a44 | 0x459a4b | 2 |
| 3 | 0x459a4c | 0x459a53 | 2 |
| 4 | 0x459a54 | 0x459a5b | 2 |
| 5 | 0x459a5c | 0x459a63 | 2 |
| 6 | 0x459a64 | 0x459a6b | 2 |
| 7 | 0x459a6c | 0x459a73 | 2 |
| 8 | 0x459a74 | 0x459a87 | 5 |
| 9 | 0x459a88 | 0x459a93 | 3 |
| 10 | 0x459a94 | 0x459a9f | 3 |
| 11 | 0x459aa0 | 0x459aab | 3 |
| 12 | 0x459aac | 0x459ab3 | 2 |
| 13 | 0x459ab4 | 0x459acf | 7 |
| 14 | 0x459ad0 | 0x459ad7 | 2 |
| 15 | 0x459ad8 | 0x459ae7 | 4 |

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
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 6 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FlowScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000135, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000105, 8) |
| global_write | addr: (unique, 0x10000175, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FlowScreen["~FlowScreen"]
    _FlowScreen_caller["~FlowScreen"]
    _FlowScreen_caller --> _FlowScreen
    RwTextureDestroy_callee["RwTextureDestroy"]
    _FlowScreen -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _FlowScreen -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _FlowScreen -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _FlowScreen -->|"call"| RwTextureDestroy_callee
    free_callee["free"]
    _FlowScreen -->|"call"| free_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    _FlowScreen -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~FlowScreen` | `FlowScreen` | `0x329b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x459a3c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x459a4c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x459a5c` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x459a88` | No | Yes | RwTextureDestroy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x459aac` | No | Yes | free |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x459ad0` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e48` | — | — | DATA | No | Yes |
| `0x329b3c` | FlowScreen::~FlowScreen | FlowScreen | COMPUTED_CALL | Yes | Yes |
| `0x86ea48` | — | — | INDIRECTION | No | Yes |
| `0x8a7c68` | — | — | DATA | No | Yes |
| `0x925ab0` | — | — | DATA | No | Yes |
| `0x925b20` | — | — | DATA | No | Yes |
| `0x926490` | — | — | DATA | No | Yes |
| `0x925b90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FlowScreen::~FlowScreen | FlowScreen | WRITE | Yes | Yes |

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
