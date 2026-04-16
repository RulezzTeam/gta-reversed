# Function: `InternalIsReleased`

> **Qualified Name:** `CHIDKeyboard::InternalIsReleased`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450afc` |
| **Signature** | `bool InternalIsReleased(CHIDKeyboard * this, HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x450afc` .. `0x450bd7` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:402
DWARF DIE: 2b7572
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool InternalIsReleased(CHIDKeyboard * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x450afc
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: bool InternalIsReleased(CHIDKeyboard * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_KeyboardState @ 0x32c3e0 | (global)
 * CALLEE: LIB_PointerGetButton @ 0x323e50 | (global)
 * CALLEE: LIB_PointerGetWheel @ 0x319840 | (global)
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: KeyboardButtonMapping * | KeyboardButtonMapping
 * TYPE: uint | uint
 * TYPE: HIDMapping | HIDMapping
 * TYPE: OSPointerState | OSPointerState
 */

/* HIDKeyboard.cpp:402
   DWARF DIE: 2b7572
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool InternalIsReleased(CHIDKeyboard * this, HIDMapping Mapping) */

bool __thiscall CHIDKeyboard::InternalIsReleased(CHIDKeyboard *this,HIDMapping Mapping)

{
  OSKeyboardKey key;
  OSPointerState OVar1;
  uint buttonIndex;
  KeyboardButtonMapping *pKVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<KeyboardButtonMapping> * this) */
  if ((this->m_Mappings).numEntries != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      pKVar2 = (this->m_Mappings).dataPtr;
      if (*(HIDMapping *)((long)&pKVar2->mapping + lVar3) == Mapping) {
        key = *(OSKeyboardKey *)((long)&pKVar2->key + lVar3);
        if ((int)key < 100) {
          OVar1 = LIB_KeyboardState(key);
        }
        else {
          buttonIndex = *(uint *)((long)&pKVar2->MouseButton + lVar3);
          if (2 < buttonIndex) {
            if (buttonIndex == 3) {
              fVar5 = LIB_PointerGetWheel(0);
              if (0.0 < fVar5) {
                return true;
              }
              buttonIndex = *(uint *)((long)&((this->m_Mappings).dataPtr)->MouseButton + lVar3);
            }
            if ((buttonIndex == 4) && (fVar5 = LIB_PointerGetWheel(0), fVar5 < 0.0)) {
              return true;
            }
            goto LAB_00450ba8;
          }
          OVar1 = LIB_PointerGetButton(0,buttonIndex);
        }
        if (OVar1 == OSPS_ButtonReleased) {
          return true;
        }
      }
LAB_00450ba8:
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x14;
    } while (uVar4 < (this->m_Mappings).numEntries);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450b10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x450b10` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x450b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x450b18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x450b18` | **CBRANCH** | `` | `(ram, 0x450bbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x450b1c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x450b20` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x450b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x450b24` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x450b24` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x450b24` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x450b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x450b2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x450b2c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x450b2c` | **INT_ADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (register, 0x40a8, 8)` | Integer addition |
| 15 | `0x450b2c` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 16 | `0x450b2c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 17 | `0x450b30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 18 | `0x450b34` | **CBRANCH** | `` | `(ram, 0x450ba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x450b38` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x450b38` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x450b38` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (register, 0x40a8, 8)` | Integer addition |
| 22 | `0x450b38` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 23 | `0x450b38` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 24 | `0x450b40` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000140, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 25 | `0x450b40` | **CBRANCH** | `` | `(ram, 0x450b50, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x450b40` | **CAST** | `(unique, 0x10000140, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 27 | `0x450b44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3e0, 8), (unique, 0x49a00, 4)` | Direct function call |
| 28 | `0x450b54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x450b54` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x450b54` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (register, 0x40a8, 8)` | Integer addition |
| 31 | `0x450b54` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 32 | `0x450b54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 33 | `0x450b58` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 34 | `0x450b58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 35 | `0x450b5c` | **CBRANCH** | `` | `(ram, 0x450b70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 36 | `0x450b64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x0, 4), (unique, 0x48f00, 4)` | Direct function call |
| 37 | `0x450b68` | **INT_EQUAL** | `(unique, 0x100000f5, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x450b68` | **CBRANCH** | `` | `(ram, 0x450ba8, 1), (unique, 0x100000f5, 1)` | Conditional branch based on boolean condition |
| 39 | `0x450b68` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x450b70` | **CBRANCH** | `` | `(ram, 0x450b90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x450b78` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319840, 8), (const, 0x0, 4)` | Direct function call |
| 42 | `0x450b80` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 43 | `0x450b80` | **CBRANCH** | `` | `(ram, 0x450bc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x450b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x450b84` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x450b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x450b8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x450b8c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x450b8c` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (register, 0x40a8, 8)` | Integer addition |
| 50 | `0x450b8c` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 51 | `0x450b8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 52 | `0x450b90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 53 | `0x450b90` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x450b94` | **CBRANCH** | `` | `(ram, 0x450ba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x450b9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319840, 8), (const, 0x0, 4)` | Direct function call |
| 56 | `0x450ba0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 57 | `0x450ba4` | **CBRANCH** | `` | `(ram, 0x450bc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 58 | `0x450ba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x450ba8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x450ba8` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x450ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x450bac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x450bb0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Integer addition |
| 64 | `0x450bb4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 65 | `0x450bb8` | **CBRANCH** | `` | `(ram, 0x450b24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 66 | `0x450bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x450bd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x450bd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 69 | `0x450bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x450bd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 71 | `0x450bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x450bd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x450bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (unique, 0x49a00, 4) | ? | — | 61 | 717 | 656 |
| this | (register, 0x4000, 8) | ? | — | 668 | 688 | 20 |
| fVar5 | (register, 0x5000, 4) | ? | — | 168 | 184 | 16 |
| fVar5 | (register, 0x5000, 4) | ? | — | 213 | 591 | 378 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 110 | 548 | 438 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 110 | 548 | 438 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 33 | 548 | 515 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 117 | 545 | 428 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 117 | 687 | 570 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 32 | 545 | 513 |
| pKVar2 | (register, 0x4040, 8) | ? | — | 35 | 680 | 645 |
| buttonIndex | (unique, 0x48f00, 4) | ? | — | 143 | 573 | 430 |
| buttonIndex | (unique, 0x48f00, 4) | ? | — | 196 | 573 | 377 |
| buttonIndex | (register, 0x4008, 4) | ? | — | 203 | 573 | 370 |
| Mapping | (register, 0x4008, 4) | ? | — | 50 | 50 | 0 |
| OVar1 | (register, 0x4000, 4) | ? | — | 160 | 691 | 531 |
| OVar1 | (register, 0x4000, 4) | ? | — | 159 | 691 | 532 |
| OVar1 | (register, 0x4000, 4) | ? | — | 78 | 691 | 613 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40b0, 8) | 0x450b24 | INT_ADD@0x450bac |
| lVar3 | (register, 0x40a8, 8) | 0x450b24 | INT_ADD@0x450b2c, INT_ADD@0x450b38, INT_ADD@0x450b54, INT_ADD@0x450b8c, INT_ADD@0x450bb0 |
| buttonIndex | (register, 0x4008, 4) | 0x450b90 | INT_EQUAL@0x450b90 |
| OVar1 | (register, 0x4000, 4) | 0x450b68 | INT_EQUAL@0x450b68 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 48

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x450afc | — |
| block_1 | BlockNode | B1 | 0x450b1c | — |
| block_2 | BlockNode | B2 | 0x450b24 | — |
| block_3 | BlockNode | B3 | 0x450b38 | — |
| block_4 | BlockNode | B4 | 0x450b50 | — |
| block_5 | BlockNode | B5 | 0x450b70 | — |
| block_6 | BlockNode | B6 | 0x450b74 | — |
| block_7 | BlockNode | B7 | 0x450bc4 | — |
| block_8 | BlockNode | B8 | 0x450b84 | — |
| block_9 | BlockNode | B9 | 0x450b90 | — |
| block_10 | BlockNode | B10 | 0x450b98 | — |
| block_11 | BlockNode | B11 | 0x450bc4 | — |
| block_12 | BlockNode | B12 | 0x450b60 | — |
| block_13 | BlockNode | B13 | 0x450b44 | — |
| block_14 | BlockNode | B14 | 0x450b68 | — |
| block_15 | BlockNode | B15 | 0x450bc4 | — |
| block_16 | BlockNode | B16 | 0x450ba8 | — |
| block_17 | BlockNode | B17 | 0x450bbc | — |
| stmt_0 | StmtNode | load | 0x450b10 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x450b10 | 1 |
| expr_3 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x450b10 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x450b18 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x450b18 | 4 |
| expr_9 | ExprNode | None (ram, 0x450bbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x450b1c | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x450b20 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x450b24 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x450b24 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x450b24 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x450b24 | 10 |
| expr_21 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x450b24 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x450b2c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x450b2c | 13 |
| expr_27 | ExprNode | (unique, 0x10000075, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x450b2c | 14 |
| expr_29 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (register, 0x40a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x450b2c | 15 |
| expr_31 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000075, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x450b2c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x450b30 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x450b34 | 18 |
| expr_37 | ExprNode | None (ram, 0x450ba8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x450b38 | 19 |
| expr_39 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x450b38 | 20 |
| expr_41 | ExprNode | (unique, 0x10000085, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x450b38 | 21 |
| expr_43 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x450b38 | 22 |
| expr_45 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000085, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x450b38 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000138, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x450b40 | 24 |
| expr_49 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000140, 4), (const, 0x64, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x450b40 | 25 |
| expr_51 | ExprNode | None (ram, 0x450b50, 1), (unique, 0x2800, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x450b40 | 26 |
| expr_53 | ExprNode | (unique, 0x10000140, 4) (unique, 0x49a00, 4) | — | — |
| stmt_54 | StmtNode | call | 0x450b44 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x32c3e0, 8), (unique, 0x49a00, 4) | — | — |
| stmt_56 | StmtNode | load | 0x450b54 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x450b54 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x450b54 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (register, 0x40a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x450b54 | 31 |
| expr_63 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x450b54 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x450b58 | 33 |
| expr_67 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x450b58 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x450b5c | 35 |
| expr_71 | ExprNode | None (ram, 0x450b70, 1), (register, 0x105, 1) | — | — |
| stmt_72 | StmtNode | call | 0x450b64 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x450b68 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f5, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x450b68 | 38 |
| expr_77 | ExprNode | None (ram, 0x450ba8, 1), (unique, 0x100000f5, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x450b68 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x450b70 | 40 |
| expr_81 | ExprNode | None (ram, 0x450b90, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | call | 0x450b78 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (ram, 0x319840, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x450b80 | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x450b80 | 43 |
| expr_87 | ExprNode | None (ram, 0x450bc4, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | load | 0x450b84 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x450b84 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x450b84 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b5, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x450b8c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x450b8c | 48 |
| expr_97 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x450b8c | 49 |
| expr_99 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (register, 0x40a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x450b8c | 50 |
| expr_101 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x450b8c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x450b90 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x450b90 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x450b94 | 54 |
| expr_109 | ExprNode | None (ram, 0x450ba8, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | call | 0x450b9c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0x319840, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x450ba0 | 56 |
| expr_113 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x450ba4 | 57 |
| expr_115 | ExprNode | None (ram, 0x450bc4, 1), (register, 0x100, 1) | — | — |
| stmt_116 | StmtNode | load | 0x450ba8 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x450ba8 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x450ba8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x450ba8 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x450bac | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x450bb0 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x450bb4 | 64 |
| expr_129 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x450bb8 | 65 |
| expr_131 | ExprNode | None (ram, 0x450b24, 1), (register, 0x105, 1) | — | — |
| stmt_132 | StmtNode | return | 0x450bd4 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x450bd4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x450bd4 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | return | 0x450bd4 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x450bd4 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | return | 0x450bd4 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x450bd4 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | return | 0x450bd4 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x450b10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x450b10 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x450b10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (const, 0x4, 8) | inferred |
| 3 | 0x450b18 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x450b18 | if ((unique, 0x31500, 1)) goto (ram, 0x450bbc, 1) |  | (ram, 0x450bbc, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x450b1c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x450b20 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x450b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x450b24 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x450b24 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x450b24 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x450b24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 12 | 0x450b2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x450b2c | (unique, 0x10000075, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000075, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 14 | 0x450b2c | (unique, 0x10000128, 8) = (unique, 0x10000120, 8) + (register, 0x40a8, 8) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (register, 0x40a8, 8) | exact |
| 15 | 0x450b2c | (unique, 0x10000120, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000075, 8) | inferred |
| 16 | 0x450b2c | (unique, 0xc000, 8) = cast((unique, 0x10000128, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8) | inferred |
| 17 | 0x450b30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 18 | 0x450b34 | if ((register, 0x108, 1)) goto (ram, 0x450ba8, 1) |  | (ram, 0x450ba8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x450b38 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x450b38 | (unique, 0x10000085, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x450b38 | (unique, 0x10000138, 8) = (unique, 0x10000130, 8) + (register, 0x40a8, 8) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (register, 0x40a8, 8) | exact |
| 22 | 0x450b38 | (unique, 0x10000130, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000085, 8) | inferred |
| 23 | 0x450b38 | (unique, 0xe300, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xe300, 8) | (unique, 0x10000138, 8) | inferred |
| 24 | 0x450b40 | (unique, 0x2800, 1) = int_sless((unique, 0x10000140, 4), (const, 0x64, 4)) | (unique, 0x2800, 1) | (unique, 0x10000140, 4), (const, 0x64, 4) | inferred |
| 25 | 0x450b40 | if ((unique, 0x2800, 1)) goto (ram, 0x450b50, 1) |  | (ram, 0x450b50, 1), (unique, 0x2800, 1) | inferred |
| 26 | 0x450b40 | (unique, 0x10000140, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000140, 4) | (unique, 0x49a00, 4) | inferred |
| 27 | 0x450b44 | (register, 0x4000, 4) = (ram, 0x32c3e0, 8)((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (ram, 0x32c3e0, 8), (unique, 0x49a00, 4) | inferred |
| 28 | 0x450b54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x450b54 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100000a5, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 30 | 0x450b54 | (unique, 0x1000014c, 8) = (unique, 0x10000144, 8) + (register, 0x40a8, 8) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (register, 0x40a8, 8) | exact |
| 31 | 0x450b54 | (unique, 0x10000144, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000a5, 8) | inferred |
| 32 | 0x450b54 | (unique, 0xc000, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8) | inferred |
| 33 | 0x450b58 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x450b58 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 35 | 0x450b5c | if ((register, 0x105, 1)) goto (ram, 0x450b70, 1) |  | (ram, 0x450b70, 1), (register, 0x105, 1) | inferred |
| 36 | 0x450b64 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x0, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x450b68 | (unique, 0x100000f5, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x100000f5, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x450b68 | if ((unique, 0x100000f5, 1)) goto (ram, 0x450ba8, 1) |  | (ram, 0x450ba8, 1), (unique, 0x100000f5, 1) | inferred |
| 39 | 0x450b68 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 40 | 0x450b70 | if ((register, 0x108, 1)) goto (ram, 0x450b90, 1) |  | (ram, 0x450b90, 1), (register, 0x108, 1) | inferred |
| 41 | 0x450b78 | (register, 0x5000, 4) = (ram, 0x319840, 8)((const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x319840, 8), (const, 0x0, 4) | inferred |
| 42 | 0x450b80 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x450b80 | if ((unique, 0x2800, 1)) goto (ram, 0x450bc4, 1) |  | (ram, 0x450bc4, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x450b84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x450b84 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x450b84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b5, 8), (const, 0x8, 8) | inferred |
| 47 | 0x450b8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x450b8c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100000d5, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 49 | 0x450b8c | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (register, 0x40a8, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (register, 0x40a8, 8) | exact |
| 50 | 0x450b8c | (unique, 0x10000154, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000d5, 8) | inferred |
| 51 | 0x450b8c | (unique, 0xc000, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8) | inferred |
| 52 | 0x450b90 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 53 | 0x450b90 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 54 | 0x450b94 | if ((register, 0x108, 1)) goto (ram, 0x450ba8, 1) |  | (ram, 0x450ba8, 1), (register, 0x108, 1) | inferred |
| 55 | 0x450b9c | (register, 0x5000, 4) = (ram, 0x319840, 8)((const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x319840, 8), (const, 0x0, 4) | inferred |
| 56 | 0x450ba0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 57 | 0x450ba4 | if ((register, 0x100, 1)) goto (ram, 0x450bc4, 1) |  | (ram, 0x450bc4, 1), (register, 0x100, 1) | inferred |
| 58 | 0x450ba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x450ba8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 60 | 0x450ba8 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 61 | 0x450ba8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (const, 0x4, 8) | inferred |
| 62 | 0x450bac | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 63 | 0x450bb0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | exact |
| 64 | 0x450bb4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 65 | 0x450bb8 | if ((register, 0x105, 1)) goto (ram, 0x450b24, 1) |  | (ram, 0x450b24, 1), (register, 0x105, 1) | inferred |
| 66 | 0x450bd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x450bd4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x450bd4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 69 | 0x450bd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x450bd4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 71 | 0x450bd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x450bd4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x450bd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x450afc\n0x450b18"]
    BB1["Block 1\n0x450b1c\n0x450b20"]
    BB2["Block 2\n0x450b24\n0x450b34"]
    BB3["Block 3\n0x450b38\n0x450b40"]
    BB4["Block 4\n0x450b50\n0x450b5c"]
    BB5["Block 5\n0x450b70\n0x450b70"]
    BB6["Block 6\n0x450b74\n0x450b80"]
    BB7["Block 7\n0x450bc4\n0x450bd4"]
    BB8["Block 8\n0x450b84\n0x450b8c"]
    BB9["Block 9\n0x450b90\n0x450b94"]
    BB10["Block 10\n0x450b98\n0x450ba4"]
    BB11["Block 11\n0x450bc4\n0x450bd4"]
    BB12["Block 12\n0x450b60\n0x450b68"]
    BB13["Block 13\n0x450b44\n0x450b48"]
    BB14["Block 14\n0x450b68\n0x450b68"]
    BB15["Block 15\n0x450bc4\n0x450bd4"]
    BB16["Block 16\n0x450ba8\n0x450bb8"]
    BB17["Block 17\n0x450bbc\n0x450bd4"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB15
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB15
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450afc | 0x450b18 | 0 | 2 |
| 1 | 0x450b1c | 0x450b20 | 1 | 1 |
| 2 | 0x450b24 | 0x450b34 | 2 | 2 |
| 3 | 0x450b38 | 0x450b40 | 1 | 2 |
| 4 | 0x450b50 | 0x450b5c | 1 | 2 |
| 5 | 0x450b70 | 0x450b70 | 1 | 2 |
| 6 | 0x450b74 | 0x450b80 | 1 | 2 |
| 7 | 0x450bc4 | 0x450bd4 | 1 | 0 |
| 8 | 0x450b84 | 0x450b8c | 1 | 1 |
| 9 | 0x450b90 | 0x450b94 | 2 | 2 |
| 10 | 0x450b98 | 0x450ba4 | 1 | 2 |
| 11 | 0x450bc4 | 0x450bd4 | 1 | 0 |
| 12 | 0x450b60 | 0x450b68 | 1 | 1 |
| 13 | 0x450b44 | 0x450b48 | 1 | 1 |
| 14 | 0x450b68 | 0x450b68 | 2 | 2 |
| 15 | 0x450bc4 | 0x450bd4 | 1 | 0 |
| 16 | 0x450ba8 | 0x450bb8 | 4 | 2 |
| 17 | 0x450bbc | 0x450bd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x450afc\n0x450b1b"]
    BB1["Block 1\n0x450b1c\n0x450b23"]
    BB2["Block 2\n0x450b24\n0x450b37"]
    BB3["Block 3\n0x450b38\n0x450b43"]
    BB4["Block 4\n0x450b44\n0x450b4b"]
    BB5["Block 5\n0x450b4c\n0x450b4f"]
    BB6["Block 6\n0x450b50\n0x450b5f"]
    BB7["Block 7\n0x450b60\n0x450b6b"]
    BB8["Block 8\n0x450b6c\n0x450b6f"]
    BB9["Block 9\n0x450b70\n0x450b73"]
    BB10["Block 10\n0x450b74\n0x450b83"]
    BB11["Block 11\n0x450b84\n0x450b8f"]
    BB12["Block 12\n0x450b90\n0x450b97"]
    BB13["Block 13\n0x450b98\n0x450ba7"]
    BB14["Block 14\n0x450ba8\n0x450bbb"]
    BB15["Block 15\n0x450bbc\n0x450bc3"]
    BB16["Block 16\n0x450bc4\n0x450bc7"]
    BB17["Block 17\n0x450bc8\n0x450bd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x450afc | 0x450b1b | 8 |
| 1 | 0x450b1c | 0x450b23 | 2 |
| 2 | 0x450b24 | 0x450b37 | 5 |
| 3 | 0x450b38 | 0x450b43 | 3 |
| 4 | 0x450b44 | 0x450b4b | 2 |
| 5 | 0x450b4c | 0x450b4f | 1 |
| 6 | 0x450b50 | 0x450b5f | 4 |
| 7 | 0x450b60 | 0x450b6b | 3 |
| 8 | 0x450b6c | 0x450b6f | 1 |
| 9 | 0x450b70 | 0x450b73 | 1 |
| 10 | 0x450b74 | 0x450b83 | 4 |
| 11 | 0x450b84 | 0x450b8f | 3 |
| 12 | 0x450b90 | 0x450b97 | 2 |
| 13 | 0x450b98 | 0x450ba7 | 4 |
| 14 | 0x450ba8 | 0x450bbb | 5 |
| 15 | 0x450bbc | 0x450bc3 | 2 |
| 16 | 0x450bc4 | 0x450bc7 | 1 |
| 17 | 0x450bc8 | 0x450bd7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 4 | 12 |
| 3 | 13 |
| 3 | 14 |
| 3 | 15 |
| 2 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c3e0, 8) |
| call_arg | callee: (ram, 0x323e50, 8) |
| call_arg | callee: (ram, 0x319840, 8) |
| call_arg | callee: (ram, 0x319840, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InternalIsReleased["InternalIsReleased"]
    LIB_KeyboardState_callee["LIB_KeyboardState"]
    InternalIsReleased -->|"call"| LIB_KeyboardState_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    InternalIsReleased -->|"call"| LIB_PointerGetButton_callee
    LIB_PointerGetWheel_callee["LIB_PointerGetWheel"]
    InternalIsReleased -->|"call"| LIB_PointerGetWheel_callee
    LIB_PointerGetWheel_callee["LIB_PointerGetWheel"]
    InternalIsReleased -->|"call"| LIB_PointerGetWheel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_KeyboardState` | `—` | `0x32c3e0` | `0x450b44` | No | Yes | LIB_KeyboardState |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x450b64` | No | Yes | LIB_PointerGetButton |
| `LIB_PointerGetWheel` | `—` | `0x319840` | `0x450b78` | No | Yes | LIB_PointerGetWheel |
| `LIB_PointerGetWheel` | `—` | `0x319840` | `0x450b9c` | No | Yes | LIB_PointerGetWheel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e5e8` | — | — | INDIRECTION | No | Yes |
| `0x8a6a00` | — | — | DATA | No | Yes |
| `0x9258a8` | — | — | DATA | No | Yes |
| `0x9259a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CHIDKeyboard::InternalIsReleased | CHIDKeyboard | WRITE | Yes | Yes |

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
