# Function: `AddMapping`

> **Qualified Name:** `CHIDKeyboard::AddMapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450c38` |
| **Signature** | `void AddMapping(CHIDKeyboard * this, OSKeyboardKey key, HIDMapping Mapping, bool bNegate, MouseButtons MouseButton)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x450c38` .. `0x450d23` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:445
DWARF DIE: 2b76ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddMapping(CHIDKeyboard * this, OSKeyboardKey key, HIDMapping Mapping, bool bNegate, MouseButtons MouseButton)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x450c38
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void AddMapping(CHIDKeyboard * this, OSKeyboardKey key, HIDMapping Mapping, bool bNegate, MouseButtons MouseButton)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: HIDMapping | HIDMapping
 * TYPE: bool | bool
 * TYPE: MouseButtons | MouseButtons
 * TYPE: uint | uint
 * TYPE: KeyboardButtonMapping * | KeyboardButtonMapping
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: ulong | ulong
 */

/* HIDKeyboard.cpp:445
   DWARF DIE: 2b76ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddMapping(CHIDKeyboard * this, OSKeyboardKey key, HIDMapping
   Mapping, bool bNegate, MouseButtons MouseButton) */

void __thiscall
CHIDKeyboard::AddMapping
          (CHIDKeyboard *this,OSKeyboardKey key,HIDMapping Mapping,bool bNegate,
          MouseButtons MouseButton)

