# Function: `InternalIsDoubleTapped`

> **Qualified Name:** `CHIDKeyboard::InternalIsDoubleTapped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4508a4` |
| **Signature** | `bool InternalIsDoubleTapped(CHIDKeyboard * this, HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x4508a4` .. `0x4509a7` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:323
DWARF DIE: 2b7398
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool InternalIsDoubleTapped(CHIDKeyboard * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4508a4
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: bool InternalIsDoubleTapped(CHIDKeyboard * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_KeyboardState @ 0x32c3e0 | (global)
 * CALLEE: LIB_PointerGetButton @ 0x323e50 | (global)
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: LIB_PointerGetWheel @ 0x319840 | (global)
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: HIDMapping | HIDMapping
 * TYPE: KeyboardButtonMapping * | KeyboardButtonMapping
 * TYPE: uint | uint
 * TYPE: OSPointerState | OSPointerState
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: double | double
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* HIDKeyboard.cpp:323
   DWARF DIE: 2b7398
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool InternalIsDoubleTapped(CHIDKeyboard * this, HIDMapping Mapping) */

bool __thiscall CHIDKeyboard::InternalIsDoubleTapped(CHIDKeyboard *this,HIDMapping Mapping)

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
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<KeyboardButtonMapping> * this) */
  if ((this->m_Mappings).numEntries != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      pKVar2 = (this->m_Mappings).dataPtr;
      if (*(HIDMapping *)((long)&pKVar2->mapping + lVar3) == Mapping) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: OSPointerState state@[???] */
        key = *(OSKeyboardKey *)((long)&pKVar2->key + lVar3);
        if ((int)key < 100) {
          OVar1 = LIB_KeyboardState(key);
        }
        else {
          buttonIndex = *(uint *)((long)&pKVar2->MouseButton + lVar3);
          if (2 < buttonIndex) {
            if (buttonIndex == 3) {
              fVar5 = LIB_PointerGetWheel(0);
              if (0.0 < fVar5) goto LAB_00450974;
              buttonIndex = *(uint *)((long)&((this->m_Mappings).dataPtr)->MouseButton + lVar3);
            }
            if (buttonIndex == 4) {
              LIB_PointerGetWheel(0);
            }
            goto LAB_00450974;
          }
          OVar1 = LIB_PointerGetButton(0,buttonIndex);
        }
        if ((OVar1 == OSPS_ButtonReleased) &&
           (dVar6 = OS_TimeAccurate(),
           dVar6 - (double)*(float *)((long)&((this->m_Mappings).dataPtr)->fLastReleaseTime + lVar3)
           < 0.33000001311302185)) {
          return true;
        }
      }
LAB_00450974:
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
| 0 | `0x4508bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4508bc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4508bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4508c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4508c4` | **CBRANCH** | `` | `(ram, 0x450988, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4508d0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4508d4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x4508d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x4508d8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4508d8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4508d8` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4508d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4508e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x4508e0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4508e0` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (register, 0x40a8, 8)` | Integer addition |
| 15 | `0x4508e0` | **CAST** | `(unique, 0x10000163, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 16 | `0x4508e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 17 | `0x4508e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 18 | `0x4508e8` | **CBRANCH** | `` | `(ram, 0x450974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4508ec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x4508ec` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4508ec` | **INT_ADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (register, 0x40a8, 8)` | Integer addition |
| 22 | `0x4508ec` | **CAST** | `(unique, 0x10000173, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 23 | `0x4508ec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 24 | `0x4508f4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000183, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 25 | `0x4508f4` | **CBRANCH** | `` | `(ram, 0x450904, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4508f4` | **CAST** | `(unique, 0x10000183, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 27 | `0x4508f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3e0, 8), (unique, 0x49a00, 4)` | Direct function call |
| 28 | `0x450908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x450908` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x450908` | **INT_ADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (register, 0x40a8, 8)` | Integer addition |
| 31 | `0x450908` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 32 | `0x450908` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 33 | `0x45090c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 34 | `0x45090c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 35 | `0x450910` | **CBRANCH** | `` | `(ram, 0x450944, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 36 | `0x450918` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x0, 4), (unique, 0x48f00, 4)` | Direct function call |
| 37 | `0x45091c` | **INT_EQUAL** | `(unique, 0x1000013a, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x45091c` | **CBRANCH** | `` | `(ram, 0x450974, 1), (unique, 0x1000013a, 1)` | Conditional branch based on boolean condition |
| 39 | `0x45091c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x450920` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 41 | `0x450924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x450924` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x450924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x45092c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x45092c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x45092c` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (register, 0x40a8, 8)` | Integer addition |
| 47 | `0x45092c` | **CAST** | `(unique, 0x100001a7, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 48 | `0x45092c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 49 | `0x450930` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 50 | `0x450934` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 51 | `0x450938` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0x3fd51eb860000000, 8)` | Floating-point less-than |
| 52 | `0x45093c` | **CBRANCH** | `` | `(ram, 0x450974, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x450944` | **CBRANCH** | `` | `(ram, 0x450964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x45094c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319840, 8), (const, 0x0, 4)` | Direct function call |
| 55 | `0x450954` | **CBRANCH** | `` | `(ram, 0x450974, 1), (unique, 0x1000004e, 1)` | Conditional branch based on boolean condition |
| 56 | `0x450954` | **FLOAT_LESS** | `(unique, 0x1000004e, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 57 | `0x450958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x450958` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x450958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x450960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x450960` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x450960` | **INT_ADD** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (register, 0x40a8, 8)` | Integer addition |
| 63 | `0x450960` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 64 | `0x450960` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 65 | `0x450964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 66 | `0x450964` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x450968` | **CBRANCH** | `` | `(ram, 0x450974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x450970` | **CALL** | `` | `(ram, 0x319840, 8), (const, 0x0, 4)` | Direct function call |
| 69 | `0x450974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x450974` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x450974` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x450974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x450978` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 74 | `0x45097c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Integer addition |
| 75 | `0x450980` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 76 | `0x450984` | **CBRANCH** | `` | `(ram, 0x4508d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 77 | `0x45099c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x45099c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x45099c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 80 | `0x45099c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| FLOAT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 869 | 895 | 26 |
| Mapping | (register, 0x4008, 4) | ? | — | 58 | 58 | 0 |
| pKVar2 | (register, 0x4040, 8) | ? | — | 43 | 881 | 838 |
| buttonIndex | (unique, 0x48f00, 4) | ? | — | 196 | 742 | 546 |
| buttonIndex | (unique, 0x48f00, 4) | ? | — | 248 | 742 | 494 |
| buttonIndex | (register, 0x4008, 4) | ? | — | 255 | 742 | 487 |
| OVar1 | (register, 0x4000, 4) | ? | — | 213 | 898 | 685 |
| OVar1 | (register, 0x4000, 4) | ? | — | 212 | 898 | 686 |
| OVar1 | (register, 0x4000, 4) | ? | — | 86 | 898 | 812 |
| key | (unique, 0x49a00, 4) | ? | — | 69 | 911 | 842 |
| dVar6 | (register, 0x5000, 8) | ? | — | 91 | 111 | 20 |
| fVar5 | (register, 0x5000, 4) | ? | — | 220 | 777 | 557 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 164 | 590 | 426 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 164 | 590 | 426 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 41 | 590 | 549 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 171 | 587 | 416 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 171 | 894 | 723 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 40 | 587 | 547 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| buttonIndex | (register, 0x4008, 4) | 0x450964 | INT_EQUAL@0x450964 |
| OVar1 | (register, 0x4000, 4) | 0x45091c | INT_EQUAL@0x45091c |
| uVar4 | (register, 0x40b0, 8) | 0x4508d8 | INT_ADD@0x450978 |
| lVar3 | (register, 0x40a8, 8) | 0x4508d8 | INT_ADD@0x4508e0, INT_ADD@0x4508ec, INT_ADD@0x450908, INT_ADD@0x450960, INT_ADD@0x45092... |

### SSA Def-Use Graph

Nodes: 18 | Edges: 50

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4508a4 | — |
| block_1 | BlockNode | B1 | 0x4508c8 | — |
| block_2 | BlockNode | B2 | 0x4508d8 | — |
| block_3 | BlockNode | B3 | 0x4508ec | — |
| block_4 | BlockNode | B4 | 0x450904 | — |
| block_5 | BlockNode | B5 | 0x450944 | — |
| block_6 | BlockNode | B6 | 0x450948 | — |
| block_7 | BlockNode | B7 | 0x450958 | — |
| block_8 | BlockNode | B8 | 0x450964 | — |
| block_9 | BlockNode | B9 | 0x45096c | — |
| block_10 | BlockNode | B10 | 0x450914 | — |
| block_11 | BlockNode | B11 | 0x4508f8 | — |
| block_12 | BlockNode | B12 | 0x45091c | — |
| block_13 | BlockNode | B13 | 0x450920 | — |
| block_14 | BlockNode | B14 | 0x450940 | — |
| block_15 | BlockNode | B15 | 0x450974 | — |
| block_16 | BlockNode | B16 | 0x450988 | — |
| stmt_0 | StmtNode | load | 0x4508bc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4508bc | 1 |
| expr_3 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4508bc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4508c4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4508c4 | 4 |
| expr_9 | ExprNode | None (ram, 0x450988, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4508d0 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4508d4 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4508d8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4508d8 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4508d8 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4508d8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4508d8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4508e0 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4508e0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4508e0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (register, 0x40a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4508e0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4508e0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4508e4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4508e8 | 18 |
| expr_37 | ExprNode | None (ram, 0x450974, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x4508ec | 19 |
| expr_39 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4508ec | 20 |
| expr_41 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4508ec | 21 |
| expr_43 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4508ec | 22 |
| expr_45 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4508ec | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4508f4 | 24 |
| expr_49 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000183, 4), (const, 0x64, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4508f4 | 25 |
| expr_51 | ExprNode | None (ram, 0x450904, 1), (unique, 0x2800, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4508f4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000183, 4) (unique, 0x49a00, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4508f8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x32c3e0, 8), (unique, 0x49a00, 4) | — | — |
| stmt_56 | StmtNode | load | 0x450908 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x450908 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x450908 | 30 |
| expr_61 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (register, 0x40a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x450908 | 31 |
| expr_63 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x450908 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x45090c | 33 |
| expr_67 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x45090c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x450910 | 35 |
| expr_71 | ExprNode | None (ram, 0x450944, 1), (register, 0x105, 1) | — | — |
| stmt_72 | StmtNode | call | 0x450918 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x45091c | 37 |
| expr_75 | ExprNode | (unique, 0x1000013a, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x45091c | 38 |
| expr_77 | ExprNode | None (ram, 0x450974, 1), (unique, 0x1000013a, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x45091c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | call | 0x450920 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x450924 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x450924 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x450924 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x45092c | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x45092c | 45 |
| expr_91 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x45092c | 46 |
| expr_93 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (register, 0x40a8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x45092c | 47 |
| expr_95 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x45092c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001af, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x450930 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x450934 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x450938 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0x3fd51eb860000000, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x45093c | 52 |
| expr_105 | ExprNode | None (ram, 0x450974, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x450944 | 53 |
| expr_107 | ExprNode | None (ram, 0x450964, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | call | 0x45094c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (ram, 0x319840, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x450954 | 55 |
| expr_111 | ExprNode | None (ram, 0x450974, 1), (unique, 0x1000004e, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x450954 | 56 |
| expr_113 | ExprNode | (unique, 0x1000004e, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | load | 0x450958 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x450958 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x450958 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x450960 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x450960 | 61 |
| expr_123 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x450960 | 62 |
| expr_125 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (register, 0x40a8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x450960 | 63 |
| expr_127 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x450960 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x450964 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x450964 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x450968 | 67 |
| expr_135 | ExprNode | None (ram, 0x450974, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | call | 0x450970 | 68 |
| expr_137 | ExprNode | None (ram, 0x319840, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | load | 0x450974 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x450974 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x450974 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x450974 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012a, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x450978 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x45097c | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x450980 | 75 |
| expr_151 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x450984 | 76 |
| expr_153 | ExprNode | None (ram, 0x4508d8, 1), (register, 0x105, 1) | — | — |
| stmt_154 | StmtNode | return | 0x45099c | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x45099c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x45099c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | return | 0x45099c | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4508bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4508bc | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4508bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8), (const, 0x4, 8) | inferred |
| 3 | 0x4508c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4508c4 | if ((unique, 0x31500, 1)) goto (ram, 0x450988, 1) |  | (ram, 0x450988, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4508d0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x4508d4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x4508d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x4508d8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x4508d8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x4508d8 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4508d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4508e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x4508e0 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000008a, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 14 | 0x4508e0 | (unique, 0x1000016b, 8) = (unique, 0x10000163, 8) + (register, 0x40a8, 8) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (register, 0x40a8, 8) | exact |
| 15 | 0x4508e0 | (unique, 0x10000163, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000008a, 8) | inferred |
| 16 | 0x4508e0 | (unique, 0xc000, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016b, 8) | inferred |
| 17 | 0x4508e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 18 | 0x4508e8 | if ((register, 0x108, 1)) goto (ram, 0x450974, 1) |  | (ram, 0x450974, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4508ec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x4508ec | (unique, 0x1000009a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4508ec | (unique, 0x1000017b, 8) = (unique, 0x10000173, 8) + (register, 0x40a8, 8) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (register, 0x40a8, 8) | exact |
| 22 | 0x4508ec | (unique, 0x10000173, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000009a, 8) | inferred |
| 23 | 0x4508ec | (unique, 0xe300, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017b, 8) | inferred |
| 24 | 0x4508f4 | (unique, 0x2800, 1) = int_sless((unique, 0x10000183, 4), (const, 0x64, 4)) | (unique, 0x2800, 1) | (unique, 0x10000183, 4), (const, 0x64, 4) | inferred |
| 25 | 0x4508f4 | if ((unique, 0x2800, 1)) goto (ram, 0x450904, 1) |  | (ram, 0x450904, 1), (unique, 0x2800, 1) | inferred |
| 26 | 0x4508f4 | (unique, 0x10000183, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000183, 4) | (unique, 0x49a00, 4) | inferred |
| 27 | 0x4508f8 | (register, 0x4000, 4) = (ram, 0x32c3e0, 8)((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (ram, 0x32c3e0, 8), (unique, 0x49a00, 4) | inferred |
| 28 | 0x450908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x450908 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100000ba, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 30 | 0x450908 | (unique, 0x1000018f, 8) = (unique, 0x10000187, 8) + (register, 0x40a8, 8) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (register, 0x40a8, 8) | exact |
| 31 | 0x450908 | (unique, 0x10000187, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000ba, 8) | inferred |
| 32 | 0x450908 | (unique, 0xc000, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018f, 8) | inferred |
| 33 | 0x45090c | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x45090c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 35 | 0x450910 | if ((register, 0x105, 1)) goto (ram, 0x450944, 1) |  | (ram, 0x450944, 1), (register, 0x105, 1) | inferred |
| 36 | 0x450918 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((const, 0x0, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x45091c | (unique, 0x1000013a, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x1000013a, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x45091c | if ((unique, 0x1000013a, 1)) goto (ram, 0x450974, 1) |  | (ram, 0x450974, 1), (unique, 0x1000013a, 1) | inferred |
| 39 | 0x45091c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 40 | 0x450920 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 41 | 0x450924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x450924 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x450924 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 44 | 0x45092c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x45092c | (unique, 0x100000ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000ea, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 46 | 0x45092c | (unique, 0x100001af, 8) = (unique, 0x100001a7, 8) + (register, 0x40a8, 8) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (register, 0x40a8, 8) | exact |
| 47 | 0x45092c | (unique, 0x100001a7, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100000ea, 8) | inferred |
| 48 | 0x45092c | (unique, 0xc000, 8) = cast((unique, 0x100001af, 8)) | (unique, 0xc000, 8) | (unique, 0x100001af, 8) | inferred |
| 49 | 0x450930 | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 50 | 0x450934 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 51 | 0x450938 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0x3fd51eb860000000, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0x3fd51eb860000000, 8) | inferred |
| 52 | 0x45093c | if ((register, 0x100, 1)) goto (ram, 0x450974, 1) |  | (ram, 0x450974, 1), (register, 0x100, 1) | inferred |
| 53 | 0x450944 | if ((register, 0x108, 1)) goto (ram, 0x450964, 1) |  | (ram, 0x450964, 1), (register, 0x108, 1) | inferred |
| 54 | 0x45094c | (register, 0x5000, 4) = (ram, 0x319840, 8)((const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x319840, 8), (const, 0x0, 4) | inferred |
| 55 | 0x450954 | if ((unique, 0x1000004e, 1)) goto (ram, 0x450974, 1) |  | (ram, 0x450974, 1), (unique, 0x1000004e, 1) | inferred |
| 56 | 0x450954 | (unique, 0x1000004e, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x1000004e, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x450958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x450958 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 59 | 0x450958 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8), (const, 0x8, 8) | inferred |
| 60 | 0x450960 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x450960 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000011a, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 62 | 0x450960 | (unique, 0x1000019f, 8) = (unique, 0x10000197, 8) + (register, 0x40a8, 8) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (register, 0x40a8, 8) | exact |
| 63 | 0x450960 | (unique, 0x10000197, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000011a, 8) | inferred |
| 64 | 0x450960 | (unique, 0xc000, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019f, 8) | inferred |
| 65 | 0x450964 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 66 | 0x450964 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 67 | 0x450968 | if ((register, 0x108, 1)) goto (ram, 0x450974, 1) |  | (ram, 0x450974, 1), (register, 0x108, 1) | inferred |
| 68 | 0x450970 | (ram, 0x319840, 8)((const, 0x0, 4)) |  | (ram, 0x319840, 8), (const, 0x0, 4) | inferred |
| 69 | 0x450974 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x450974 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 71 | 0x450974 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 72 | 0x450974 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012a, 8), (const, 0x4, 8) | inferred |
| 73 | 0x450978 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 74 | 0x45097c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | exact |
| 75 | 0x450980 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 76 | 0x450984 | if ((register, 0x105, 1)) goto (ram, 0x4508d8, 1) |  | (ram, 0x4508d8, 1), (register, 0x105, 1) | inferred |
| 77 | 0x45099c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x45099c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x45099c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 80 | 0x45099c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4508a4\n0x4508c4"]
    BB1["Block 1\n0x4508c8\n0x4508d4"]
    BB2["Block 2\n0x4508d8\n0x4508e8"]
    BB3["Block 3\n0x4508ec\n0x4508f4"]
    BB4["Block 4\n0x450904\n0x450910"]
    BB5["Block 5\n0x450944\n0x450944"]
    BB6["Block 6\n0x450948\n0x450954"]
    BB7["Block 7\n0x450958\n0x450960"]
    BB8["Block 8\n0x450964\n0x450968"]
    BB9["Block 9\n0x45096c\n0x450970"]
    BB10["Block 10\n0x450914\n0x45091c"]
    BB11["Block 11\n0x4508f8\n0x4508fc"]
    BB12["Block 12\n0x45091c\n0x45091c"]
    BB13["Block 13\n0x450920\n0x45093c"]
    BB14["Block 14\n0x450940\n0x4509a4"]
    BB15["Block 15\n0x450974\n0x450984"]
    BB16["Block 16\n0x450988\n0x45099c"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4508a4 | 0x4508c4 | 0 | 2 |
| 1 | 0x4508c8 | 0x4508d4 | 1 | 1 |
| 2 | 0x4508d8 | 0x4508e8 | 2 | 2 |
| 3 | 0x4508ec | 0x4508f4 | 1 | 2 |
| 4 | 0x450904 | 0x450910 | 1 | 2 |
| 5 | 0x450944 | 0x450944 | 1 | 2 |
| 6 | 0x450948 | 0x450954 | 1 | 2 |
| 7 | 0x450958 | 0x450960 | 1 | 1 |
| 8 | 0x450964 | 0x450968 | 2 | 2 |
| 9 | 0x45096c | 0x450970 | 1 | 1 |
| 10 | 0x450914 | 0x45091c | 1 | 1 |
| 11 | 0x4508f8 | 0x4508fc | 1 | 1 |
| 12 | 0x45091c | 0x45091c | 2 | 2 |
| 13 | 0x450920 | 0x45093c | 1 | 2 |
| 14 | 0x450940 | 0x4509a4 | 1 | 0 |
| 15 | 0x450974 | 0x450984 | 6 | 2 |
| 16 | 0x450988 | 0x45099c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4508a4\n0x4508c7"]
    BB1["Block 1\n0x4508c8\n0x4508d7"]
    BB2["Block 2\n0x4508d8\n0x4508eb"]
    BB3["Block 3\n0x4508ec\n0x4508f7"]
    BB4["Block 4\n0x4508f8\n0x4508ff"]
    BB5["Block 5\n0x450900\n0x450903"]
    BB6["Block 6\n0x450904\n0x450913"]
    BB7["Block 7\n0x450914\n0x45091f"]
    BB8["Block 8\n0x450920\n0x45093f"]
    BB9["Block 9\n0x450940\n0x450943"]
    BB10["Block 10\n0x450944\n0x450947"]
    BB11["Block 11\n0x450948\n0x450957"]
    BB12["Block 12\n0x450958\n0x450963"]
    BB13["Block 13\n0x450964\n0x45096b"]
    BB14["Block 14\n0x45096c\n0x450973"]
    BB15["Block 15\n0x450974\n0x450987"]
    BB16["Block 16\n0x450988\n0x45098b"]
    BB17["Block 17\n0x45098c\n0x45099f"]
    BB18["Block 18\n0x4509a0\n0x4509a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4508a4 | 0x4508c7 | 9 |
| 1 | 0x4508c8 | 0x4508d7 | 4 |
| 2 | 0x4508d8 | 0x4508eb | 5 |
| 3 | 0x4508ec | 0x4508f7 | 3 |
| 4 | 0x4508f8 | 0x4508ff | 2 |
| 5 | 0x450900 | 0x450903 | 1 |
| 6 | 0x450904 | 0x450913 | 4 |
| 7 | 0x450914 | 0x45091f | 3 |
| 8 | 0x450920 | 0x45093f | 8 |
| 9 | 0x450940 | 0x450943 | 1 |
| 10 | 0x450944 | 0x450947 | 1 |
| 11 | 0x450948 | 0x450957 | 4 |
| 12 | 0x450958 | 0x450963 | 3 |
| 13 | 0x450964 | 0x45096b | 2 |
| 14 | 0x45096c | 0x450973 | 2 |
| 15 | 0x450974 | 0x450987 | 5 |
| 16 | 0x450988 | 0x45098b | 1 |
| 17 | 0x45098c | 0x45099f | 5 |
| 18 | 0x4509a0 | 0x4509a7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 4 | 10 |
| 3 | 11 |
| 3 | 12 |
| 12 | 13 |
| 13 | 14 |
| 2 | 15 |
| 0 | 16 |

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
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x319840, 8) |
| call_arg | callee: (ram, 0x319840, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InternalIsDoubleTapped["InternalIsDoubleTapped"]
    LIB_KeyboardState_callee["LIB_KeyboardState"]
    InternalIsDoubleTapped -->|"call"| LIB_KeyboardState_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    InternalIsDoubleTapped -->|"call"| LIB_PointerGetButton_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    InternalIsDoubleTapped -->|"call"| OS_TimeAccurate_callee
    LIB_PointerGetWheel_callee["LIB_PointerGetWheel"]
    InternalIsDoubleTapped -->|"call"| LIB_PointerGetWheel_callee
    LIB_PointerGetWheel_callee["LIB_PointerGetWheel"]
    InternalIsDoubleTapped -->|"call"| LIB_PointerGetWheel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_KeyboardState` | `—` | `0x32c3e0` | `0x4508f8` | No | Yes | LIB_KeyboardState |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x450918` | No | Yes | LIB_PointerGetButton |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x450920` | No | Yes | OS_TimeAccurate |
| `LIB_PointerGetWheel` | `—` | `0x319840` | `0x45094c` | No | Yes | LIB_PointerGetWheel |
| `LIB_PointerGetWheel` | `—` | `0x319840` | `0x450970` | No | Yes | LIB_PointerGetWheel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e5d0` | — | — | INDIRECTION | No | Yes |
| `0x8a6990` | — | — | DATA | No | Yes |
| `0x925890` | — | — | DATA | No | Yes |
| `0x925988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CHIDKeyboard::InternalIsDoubleTapped | CHIDKeyboard | WRITE | Yes | Yes |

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
