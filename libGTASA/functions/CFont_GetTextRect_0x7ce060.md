# Function: `GetTextRect`

> **Qualified Name:** `CFont::GetTextRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ce060` |
| **Signature** | `void GetTextRect(CRect * pRect, float x, float y, GxtChar * pCharacters)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x7ce060` .. `0x7ce14b` |

## Function Metadata

**Comment:**

font.cpp:1782
DWARF DIE: 123011e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ce060
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void GetTextRect(CRect * pRect, float x, float y, GxtChar * pCharacters)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessCurrentString @ 0x7ce15c | CFont
 * TYPE: CRect * | CRect
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 * TYPE: ushort | ushort
 */

/* font.cpp:1782
   DWARF DIE: 123011e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFont::GetTextRect(CRect *pRect,float x,float y,GxtChar *pCharacters)

{
  ushort uVar1;
  float fVar2;
  
                    /* Unresolved local var: UInt8 NumberLines@[???] */
                    /* Begin: inline Int16 GetNumberLines(float x, float y, GxtChar * pCharacters)
                        */
  uVar1 = ProcessCurrentString('\0',x,y,pCharacters);
  if (Details.Centre == '\0') {
    if (Details.RightJustify == '\0') {
      pRect->left = x + -4.0;
      fVar2 = Details.WrapEnd + 4.0;
    }
    else {
      pRect->left = Details.RightJustifyWrap + -4.0;
      fVar2 = x + 4.0;
    }
  }
  else {
    pRect->left = x - (Details.Centrex * 0.5 + 4.0);
    fVar2 = Details.Centrex * 0.5 + 4.0 + x;
  }
  pRect->top = y + -4.0;
  pRect->right = fVar2;
                    /* Begin: inline float GetHeight(bool UseRenderState) */
  pRect->bottom =
       y + (float)(uVar1 & 0xff) * (Details.ScaleY * 32.0 * 0.5 + Details.ScaleY * 2.0) + 4.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ce080` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x7ce15c, 8), (const, 0x0, 1), (register, 0x5000, 4), (register...` | Direct function call |