{
  uint uVar1;
  KeyboardButtonMapping *pKVar2;
  KeyboardButtonMapping *__src;
  ulong uVar3;
  ushort local_54;
  byte local_52;
  
                    /* Unresolved local var: KeyboardButtonMapping mapping@[???] */
                    /* Begin: inline uint Add(OSArray<KeyboardButtonMapping> * this,
                       KeyboardButtonMapping * Item) */
  uVar1 = (this->m_Mappings).numEntries;
  uVar3 = (ulong)uVar1;
  uVar1 = uVar1 + 1;
                    /* Begin: inline void CheckSize(OSArray<KeyboardButtonMapping> * this, uint
                       neededSize) */
  if ((this->m_Mappings).numAlloced < uVar1) {
    uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<KeyboardButtonMapping> * this, uint
                       newSize)
                       Unresolved local var: KeyboardButtonMapping * newPtr@[???] */
    pKVar2 = malloc((ulong)uVar1 * 0x14);
    __src = (this->m_Mappings).dataPtr;
    if (__src != (KeyboardButtonMapping *)0x0) {
      memcpy(pKVar2,__src,uVar3 * 0x14);
      free(__src);
      uVar3 = (ulong)(this->m_Mappings).numEntries;
    }
    (this->m_Mappings).numAlloced = uVar1;
    (this->m_Mappings).dataPtr = pKVar2;
  }
  else {
    pKVar2 = (this->m_Mappings).dataPtr;
  }
  pKVar2 = pKVar2 + uVar3;
  pKVar2->key = key;
  pKVar2->mapping = Mapping;
  pKVar2->bNegate = bNegate;
  pKVar2->field_0xb = local_52;
  pKVar2->MouseButton = MouseButton;
  pKVar2->fLastReleaseTime = 0.0;
  *(undefined2 *)&pKVar2->field_0x9 = local_54;
  (this->m_Mappings).numEntries = (this->m_Mappings).numEntries + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450c58` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 1 | `0x450c58` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x450c58` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x450c58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x450c58` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x450c58` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x450c58` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000038, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x450c68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x450c6c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 9 | `0x450c74` | **CBRANCH** | `` | `(ram, 0x450cd4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x450c7c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x450c8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 12 | `0x450c8c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 13 | `0x450c94` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x450c94` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x14, 8)` | Integer multiplication |
| 15 | `0x450c98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x450c9c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x450c9c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x450c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x450ca4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x450ca4` | **CBRANCH** | `` | `(ram, 0x450cc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x450cac` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x14, 8)` | Integer multiplication |
| 22 | `0x450cb8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (re...` | Direct function call |
| 23 | `0x450cc0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40c0, 8)` | Direct function call |
| 24 | `0x450cc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x450cc4` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x450cc4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x450cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x450cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 29 | `0x450cc8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x48200, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x450cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x450cc8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x450ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 33 | `0x450ccc` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x450ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x450cd0` | **BRANCH** | `` | `(ram, 0x450cd8, 1)` | Unconditional jump to target address |
| 36 | `0x450cd4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x450cd4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x450cd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x450cd8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x450cd8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x450cdc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x450ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x4008, 4)` | Store value to memory address |
| 43 | `0x450ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 44 | `0x450ce0` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x450ce0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x450ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 47 | `0x450ce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x450cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1)` | Store value to memory address |
| 49 | `0x450cec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x450cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 51 | `0x450cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x450cf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x450cf4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x450cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 55 | `0x450cf8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x450cf8` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 57 | `0x450cfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x450cfc` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x450cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x450d00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x450d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 62 | `0x450d04` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x450d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x450d20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 452 | 476 | 24 |
| key | (register, 0x4008, 4) | ? | — | 131 | 131 | 0 |
| Mapping | (register, 0x4010, 4) | ? | — | 133 | 133 | 0 |
| bNegate | (register, 0x4018, 1) | ? | — | 136 | 136 | 0 |
| MouseButton | (register, 0x4020, 4) | ? | — | 150 | 150 | 0 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 55 | 72 | 17 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 84 | 119 | 35 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 45 | 55 | 10 |
| pKVar2 | (register, 0x4000, 8) | ? | — | 93 | 346 | 253 |
| pKVar2 | (register, 0x4040, 8) | ? | — | 466 | 473 | 7 |
| pKVar2 | (register, 0x40b8, 8) | ? | — | 346 | 466 | 120 |
| pKVar2 | (register, 0x40b8, 8) | ? | — | 204 | 346 | 142 |
| local_52 | (stack, 0xffffffffffffffae, 1) | ? | — | 142 | 142 | 0 |
| __src | (register, 0x40c0, 8) | ? | — | 95 | 114 | 19 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 155 | 155 | 0 |
| uVar3 | (unique, 0x48200, 8) | ? | — | 46 | 354 | 308 |
| uVar3 | (register, 0x40d0, 8) | ? | — | 354 | 466 | 112 |
| uVar3 | (register, 0x40d0, 8) | ? | — | 353 | 354 | 1 |
| uVar3 | (register, 0x40d0, 8) | ? | — | 117 | 353 | 236 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |
| key | OSKeyboardKey | 1 |
| Mapping | HIDMapping | 1 |
| bNegate | bool | 1 |
| MouseButton | MouseButtons | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pKVar2 | (register, 0x40b8, 8) | 0x450cd8 | PTRADD@0x450cdc |
| uVar3 | (register, 0x40d0, 8) | 0x450cd8 | PTRADD@0x450cdc |
| uVar3 | (register, 0x40d0, 8) | 0x450cc8 | MULTIEQUAL@0x450cd8 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 54

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x450c38 | — |
| block_1 | BlockNode | B1 | 0x450cd4 | — |
| block_2 | BlockNode | B2 | 0x450c78 | — |
| block_3 | BlockNode | B3 | 0x450ca8 | — |
| block_4 | BlockNode | B4 | 0x450cc8 | — |
| block_5 | BlockNode | B5 | 0x450cd8 | — |
| stmt_0 | StmtNode | load | 0x450c58 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_2 | StmtNode | load | 0x450c58 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x450c58 | 2 |
| expr_5 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x450c58 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x450c58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x450c58 | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x450c58 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000038, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x450c68 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x450c6c | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x450c74 | 9 |
| expr_19 | ExprNode | None (ram, 0x450cd4, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x450c7c | 10 |
| expr_21 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x450c8c | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x450c8c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x450c94 | 13 |
| expr_27 | ExprNode | (unique, 0x85000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x450c94 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | call | 0x450c98 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x450c9c | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x450c9c | 17 |
| expr_35 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x450c9c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x450ca4 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x450ca4 | 20 |
| expr_41 | ExprNode | None (ram, 0x450cc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x450cac | 21 |
| expr_43 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x14, 8) | — | — |
| stmt_44 | StmtNode | call | 0x450cb8 | 22 |
| expr_45 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (regis... | — | — |
| stmt_46 | StmtNode | call | 0x450cc0 | 23 |
| expr_47 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40c0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x450cc4 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x450cc4 | 25 |
| expr_51 | ExprNode | (register, 0x40d0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x450cc4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x450cc4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x450cc8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x450cc8 | 29 |
| expr_59 | ExprNode | (register, 0x40d0, 8) (unique, 0x48200, 8), (register, 0x40d0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x450cc8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x450cc8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000070, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x450ccc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x450ccc | 33 |
| expr_67 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x450ccc | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x450cd0 | 35 |
| expr_71 | ExprNode | None (ram, 0x450cd8, 1) | — | — |
| stmt_72 | StmtNode | load | 0x450cd4 | 36 |
| expr_73 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x450cd4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x450cd4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x450cd8 | 39 |
| expr_79 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x450cd8 | 40 |
| expr_81 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x48200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x450cdc | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | store | 0x450ce0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | store | 0x450ce0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x450ce0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x450ce0 | 45 |
| expr_91 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x450ce4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x450ce4 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x450cec | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x450cec | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xb, 8) | — | — |
| stmt_100 | StmtNode | store | 0x450cf4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | — | — |
| stmt_102 | StmtNode | store | 0x450cf4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x450cf4 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x450cf4 | 53 |
| expr_107 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | store | 0x450cf8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (stack, 0xffffffffffffffac, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x450cf8 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x450cf8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000130, 8) (unique, 0xcb00, 8) | — | — |
| stmt_114 | StmtNode | load | 0x450cfc | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x450cfc | 58 |
| expr_117 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x450cfc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x450d00 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | store | 0x450d04 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x450d04 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x450d04 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | return | 0x450d20 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x450c58 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 1 | 0x450c58 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x450c58 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 3 | 0x450c58 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x450c58 | (unique, 0x10000030, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x450c58 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x450c58 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000038, 8), (const, 0x4, 8) | inferred |
| 7 | 0x450c68 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 8 | 0x450c6c | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 9 | 0x450c74 | if ((register, 0x105, 1)) goto (ram, 0x450cd4, 1) |  | (ram, 0x450cd4, 1), (register, 0x105, 1) | inferred |
| 10 | 0x450c7c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 11 | 0x450c8c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 12 | 0x450c8c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 13 | 0x450c94 | (unique, 0x85000, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x85000, 8) | (unique, 0x22f00, 4) | inferred |
| 14 | 0x450c94 | (register, 0x4000, 8) = int_mult((unique, 0x85000, 8), (const, 0x14, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x14, 8) | inferred |
| 15 | 0x450c98 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x450c9c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x450c9c | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x450c9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x8, 8) | inferred |
| 19 | 0x450ca4 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x450ca4 | if ((unique, 0x31600, 1)) goto (ram, 0x450cc8, 1) |  | (ram, 0x450cc8, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x450cac | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x14, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x14, 8) | inferred |
| 22 | 0x450cb8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (... | inferred |
| 23 | 0x450cc0 | (ram, 0x32dd10, 8)((register, 0x40c0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40c0, 8) | inferred |
| 24 | 0x450cc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x450cc4 | (register, 0x40d0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40d0, 8) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x450cc4 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x450cc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x4, 8) | inferred |
| 28 | 0x450cc8 | *((unique, 0x10000070, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x22f00, 4) | exact |
| 29 | 0x450cc8 | (register, 0x40d0, 8) = phi((unique, 0x48200, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x48200, 8), (register, 0x40d0, 8) | inferred |
| 30 | 0x450cc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x450cc8 | (unique, 0x10000070, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x450ccc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 33 | 0x450ccc | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x450ccc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 35 | 0x450cd0 | branch((ram, 0x450cd8, 1)) |  | (ram, 0x450cd8, 1) | inferred |
| 36 | 0x450cd4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x450cd4 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x450cd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 39 | 0x450cd8 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 40 | 0x450cd8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x48200, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x48200, 8) | inferred |
| 41 | 0x450cdc | (register, 0x4040, 8) = ptradd((register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (register, 0x40b8, 8), (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 42 | 0x450ce0 | *((unique, 0x100000a0, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x4008, 4) | exact |
| 43 | 0x450ce0 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 44 | 0x450ce0 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x450ce0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 46 | 0x450ce4 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 47 | 0x450ce4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 48 | 0x450cec | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffae, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffae, 1) | exact |
| 49 | 0x450cec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xb, 8) | inferred |
| 50 | 0x450cf4 | *((unique, 0xef00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4020, 4) | exact |
| 51 | 0x450cf4 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 52 | 0x450cf4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 53 | 0x450cf4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 54 | 0x450cf8 | *((unique, 0x10000130, 8)) = (stack, 0xffffffffffffffac, 2) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (stack, 0xfffffffffffff... | exact |
| 55 | 0x450cf8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 56 | 0x450cf8 | (unique, 0x10000130, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000130, 8) | (unique, 0xcb00, 8) | inferred |
| 57 | 0x450cfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x450cfc | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 59 | 0x450cfc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0x4, 8) | inferred |
| 60 | 0x450d00 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 61 | 0x450d04 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 62 | 0x450d04 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x450d04 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x4, 8) | inferred |
| 64 | 0x450d20 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined2 | local | 0 | 0 | 0 |
| -82 | local_52 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x450c38\n0x450c74"]
    BB1["Block 1\n0x450cd4\n0x450cd4"]
    BB2["Block 2\n0x450c78\n0x450ca4"]
    BB3["Block 3\n0x450ca8\n0x450cc4"]
    BB4["Block 4\n0x450cc8\n0x450cd0"]
    BB5["Block 5\n0x450cd8\n0x450d20"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450c38 | 0x450c74 | 0 | 2 |
| 1 | 0x450cd4 | 0x450cd4 | 1 | 1 |
| 2 | 0x450c78 | 0x450ca4 | 1 | 2 |
| 3 | 0x450ca8 | 0x450cc4 | 1 | 1 |
| 4 | 0x450cc8 | 0x450cd0 | 2 | 1 |
| 5 | 0x450cd8 | 0x450d20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x450c38\n0x450c77"]
    BB1["Block 1\n0x450c78\n0x450ca7"]
    BB2["Block 2\n0x450ca8\n0x450cc7"]
    BB3["Block 3\n0x450cc8\n0x450cd3"]
    BB4["Block 4\n0x450cd4\n0x450cd7"]
    BB5["Block 5\n0x450cd8\n0x450d23"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x450c38 | 0x450c77 | 16 |
| 1 | 0x450c78 | 0x450ca7 | 12 |
| 2 | 0x450ca8 | 0x450cc7 | 8 |
| 3 | 0x450cc8 | 0x450cd3 | 3 |
| 4 | 0x450cd4 | 0x450cd7 | 1 |
| 5 | 0x450cd8 | 0x450d23 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |
| parameter | key | OSKeyboardKey |
| parameter | Mapping | HIDMapping |
| parameter | bNegate | bool |
| parameter | MouseButton | MouseButtons |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMapping["AddMapping"]
    AddMapping_caller["AddMapping"]
    AddMapping_caller --> AddMapping
    malloc_callee["malloc"]
    AddMapping -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    AddMapping -->|"call"| memcpy_callee
    free_callee["free"]
    AddMapping -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddMapping` | `CHIDKeyboard` | `0x328770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x450c98` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x450cb8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x450cc0` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945468` | — | — | DATA | No | Yes |
| `0x32877c` | CHIDKeyboard::AddMapping | CHIDKeyboard | COMPUTED_CALL | Yes | Yes |
| `0x86e5f8` | — | — | INDIRECTION | No | Yes |
| `0x8a6a40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CHIDKeyboard::AddMapping | CHIDKeyboard | WRITE | Yes | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
