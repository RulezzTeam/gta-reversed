# Function: `ReplaceTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57b1e0` |
| **Signature** | `bool ReplaceTrack(int index, int * newTrack)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x57b1e0` .. `0x57b33f` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:302
DWARF DIE: 8dfec4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57b1e0
 * Signature: bool ReplaceTrack(int index, int * newTrack)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* AERadioTrackManager.cpp:302
   DWARF DIE: 8dfec4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool ReplaceTrack(int index,int *newTrack)

{
  int iVar1;
  
  if (index - 0x126U < 7) {
    iVar1 = index + -0x3e;
  }
  else if (index - 0x201U < 7) {
    iVar1 = index + 0x39;
  }
  else if (index - 0x20fU < 7) {
    iVar1 = index + 0x32;
  }
  else if (index - 0x350U < 7) {
    iVar1 = index + 0x1d;
  }
  else if (index - 0x373U < 7) {
    iVar1 = index + 0x23;
  }
  else if (index - 0x3a4U < 7) {
    iVar1 = index + -0x62;
  }
  else {
    if (6 < index - 0x45eU) {
      if (index - 0x480U < 6) {
        iVar1 = index + 0x2b;
        goto LAB_0057b29c;
      }
      if ((index - 0x515U < 7) || (index - 0x51cU < 7)) {
        iVar1 = index + 0x2a;
        goto LAB_0057b29c;
      }
      if (index - 0x614U < 0xe) {
        iVar1 = index + 0x31;
        goto LAB_0057b29c;
      }
      if (6 < index - 0x6aaU) {
        if (index - 0x6cdU < 7) {
          iVar1 = index + 0x1b;
        }
        else if (index - 0x6daU < 0xe) {
          iVar1 = index + 0x21;
        }
        else if (index - 0x6f6U < 5) {
          iVar1 = index + 0x20;
        }
        else if (index - 0x711U < 5) {
          iVar1 = index + -0x59;
        }
        else if (index == 0xb1) {
          iVar1 = 0xb2;
        }
        else {
          if (index != 0x29d) {
            return false;
          }
          iVar1 = 0x29e;
        }
        goto LAB_0057b29c;
      }
    }
    iVar1 = index + 0x1c;
  }
LAB_0057b29c:
  *newTrack = iVar1;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57b1e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x126, 4)` | Integer subtraction |
| 1 | `0x57b1e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 2 | `0x57b1e8` | **CBRANCH** | `` | `(ram, 0x57b1f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x57b1ec` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffc2, 4)` | Integer addition |
| 4 | `0x57b1f0` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 5 | `0x57b1f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x201, 4)` | Integer subtraction |
| 6 | `0x57b1fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 7 | `0x57b1fc` | **CBRANCH** | `` | `(ram, 0x57b208, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x57b200` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x39, 4)` | Integer addition |
| 9 | `0x57b204` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 10 | `0x57b208` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x20f, 4)` | Integer subtraction |
| 11 | `0x57b210` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 12 | `0x57b210` | **CBRANCH** | `` | `(ram, 0x57b21c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x57b214` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x32, 4)` | Integer addition |
| 14 | `0x57b218` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 15 | `0x57b21c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x350, 4)` | Integer subtraction |
| 16 | `0x57b224` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 17 | `0x57b224` | **CBRANCH** | `` | `(ram, 0x57b230, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x57b228` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1d, 4)` | Integer addition |
| 19 | `0x57b22c` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 20 | `0x57b230` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x373, 4)` | Integer subtraction |
| 21 | `0x57b238` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 22 | `0x57b238` | **CBRANCH** | `` | `(ram, 0x57b244, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x57b23c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x23, 4)` | Integer addition |
| 24 | `0x57b240` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 25 | `0x57b244` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3a4, 4)` | Integer subtraction |
| 26 | `0x57b24c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 27 | `0x57b24c` | **CBRANCH** | `` | `(ram, 0x57b258, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x57b250` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffff9e, 4)` | Integer addition |
| 29 | `0x57b254` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 30 | `0x57b258` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x45e, 4)` | Integer subtraction |
| 31 | `0x57b260` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 32 | `0x57b260` | **CBRANCH** | `` | `(ram, 0x57b26c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x57b264` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1c, 4)` | Integer addition |
| 34 | `0x57b268` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 35 | `0x57b26c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x480, 4)` | Integer subtraction |
| 36 | `0x57b274` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 37 | `0x57b274` | **CBRANCH** | `` | `(ram, 0x57b280, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x57b278` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x2b, 4)` | Integer addition |
| 39 | `0x57b27c` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 40 | `0x57b280` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x515, 4)` | Integer subtraction |
| 41 | `0x57b288` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 42 | `0x57b288` | **CBRANCH** | `` | `(ram, 0x57b298, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x57b28c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x51c, 4)` | Integer subtraction |
| 44 | `0x57b294` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 45 | `0x57b294` | **CBRANCH** | `` | `(ram, 0x57b2a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x57b298` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x2a, 4)` | Integer addition |
| 47 | `0x57b29c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x57b2a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4)` | Store value to memory address |
| 49 | `0x57b2a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 50 | `0x57b2a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x57b2a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x614, 4)` | Integer subtraction |
| 52 | `0x57b2b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 53 | `0x57b2b0` | **CBRANCH** | `` | `(ram, 0x57b2bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x57b2b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x31, 4)` | Integer addition |
| 55 | `0x57b2b8` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 56 | `0x57b2bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6aa, 4)` | Integer subtraction |
| 57 | `0x57b2c4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 58 | `0x57b2c4` | **CBRANCH** | `` | `(ram, 0x57b264, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 59 | `0x57b2c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6cd, 4)` | Integer subtraction |
| 60 | `0x57b2d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 61 | `0x57b2d0` | **CBRANCH** | `` | `(ram, 0x57b2dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x57b2d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1b, 4)` | Integer addition |
| 63 | `0x57b2d8` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 64 | `0x57b2dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6da, 4)` | Integer subtraction |
| 65 | `0x57b2e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 66 | `0x57b2e4` | **CBRANCH** | `` | `(ram, 0x57b2f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x57b2e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x21, 4)` | Integer addition |
| 68 | `0x57b2ec` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 69 | `0x57b2f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6f6, 4)` | Integer subtraction |
| 70 | `0x57b2f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 71 | `0x57b2f8` | **CBRANCH** | `` | `(ram, 0x57b304, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x57b2fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer addition |
| 73 | `0x57b300` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 74 | `0x57b304` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x711, 4)` | Integer subtraction |
| 75 | `0x57b30c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 76 | `0x57b30c` | **CBRANCH** | `` | `(ram, 0x57b318, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x57b310` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffa7, 4)` | Integer addition |
| 78 | `0x57b314` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 79 | `0x57b318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb1, 4)` | Integer equality comparison (==) |
| 80 | `0x57b31c` | **CBRANCH** | `` | `(ram, 0x57b330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x57b320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x29d, 4)` | Integer inequality comparison (!=) |
| 82 | `0x57b324` | **CBRANCH** | `` | `(ram, 0x57b338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x57b328` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x29e, 4)` | Direct copy/assignment of a value |
| 84 | `0x57b32c` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 85 | `0x57b330` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb2, 4)` | Direct copy/assignment of a value |
| 86 | `0x57b334` | **BRANCH** | `` | `(ram, 0x57b29c, 1)` | Unconditional jump to target address |
| 87 | `0x57b33c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x57b33c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 0 | 357 | 357 |
| newTrack | (register, 0x4008, 8) | ? | — | 20 | 20 | 0 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 41 | 538 | 497 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 64 | 538 | 474 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 87 | 538 | 451 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 110 | 538 | 428 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 151 | 538 | 387 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 174 | 538 | 364 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 212 | 538 | 326 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 234 | 538 | 304 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 272 | 538 | 266 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 295 | 538 | 243 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 318 | 538 | 220 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 15 | 538 | 523 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 130 | 538 | 408 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 338 | 538 | 200 |
| iVar1 | (register, 0x4040, 4) | ? | — | 20 | 538 | 518 |
| iVar1 | (register, 0x4040, 4) | ? | — | 538 | 540 | 2 |
| iVar1 | (register, 0x4040, 4) | ? | — | 538 | 539 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | int | 1 |
| newTrack | int * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x57b29c | STORE@0x57b2a0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 67

## Decompiler AST

Nodes: 215 | Edges: 214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57b1e0 | — |
| block_1 | BlockNode | B1 | 0x57b1f4 | — |
| block_2 | BlockNode | B2 | 0x57b208 | — |
| block_3 | BlockNode | B3 | 0x57b21c | — |
| block_4 | BlockNode | B4 | 0x57b230 | — |
| block_5 | BlockNode | B5 | 0x57b244 | — |
| block_6 | BlockNode | B6 | 0x57b258 | — |
| block_7 | BlockNode | B7 | 0x57b26c | — |
| block_8 | BlockNode | B8 | 0x57b280 | — |
| block_9 | BlockNode | B9 | 0x57b28c | — |
| block_10 | BlockNode | B10 | 0x57b2a8 | — |
| block_11 | BlockNode | B11 | 0x57b2bc | — |
| block_12 | BlockNode | B12 | 0x57b2c8 | — |
| block_13 | BlockNode | B13 | 0x57b2dc | — |
| block_14 | BlockNode | B14 | 0x57b2f0 | — |
| block_15 | BlockNode | B15 | 0x57b304 | — |
| block_16 | BlockNode | B16 | 0x57b318 | — |
| block_17 | BlockNode | B17 | 0x57b330 | — |
| block_18 | BlockNode | B18 | 0x57b320 | — |
| block_19 | BlockNode | B19 | 0x57b338 | — |
| block_20 | BlockNode | B20 | 0x57b328 | — |
| block_21 | BlockNode | B21 | 0x57b310 | — |
| block_22 | BlockNode | B22 | 0x57b2fc | — |
| block_23 | BlockNode | B23 | 0x57b2e8 | — |
| block_24 | BlockNode | B24 | 0x57b2d4 | — |
| block_25 | BlockNode | B25 | 0x57b2b4 | — |
| block_26 | BlockNode | B26 | 0x57b298 | — |
| block_27 | BlockNode | B27 | 0x57b278 | — |
| block_28 | BlockNode | B28 | 0x57b264 | — |
| block_29 | BlockNode | B29 | 0x57b250 | — |
| block_30 | BlockNode | B30 | 0x57b23c | — |
| block_31 | BlockNode | B31 | 0x57b228 | — |
| block_32 | BlockNode | B32 | 0x57b214 | — |
| block_33 | BlockNode | B33 | 0x57b200 | — |
| block_34 | BlockNode | B34 | 0x57b1ec | — |
| block_35 | BlockNode | B35 | 0x57b29c | — |
| stmt_0 | StmtNode | assignment | 0x57b1e0 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x126, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x57b1e8 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x57b1e8 | 2 |
| expr_5 | ExprNode | None (ram, 0x57b1f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57b1ec | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xffffffc2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x57b1f0 | 4 |
| expr_9 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x57b1f4 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x201, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x57b1fc | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x57b1fc | 7 |
| expr_15 | ExprNode | None (ram, 0x57b208, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57b200 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x39, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x57b204 | 9 |
| expr_19 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x57b208 | 10 |
| expr_21 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x20f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x57b210 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x57b210 | 12 |
| expr_25 | ExprNode | None (ram, 0x57b21c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x57b214 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x57b218 | 14 |
| expr_29 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x57b21c | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x350, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57b224 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x57b224 | 17 |
| expr_35 | ExprNode | None (ram, 0x57b230, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x57b228 | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1d, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x57b22c | 19 |
| expr_39 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x57b230 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x373, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x57b238 | 21 |
| expr_43 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x57b238 | 22 |
| expr_45 | ExprNode | None (ram, 0x57b244, 1), (unique, 0x1d00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x57b23c | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x23, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x57b240 | 24 |
| expr_49 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x57b244 | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x3a4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x57b24c | 26 |
| expr_53 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x57b24c | 27 |
| expr_55 | ExprNode | None (ram, 0x57b258, 1), (unique, 0x1d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x57b250 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xffffff9e, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x57b254 | 29 |
| expr_59 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x57b258 | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x45e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x57b260 | 31 |
| expr_63 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x57b260 | 32 |
| expr_65 | ExprNode | None (ram, 0x57b26c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x57b264 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1c, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x57b268 | 34 |
| expr_69 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x57b26c | 35 |
| expr_71 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x480, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57b274 | 36 |
| expr_73 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x57b274 | 37 |
| expr_75 | ExprNode | None (ram, 0x57b280, 1), (unique, 0x1d00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x57b278 | 38 |
| expr_77 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x2b, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x57b27c | 39 |
| expr_79 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x57b280 | 40 |
| expr_81 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x515, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x57b288 | 41 |
| expr_83 | ExprNode | (unique, 0x2000, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x57b288 | 42 |
| expr_85 | ExprNode | None (ram, 0x57b298, 1), (unique, 0x2000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x57b28c | 43 |
| expr_87 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x51c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x57b294 | 44 |
| expr_89 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x57b294 | 45 |
| expr_91 | ExprNode | None (ram, 0x57b2a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x57b298 | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x2a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57b29c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (unique, 0x78c00, 4), (unique, 0x22f00, 4), (unique, 0x... | — | — |
| stmt_96 | StmtNode | store | 0x57b2a0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | return | 0x57b2a4 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x57b2a4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x57b2a8 | 51 |
| expr_103 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x614, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x57b2b0 | 52 |
| expr_105 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xe, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x57b2b0 | 53 |
| expr_107 | ExprNode | None (ram, 0x57b2bc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x57b2b4 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x31, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x57b2b8 | 55 |
| expr_111 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x57b2bc | 56 |
| expr_113 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6aa, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x57b2c4 | 57 |
| expr_115 | ExprNode | (unique, 0x2000, 1) (const, 0x6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x57b2c4 | 58 |
| expr_117 | ExprNode | None (ram, 0x57b264, 1), (unique, 0x2000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x57b2c8 | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6cd, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x57b2d0 | 60 |
| expr_121 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x57b2d0 | 61 |
| expr_123 | ExprNode | None (ram, 0x57b2dc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x57b2d4 | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1b, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x57b2d8 | 63 |
| expr_127 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x57b2dc | 64 |
| expr_129 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6da, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x57b2e4 | 65 |
| expr_131 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xe, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x57b2e4 | 66 |
| expr_133 | ExprNode | None (ram, 0x57b2f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x57b2e8 | 67 |
| expr_135 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x21, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x57b2ec | 68 |
| expr_137 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x57b2f0 | 69 |
| expr_139 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6f6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x57b2f8 | 70 |
| expr_141 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x57b2f8 | 71 |
| expr_143 | ExprNode | None (ram, 0x57b304, 1), (unique, 0x1d00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x57b2fc | 72 |
| expr_145 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x57b300 | 73 |
| expr_147 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x57b304 | 74 |
| expr_149 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x711, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x57b30c | 75 |
| expr_151 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x57b30c | 76 |
| expr_153 | ExprNode | None (ram, 0x57b318, 1), (unique, 0x1d00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x57b310 | 77 |
| expr_155 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xffffffa7, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x57b314 | 78 |
| expr_157 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x57b318 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xb1, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x57b31c | 80 |
| expr_161 | ExprNode | None (ram, 0x57b330, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x57b320 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x29d, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x57b324 | 82 |
| expr_165 | ExprNode | None (ram, 0x57b338, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x57b328 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 4) (const, 0x29e, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x57b32c | 84 |
| expr_169 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x57b330 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (const, 0xb2, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x57b334 | 86 |
| expr_173 | ExprNode | None (ram, 0x57b29c, 1) | — | — |
| stmt_174 | StmtNode | return | 0x57b33c | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x57b33c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57b1e0 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x126, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x126, 4) | exact |
| 1 | 0x57b1e8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 2 | 0x57b1e8 | if ((unique, 0x1d00, 1)) goto (ram, 0x57b1f4, 1) |  | (ram, 0x57b1f4, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x57b1ec | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffc2, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffc2, 4) | exact |
| 4 | 0x57b1f0 | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 5 | 0x57b1f4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x201, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x201, 4) | exact |
| 6 | 0x57b1fc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 7 | 0x57b1fc | if ((unique, 0x1d00, 1)) goto (ram, 0x57b208, 1) |  | (ram, 0x57b208, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x57b200 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x39, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x39, 4) | exact |
| 9 | 0x57b204 | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 10 | 0x57b208 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x20f, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x20f, 4) | exact |
| 11 | 0x57b210 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 12 | 0x57b210 | if ((unique, 0x1d00, 1)) goto (ram, 0x57b21c, 1) |  | (ram, 0x57b21c, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x57b214 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x32, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x32, 4) | exact |
| 14 | 0x57b218 | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 15 | 0x57b21c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x350, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x350, 4) | exact |
| 16 | 0x57b224 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 17 | 0x57b224 | if ((unique, 0x1d00, 1)) goto (ram, 0x57b230, 1) |  | (ram, 0x57b230, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x57b228 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1d, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1d, 4) | exact |
| 19 | 0x57b22c | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 20 | 0x57b230 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x373, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x373, 4) | exact |
| 21 | 0x57b238 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 22 | 0x57b238 | if ((unique, 0x1d00, 1)) goto (ram, 0x57b244, 1) |  | (ram, 0x57b244, 1), (unique, 0x1d00, 1) | inferred |
| 23 | 0x57b23c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x23, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x23, 4) | exact |
| 24 | 0x57b240 | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 25 | 0x57b244 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3a4, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3a4, 4) | exact |
| 26 | 0x57b24c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 27 | 0x57b24c | if ((unique, 0x1d00, 1)) goto (ram, 0x57b258, 1) |  | (ram, 0x57b258, 1), (unique, 0x1d00, 1) | inferred |
| 28 | 0x57b250 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffff9e, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffff9e, 4) | exact |
| 29 | 0x57b254 | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 30 | 0x57b258 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x45e, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x45e, 4) | exact |
| 31 | 0x57b260 | (unique, 0x1d00, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 32 | 0x57b260 | if ((unique, 0x1d00, 1)) goto (ram, 0x57b26c, 1) |  | (ram, 0x57b26c, 1), (unique, 0x1d00, 1) | inferred |
| 33 | 0x57b264 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1c, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1c, 4) | exact |
| 34 | 0x57b268 | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 35 | 0x57b26c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x480, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x480, 4) | exact |
| 36 | 0x57b274 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 37 | 0x57b274 | if ((unique, 0x1d00, 1)) goto (ram, 0x57b280, 1) |  | (ram, 0x57b280, 1), (unique, 0x1d00, 1) | inferred |
| 38 | 0x57b278 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x2b, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x2b, 4) | exact |
| 39 | 0x57b27c | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 40 | 0x57b280 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x515, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x515, 4) | exact |
| 41 | 0x57b288 | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 42 | 0x57b288 | if ((unique, 0x2000, 1)) goto (ram, 0x57b298, 1) |  | (ram, 0x57b298, 1), (unique, 0x2000, 1) | inferred |
| 43 | 0x57b28c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x51c, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x51c, 4) | exact |
| 44 | 0x57b294 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 45 | 0x57b294 | if ((unique, 0x1d00, 1)) goto (ram, 0x57b2a8, 1) |  | (ram, 0x57b2a8, 1), (unique, 0x1d00, 1) | inferred |
| 46 | 0x57b298 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x2a, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x2a, 4) | exact |
| 47 | 0x57b29c | (register, 0x4040, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (... | inferred |
| 48 | 0x57b2a0 | *((register, 0x4008, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | exact |
| 49 | 0x57b2a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 50 | 0x57b2a4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x57b2a8 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x614, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x614, 4) | exact |
| 52 | 0x57b2b0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xe, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xe, 4) | inferred |
| 53 | 0x57b2b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x57b2bc, 1) |  | (ram, 0x57b2bc, 1), (unique, 0x1d00, 1) | inferred |
| 54 | 0x57b2b4 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x31, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x31, 4) | exact |
| 55 | 0x57b2b8 | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 56 | 0x57b2bc | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6aa, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6aa, 4) | exact |
| 57 | 0x57b2c4 | (unique, 0x2000, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 58 | 0x57b2c4 | if ((unique, 0x2000, 1)) goto (ram, 0x57b264, 1) |  | (ram, 0x57b264, 1), (unique, 0x2000, 1) | inferred |
| 59 | 0x57b2c8 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6cd, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6cd, 4) | exact |
| 60 | 0x57b2d0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 61 | 0x57b2d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x57b2dc, 1) |  | (ram, 0x57b2dc, 1), (unique, 0x1d00, 1) | inferred |
| 62 | 0x57b2d4 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1b, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1b, 4) | exact |
| 63 | 0x57b2d8 | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 64 | 0x57b2dc | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6da, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6da, 4) | exact |
| 65 | 0x57b2e4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xe, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xe, 4) | inferred |
| 66 | 0x57b2e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x57b2f0, 1) |  | (ram, 0x57b2f0, 1), (unique, 0x1d00, 1) | inferred |
| 67 | 0x57b2e8 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x21, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x21, 4) | exact |
| 68 | 0x57b2ec | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 69 | 0x57b2f0 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6f6, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6f6, 4) | exact |
| 70 | 0x57b2f8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 71 | 0x57b2f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x57b304, 1) |  | (ram, 0x57b304, 1), (unique, 0x1d00, 1) | inferred |
| 72 | 0x57b2fc | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x20, 4) | exact |
| 73 | 0x57b300 | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 74 | 0x57b304 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x711, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x711, 4) | exact |
| 75 | 0x57b30c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 76 | 0x57b30c | if ((unique, 0x1d00, 1)) goto (ram, 0x57b318, 1) |  | (ram, 0x57b318, 1), (unique, 0x1d00, 1) | inferred |
| 77 | 0x57b310 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffa7, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffa7, 4) | exact |
| 78 | 0x57b314 | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 79 | 0x57b318 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xb1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb1, 4) | inferred |
| 80 | 0x57b31c | if ((register, 0x108, 1)) goto (ram, 0x57b330, 1) |  | (ram, 0x57b330, 1), (register, 0x108, 1) | inferred |
| 81 | 0x57b320 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x29d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x29d, 4) | inferred |
| 82 | 0x57b324 | if ((register, 0x108, 1)) goto (ram, 0x57b338, 1) |  | (ram, 0x57b338, 1), (register, 0x108, 1) | inferred |
| 83 | 0x57b328 | (register, 0x4040, 4) = copy((const, 0x29e, 4)) | (register, 0x4040, 4) | (const, 0x29e, 4) | inferred |
| 84 | 0x57b32c | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 85 | 0x57b330 | (register, 0x4040, 4) = copy((const, 0xb2, 4)) | (register, 0x4040, 4) | (const, 0xb2, 4) | inferred |
| 86 | 0x57b334 | branch((ram, 0x57b29c, 1)) |  | (ram, 0x57b29c, 1) | inferred |
| 87 | 0x57b33c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x57b33c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x57b1e0\n0x57b1e8"]
    BB1["Block 1\n0x57b1f4\n0x57b1fc"]
    BB2["Block 2\n0x57b208\n0x57b210"]
    BB3["Block 3\n0x57b21c\n0x57b224"]
    BB4["Block 4\n0x57b230\n0x57b238"]
    BB5["Block 5\n0x57b244\n0x57b24c"]
    BB6["Block 6\n0x57b258\n0x57b260"]
    BB7["Block 7\n0x57b26c\n0x57b274"]
    BB8["Block 8\n0x57b280\n0x57b288"]
    BB9["Block 9\n0x57b28c\n0x57b294"]
    BB10["Block 10\n0x57b2a8\n0x57b2b0"]
    BB11["Block 11\n0x57b2bc\n0x57b2c4"]
    BB12["Block 12\n0x57b2c8\n0x57b2d0"]
    BB13["Block 13\n0x57b2dc\n0x57b2e4"]
    BB14["Block 14\n0x57b2f0\n0x57b2f8"]
    BB15["Block 15\n0x57b304\n0x57b30c"]
    BB16["Block 16\n0x57b318\n0x57b31c"]
    BB17["Block 17\n0x57b330\n0x57b334"]
    BB18["Block 18\n0x57b320\n0x57b324"]
    BB19["Block 19\n0x57b338\n0x57b33c"]
    BB20["Block 20\n0x57b328\n0x57b32c"]
    BB21["Block 21\n0x57b310\n0x57b314"]
    BB22["Block 22\n0x57b2fc\n0x57b300"]
    BB23["Block 23\n0x57b2e8\n0x57b2ec"]
    BB24["Block 24\n0x57b2d4\n0x57b2d8"]
    BB25["Block 25\n0x57b2b4\n0x57b2b8"]
    BB26["Block 26\n0x57b298\n0x57b298"]
    BB27["Block 27\n0x57b278\n0x57b27c"]
    BB28["Block 28\n0x57b264\n0x57b268"]
    BB29["Block 29\n0x57b250\n0x57b254"]
    BB30["Block 30\n0x57b23c\n0x57b240"]
    BB31["Block 31\n0x57b228\n0x57b22c"]
    BB32["Block 32\n0x57b214\n0x57b218"]
    BB33["Block 33\n0x57b200\n0x57b204"]
    BB34["Block 34\n0x57b1ec\n0x57b1f0"]
    BB35["Block 35\n0x57b29c\n0x57b2a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB34
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB33
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB32
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB31
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB30
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB29
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB27
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB26
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB26
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB25
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB24
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB35
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB35
    BB21 -->|"fallthrough"| BB35
    BB22 -->|"fallthrough"| BB35
    BB23 -->|"fallthrough"| BB35
    BB24 -->|"fallthrough"| BB35
    BB25 -->|"fallthrough"| BB35
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"fallthrough"| BB35
    BB28 -->|"fallthrough"| BB35
    BB29 -->|"fallthrough"| BB35
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57b1e0 | 0x57b1e8 | 0 | 2 |
| 1 | 0x57b1f4 | 0x57b1fc | 1 | 2 |
| 2 | 0x57b208 | 0x57b210 | 1 | 2 |
| 3 | 0x57b21c | 0x57b224 | 1 | 2 |
| 4 | 0x57b230 | 0x57b238 | 1 | 2 |
| 5 | 0x57b244 | 0x57b24c | 1 | 2 |
| 6 | 0x57b258 | 0x57b260 | 1 | 2 |
| 7 | 0x57b26c | 0x57b274 | 1 | 2 |
| 8 | 0x57b280 | 0x57b288 | 1 | 2 |
| 9 | 0x57b28c | 0x57b294 | 1 | 2 |
| 10 | 0x57b2a8 | 0x57b2b0 | 1 | 2 |
| 11 | 0x57b2bc | 0x57b2c4 | 1 | 2 |
| 12 | 0x57b2c8 | 0x57b2d0 | 1 | 2 |
| 13 | 0x57b2dc | 0x57b2e4 | 1 | 2 |
| 14 | 0x57b2f0 | 0x57b2f8 | 1 | 2 |
| 15 | 0x57b304 | 0x57b30c | 1 | 2 |
| 16 | 0x57b318 | 0x57b31c | 1 | 2 |
| 17 | 0x57b330 | 0x57b334 | 1 | 1 |
| 18 | 0x57b320 | 0x57b324 | 1 | 2 |
| 19 | 0x57b338 | 0x57b33c | 1 | 0 |
| 20 | 0x57b328 | 0x57b32c | 1 | 1 |
| 21 | 0x57b310 | 0x57b314 | 1 | 1 |
| 22 | 0x57b2fc | 0x57b300 | 1 | 1 |
| 23 | 0x57b2e8 | 0x57b2ec | 1 | 1 |
| 24 | 0x57b2d4 | 0x57b2d8 | 1 | 1 |
| 25 | 0x57b2b4 | 0x57b2b8 | 1 | 1 |
| 26 | 0x57b298 | 0x57b298 | 2 | 1 |
| 27 | 0x57b278 | 0x57b27c | 1 | 1 |
| 28 | 0x57b264 | 0x57b268 | 2 | 1 |
| 29 | 0x57b250 | 0x57b254 | 1 | 1 |
| 30 | 0x57b23c | 0x57b240 | 1 | 1 |
| 31 | 0x57b228 | 0x57b22c | 1 | 1 |
| 32 | 0x57b214 | 0x57b218 | 1 | 1 |
| 33 | 0x57b200 | 0x57b204 | 1 | 1 |
| 34 | 0x57b1ec | 0x57b1f0 | 1 | 1 |
| 35 | 0x57b29c | 0x57b2a4 | 16 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x57b1e0\n0x57b1eb"]
    BB1["Block 1\n0x57b1ec\n0x57b1f3"]
    BB2["Block 2\n0x57b1f4\n0x57b1ff"]
    BB3["Block 3\n0x57b200\n0x57b207"]
    BB4["Block 4\n0x57b208\n0x57b213"]
    BB5["Block 5\n0x57b214\n0x57b21b"]
    BB6["Block 6\n0x57b21c\n0x57b227"]
    BB7["Block 7\n0x57b228\n0x57b22f"]
    BB8["Block 8\n0x57b230\n0x57b23b"]
    BB9["Block 9\n0x57b23c\n0x57b243"]
    BB10["Block 10\n0x57b244\n0x57b24f"]
    BB11["Block 11\n0x57b250\n0x57b257"]
    BB12["Block 12\n0x57b258\n0x57b263"]
    BB13["Block 13\n0x57b264\n0x57b26b"]
    BB14["Block 14\n0x57b26c\n0x57b277"]
    BB15["Block 15\n0x57b278\n0x57b27f"]
    BB16["Block 16\n0x57b280\n0x57b28b"]
    BB17["Block 17\n0x57b28c\n0x57b297"]
    BB18["Block 18\n0x57b298\n0x57b29b"]
    BB19["Block 19\n0x57b29c\n0x57b2a7"]
    BB20["Block 20\n0x57b2a8\n0x57b2b3"]
    BB21["Block 21\n0x57b2b4\n0x57b2bb"]
    BB22["Block 22\n0x57b2bc\n0x57b2c7"]
    BB23["Block 23\n0x57b2c8\n0x57b2d3"]
    BB24["Block 24\n0x57b2d4\n0x57b2db"]
    BB25["Block 25\n0x57b2dc\n0x57b2e7"]
    BB26["Block 26\n0x57b2e8\n0x57b2ef"]
    BB27["Block 27\n0x57b2f0\n0x57b2fb"]
    BB28["Block 28\n0x57b2fc\n0x57b303"]
    BB29["Block 29\n0x57b304\n0x57b30f"]
    BB30["Block 30\n0x57b310\n0x57b317"]
    BB31["Block 31\n0x57b318\n0x57b31f"]
    BB32["Block 32\n0x57b320\n0x57b327"]
    BB33["Block 33\n0x57b328\n0x57b32f"]
    BB34["Block 34\n0x57b330\n0x57b337"]
    BB35["Block 35\n0x57b338\n0x57b33f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB19
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB19
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB19
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB19
    BB22 -->|"CONDITIONAL JUMP"| BB13
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB19
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB19
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB19
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB19
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB19
    BB34 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57b1e0 | 0x57b1eb | 3 |
| 1 | 0x57b1ec | 0x57b1f3 | 2 |
| 2 | 0x57b1f4 | 0x57b1ff | 3 |
| 3 | 0x57b200 | 0x57b207 | 2 |
| 4 | 0x57b208 | 0x57b213 | 3 |
| 5 | 0x57b214 | 0x57b21b | 2 |
| 6 | 0x57b21c | 0x57b227 | 3 |
| 7 | 0x57b228 | 0x57b22f | 2 |
| 8 | 0x57b230 | 0x57b23b | 3 |
| 9 | 0x57b23c | 0x57b243 | 2 |
| 10 | 0x57b244 | 0x57b24f | 3 |
| 11 | 0x57b250 | 0x57b257 | 2 |
| 12 | 0x57b258 | 0x57b263 | 3 |
| 13 | 0x57b264 | 0x57b26b | 2 |
| 14 | 0x57b26c | 0x57b277 | 3 |
| 15 | 0x57b278 | 0x57b27f | 2 |
| 16 | 0x57b280 | 0x57b28b | 3 |
| 17 | 0x57b28c | 0x57b297 | 3 |
| 18 | 0x57b298 | 0x57b29b | 1 |
| 19 | 0x57b29c | 0x57b2a7 | 3 |
| 20 | 0x57b2a8 | 0x57b2b3 | 3 |
| 21 | 0x57b2b4 | 0x57b2bb | 2 |
| 22 | 0x57b2bc | 0x57b2c7 | 3 |
| 23 | 0x57b2c8 | 0x57b2d3 | 3 |
| 24 | 0x57b2d4 | 0x57b2db | 2 |
| 25 | 0x57b2dc | 0x57b2e7 | 3 |
| 26 | 0x57b2e8 | 0x57b2ef | 2 |
| 27 | 0x57b2f0 | 0x57b2fb | 3 |
| 28 | 0x57b2fc | 0x57b303 | 2 |
| 29 | 0x57b304 | 0x57b30f | 3 |
| 30 | 0x57b310 | 0x57b317 | 2 |
| 31 | 0x57b318 | 0x57b31f | 2 |
| 32 | 0x57b320 | 0x57b327 | 2 |
| 33 | 0x57b328 | 0x57b32f | 2 |
| 34 | 0x57b330 | 0x57b337 | 2 |
| 35 | 0x57b338 | 0x57b33f | 2 |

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
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 15 | 21 |
| 14 | 22 |
| 13 | 23 |
| 12 | 24 |
| 10 | 25 |
| 8 | 26 |
| 7 | 27 |
| 6 | 28 |
| 5 | 29 |
| 4 | 30 |
| 3 | 31 |
| 2 | 32 |
| 1 | 33 |
| 0 | 34 |
| 0 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | int |
| parameter | newTrack | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a30` | — | — | INDIRECTION | No | Yes |
| `0x8c8558` | — | — | DATA | No | Yes |
