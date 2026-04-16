# Function: `ProcessFade`

> **Qualified Name:** `CCamera::ProcessFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bc5c0` |
| **Signature** | `void ProcessFade(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x5bc5c0` .. `0x5bc6bf` |

## Function Metadata

**Comment:**

Camera.cpp:13474
DWARF DIE: 98169d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessFade(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bc5c0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ProcessFade(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:13474
   DWARF DIE: 98169d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessFade(CCamera * this) */

void __thiscall CCamera::ProcessFade(CCamera *this)

{
  float fVar1;
  
  if (this->m_bFading == false) {
    return;
  }
  if (this->m_iFadingDirection == 0) {
    if (255.0 <= this->m_fFloatingFade) {
      this->m_bFading = false;
    }
    if (this->m_fTimeToFadeOut == 0.0) {
      this->m_fFloatingFade = 255.0;
    }
    else {
                    /* Begin: inline float GetTimeStepInSeconds(void) */
      fVar1 = this->m_fFloatingFade +
              ((CTimer::ms_fTimeStep / 50.0) * 255.0) / this->m_fTimeToFadeOut;
      this->m_fFloatingFade = fVar1;
      if (fVar1 < 255.0) goto LAB_005bc6ac;
    }
    this->m_fFloatingFade = 255.0;
    fVar1 = 255.0;
  }
  else if (this->m_iFadingDirection == 1) {
    if (this->m_fTimeToFadeOut == 0.0) {
      this->m_fFloatingFade = 0.0;
    }
    else {
                    /* Begin: inline float GetTimeStepInSeconds(void) */
      fVar1 = this->m_fFloatingFade +
              ((CTimer::ms_fTimeStep / -50.0) * 255.0) / this->m_fTimeToFadeOut;
      this->m_fFloatingFade = fVar1;
      if (0.0 < fVar1) goto LAB_005bc6ac;
    }
    this->m_bFading = false;
    this->m_fFloatingFade = 0.0;
    fVar1 = 0.0;
  }
  else {
    fVar1 = this->m_fFloatingFade;
  }
LAB_005bc6ac:
  CDraw::FadeValue = (UInt8)(int)fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bc5c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5bc5c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bc5c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x5bc5c4` | **CBRANCH** | `` | `(ram, 0x5bc6bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5bc5c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x5bc5c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc5c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bc5cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 7 | `0x5bc5cc` | **CBRANCH** | `` | `(ram, 0x5bc5ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5bc5d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 9 | `0x5bc5d4` | **CBRANCH** | `` | `(ram, 0x5bc61c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5bc5d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x5bc5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5bc5dc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 13 | `0x5bc5e0` | **CBRANCH** | `` | `(ram, 0x5bc624, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5bc5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x5bc5e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5bc5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5bc5e8` | **BRANCH** | `` | `(ram, 0x5bc660, 1)` | Unconditional jump to target address |
| 18 | `0x5bc5f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5bc5f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5bc5f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 21 | `0x5bc5f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437f0000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 22 | `0x5bc5fc` | **CBRANCH** | `` | `(ram, 0x5bc604, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5bc600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x5bc600` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5bc600` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5bc604` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x5bc604` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5bc604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5bc608` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 30 | `0x5bc60c` | **CBRANCH** | `` | `(ram, 0x5bc670, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5bc614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x437f0000, 4)` | Store value to memory address |
| 32 | `0x5bc614` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5bc614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5bc618` | **BRANCH** | `` | `(ram, 0x5bc6a0, 1)` | Unconditional jump to target address |
| 35 | `0x5bc61c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x5bc61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5bc620` | **BRANCH** | `` | `(ram, 0x5bc6ac, 1)` | Unconditional jump to target address |
| 38 | `0x5bc620` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 39 | `0x5bc634` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x5bc634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5bc644` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2480000, 4)` | Floating-point division |
| 42 | `0x5bc648` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 43 | `0x5bc64c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 44 | `0x5bc650` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 45 | `0x5bc658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 46 | `0x5bc658` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5bc658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5bc65c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 49 | `0x5bc65c` | **CBRANCH** | `` | `(ram, 0x5bc6ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5bc65c` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 51 | `0x5bc660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x5bc660` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5bc660` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5bc660` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5bc664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x5bc664` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5bc664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5bc668` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x5bc66c` | **BRANCH** | `` | `(ram, 0x5bc6ac, 1)` | Unconditional jump to target address |
| 60 | `0x5bc66c` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 61 | `0x5bc684` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 62 | `0x5bc688` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 63 | `0x5bc68c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 64 | `0x5bc690` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 65 | `0x5bc694` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point less-than |
| 66 | `0x5bc698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 67 | `0x5bc698` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5bc698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5bc69c` | **CBRANCH** | `` | `(ram, 0x5bc6ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5bc6a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5bc6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x437f0000, 4)` | Store value to memory address |
| 72 | `0x5bc6a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5bc6a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5bc6a8` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 75 | `0x5bc6ac` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b8, 4), (unique, 0x100000bc...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5bc6ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5bc6b4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 78 | `0x5bc6b8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x5bc6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x5bc6bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 81 | `0x5bc6bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 82 | `0x5bc6bc` | **COPY** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1)` | Direct copy/assignment of a value |
| 83 | `0x5bc6bc` | **COPY** | `(ram, 0xdc7f0f, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 84 | `0x5bc6bc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 85 | `0x5bc6bc` | **COPY** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1)` | Direct copy/assignment of a value |
| 86 | `0x5bc6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 627 | 641 | 14 |
| fVar1 | (unique, 0x100000b4, 4) | ? | — | 550 | 647 | 97 |
| fVar1 | (unique, 0x100000b8, 4) | ? | — | 550 | 648 | 98 |
| fVar1 | (unique, 0x100000bc, 4) | ? | — | 550 | 649 | 99 |
| fVar1 | (unique, 0x100000c0, 4) | ? | — | 550 | 650 | 100 |
| fVar1 | (register, 0x5020, 4) | ? | — | 64 | 550 | 486 |
| fVar1 | (register, 0x5020, 4) | ? | — | 239 | 579 | 340 |
| fVar1 | (register, 0x5020, 4) | ? | — | 115 | 648 | 533 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5020, 4) | 0x5bc6ac | TRUNC@0x5bc6b4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 33

## Decompiler AST

Nodes: 191 | Edges: 190

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bc5c0 | — |
| block_1 | BlockNode | B1 | 0x5bc6bc | — |
| block_2 | BlockNode | B2 | 0x5bc5c8 | — |
| block_3 | BlockNode | B3 | 0x5bc5ec | — |
| block_4 | BlockNode | B4 | 0x5bc600 | — |
| block_5 | BlockNode | B5 | 0x5bc604 | — |
| block_6 | BlockNode | B6 | 0x5bc670 | — |
| block_7 | BlockNode | B7 | 0x5bc610 | — |
| block_8 | BlockNode | B8 | 0x5bc6a0 | — |
| block_9 | BlockNode | B9 | 0x5bc5d0 | — |
| block_10 | BlockNode | B10 | 0x5bc61c | — |
| block_11 | BlockNode | B11 | 0x5bc5d8 | — |
| block_12 | BlockNode | B12 | 0x5bc624 | — |
| block_13 | BlockNode | B13 | 0x5bc5e4 | — |
| block_14 | BlockNode | B14 | 0x5bc660 | — |
| block_15 | BlockNode | B15 | 0x5bc6ac | — |
| stmt_0 | StmtNode | load | 0x5bc5c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bc5c0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x57, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bc5c4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5bc5c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5bc6bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5bc5c8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bc5c8 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc5c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bc5cc | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x5bc5cc | 7 |
| expr_15 | ExprNode | None (ram, 0x5bc5ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bc5d0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x5bc5d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x5bc61c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5bc5d8 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bc5d8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bc5dc | 12 |
| expr_25 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5bc5e0 | 13 |
| expr_27 | ExprNode | None (ram, 0x5bc624, 1), (register, 0x101, 1) | — | — |
| stmt_28 | StmtNode | store | 0x5bc5e4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bc5e4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bc5e4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc28, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5bc5e8 | 17 |
| expr_35 | ExprNode | None (ram, 0x5bc660, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5bc5f0 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bc5f0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bc5f4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x437f0000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bc5f8 | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (const, 0x437f0000, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5bc5fc | 22 |
| expr_45 | ExprNode | None (ram, 0x5bc604, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | store | 0x5bc600 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bc600 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bc600 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x57, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5bc604 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bc604 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bc604 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bc608 | 29 |
| expr_59 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5bc60c | 30 |
| expr_61 | ExprNode | None (ram, 0x5bc670, 1), (register, 0x101, 1) | — | — |
| stmt_62 | StmtNode | store | 0x5bc614 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x437f0000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bc614 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bc614 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc28, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5bc618 | 34 |
| expr_69 | ExprNode | None (ram, 0x5bc6a0, 1) | — | — |
| stmt_70 | StmtNode | load | 0x5bc61c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bc61c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc28, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5bc620 | 37 |
| expr_75 | ExprNode | None (ram, 0x5bc6ac, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bc620 | 38 |
| expr_77 | ExprNode | (unique, 0x100000bc, 4) (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | load | 0x5bc634 | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bc634 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5bc644 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (const, 0xc2480000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bc648 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bc64c | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bc650 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | store | 0x5bc658 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bc658 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x86, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bc658 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bc65c | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5bc65c | 49 |
| expr_99 | ExprNode | None (ram, 0x5bc6ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bc65c | 50 |
| expr_101 | ExprNode | (unique, 0x100000b8, 4) (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | store | 0x5bc660 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bc660 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x32, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bc660 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bc660 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x57, 8) | — | — |
| stmt_110 | StmtNode | store | 0x5bc664 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bc664 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x35, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bc664 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bc668 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x5bc66c | 59 |
| expr_119 | ExprNode | None (ram, 0x5bc6ac, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bc66c | 60 |
| expr_121 | ExprNode | (unique, 0x100000b4, 4) (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bc684 | 61 |
| expr_123 | ExprNode | (register, 0x5060, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bc688 | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x437f0000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bc68c | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bc690 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bc694 | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_132 | StmtNode | store | 0x5bc698 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5bc698 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x101, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5bc698 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc28, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x5bc69c | 69 |
| expr_139 | ExprNode | None (ram, 0x5bc6ac, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bc6a0 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_142 | StmtNode | store | 0x5bc6a8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x437f0000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bc6a8 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5bc6a8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bc6a8 | 74 |
| expr_149 | ExprNode | (unique, 0x100000c0, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bc6ac | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (unique, 0x100000b4, 4), (unique, 0x100000b8, 4), (uniq... | — | — |
| stmt_152 | StmtNode | assignment | 0x5bc6ac | 76 |
| expr_153 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_154 | StmtNode | assignment | 0x5bc6b4 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bc6b8 | 78 |
| expr_157 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | return | 0x5bc6bc | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5bc6bc | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5bc6bc | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5bc6bc | 82 |
| expr_165 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5bc6bc | 83 |
| expr_167 | ExprNode | (ram, 0xdc7f0f, 1) (unique, 0x74700, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5bc6bc | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bc6bc | 85 |
| expr_171 | ExprNode | (ram, 0xdc7f0f, 1) (ram, 0xdc7f0f, 1) | — | — |
| stmt_172 | StmtNode | return | 0x5bc6bc | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bc5c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5bc5c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 2 | 0x5bc5c4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5bc5c4 | if ((unique, 0x31500, 1)) goto (ram, 0x5bc6bc, 1) |  | (ram, 0x5bc6bc, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5bc5c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x5bc5c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc5c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc5c, 8) | inferred |
| 6 | 0x5bc5cc | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 7 | 0x5bc5cc | if ((unique, 0x31500, 1)) goto (ram, 0x5bc5ec, 1) |  | (ram, 0x5bc5ec, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5bc5d0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 9 | 0x5bc5d4 | if ((register, 0x108, 1)) goto (ram, 0x5bc61c, 1) |  | (ram, 0x5bc61c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5bc5d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x5bc5d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc30, 8) | inferred |
| 12 | 0x5bc5dc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5bc5e0 | if ((register, 0x101, 1)) goto (ram, 0x5bc624, 1) |  | (ram, 0x5bc624, 1), (register, 0x101, 1) | inferred |
| 14 | 0x5bc5e4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 15 | 0x5bc5e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2d, 4) | inferred |
| 16 | 0x5bc5e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc28, 8) | inferred |
| 17 | 0x5bc5e8 | branch((ram, 0x5bc660, 1)) |  | (ram, 0x5bc660, 1) | inferred |
| 18 | 0x5bc5f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5bc5f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc28, 8) | inferred |
| 20 | 0x5bc5f4 | (register, 0x5000, 4) = copy((const, 0x437f0000, 4)) | (register, 0x5000, 4) | (const, 0x437f0000, 4) | inferred |
| 21 | 0x5bc5f8 | (register, 0x100, 1) = float_lessequal((const, 0x437f0000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x437f0000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x5bc5fc | if ((register, 0x100, 1)) goto (ram, 0x5bc604, 1) |  | (ram, 0x5bc604, 1), (register, 0x100, 1) | inferred |
| 23 | 0x5bc600 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 24 | 0x5bc600 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb0, 4) | inferred |
| 25 | 0x5bc600 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 26 | 0x5bc604 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x5bc604 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 28 | 0x5bc604 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc30, 8) | inferred |
| 29 | 0x5bc608 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 30 | 0x5bc60c | if ((register, 0x101, 1)) goto (ram, 0x5bc670, 1) |  | (ram, 0x5bc670, 1), (register, 0x101, 1) | inferred |
| 31 | 0x5bc614 | *((unique, 0xc000, 8)) = (const, 0x437f0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x437f0000, 4) | exact |
| 32 | 0x5bc614 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc8, 4) | inferred |
| 33 | 0x5bc614 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc28, 8) | inferred |
| 34 | 0x5bc618 | branch((ram, 0x5bc6a0, 1)) |  | (ram, 0x5bc6a0, 1) | inferred |
| 35 | 0x5bc61c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x5bc61c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc28, 8) | inferred |
| 37 | 0x5bc620 | branch((ram, 0x5bc6ac, 1)) |  | (ram, 0x5bc6ac, 1) | inferred |
| 38 | 0x5bc620 | (unique, 0x100000bc, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000bc, 4) | (register, 0x5020, 4) | inferred |
| 39 | 0x5bc634 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x5bc634 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc28, 8) | inferred |
| 41 | 0x5bc644 | (register, 0x5020, 4) = float_div((ram, 0xcdc580, 4), (const, 0xc2480000, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0xc2480000, 4) | inferred |
| 42 | 0x5bc648 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 43 | 0x5bc64c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x5bc650 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x5bc658 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 46 | 0x5bc658 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86, 4) | inferred |
| 47 | 0x5bc658 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc28, 8) | inferred |
| 48 | 0x5bc65c | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x5bc65c | if ((unique, 0x2800, 1)) goto (ram, 0x5bc6ac, 1) |  | (ram, 0x5bc6ac, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x5bc65c | (unique, 0x100000b8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000b8, 4) | (register, 0x5020, 4) | inferred |
| 51 | 0x5bc660 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 52 | 0x5bc660 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32, 4) | inferred |
| 53 | 0x5bc660 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 54 | 0x5bc660 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 55 | 0x5bc664 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 56 | 0x5bc664 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35, 4) | inferred |
| 57 | 0x5bc664 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc28, 8) | inferred |
| 58 | 0x5bc668 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x5bc66c | branch((ram, 0x5bc6ac, 1)) |  | (ram, 0x5bc6ac, 1) | inferred |
| 60 | 0x5bc66c | (unique, 0x100000b4, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000b4, 4) | (register, 0x5020, 4) | inferred |
| 61 | 0x5bc684 | (register, 0x5060, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 62 | 0x5bc688 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x437f0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x437f0000, 4) | inferred |
| 63 | 0x5bc68c | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 64 | 0x5bc690 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x5bc694 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 66 | 0x5bc698 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 67 | 0x5bc698 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x101, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x101, 4) | inferred |
| 68 | 0x5bc698 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc28, 8) | inferred |
| 69 | 0x5bc69c | if ((register, 0x100, 1)) goto (ram, 0x5bc6ac, 1) |  | (ram, 0x5bc6ac, 1), (register, 0x100, 1) | inferred |
| 70 | 0x5bc6a0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 71 | 0x5bc6a8 | *((unique, 0xc000, 8)) = (const, 0x437f0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x437f0000, 4) | exact |
| 72 | 0x5bc6a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcf, 4) | inferred |
| 73 | 0x5bc6a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc28, 8) | inferred |
| 74 | 0x5bc6a8 | (unique, 0x100000c0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000c0, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x5bc6ac | (register, 0x5020, 4) = phi((unique, 0x100000b4, 4), (unique, 0x100000b8, 4), (unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100000b4, 4), (unique, 0x100000b8, 4), (unique, 0x100000... | inferred |
| 76 | 0x5bc6ac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 77 | 0x5bc6b4 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 78 | 0x5bc6b8 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 79 | 0x5bc6bc | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x5bc6bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 81 | 0x5bc6bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 82 | 0x5bc6bc | (ram, 0xdc7f0f, 1) = copy((ram, 0xdc7f0f, 1)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1) | inferred |
| 83 | 0x5bc6bc | (ram, 0xdc7f0f, 1) = copy((unique, 0x74700, 1)) | (ram, 0xdc7f0f, 1) | (unique, 0x74700, 1) | inferred |
| 84 | 0x5bc6bc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 85 | 0x5bc6bc | (ram, 0xdc7f0f, 1) = copy((ram, 0xdc7f0f, 1)) | (ram, 0xdc7f0f, 1) | (ram, 0xdc7f0f, 1) | inferred |
| 86 | 0x5bc6bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc5c0\n0x5bc5c4"]
    BB1["Block 1\n0x5bc6bc\n0x5bc6bc"]
    BB2["Block 2\n0x5bc5c8\n0x5bc5cc"]
    BB3["Block 3\n0x5bc5ec\n0x5bc5fc"]
    BB4["Block 4\n0x5bc600\n0x5bc600"]
    BB5["Block 5\n0x5bc604\n0x5bc60c"]
    BB6["Block 6\n0x5bc670\n0x5bc69c"]
    BB7["Block 7\n0x5bc610\n0x5bc618"]
    BB8["Block 8\n0x5bc6a0\n0x5bc6a8"]
    BB9["Block 9\n0x5bc5d0\n0x5bc5d4"]
    BB10["Block 10\n0x5bc61c\n0x5bc620"]
    BB11["Block 11\n0x5bc5d8\n0x5bc5e0"]
    BB12["Block 12\n0x5bc624\n0x5bc65c"]
    BB13["Block 13\n0x5bc5e4\n0x5bc5e8"]
    BB14["Block 14\n0x5bc660\n0x5bc66c"]
    BB15["Block 15\n0x5bc6ac\n0x5bc6bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB15
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bc5c0 | 0x5bc5c4 | 0 | 2 |
| 1 | 0x5bc6bc | 0x5bc6bc | 1 | 0 |
| 2 | 0x5bc5c8 | 0x5bc5cc | 1 | 2 |
| 3 | 0x5bc5ec | 0x5bc5fc | 1 | 2 |
| 4 | 0x5bc600 | 0x5bc600 | 1 | 1 |
| 5 | 0x5bc604 | 0x5bc60c | 2 | 2 |
| 6 | 0x5bc670 | 0x5bc69c | 1 | 2 |
| 7 | 0x5bc610 | 0x5bc618 | 1 | 1 |
| 8 | 0x5bc6a0 | 0x5bc6a8 | 2 | 1 |
| 9 | 0x5bc5d0 | 0x5bc5d4 | 1 | 2 |
| 10 | 0x5bc61c | 0x5bc620 | 1 | 1 |
| 11 | 0x5bc5d8 | 0x5bc5e0 | 1 | 2 |
| 12 | 0x5bc624 | 0x5bc65c | 1 | 2 |
| 13 | 0x5bc5e4 | 0x5bc5e8 | 1 | 1 |
| 14 | 0x5bc660 | 0x5bc66c | 2 | 1 |
| 15 | 0x5bc6ac | 0x5bc6bc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc5c0\n0x5bc5c7"]
    BB1["Block 1\n0x5bc5c8\n0x5bc5cf"]
    BB2["Block 2\n0x5bc5d0\n0x5bc5d7"]
    BB3["Block 3\n0x5bc5d8\n0x5bc5e3"]
    BB4["Block 4\n0x5bc5e4\n0x5bc5eb"]
    BB5["Block 5\n0x5bc5ec\n0x5bc5ff"]
    BB6["Block 6\n0x5bc600\n0x5bc603"]
    BB7["Block 7\n0x5bc604\n0x5bc60f"]
    BB8["Block 8\n0x5bc610\n0x5bc61b"]
    BB9["Block 9\n0x5bc61c\n0x5bc623"]
    BB10["Block 10\n0x5bc624\n0x5bc65f"]
    BB11["Block 11\n0x5bc660\n0x5bc66f"]
    BB12["Block 12\n0x5bc670\n0x5bc69f"]
    BB13["Block 13\n0x5bc6a0\n0x5bc6ab"]
    BB14["Block 14\n0x5bc6ac\n0x5bc6bb"]
    BB15["Block 15\n0x5bc6bc\n0x5bc6bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bc5c0 | 0x5bc5c7 | 2 |
| 1 | 0x5bc5c8 | 0x5bc5cf | 2 |
| 2 | 0x5bc5d0 | 0x5bc5d7 | 2 |
| 3 | 0x5bc5d8 | 0x5bc5e3 | 3 |
| 4 | 0x5bc5e4 | 0x5bc5eb | 2 |
| 5 | 0x5bc5ec | 0x5bc5ff | 5 |
| 6 | 0x5bc600 | 0x5bc603 | 1 |
| 7 | 0x5bc604 | 0x5bc60f | 3 |
| 8 | 0x5bc610 | 0x5bc61b | 3 |
| 9 | 0x5bc61c | 0x5bc623 | 2 |
| 10 | 0x5bc624 | 0x5bc65f | 15 |
| 11 | 0x5bc660 | 0x5bc66f | 4 |
| 12 | 0x5bc670 | 0x5bc69f | 12 |
| 13 | 0x5bc6a0 | 0x5bc6ab | 3 |
| 14 | 0x5bc6ac | 0x5bc6bb | 4 |
| 15 | 0x5bc6bc | 0x5bc6bf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 2 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessFade["ProcessFade"]
    ProcessFade_caller["ProcessFade"]
    ProcessFade_caller --> ProcessFade
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFade` | `CCamera` | `0x325170` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943968` | — | — | DATA | No | Yes |
| `0x32517c` | CCamera::ProcessFade | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877d48` | — | — | INDIRECTION | No | Yes |
| `0x8cd648` | — | — | DATA | No | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