| 1 | `0x7ce080` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7ce080` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7ce080` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7ce080` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7ce080` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7ce080` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7ce090` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc33d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x7ce090` | **CBRANCH** | `` | `(ram, 0x7ce0bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7ce0a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xdcc350, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 10 | `0x7ce0a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 11 | `0x7ce0a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 12 | `0x7ce0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x7ce0a8` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7ce0a8` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7ce0a8` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7ce0a8` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7ce0a8` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7ce0a8` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7ce0a8` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ce0b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xdcc350, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 21 | `0x7ce0b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 22 | `0x7ce0b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 23 | `0x7ce0b8` | **BRANCH** | `` | `(ram, 0x7ce0f8, 1)` | Unconditional jump to target address |
| 24 | `0x7ce0c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc33e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x7ce0c0` | **CBRANCH** | `` | `(ram, 0x7ce0e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7ce0d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdcc354, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 27 | `0x7ce0d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000025, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x7ce0d4` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7ce0d4` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7ce0d4` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7ce0d4` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7ce0d4` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7ce0d4` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7ce0d4` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7ce0d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 36 | `0x7ce0dc` | **BRANCH** | `` | `(ram, 0x7ce0f8, 1)` | Unconditional jump to target address |
| 37 | `0x7ce0e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 38 | `0x7ce0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x7ce0e8` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7ce0e8` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7ce0e8` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7ce0e8` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7ce0e8` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7ce0e8` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7ce0e8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ce0f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdcc34c, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 47 | `0x7ce0f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7ce0f8` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7ce0f8` | **MULTIEQUAL** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7ce0f8` | **MULTIEQUAL** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7ce0f8` | **MULTIEQUAL** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7ce0f8` | **MULTIEQUAL** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7ce0f8` | **MULTIEQUAL** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7ce0fc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 55 | `0x7ce104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 56 | `0x7ce104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 57 | `0x7ce104` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7ce104` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7ce104` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7ce104` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7ce104` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7ce104` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7ce104` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7ce104` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7ce104` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7ce104` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ce104` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ce104` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ce104` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7ce104` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ce114` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4000, 2), (const, 0xff, 2)` | Bitwise AND |
| 72 | `0x7ce11c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xdcc32c, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 73 | `0x7ce120` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 74 | `0x7ce124` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000019, 4)` | P-code operation |
| 75 | `0x7ce124` | **INT_ZEXT** | `(unique, 0x10000019, 4)` | `(unique, 0x24300, 2)` | Zero-extend integer to a larger bit-width |
| 76 | `0x7ce128` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xdcc32c, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 77 | `0x7ce128` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x7ce12c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 79 | `0x7ce12c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x7ce134` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 81 | `0x7ce138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 82 | `0x7ce138` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7ce138` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7ce138` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7ce138` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7ce138` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7ce138` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7ce138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ce148` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x7ce148` | **COPY** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4)` | Direct copy/assignment of a value |
| 91 | `0x7ce148` | **COPY** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1)` | Direct copy/assignment of a value |
| 92 | `0x7ce148` | **COPY** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1)` | Direct copy/assignment of a value |
| 93 | `0x7ce148` | **COPY** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4)` | Direct copy/assignment of a value |
| 94 | `0x7ce148` | **COPY** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4)` | Direct copy/assignment of a value |
| 95 | `0x7ce148` | **COPY** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRect | (register, 0x4000, 8) | ? | — | 377 | 382 | 5 |
| y | (register, 0x5020, 4) | ? | — | 29 | 135 | 106 |
| x | (register, 0x5000, 4) | ? | — | 29 | 208 | 179 |
| pCharacters | (register, 0x4008, 8) | ? | — | 29 | 29 | 0 |
| uVar1 | (register, 0x4000, 2) | ? | — | 29 | 320 | 291 |
| fVar2 | (register, 0x5000, 4) | ? | — | 91 | 264 | 173 |
| fVar2 | (register, 0x5000, 4) | ? | — | 71 | 264 | 193 |
| fVar2 | (register, 0x5000, 4) | ? | — | 197 | 264 | 67 |
| fVar2 | (register, 0x5000, 4) | ? | — | 226 | 264 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRect | CRect * | 1 |
| y | float | 1 |
| x | float | 1 |
| pCharacters | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x7ce0f8 | STORE@0x7ce104 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 199 | Edges: 198

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ce060 | — |
| block_1 | BlockNode | B1 | 0x7ce0bc | — |
| block_2 | BlockNode | B2 | 0x7ce0e0 | — |
| block_3 | BlockNode | B3 | 0x7ce0c4 | — |
| block_4 | BlockNode | B4 | 0x7ce094 | — |
| block_5 | BlockNode | B5 | 0x7ce0f8 | — |
| stmt_0 | StmtNode | call | 0x7ce080 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x7ce15c, 8), (const, 0x0, 1), (register, 0x5000,... | — | — |
| stmt_2 | StmtNode | assignment | 0x7ce080 | 1 |
| expr_3 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ce080 | 2 |
| expr_5 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ce080 | 3 |
| expr_7 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ce080 | 4 |
| expr_9 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ce080 | 5 |
| expr_11 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ce080 | 6 |
| expr_13 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ce090 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (ram, 0xdcc33d, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7ce090 | 8 |
| expr_17 | ExprNode | None (ram, 0x7ce0bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ce0a0 | 9 |
| expr_19 | ExprNode | (unique, 0x176400, 4) (ram, 0xdcc350, 4), (const, 0x3f000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ce0a0 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40800000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ce0a4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | store | 0x7ce0a8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001d, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ce0a8 | 13 |
| expr_27 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ce0a8 | 14 |
| expr_29 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ce0a8 | 15 |
| expr_31 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ce0a8 | 16 |
| expr_33 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ce0a8 | 17 |
| expr_35 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ce0a8 | 18 |
| expr_37 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ce0a8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ce0b0 | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (ram, 0xdcc350, 4), (const, 0x3f000000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ce0b0 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ce0b4 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7ce0b8 | 23 |
| expr_47 | ExprNode | None (ram, 0x7ce0f8, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ce0c0 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (ram, 0xdcc33e, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x7ce0c0 | 25 |
| expr_51 | ExprNode | None (ram, 0x7ce0e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ce0d0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0xdcc354, 4), (const, 0xc0800000, 4) | — | — |
| stmt_54 | StmtNode | store | 0x7ce0d4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000025, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ce0d4 | 28 |
| expr_57 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0xc4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ce0d4 | 29 |
| expr_59 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (const, 0xc4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ce0d4 | 30 |
| expr_61 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (const, 0xc4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ce0d4 | 31 |
| expr_63 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (const, 0xc4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ce0d4 | 32 |
| expr_65 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (const, 0xc4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ce0d4 | 33 |
| expr_67 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (const, 0xc4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ce0d4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ce0d8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7ce0dc | 36 |
| expr_73 | ExprNode | None (ram, 0x7ce0f8, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ce0e4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0800000, 4) | — | — |
| stmt_76 | StmtNode | store | 0x7ce0e8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ce0e8 | 39 |
| expr_79 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0xd6, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ce0e8 | 40 |
| expr_81 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (const, 0xd6, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ce0e8 | 41 |
| expr_83 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (const, 0xd6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ce0e8 | 42 |
| expr_85 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (const, 0xd6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ce0e8 | 43 |
| expr_87 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (const, 0xd6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ce0e8 | 44 |
| expr_89 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (const, 0xd6, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ce0e8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ce0f4 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (ram, 0xdcc34c, 4), (const, 0x40800000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ce0f8 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_96 | StmtNode | assignment | 0x7ce0f8 | 48 |
| expr_97 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ce0f8 | 49 |
| expr_99 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ce0f8 | 50 |
| expr_101 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ce0f8 | 51 |
| expr_103 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ce0f8 | 52 |
| expr_105 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ce0f8 | 53 |
| expr_107 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ce0fc | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0xc0800000, 4) | — | — |
| stmt_110 | StmtNode | store | 0x7ce104 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | store | 0x7ce104 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ce104 | 57 |
| expr_115 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x59, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ce104 | 58 |
| expr_117 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x5b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ce104 | 59 |
| expr_119 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (const, 0x59, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ce104 | 60 |
| expr_121 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (const, 0x5b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ce104 | 61 |
| expr_123 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (const, 0x59, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ce104 | 62 |
| expr_125 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (const, 0x5b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ce104 | 63 |
| expr_127 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (const, 0x59, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ce104 | 64 |
| expr_129 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (const, 0x5b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ce104 | 65 |
| expr_131 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (const, 0x59, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ce104 | 66 |
| expr_133 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (const, 0x5b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ce104 | 67 |
| expr_135 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (const, 0x59, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ce104 | 68 |
| expr_137 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (const, 0x5b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ce104 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ce104 | 70 |
| expr_141 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ce114 | 71 |
| expr_143 | ExprNode | (unique, 0x24300, 2) (register, 0x4000, 2), (const, 0xff, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ce11c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (ram, 0xdcc32c, 4), (const, 0x42000000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ce120 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ce124 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (unique, 0x10000019, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ce124 | 75 |
| expr_151 | ExprNode | (unique, 0x10000019, 4) (unique, 0x24300, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ce128 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (ram, 0xdcc32c, 4), (const, 0x40000000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ce128 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ce12c | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ce12c | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ce134 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_162 | StmtNode | store | 0x7ce138 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ce138 | 82 |
| expr_165 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x93, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ce138 | 83 |
| expr_167 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (const, 0x93, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ce138 | 84 |
| expr_169 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (const, 0x93, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ce138 | 85 |
| expr_171 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (const, 0x93, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ce138 | 86 |
| expr_173 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (const, 0x93, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ce138 | 87 |
| expr_175 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (const, 0x93, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ce138 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | return | 0x7ce148 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ce148 | 90 |
| expr_181 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ce148 | 91 |
| expr_183 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ce148 | 92 |
| expr_185 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ce148 | 93 |
| expr_187 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ce148 | 94 |
| expr_189 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ce148 | 95 |
| expr_191 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ce080 | (register, 0x4000, 2) = (ram, 0x7ce15c, 8)((const, 0x0, 1), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 8)) | (register, 0x4000, 2) | (ram, 0x7ce15c, 8), (const, 0x0, 1), (register, 0x5000, 4), (regist... | inferred |
| 1 | 0x7ce080 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x1d, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x1d, 4) | inferred |
| 2 | 0x7ce080 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x1d, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x1d, 4) | inferred |
| 3 | 0x7ce080 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x1d, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x1d, 4) | inferred |
| 4 | 0x7ce080 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x1d, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x1d, 4) | inferred |
| 5 | 0x7ce080 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x1d, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x1d, 4) | inferred |
| 6 | 0x7ce080 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x1d, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x1d, 4) | inferred |
| 7 | 0x7ce090 | (unique, 0x31500, 1) = int_equal((ram, 0xdcc33d, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc33d, 1), (const, 0x0, 1) | inferred |
| 8 | 0x7ce090 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce0bc, 1) |  | (ram, 0x7ce0bc, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x7ce0a0 | (unique, 0x176400, 4) = float_mult((ram, 0xdcc350, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (ram, 0xdcc350, 4), (const, 0x3f000000, 4) | inferred |
| 10 | 0x7ce0a0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40800000, 4) | inferred |
| 11 | 0x7ce0a4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x7ce0a8 | *((unique, 0x1000001d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000001d, 8), (register, 0x5000, 4) | exact |
| 13 | 0x7ce0a8 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x3e, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x3e, 4) | inferred |
| 14 | 0x7ce0a8 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x3e, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x3e, 4) | inferred |
| 15 | 0x7ce0a8 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x3e, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x3e, 4) | inferred |
| 16 | 0x7ce0a8 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x3e, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x3e, 4) | inferred |
| 17 | 0x7ce0a8 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x3e, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x7ce0a8 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x3e, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x7ce0a8 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7ce0b0 | (unique, 0x176400, 4) = float_mult((ram, 0xdcc350, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (ram, 0xdcc350, 4), (const, 0x3f000000, 4) | inferred |
| 21 | 0x7ce0b0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40800000, 4) | inferred |
| 22 | 0x7ce0b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x7ce0b8 | branch((ram, 0x7ce0f8, 1)) |  | (ram, 0x7ce0f8, 1) | inferred |
| 24 | 0x7ce0c0 | (unique, 0x31500, 1) = int_equal((ram, 0xdcc33e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc33e, 1), (const, 0x0, 1) | inferred |
| 25 | 0x7ce0c0 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce0e0, 1) |  | (ram, 0x7ce0e0, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x7ce0d0 | (register, 0x5000, 4) = float_add((ram, 0xdcc354, 4), (const, 0xc0800000, 4)) | (register, 0x5000, 4) | (ram, 0xdcc354, 4), (const, 0xc0800000, 4) | inferred |
| 27 | 0x7ce0d4 | *((unique, 0x10000025, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000025, 8), (register, 0x5000, 4) | exact |
| 28 | 0x7ce0d4 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0xc4, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0xc4, 4) | inferred |
| 29 | 0x7ce0d4 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0xc4, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0xc4, 4) | inferred |
| 30 | 0x7ce0d4 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0xc4, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0xc4, 4) | inferred |
| 31 | 0x7ce0d4 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0xc4, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0xc4, 4) | inferred |
| 32 | 0x7ce0d4 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0xc4, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0xc4, 4) | inferred |
| 33 | 0x7ce0d4 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0xc4, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0xc4, 4) | inferred |
| 34 | 0x7ce0d4 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7ce0d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 36 | 0x7ce0dc | branch((ram, 0x7ce0f8, 1)) |  | (ram, 0x7ce0f8, 1) | inferred |
| 37 | 0x7ce0e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0800000, 4) | inferred |
| 38 | 0x7ce0e8 | *((unique, 0x1000002d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (register, 0x5000, 4) | exact |
| 39 | 0x7ce0e8 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0xd6, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0xd6, 4) | inferred |
| 40 | 0x7ce0e8 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0xd6, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0xd6, 4) | inferred |
| 41 | 0x7ce0e8 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0xd6, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0xd6, 4) | inferred |
| 42 | 0x7ce0e8 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0xd6, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0xd6, 4) | inferred |
| 43 | 0x7ce0e8 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0xd6, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0xd6, 4) | inferred |
| 44 | 0x7ce0e8 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0xd6, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0xd6, 4) | inferred |
| 45 | 0x7ce0e8 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7ce0f4 | (register, 0x5000, 4) = float_add((ram, 0xdcc34c, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (ram, 0xdcc34c, 4), (const, 0x40800000, 4) | inferred |
| 47 | 0x7ce0f8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x7ce0f8 | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | inferred |
| 49 | 0x7ce0f8 | (ram, 0xdcc33d, 1) = phi((ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1) | inferred |
| 50 | 0x7ce0f8 | (ram, 0xdcc33e, 1) = phi((ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1) | inferred |
| 51 | 0x7ce0f8 | (ram, 0xdcc34c, 4) = phi((ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4) | inferred |
| 52 | 0x7ce0f8 | (ram, 0xdcc350, 4) = phi((ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4) | inferred |
| 53 | 0x7ce0f8 | (ram, 0xdcc354, 4) = phi((ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4) | inferred |
| 54 | 0x7ce0fc | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0xc0800000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xc0800000, 4) | inferred |
| 55 | 0x7ce104 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 56 | 0x7ce104 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 57 | 0x7ce104 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x59, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x59, 4) | inferred |
| 58 | 0x7ce104 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x5b, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x5b, 4) | inferred |
| 59 | 0x7ce104 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x59, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x59, 4) | inferred |
| 60 | 0x7ce104 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x5b, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x5b, 4) | inferred |
| 61 | 0x7ce104 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x59, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x59, 4) | inferred |
| 62 | 0x7ce104 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x5b, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x5b, 4) | inferred |
| 63 | 0x7ce104 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x59, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x59, 4) | inferred |
| 64 | 0x7ce104 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x5b, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x5b, 4) | inferred |
| 65 | 0x7ce104 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x59, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x59, 4) | inferred |
| 66 | 0x7ce104 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x5b, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x5b, 4) | inferred |
| 67 | 0x7ce104 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x59, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x59, 4) | inferred |
| 68 | 0x7ce104 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x5b, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x5b, 4) | inferred |
| 69 | 0x7ce104 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 70 | 0x7ce104 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 71 | 0x7ce114 | (unique, 0x24300, 2) = int_and((register, 0x4000, 2), (const, 0xff, 2)) | (unique, 0x24300, 2) | (register, 0x4000, 2), (const, 0xff, 2) | inferred |
| 72 | 0x7ce11c | (register, 0x5020, 4) = float_mult((ram, 0xdcc32c, 4), (const, 0x42000000, 4)) | (register, 0x5020, 4) | (ram, 0xdcc32c, 4), (const, 0x42000000, 4) | inferred |
| 73 | 0x7ce120 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 74 | 0x7ce124 | (register, 0x5040, 4) = int2float((unique, 0x10000019, 4)) | (register, 0x5040, 4) | (unique, 0x10000019, 4) | inferred |
| 75 | 0x7ce124 | (unique, 0x10000019, 4) = int_zext((unique, 0x24300, 2)) | (unique, 0x10000019, 4) | (unique, 0x24300, 2) | inferred |
| 76 | 0x7ce128 | (unique, 0x176400, 4) = float_mult((ram, 0xdcc32c, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (ram, 0xdcc32c, 4), (const, 0x40000000, 4) | inferred |
| 77 | 0x7ce128 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x7ce12c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x7ce12c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x7ce134 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 81 | 0x7ce138 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 82 | 0x7ce138 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x93, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x93, 4) | inferred |
| 83 | 0x7ce138 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x93, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x93, 4) | inferred |
| 84 | 0x7ce138 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x93, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x93, 4) | inferred |
| 85 | 0x7ce138 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x93, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x93, 4) | inferred |
| 86 | 0x7ce138 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x93, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x93, 4) | inferred |
| 87 | 0x7ce138 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x93, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x93, 4) | inferred |
| 88 | 0x7ce138 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 89 | 0x7ce148 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x7ce148 | (ram, 0xdcc32c, 4) = copy((ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4) | inferred |
| 91 | 0x7ce148 | (ram, 0xdcc33d, 1) = copy((ram, 0xdcc33d, 1)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1) | inferred |
| 92 | 0x7ce148 | (ram, 0xdcc33e, 1) = copy((ram, 0xdcc33e, 1)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1) | inferred |
| 93 | 0x7ce148 | (ram, 0xdcc34c, 4) = copy((ram, 0xdcc34c, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4) | inferred |
| 94 | 0x7ce148 | (ram, 0xdcc350, 4) = copy((ram, 0xdcc350, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4) | inferred |
| 95 | 0x7ce148 | (ram, 0xdcc354, 4) = copy((ram, 0xdcc354, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7ce060\n0x7ce090"]
    BB1["Block 1\n0x7ce0bc\n0x7ce0c0"]
    BB2["Block 2\n0x7ce0e0\n0x7ce0f4"]
    BB3["Block 3\n0x7ce0c4\n0x7ce0dc"]
    BB4["Block 4\n0x7ce094\n0x7ce0b8"]
    BB5["Block 5\n0x7ce0f8\n0x7ce148"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ce060 | 0x7ce090 | 0 | 2 |
| 1 | 0x7ce0bc | 0x7ce0c0 | 1 | 2 |
| 2 | 0x7ce0e0 | 0x7ce0f4 | 1 | 1 |
| 3 | 0x7ce0c4 | 0x7ce0dc | 1 | 1 |
| 4 | 0x7ce094 | 0x7ce0b8 | 1 | 1 |
| 5 | 0x7ce0f8 | 0x7ce148 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7ce060\n0x7ce093"]
    BB1["Block 1\n0x7ce094\n0x7ce0bb"]
    BB2["Block 2\n0x7ce0bc\n0x7ce0c3"]
    BB3["Block 3\n0x7ce0c4\n0x7ce0df"]
    BB4["Block 4\n0x7ce0e0\n0x7ce0f7"]
    BB5["Block 5\n0x7ce0f8\n0x7ce14b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ce060 | 0x7ce093 | 13 |
| 1 | 0x7ce094 | 0x7ce0bb | 10 |
| 2 | 0x7ce0bc | 0x7ce0c3 | 2 |
| 3 | 0x7ce0c4 | 0x7ce0df | 7 |
| 4 | 0x7ce0e0 | 0x7ce0f7 | 6 |
| 5 | 0x7ce0f8 | 0x7ce14b | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRect | CRect * |
| parameter | y | float |
| parameter | x | float |
| parameter | pCharacters | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ce15c, 8) |
| global_write | addr: (unique, 0x1000001d, 8) |
| global_write | addr: (unique, 0x10000025, 8) |
| global_write | addr: (unique, 0x1000002d, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetTextRect["GetTextRect"]
    GetTextRect_caller["GetTextRect"]
    GetTextRect_caller --> GetTextRect
    ProcessCurrentString_callee["ProcessCurrentString"]
    GetTextRect -->|"call"| ProcessCurrentString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTextRect` | `CFont` | `0x324830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessCurrentString` | `CFont` | `0x7ce15c` | `0x7ce080` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9434c8` | — | — | DATA | No | Yes |
| `0x32483c` | CFont::GetTextRect | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886468` | — | — | INDIRECTION | No | Yes |
| `0x90a0b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CFont::GetTextRect | CFont | WRITE | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

