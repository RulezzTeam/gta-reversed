# Function: `InternalCacheAnalogValues`

> **Qualified Name:** `CHIDKeyboard::InternalCacheAnalogValues`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450d80` |
| **Signature** | `void InternalCacheAnalogValues(CHIDKeyboard * this, uint gamepadIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x450d80` .. `0x450e47` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:466
DWARF DIE: 2b7857
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InternalCacheAnalogValues(CHIDKeyboard * this, uint gamepadIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x450d80
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: void InternalCacheAnalogValues(CHIDKeyboard * this, uint gamepadIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_KeyboardState @ 0x32c3e0 | (global)
 * CALLEE: LIB_PointerGetButton @ 0x323e50 | (global)
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: LIB_PointerGetWheel @ 0x319840 | (global)
 * TYPE: OSPointerState | OSPointerState
 * TYPE: uint | uint
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: double | double
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: KeyboardButtonMapping * | KeyboardButtonMapping
 */

/* HIDKeyboard.cpp:466
   DWARF DIE: 2b7857
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InternalCacheAnalogValues(CHIDKeyboard * this, uint gamepadIndex)
    */

void __thiscall CHIDKeyboard::InternalCacheAnalogValues(CHIDKeyboard *this,uint gamepadIndex)

{
  OSKeyboardKey key;
  OSPointerState OVar1;
  uint buttonIndex;
  KeyboardButtonMapping *pKVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  double dVar6;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if ((this->m_Mappings).numEntries != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: OSPointerState state@[???] */
      pKVar2 = (this->m_Mappings).dataPtr;
      key = *(OSKeyboardKey *)((long)&pKVar2->key + lVar3);
      if ((int)key < 100) {
        OVar1 = LIB_KeyboardState(key);
joined_r0x00450dd8:
        if (OVar1 == OSPS_ButtonReleased) {
          dVar6 = OS_TimeAccurate();
          *(float *)((long)&((this->m_Mappings).dataPtr)->fLastReleaseTime + lVar3) = (float)dVar6;
        }
      }
      else {
        buttonIndex = *(uint *)((long)&pKVar2->MouseButton + lVar3);
        if (buttonIndex < 3) {
          OVar1 = LIB_PointerGetButton(0,buttonIndex);
          goto joined_r0x00450dd8;
        }
        if (buttonIndex == 3) {
          fVar5 = LIB_PointerGetWheel(0);
          if (fVar5 <= 0.0) {
            buttonIndex = *(uint *)((long)&((this->m_Mappings).dataPtr)->MouseButton + lVar3);
            goto LAB_00450e14;
          }
        }
        else {
LAB_00450e14:
          if (buttonIndex == 4) {
            LIB_PointerGetWheel(0);
          }
        }
      }
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x14;
    } while (uVar4 < (this->m_Mappings).numEntries);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450d94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x450d94` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x450d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x450d98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x450d98` | **CBRANCH** | `` | `(ram, 0x450e38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x450d9c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x450da0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x450da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x450da4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x450da4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x450da4` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x450da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x450da8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x450da8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x450da8` | **INT_ADD** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (register, 0x40a0, 8)` | Integer addition |
| 15 | `0x450da8` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x1000006e, 8)` | Type cast without changing bit representation |
| 16 | `0x450da8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 17 | `0x450db0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000149, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 18 | `0x450db0` | **CBRANCH** | `` | `(ram, 0x450dc0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x450db0` | **CAST** | `(unique, 0x10000149, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 20 | `0x450db4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3e0, 8), (unique, 0x49a00, 4)` | Direct function call |
| 21 | `0x450dc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x450dc4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x450dc4` | **INT_ADD** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (register, 0x40a0, 8)` | Integer addition |
| 24 | `0x450dc4` | **CAST** | `(unique, 0x1000014d, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 25 | `0x450dc4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 26 | `0x450dc8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 27 | `0x450dc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 28 | `0x450dcc` | **CBRANCH** | `` | `(ram, 0x450df4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 29 | `0x450dd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x0, 4), (unique, 0x48f00, 4)` | Direct function call |
| 30 | `0x450dd8` | **INT_EQUAL** | `(unique, 0x1000010e, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x450dd8` | **CBRANCH** | `` | `(ram, 0x450e24, 1), (unique, 0x1000010e, 1)` | Conditional branch based on boolean condition |
| 32 | `0x450dd8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x450ddc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 34 | `0x450de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x450de0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x450de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x450de4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 38 | `0x450dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x450dec` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x450dec` | **INT_ADD** | `(unique, 0x10000175, 8)` | `(unique, 0x1000016d, 8), (register, 0x40a0, 8)` | Integer addition |
| 41 | `0x450dec` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 42 | `0x450dec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 43 | `0x450df0` | **BRANCH** | `` | `(ram, 0x450e24, 1)` | Unconditional jump to target address |
| 44 | `0x450df4` | **CBRANCH** | `` | `(ram, 0x450e14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x450dfc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319840, 8), (const, 0x0, 4)` | Direct function call |
| 46 | `0x450e04` | **CBRANCH** | `` | `(ram, 0x450e24, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 47 | `0x450e04` | **FLOAT_LESSEQUAL** | `(unique, 0x10000047, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 48 | `0x450e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x450e08` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x450e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x450e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x450e10` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x450e10` | **INT_ADD** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (register, 0x40a0, 8)` | Integer addition |
| 54 | `0x450e10` | **CAST** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 55 | `0x450e10` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000165, 8)` | Type cast without changing bit representation |
| 56 | `0x450e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 57 | `0x450e14` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x450e18` | **CBRANCH** | `` | `(ram, 0x450e24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x450e20` | **CALL** | `` | `(ram, 0x319840, 8), (const, 0x0, 4)` | Direct function call |
| 60 | `0x450e24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x450e24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x450e24` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x450e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x450e28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x450e2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Integer addition |
| 66 | `0x450e30` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 67 | `0x450e34` | **CBRANCH** | `` | `(ram, 0x450da4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 68 | `0x450e44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 146 | 625 | 479 |
| OVar1 | (register, 0x4000, 4) | ? | — | 145 | 625 | 480 |
| OVar1 | (register, 0x4000, 4) | ? | — | 53 | 625 | 572 |
| gamepadIndex | (register, 0x4008, 4) | ? | — | — | — | — |
| key | (unique, 0x49a00, 4) | ? | — | 36 | 635 | 599 |
| this | (register, 0x4000, 8) | ? | — | 600 | 622 | 22 |
| dVar6 | (register, 0x5000, 8) | ? | — | 58 | 61 | 3 |
| fVar5 | (register, 0x5000, 4) | ? | — | 153 | 543 | 390 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 82 | 451 | 369 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 82 | 451 | 369 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 29 | 451 | 422 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 89 | 449 | 360 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 89 | 621 | 532 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 28 | 449 | 421 |
| pKVar2 | (register, 0x4040, 8) | ? | — | 31 | 608 | 577 |
| buttonIndex | (unique, 0x48f00, 4) | ? | — | 129 | 515 | 386 |
| buttonIndex | (unique, 0x48f00, 4) | ? | — | 181 | 515 | 334 |
| buttonIndex | (register, 0x4008, 4) | ? | — | 188 | 515 | 327 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| gamepadIndex | uint | 1 |
| this | CHIDKeyboard * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | 0x450dd8 | INT_EQUAL@0x450dd8 |
| uVar4 | (register, 0x40a8, 8) | 0x450da4 | INT_ADD@0x450e28 |
| lVar3 | (register, 0x40a0, 8) | 0x450da4 | INT_ADD@0x450da8, INT_ADD@0x450dc4, INT_ADD@0x450e10, INT_ADD@0x450dec, INT_ADD@0x450e2c |
| buttonIndex | (register, 0x4008, 4) | 0x450e14 | INT_EQUAL@0x450e14 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 47

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x450d80 | — |
| block_1 | BlockNode | B1 | 0x450d9c | — |
| block_2 | BlockNode | B2 | 0x450da4 | — |
| block_3 | BlockNode | B3 | 0x450dc0 | — |
| block_4 | BlockNode | B4 | 0x450df4 | — |
| block_5 | BlockNode | B5 | 0x450df8 | — |
| block_6 | BlockNode | B6 | 0x450e08 | — |
| block_7 | BlockNode | B7 | 0x450e14 | — |
| block_8 | BlockNode | B8 | 0x450e1c | — |
| block_9 | BlockNode | B9 | 0x450dd0 | — |
| block_10 | BlockNode | B10 | 0x450db4 | — |
| block_11 | BlockNode | B11 | 0x450dd8 | — |
| block_12 | BlockNode | B12 | 0x450ddc | — |
| block_13 | BlockNode | B13 | 0x450e24 | — |
| block_14 | BlockNode | B14 | 0x450e38 | — |
| stmt_0 | StmtNode | load | 0x450d94 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x450d94 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x450d94 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004e, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x450d98 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x450d98 | 4 |
| expr_9 | ExprNode | None (ram, 0x450e38, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x450d9c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x450da0 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x450da4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x450da4 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x450da4 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x450da4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x450da4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x450da8 | 12 |
| expr_25 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x450da8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x450da8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x450da8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000139, 8) (unique, 0x1000006e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x450da8 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000141, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x450db0 | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000149, 4), (const, 0x64, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x450db0 | 18 |
| expr_37 | ExprNode | None (ram, 0x450dc0, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x450db0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000149, 4) (unique, 0x49a00, 4) | — | — |
| stmt_40 | StmtNode | call | 0x450db4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x32c3e0, 8), (unique, 0x49a00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x450dc4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x450dc4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x450dc4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x450dc4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x450dc4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000155, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x450dc8 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x450dc8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x450dcc | 28 |
| expr_57 | ExprNode | None (ram, 0x450df4, 1), (register, 0x105, 1) | — | — |
| stmt_58 | StmtNode | call | 0x450dd4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x450dd8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010e, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x450dd8 | 31 |
| expr_63 | ExprNode | None (ram, 0x450e24, 1), (unique, 0x1000010e, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x450dd8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | call | 0x450ddc | 33 |
| expr_67 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x450de0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x450de0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x450de0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x450de4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_76 | StmtNode | store | 0x450dec | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x450dec | 39 |
| expr_79 | ExprNode | (unique, 0x100000be, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x450dec | 40 |
| expr_81 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000016d, 8), (register, 0x40a0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x450dec | 41 |
| expr_83 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000be, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x450dec | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x450df0 | 43 |
| expr_87 | ExprNode | None (ram, 0x450e24, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x450df4 | 44 |
| expr_89 | ExprNode | None (ram, 0x450e14, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | call | 0x450dfc | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (ram, 0x319840, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x450e04 | 46 |
| expr_93 | ExprNode | None (ram, 0x450e24, 1), (unique, 0x10000047, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x450e04 | 47 |
| expr_95 | ExprNode | (unique, 0x10000047, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x450e08 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x450e08 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x450e08 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x450e10 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x450e10 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x450e10 | 53 |
| expr_107 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x450e10 | 54 |
| expr_109 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x450e10 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000165, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x450e14 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x450e14 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x450e18 | 58 |
| expr_117 | ExprNode | None (ram, 0x450e24, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | call | 0x450e20 | 59 |
| expr_119 | ExprNode | None (ram, 0x319840, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x450e24 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x450e24 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x450e24 | 62 |
| expr_125 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x450e24 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x450e28 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x450e2c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x14, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x450e30 | 66 |
| expr_133 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x450e34 | 67 |
| expr_135 | ExprNode | None (ram, 0x450da4, 1), (register, 0x105, 1) | — | — |
| stmt_136 | StmtNode | return | 0x450e44 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x450d94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x450d94 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x450d94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004e, 8), (const, 0x4, 8) | inferred |
| 3 | 0x450d98 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x450d98 | if ((unique, 0x31500, 1)) goto (ram, 0x450e38, 1) |  | (ram, 0x450e38, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x450d9c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x450da0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x450da4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x450da4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x450da4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x450da4 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x450da4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (const, 0x8, 8) | inferred |
| 12 | 0x450da8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x450da8 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x450da8 | (unique, 0x10000141, 8) = (unique, 0x10000139, 8) + (register, 0x40a0, 8) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (register, 0x40a0, 8) | exact |
| 15 | 0x450da8 | (unique, 0x10000139, 8) = cast((unique, 0x1000006e, 8)) | (unique, 0x10000139, 8) | (unique, 0x1000006e, 8) | inferred |
| 16 | 0x450da8 | (unique, 0xe300, 8) = cast((unique, 0x10000141, 8)) | (unique, 0xe300, 8) | (unique, 0x10000141, 8) | inferred |
| 17 | 0x450db0 | (unique, 0x2800, 1) = int_sless((unique, 0x10000149, 4), (const, 0x64, 4)) | (unique, 0x2800, 1) | (unique, 0x10000149, 4), (const, 0x64, 4) | inferred |
| 18 | 0x450db0 | if ((unique, 0x2800, 1)) goto (ram, 0x450dc0, 1) |  | (ram, 0x450dc0, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x450db0 | (unique, 0x10000149, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000149, 4) | (unique, 0x49a00, 4) | inferred |
| 20 | 0x450db4 | (register, 0x4000, 4) = (ram, 0x32c3e0, 8)((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (ram, 0x32c3e0, 8), (unique, 0x49a00, 4) | inferred |
| 21 | 0x450dc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x450dc4 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000008e, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 23 | 0x450dc4 | (unique, 0x10000155, 8) = (unique, 0x1000014d, 8) + (register, 0x40a0, 8) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (register, 0x40a0, 8) | exact |
| 24 | 0x450dc4 | (unique, 0x1000014d, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x1000014d, 8) | (unique, 0x1000008e, 8) | inferred |
| 25 | 0x450dc4 | (unique, 0xc000, 8) = cast((unique, 0x10000155, 8)) | (unique, 0xc000, 8) | (unique, 0x10000155, 8) | inferred |
| 26 | 0x450dc8 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 27 | 0x450dc8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 28 | 0x450dcc | if ((register, 0x105, 1)) goto (ram, 0x450df4, 1) |  | (ram, 0x450df4, 1), (register, 0x105, 1) | inferred |
| 29 | 0x450dd4 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x0, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 30 | 0x450dd8 | (unique, 0x1000010e, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x1000010e, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x450dd8 | if ((unique, 0x1000010e, 1)) goto (ram, 0x450e24, 1) |  | (ram, 0x450e24, 1), (unique, 0x1000010e, 1) | inferred |
| 32 | 0x450dd8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 33 | 0x450ddc | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 34 | 0x450de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x450de0 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x450de0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 37 | 0x450de4 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 38 | 0x450dec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 39 | 0x450dec | (unique, 0x100000be, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000be, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 40 | 0x450dec | (unique, 0x10000175, 8) = (unique, 0x1000016d, 8) + (register, 0x40a0, 8) | (unique, 0x10000175, 8) | (unique, 0x1000016d, 8), (register, 0x40a0, 8) | exact |
| 41 | 0x450dec | (unique, 0x1000016d, 8) = cast((unique, 0x100000be, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000be, 8) | inferred |
| 42 | 0x450dec | (unique, 0xc000, 8) = cast((unique, 0x10000175, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8) | inferred |
| 43 | 0x450df0 | branch((ram, 0x450e24, 1)) |  | (ram, 0x450e24, 1) | inferred |
| 44 | 0x450df4 | if ((register, 0x108, 1)) goto (ram, 0x450e14, 1) |  | (ram, 0x450e14, 1), (register, 0x108, 1) | inferred |
| 45 | 0x450dfc | (register, 0x5000, 4) = (ram, 0x319840, 8)((const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x319840, 8), (const, 0x0, 4) | inferred |
| 46 | 0x450e04 | if ((unique, 0x10000047, 1)) goto (ram, 0x450e24, 1) |  | (ram, 0x450e24, 1), (unique, 0x10000047, 1) | inferred |
| 47 | 0x450e04 | (unique, 0x10000047, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x10000047, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x450e08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x450e08 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x450e08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 51 | 0x450e10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x450e10 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100000ee, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 53 | 0x450e10 | (unique, 0x10000165, 8) = (unique, 0x1000015d, 8) + (register, 0x40a0, 8) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (register, 0x40a0, 8) | exact |
| 54 | 0x450e10 | (unique, 0x1000015d, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000ee, 8) | inferred |
| 55 | 0x450e10 | (unique, 0xc000, 8) = cast((unique, 0x10000165, 8)) | (unique, 0xc000, 8) | (unique, 0x10000165, 8) | inferred |
| 56 | 0x450e14 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 57 | 0x450e14 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 58 | 0x450e18 | if ((register, 0x108, 1)) goto (ram, 0x450e24, 1) |  | (ram, 0x450e24, 1), (register, 0x108, 1) | inferred |
| 59 | 0x450e20 | (ram, 0x319840, 8)((const, 0x0, 4)) |  | (ram, 0x319840, 8), (const, 0x0, 4) | inferred |
| 60 | 0x450e24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x450e24 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x450e24 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x450e24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x4, 8) | inferred |
| 64 | 0x450e28 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 65 | 0x450e2c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | exact |
| 66 | 0x450e30 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 67 | 0x450e34 | if ((register, 0x105, 1)) goto (ram, 0x450da4, 1) |  | (ram, 0x450da4, 1), (register, 0x105, 1) | inferred |
| 68 | 0x450e44 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x450d80\n0x450d98"]
    BB1["Block 1\n0x450d9c\n0x450da0"]
    BB2["Block 2\n0x450da4\n0x450db0"]
    BB3["Block 3\n0x450dc0\n0x450dcc"]
    BB4["Block 4\n0x450df4\n0x450df4"]
    BB5["Block 5\n0x450df8\n0x450e04"]
    BB6["Block 6\n0x450e08\n0x450e10"]
    BB7["Block 7\n0x450e14\n0x450e18"]
    BB8["Block 8\n0x450e1c\n0x450e20"]
    BB9["Block 9\n0x450dd0\n0x450dd8"]
    BB10["Block 10\n0x450db4\n0x450db8"]
    BB11["Block 11\n0x450dd8\n0x450dd8"]
    BB12["Block 12\n0x450ddc\n0x450df0"]
    BB13["Block 13\n0x450e24\n0x450e34"]
    BB14["Block 14\n0x450e38\n0x450e44"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450d80 | 0x450d98 | 0 | 2 |
| 1 | 0x450d9c | 0x450da0 | 1 | 1 |
| 2 | 0x450da4 | 0x450db0 | 2 | 2 |
| 3 | 0x450dc0 | 0x450dcc | 1 | 2 |
| 4 | 0x450df4 | 0x450df4 | 1 | 2 |
| 5 | 0x450df8 | 0x450e04 | 1 | 2 |
| 6 | 0x450e08 | 0x450e10 | 1 | 1 |
| 7 | 0x450e14 | 0x450e18 | 2 | 2 |
| 8 | 0x450e1c | 0x450e20 | 1 | 1 |
| 9 | 0x450dd0 | 0x450dd8 | 1 | 1 |
| 10 | 0x450db4 | 0x450db8 | 1 | 1 |
| 11 | 0x450dd8 | 0x450dd8 | 2 | 2 |
| 12 | 0x450ddc | 0x450df0 | 1 | 1 |
| 13 | 0x450e24 | 0x450e34 | 5 | 2 |
| 14 | 0x450e38 | 0x450e44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x450d80\n0x450d9b"]
    BB1["Block 1\n0x450d9c\n0x450da3"]
    BB2["Block 2\n0x450da4\n0x450db3"]
    BB3["Block 3\n0x450db4\n0x450dbb"]
    BB4["Block 4\n0x450dbc\n0x450dbf"]
    BB5["Block 5\n0x450dc0\n0x450dcf"]
    BB6["Block 6\n0x450dd0\n0x450ddb"]
    BB7["Block 7\n0x450ddc\n0x450df3"]
    BB8["Block 8\n0x450df4\n0x450df7"]
    BB9["Block 9\n0x450df8\n0x450e07"]
    BB10["Block 10\n0x450e08\n0x450e13"]
    BB11["Block 11\n0x450e14\n0x450e1b"]
    BB12["Block 12\n0x450e1c\n0x450e23"]
    BB13["Block 13\n0x450e24\n0x450e37"]
    BB14["Block 14\n0x450e38\n0x450e47"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x450d80 | 0x450d9b | 7 |
| 1 | 0x450d9c | 0x450da3 | 2 |
| 2 | 0x450da4 | 0x450db3 | 4 |
| 3 | 0x450db4 | 0x450dbb | 2 |
| 4 | 0x450dbc | 0x450dbf | 1 |
| 5 | 0x450dc0 | 0x450dcf | 4 |
| 6 | 0x450dd0 | 0x450ddb | 3 |
| 7 | 0x450ddc | 0x450df3 | 6 |
| 8 | 0x450df4 | 0x450df7 | 1 |
| 9 | 0x450df8 | 0x450e07 | 4 |
| 10 | 0x450e08 | 0x450e13 | 3 |
| 11 | 0x450e14 | 0x450e1b | 2 |
| 12 | 0x450e1c | 0x450e23 | 2 |
| 13 | 0x450e24 | 0x450e37 | 5 |
| 14 | 0x450e38 | 0x450e47 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 3 | 9 |
| 2 | 10 |
| 2 | 11 |
| 11 | 12 |
| 2 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | gamepadIndex | uint |
| parameter | this | CHIDKeyboard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c3e0, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319840, 8) |
| call_arg | callee: (ram, 0x319840, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InternalCacheAnalogValues["InternalCacheAnalogValues"]
    LIB_KeyboardState_callee["LIB_KeyboardState"]
    InternalCacheAnalogValues -->|"call"| LIB_KeyboardState_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    InternalCacheAnalogValues -->|"call"| LIB_PointerGetButton_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    InternalCacheAnalogValues -->|"call"| OS_TimeAccurate_callee
    LIB_PointerGetWheel_callee["LIB_PointerGetWheel"]
    InternalCacheAnalogValues -->|"call"| LIB_PointerGetWheel_callee
    LIB_PointerGetWheel_callee["LIB_PointerGetWheel"]
    InternalCacheAnalogValues -->|"call"| LIB_PointerGetWheel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_KeyboardState` | `—` | `0x32c3e0` | `0x450db4` | No | Yes | LIB_KeyboardState |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x450dd4` | No | Yes | LIB_PointerGetButton |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x450ddc` | No | Yes | OS_TimeAccurate |
| `LIB_PointerGetWheel` | `—` | `0x319840` | `0x450dfc` | No | Yes | LIB_PointerGetWheel |
| `LIB_PointerGetWheel` | `—` | `0x319840` | `0x450e20` | No | Yes | LIB_PointerGetWheel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e608` | — | — | INDIRECTION | No | Yes |
| `0x8a6a88` | — | — | DATA | No | Yes |
| `0x9258b8` | — | — | DATA | No | Yes |
| `0x9259b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CHIDKeyboard::InternalCacheAnalogValues | CHIDKeyboard | WRITE | Yes | Yes |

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
