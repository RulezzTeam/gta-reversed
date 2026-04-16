# Function: `FindNextStationPositionInDirection`

> **Qualified Name:** `CTrain::FindNextStationPositionInDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a48a0` |
| **Signature** | `void FindNextStationPositionInDirection(bool bDir, float PosOnTrack, float * pResultPosOnTrack, Int32 * pStation)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x7a48a0` .. `0x7a498f` |

## Function Metadata

**Comment:**

train.cpp:3159
DWARF DIE: 119c80d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a48a0
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void FindNextStationPositionInDirection(bool bDir, float PosOnTrack, float * pResultPosOnTrack, Int32 * pStation)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float * | float
 * TYPE: Int32 * | Int32
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* train.cpp:3159
   DWARF DIE: 119c80d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTrain::FindNextStationPositionInDirection
               (bool bDir,float PosOnTrack,float *pResultPosOnTrack,Int32 *pStation)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
                    /* Unresolved local var: Int32 Station@[???] */
  if (StationDist[0] <= PosOnTrack) {
    if (StationDist[1] <= PosOnTrack) {
      if (StationDist[2] <= PosOnTrack) {
        if (StationDist[3] <= PosOnTrack) {
          if (StationDist[4] <= PosOnTrack) {
            if (StationDist[5] <= PosOnTrack) {
              uVar1 = 6;
            }
            else {
              uVar1 = 5;
            }
          }
          else {
            uVar1 = 4;
          }
        }
        else {
          uVar1 = 3;
        }
      }
      else {
        uVar1 = 2;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  uVar2 = 0;
  if (uVar1 < 6) {
    uVar2 = uVar1;
  }
  if (!bDir) {
    iVar3 = 5;
    if (uVar2 != 0) {
      iVar3 = -1;
    }
    uVar2 = iVar3 + uVar2;
  }
  if (ABS(PosOnTrack - StationDist[(int)uVar2]) < 100.0) {
    iVar3 = -1;
    if (bDir) {
      iVar3 = 1;
    }
    uVar2 = uVar2 + iVar3;
    uVar1 = uVar2 + 6;
    if (-1 < (int)uVar2) {
      uVar1 = uVar2;
    }
    uVar2 = 0;
    if ((int)uVar1 < 6) {
      uVar2 = uVar1;
    }
  }
  *pStation = uVar2;
  *pResultPosOnTrack = StationDist[(int)uVar2];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a48b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3030, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1 | `0x7a48b0` | **CBRANCH** | `` | `(ram, 0x7a48bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7a48b4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7a48b8` | **BRANCH** | `` | `(ram, 0x7a4924, 1)` | Unconditional jump to target address |
| 4 | `0x7a48c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3034, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 5 | `0x7a48c4` | **CBRANCH** | `` | `(ram, 0x7a48d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a48c8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 7 | `0x7a48cc` | **BRANCH** | `` | `(ram, 0x7a4924, 1)` | Unconditional jump to target address |
| 8 | `0x7a48d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3038, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 9 | `0x7a48d8` | **CBRANCH** | `` | `(ram, 0x7a48e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7a48dc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 11 | `0x7a48e0` | **BRANCH** | `` | `(ram, 0x7a4924, 1)` | Unconditional jump to target address |
| 12 | `0x7a48ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb303c, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 13 | `0x7a48ec` | **CBRANCH** | `` | `(ram, 0x7a48f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7a48f0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 15 | `0x7a48f4` | **BRANCH** | `` | `(ram, 0x7a4924, 1)` | Unconditional jump to target address |
| 16 | `0x7a4900` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 17 | `0x7a4900` | **CBRANCH** | `` | `(ram, 0x7a490c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7a4904` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 19 | `0x7a4908` | **BRANCH** | `` | `(ram, 0x7a4924, 1)` | Unconditional jump to target address |
| 20 | `0x7a4914` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3044, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 21 | `0x7a4914` | **CBRANCH** | `` | `(ram, 0x7a4920, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7a4918` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 23 | `0x7a491c` | **BRANCH** | `` | `(ram, 0x7a4924, 1)` | Unconditional jump to target address |
| 24 | `0x7a4920` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 25 | `0x7a4924` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7a4928` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4048, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 27 | `0x7a4928` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x7a4928` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7a4928` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000095, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7a4928` | **COPY** | `(unique, 0x10000091, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 31 | `0x7a4928` | **COPY** | `(unique, 0x10000095, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 32 | `0x7a492c` | **CBRANCH** | `` | `(ram, 0x7a4940, 1), (unique, 0x10000058, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7a492c` | **BOOL_NEGATE** | `(unique, 0x10000058, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 34 | `0x7a4930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x7a4938` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7a4938` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 37 | `0x7a4938` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4050, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7a4938` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 39 | `0x7a493c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 40 | `0x7a4940` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x100000a5, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x7a4940` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 42 | `0x7a4940` | **MULTIEQUAL** | `(unique, 0x10000034, 4)` | `(unique, 0x3b200, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7a4940` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xdb3030, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7a4940` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000061, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7a4940` | **CAST** | `(unique, 0x100000a5, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| 46 | `0x7a494c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 47 | `0x7a4950` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 48 | `0x7a4954` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 49 | `0x7a4958` | **CBRANCH** | `` | `(ram, 0x7a4980, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7a4958` | **COPY** | `(unique, 0x10000099, 4)` | `(unique, 0x10000034, 4)` | Direct copy/assignment of a value |
| 51 | `0x7a4964` | **COPY** | `(unique, 0x39c00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 52 | `0x7a4964` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7a4964` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000085, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7a4964` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 55 | `0x7a4964` | **COPY** | `(unique, 0x10000081, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 56 | `0x7a4964` | **COPY** | `(unique, 0x10000085, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 57 | `0x7a4968` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000034, 4), (unique, 0x39c00, 4)` | Integer addition |
| 58 | `0x7a496c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x6, 4)` | Integer addition |
| 59 | `0x7a4970` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000a9, 4)` | Signed integer less-than (<) |
| 60 | `0x7a4970` | **CAST** | `(unique, 0x100000a9, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 61 | `0x7a4974` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7a4974` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000089, 4), (unique, 0x1000008d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7a4974` | **COPY** | `(unique, 0x10000089, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 64 | `0x7a4974` | **COPY** | `(unique, 0x1000008d, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 65 | `0x7a497c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000ad, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 66 | `0x7a497c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x7a497c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7a497c` | **COPY** | `(unique, 0x1000009d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 69 | `0x7a497c` | **COPY** | `(unique, 0x100000a1, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 70 | `0x7a497c` | **CAST** | `(unique, 0x100000ad, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 71 | `0x7a4980` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4048, 4)` | Store value to memory address |
| 72 | `0x7a4980` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000099, 4), (unique, 0x1000009d, 4), (unique, 0x100000a1...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7a4980` | **INDIRECT** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7a4980` | **INDIRECT** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7a4980` | **INDIRECT** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7a4980` | **INDIRECT** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7a4980` | **INDIRECT** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7a4980` | **INDIRECT** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7a4984` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000b1, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x7a4984` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 81 | `0x7a4984` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xdb3030, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7a4984` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000069, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7a4984` | **CAST** | `(unique, 0x100000b1, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 84 | `0x7a4988` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 85 | `0x7a4988` | **INDIRECT** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7a4988` | **INDIRECT** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7a4988` | **INDIRECT** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7a4988` | **INDIRECT** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7a4988` | **INDIRECT** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7a4988` | **INDIRECT** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7a498c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x7a498c` | **COPY** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4)` | Direct copy/assignment of a value |
| 93 | `0x7a498c` | **COPY** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4)` | Direct copy/assignment of a value |
| 94 | `0x7a498c` | **COPY** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4)` | Direct copy/assignment of a value |
| 95 | `0x7a498c` | **COPY** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4)` | Direct copy/assignment of a value |
| 96 | `0x7a498c` | **COPY** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4)` | Direct copy/assignment of a value |
| 97 | `0x7a498c` | **COPY** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pResultPosOnTrack | (register, 0x4008, 8) | ? | — | 179 | 179 | 0 |
| PosOnTrack | (register, 0x5000, 4) | ? | — | 22 | 295 | 273 |
| pStation | (register, 0x4010, 8) | ? | — | 171 | 171 | 0 |
| iVar3 | (unique, 0x39c00, 4) | ? | — | 126 | 327 | 201 |
| iVar3 | (unique, 0x3cc00, 4) | ? | — | 68 | 333 | 265 |
| iVar3 | (unique, 0x3cc00, 4) | ? | — | 63 | 333 | 270 |
| iVar3 | (unique, 0x10000081, 4) | ? | — | 327 | 561 | 234 |
| iVar3 | (unique, 0x10000085, 4) | ? | — | 327 | 562 | 235 |
| iVar3 | (register, 0x4050, 4) | ? | — | 333 | 417 | 84 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 331 | 572 | 241 |
| uVar1 | (unique, 0x10000089, 4) | ? | — | 331 | 563 | 232 |
| uVar1 | (unique, 0x1000008d, 4) | ? | — | 331 | 564 | 233 |
| uVar1 | (register, 0x4048, 4) | ? | — | 38 | 566 | 528 |
| uVar1 | (register, 0x4048, 4) | ? | — | 440 | 441 | 1 |
| uVar1 | (register, 0x4048, 4) | ? | — | 441 | 447 | 6 |
| uVar1 | (register, 0x4048, 4) | ? | — | 441 | 446 | 5 |
| uVar1 | (register, 0x4048, 4) | ? | — | 441 | 445 | 4 |
| uVar1 | (register, 0x4048, 4) | ? | — | 441 | 444 | 3 |
| uVar1 | (register, 0x4048, 4) | ? | — | 441 | 443 | 2 |
| uVar1 | (register, 0x4048, 4) | ? | — | 441 | 442 | 1 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 126 | 571 | 445 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 68 | 497 | 429 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 54 | 497 | 443 |
| uVar2 | (unique, 0x10000034, 4) | ? | — | 126 | 570 | 444 |
| uVar2 | (unique, 0x10000091, 4) | ? | — | 332 | 565 | 233 |
| uVar2 | (unique, 0x10000095, 4) | ? | — | 332 | 566 | 234 |
| uVar2 | (unique, 0x10000099, 4) | ? | — | 491 | 567 | 76 |
| uVar2 | (unique, 0x1000009d, 4) | ? | — | 491 | 568 | 77 |
| uVar2 | (unique, 0x100000a1, 4) | ? | — | 491 | 569 | 78 |
| uVar2 | (register, 0x4048, 4) | ? | — | 171 | 573 | 402 |
| bDir | (register, 0x4000, 1) | ? | — | 120 | 530 | 410 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pResultPosOnTrack | float * | 1 |
| PosOnTrack | float | 1 |
| pStation | Int32 * | 1 |
| bDir | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x39c00, 4) | 0x7a4964 | INT_ADD@0x7a4968 |
| iVar3 | (unique, 0x3cc00, 4) | 0x7a4938 | INT_ADD@0x7a493c |
| uVar1 | (unique, 0x3b200, 4) | 0x7a4974 | CAST@0x7a497c, COPY@0x7a497c |
| uVar1 | (register, 0x4048, 4) | 0x7a4924 | INT_LESS@0x7a4928, COPY@0x7a4928 |
| uVar2 | (unique, 0x3b200, 4) | 0x7a4928 | INT_NOTEQUAL@0x7a4930, INT_ADD@0x7a493c, MULTIEQUAL@0x7a4940 |
| uVar2 | (unique, 0x10000034, 4) | 0x7a4940 | CAST@0x7a4940, COPY@0x7a4958, INT_ADD@0x7a4968 |
| uVar2 | (register, 0x4048, 4) | 0x7a4980 | STORE@0x7a4980, CAST@0x7a4984 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 74

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a48a0 | — |
| block_1 | BlockNode | B1 | 0x7a48bc | — |
| block_2 | BlockNode | B2 | 0x7a48d0 | — |
| block_3 | BlockNode | B3 | 0x7a48e4 | — |
| block_4 | BlockNode | B4 | 0x7a48f8 | — |
| block_5 | BlockNode | B5 | 0x7a490c | — |
| block_6 | BlockNode | B6 | 0x7a4920 | — |
| block_7 | BlockNode | B7 | 0x7a4918 | — |
| block_8 | BlockNode | B8 | 0x7a4904 | — |
| block_9 | BlockNode | B9 | 0x7a48f0 | — |
| block_10 | BlockNode | B10 | 0x7a48dc | — |
| block_11 | BlockNode | B11 | 0x7a48c8 | — |
| block_12 | BlockNode | B12 | 0x7a48b4 | — |
| block_13 | BlockNode | B13 | 0x7a4924 | — |
| block_14 | BlockNode | B14 | 0x7a4928 | — |
| block_15 | BlockNode | B15 | 0x7a4928 | — |
| block_16 | BlockNode | B16 | 0x7a4930 | — |
| block_17 | BlockNode | B17 | 0x7a4938 | — |
| block_18 | BlockNode | B18 | 0x7a4938 | — |
| block_19 | BlockNode | B19 | 0x7a4940 | — |
| block_20 | BlockNode | B20 | 0x7a495c | — |
| block_21 | BlockNode | B21 | 0x7a4964 | — |
| block_22 | BlockNode | B22 | 0x7a4964 | — |
| block_23 | BlockNode | B23 | 0x7a4974 | — |
| block_24 | BlockNode | B24 | 0x7a4974 | — |
| block_25 | BlockNode | B25 | 0x7a497c | — |
| block_26 | BlockNode | B26 | 0x7a4980 | — |
| stmt_0 | StmtNode | assignment | 0x7a48b0 | 0 |
| expr_1 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3030, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7a48b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x7a48bc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a48b4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7a48b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x7a4924, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a48c4 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3034, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7a48c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a48d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a48c8 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7a48cc | 7 |
| expr_15 | ExprNode | None (ram, 0x7a4924, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a48d8 | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3038, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7a48d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x7a48e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a48dc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7a48e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x7a4924, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a48ec | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb303c, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7a48ec | 13 |
| expr_27 | ExprNode | None (ram, 0x7a48f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a48f0 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7a48f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x7a4924, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a4900 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3040, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7a4900 | 17 |
| expr_35 | ExprNode | None (ram, 0x7a490c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a4904 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7a4908 | 19 |
| expr_39 | ExprNode | None (ram, 0x7a4924, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a4914 | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3044, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7a4914 | 21 |
| expr_43 | ExprNode | None (ram, 0x7a4920, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a4918 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x5, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7a491c | 23 |
| expr_47 | ExprNode | None (ram, 0x7a4924, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a4920 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a4924 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x7a4928 | 26 |
| expr_53 | ExprNode | (unique, 0x3600, 1) (register, 0x4048, 4), (const, 0x6, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a4928 | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7a4928 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a4928 | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000091, 4), (unique, 0x10000095, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a4928 | 30 |
| expr_61 | ExprNode | (unique, 0x10000091, 4) (unique, 0x3b200, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a4928 | 31 |
| expr_63 | ExprNode | (unique, 0x10000095, 4) (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7a492c | 32 |
| expr_65 | ExprNode | None (ram, 0x7a4940, 1), (unique, 0x10000058, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a492c | 33 |
| expr_67 | ExprNode | (unique, 0x10000058, 1) (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a4930 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7a4938 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a4938 | 36 |
| expr_73 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a4938 | 37 |
| expr_75 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4050, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a4938 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 4) (const, 0x5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a493c | 39 |
| expr_79 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a4940 | 40 |
| expr_81 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x100000a5, 4) | — | — |
| stmt_82 | StmtNode | load | 0x7a4940 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a4940 | 42 |
| expr_85 | ExprNode | (unique, 0x10000034, 4) (unique, 0x3b200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a4940 | 43 |
| expr_87 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xdb3030, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a4940 | 44 |
| expr_89 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000061, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x7a4940 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a5, 4) (unique, 0x10000034, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a494c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a4950 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a4954 | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7a4958 | 49 |
| expr_99 | ExprNode | None (ram, 0x7a4980, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a4958 | 50 |
| expr_101 | ExprNode | (unique, 0x10000099, 4) (unique, 0x10000034, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a4964 | 51 |
| expr_103 | ExprNode | (unique, 0x39c00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7a4964 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a4964 | 53 |
| expr_107 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000081, 4), (unique, 0x10000085, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a4964 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a4964 | 55 |
| expr_111 | ExprNode | (unique, 0x10000081, 4) (unique, 0x39c00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a4964 | 56 |
| expr_113 | ExprNode | (unique, 0x10000085, 4) (register, 0x4050, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a4968 | 57 |
| expr_115 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000034, 4), (unique, 0x39c00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a496c | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a4970 | 59 |
| expr_119 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100000a9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a4970 | 60 |
| expr_121 | ExprNode | (unique, 0x100000a9, 4) (unique, 0x23d00, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7a4974 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a4974 | 62 |
| expr_125 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000089, 4), (unique, 0x1000008d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a4974 | 63 |
| expr_127 | ExprNode | (unique, 0x10000089, 4) (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a4974 | 64 |
| expr_129 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x23d00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a497c | 65 |
| expr_131 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000ad, 4), (const, 0x6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a497c | 66 |
| expr_133 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x7a497c | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a497c | 68 |
| expr_137 | ExprNode | (unique, 0x1000009d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a497c | 69 |
| expr_139 | ExprNode | (unique, 0x100000a1, 4) (unique, 0x3b200, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a497c | 70 |
| expr_141 | ExprNode | (unique, 0x100000ad, 4) (unique, 0x3b200, 4) | — | — |
| stmt_142 | StmtNode | store | 0x7a4980 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4048, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a4980 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 4) (unique, 0x10000099, 4), (unique, 0x1000009d, 4), (uniq... | — | — |
| stmt_146 | StmtNode | assignment | 0x7a4980 | 73 |
| expr_147 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4), (const, 0xab, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a4980 | 74 |
| expr_149 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4), (const, 0xab, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a4980 | 75 |
| expr_151 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4), (const, 0xab, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a4980 | 76 |
| expr_153 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4), (const, 0xab, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a4980 | 77 |
| expr_155 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4), (const, 0xab, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a4980 | 78 |
| expr_157 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4), (const, 0xab, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a4984 | 79 |
| expr_159 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000b1, 4) | — | — |
| stmt_160 | StmtNode | load | 0x7a4984 | 80 |
| expr_161 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a4984 | 81 |
| expr_163 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xdb3030, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a4984 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000069, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_166 | StmtNode | assignment | 0x7a4984 | 83 |
| expr_167 | ExprNode | (unique, 0x100000b1, 4) (register, 0x4048, 4) | — | — |
| stmt_168 | StmtNode | store | 0x7a4988 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49a00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a4988 | 85 |
| expr_171 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4), (const, 0xb3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a4988 | 86 |
| expr_173 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4), (const, 0xb3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a4988 | 87 |
| expr_175 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4), (const, 0xb3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a4988 | 88 |
| expr_177 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4), (const, 0xb3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a4988 | 89 |
| expr_179 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4), (const, 0xb3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a4988 | 90 |
| expr_181 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4), (const, 0xb3, 4) | — | — |
| stmt_182 | StmtNode | return | 0x7a498c | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a498c | 92 |
| expr_185 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a498c | 93 |
| expr_187 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a498c | 94 |
| expr_189 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a498c | 95 |
| expr_191 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a498c | 96 |
| expr_193 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a498c | 97 |
| expr_195 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a48b0 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3030, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3030, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x7a48b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a48bc, 1) |  | (ram, 0x7a48bc, 1), (unique, 0x2b00, 1) | inferred |
| 2 | 0x7a48b4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7a48b8 | branch((ram, 0x7a4924, 1)) |  | (ram, 0x7a4924, 1) | inferred |
| 4 | 0x7a48c4 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3034, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3034, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x7a48c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a48d0, 1) |  | (ram, 0x7a48d0, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x7a48c8 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 7 | 0x7a48cc | branch((ram, 0x7a4924, 1)) |  | (ram, 0x7a4924, 1) | inferred |
| 8 | 0x7a48d8 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3038, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3038, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x7a48d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a48e4, 1) |  | (ram, 0x7a48e4, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x7a48dc | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 11 | 0x7a48e0 | branch((ram, 0x7a4924, 1)) |  | (ram, 0x7a4924, 1) | inferred |
| 12 | 0x7a48ec | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb303c, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb303c, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x7a48ec | if ((unique, 0x2b00, 1)) goto (ram, 0x7a48f8, 1) |  | (ram, 0x7a48f8, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x7a48f0 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 15 | 0x7a48f4 | branch((ram, 0x7a4924, 1)) |  | (ram, 0x7a4924, 1) | inferred |
| 16 | 0x7a4900 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3040, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x7a4900 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a490c, 1) |  | (ram, 0x7a490c, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x7a4904 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 19 | 0x7a4908 | branch((ram, 0x7a4924, 1)) |  | (ram, 0x7a4924, 1) | inferred |
| 20 | 0x7a4914 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3044, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3044, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x7a4914 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a4920, 1) |  | (ram, 0x7a4920, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x7a4918 | (register, 0x4048, 4) = copy((const, 0x5, 4)) | (register, 0x4048, 4) | (const, 0x5, 4) | inferred |
| 23 | 0x7a491c | branch((ram, 0x7a4924, 1)) |  | (ram, 0x7a4924, 1) | inferred |
| 24 | 0x7a4920 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 25 | 0x7a4924 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 26 | 0x7a4928 | (unique, 0x3600, 1) = int_less((register, 0x4048, 4), (const, 0x6, 4)) | (unique, 0x3600, 1) | (register, 0x4048, 4), (const, 0x6, 4) | inferred |
| 27 | 0x7a4928 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x7a4928 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 29 | 0x7a4928 | (unique, 0x3b200, 4) = phi((unique, 0x10000091, 4), (unique, 0x10000095, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000091, 4), (unique, 0x10000095, 4) | inferred |
| 30 | 0x7a4928 | (unique, 0x10000091, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000091, 4) | (unique, 0x3b200, 4) | inferred |
| 31 | 0x7a4928 | (unique, 0x10000095, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000095, 4) | (register, 0x4048, 4) | inferred |
| 32 | 0x7a492c | if ((unique, 0x10000058, 1)) goto (ram, 0x7a4940, 1) |  | (ram, 0x7a4940, 1), (unique, 0x10000058, 1) | inferred |
| 33 | 0x7a492c | (unique, 0x10000058, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000058, 1) | (register, 0x4000, 1) | inferred |
| 34 | 0x7a4930 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 35 | 0x7a4938 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x7a4938 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 37 | 0x7a4938 | (unique, 0x3cc00, 4) = phi((register, 0x4050, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4050, 4), (unique, 0x3cc00, 4) | inferred |
| 38 | 0x7a4938 | (register, 0x4050, 4) = copy((const, 0x5, 4)) | (register, 0x4050, 4) | (const, 0x5, 4) | inferred |
| 39 | 0x7a493c | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (unique, 0x3b200, 4) | exact |
| 40 | 0x7a4940 | (unique, 0x1a3900, 8) = int_sext((unique, 0x100000a5, 4)) | (unique, 0x1a3900, 8) | (unique, 0x100000a5, 4) | inferred |
| 41 | 0x7a4940 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 42 | 0x7a4940 | (unique, 0x10000034, 4) = phi((unique, 0x3b200, 4), (unique, 0x23d00, 4)) | (unique, 0x10000034, 4) | (unique, 0x3b200, 4), (unique, 0x23d00, 4) | inferred |
| 43 | 0x7a4940 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3030, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xdb3030, 8) | inferred |
| 44 | 0x7a4940 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000061, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000061, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 45 | 0x7a4940 | (unique, 0x100000a5, 4) = cast((unique, 0x10000034, 4)) | (unique, 0x100000a5, 4) | (unique, 0x10000034, 4) | inferred |
| 46 | 0x7a494c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x7a4950 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x7a4954 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 49 | 0x7a4958 | if ((register, 0x100, 1)) goto (ram, 0x7a4980, 1) |  | (ram, 0x7a4980, 1), (register, 0x100, 1) | inferred |
| 50 | 0x7a4958 | (unique, 0x10000099, 4) = copy((unique, 0x10000034, 4)) | (unique, 0x10000099, 4) | (unique, 0x10000034, 4) | inferred |
| 51 | 0x7a4964 | (unique, 0x39c00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x39c00, 4) | (const, 0xffffffff, 4) | inferred |
| 52 | 0x7a4964 | if ((register, 0x4000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x4000, 1) | inferred |
| 53 | 0x7a4964 | (unique, 0x39c00, 4) = phi((unique, 0x10000081, 4), (unique, 0x10000085, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000081, 4), (unique, 0x10000085, 4) | inferred |
| 54 | 0x7a4964 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 55 | 0x7a4964 | (unique, 0x10000081, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000081, 4) | (unique, 0x39c00, 4) | inferred |
| 56 | 0x7a4964 | (unique, 0x10000085, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000085, 4) | (register, 0x4050, 4) | inferred |
| 57 | 0x7a4968 | (unique, 0x23d00, 4) = (unique, 0x10000034, 4) + (unique, 0x39c00, 4) | (unique, 0x23d00, 4) | (unique, 0x10000034, 4), (unique, 0x39c00, 4) | exact |
| 58 | 0x7a496c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x6, 4) | exact |
| 59 | 0x7a4970 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100000a9, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100000a9, 4) | inferred |
| 60 | 0x7a4970 | (unique, 0x100000a9, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100000a9, 4) | (unique, 0x23d00, 4) | inferred |
| 61 | 0x7a4974 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 62 | 0x7a4974 | (unique, 0x3b200, 4) = phi((unique, 0x10000089, 4), (unique, 0x1000008d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000089, 4), (unique, 0x1000008d, 4) | inferred |
| 63 | 0x7a4974 | (unique, 0x10000089, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000089, 4) | (unique, 0x22f00, 4) | inferred |
| 64 | 0x7a4974 | (unique, 0x1000008d, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000008d, 4) | (unique, 0x23d00, 4) | inferred |
| 65 | 0x7a497c | (unique, 0x4100, 1) = int_sless((unique, 0x100000ad, 4), (const, 0x6, 4)) | (unique, 0x4100, 1) | (unique, 0x100000ad, 4), (const, 0x6, 4) | inferred |
| 66 | 0x7a497c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x7a497c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 68 | 0x7a497c | (unique, 0x1000009d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000009d, 4) | (unique, 0x3b200, 4) | inferred |
| 69 | 0x7a497c | (unique, 0x100000a1, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000a1, 4) | (unique, 0x3b200, 4) | inferred |
| 70 | 0x7a497c | (unique, 0x100000ad, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000ad, 4) | (unique, 0x3b200, 4) | inferred |
| 71 | 0x7a4980 | *((register, 0x4010, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4048, 4) | exact |
| 72 | 0x7a4980 | (register, 0x4048, 4) = phi((unique, 0x10000099, 4), (unique, 0x1000009d, 4), (unique, 0x100000a1, 4)) | (register, 0x4048, 4) | (unique, 0x10000099, 4), (unique, 0x1000009d, 4), (unique, 0x100000... | inferred |
| 73 | 0x7a4980 | (ram, 0xdb3030, 4) = indirect((ram, 0xdb3030, 4), (const, 0xab, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4), (const, 0xab, 4) | inferred |
| 74 | 0x7a4980 | (ram, 0xdb3034, 4) = indirect((ram, 0xdb3034, 4), (const, 0xab, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4), (const, 0xab, 4) | inferred |
| 75 | 0x7a4980 | (ram, 0xdb3038, 4) = indirect((ram, 0xdb3038, 4), (const, 0xab, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4), (const, 0xab, 4) | inferred |
| 76 | 0x7a4980 | (ram, 0xdb303c, 4) = indirect((ram, 0xdb303c, 4), (const, 0xab, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4), (const, 0xab, 4) | inferred |
| 77 | 0x7a4980 | (ram, 0xdb3040, 4) = indirect((ram, 0xdb3040, 4), (const, 0xab, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4), (const, 0xab, 4) | inferred |
| 78 | 0x7a4980 | (ram, 0xdb3044, 4) = indirect((ram, 0xdb3044, 4), (const, 0xab, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4), (const, 0xab, 4) | inferred |
| 79 | 0x7a4984 | (unique, 0xb700, 8) = int_sext((unique, 0x100000b1, 4)) | (unique, 0xb700, 8) | (unique, 0x100000b1, 4) | inferred |
| 80 | 0x7a4984 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 81 | 0x7a4984 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3030, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xdb3030, 8) | inferred |
| 82 | 0x7a4984 | (unique, 0xe300, 8) = ptradd((unique, 0x10000069, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000069, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 83 | 0x7a4984 | (unique, 0x100000b1, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000b1, 4) | (register, 0x4048, 4) | inferred |
| 84 | 0x7a4988 | *((register, 0x4008, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49a00, 4) | exact |
| 85 | 0x7a4988 | (ram, 0xdb3030, 4) = indirect((ram, 0xdb3030, 4), (const, 0xb3, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4), (const, 0xb3, 4) | inferred |
| 86 | 0x7a4988 | (ram, 0xdb3034, 4) = indirect((ram, 0xdb3034, 4), (const, 0xb3, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4), (const, 0xb3, 4) | inferred |
| 87 | 0x7a4988 | (ram, 0xdb3038, 4) = indirect((ram, 0xdb3038, 4), (const, 0xb3, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4), (const, 0xb3, 4) | inferred |
| 88 | 0x7a4988 | (ram, 0xdb303c, 4) = indirect((ram, 0xdb303c, 4), (const, 0xb3, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4), (const, 0xb3, 4) | inferred |
| 89 | 0x7a4988 | (ram, 0xdb3040, 4) = indirect((ram, 0xdb3040, 4), (const, 0xb3, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4), (const, 0xb3, 4) | inferred |
| 90 | 0x7a4988 | (ram, 0xdb3044, 4) = indirect((ram, 0xdb3044, 4), (const, 0xb3, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4), (const, 0xb3, 4) | inferred |
| 91 | 0x7a498c | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x7a498c | (ram, 0xdb3030, 4) = copy((ram, 0xdb3030, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4) | inferred |
| 93 | 0x7a498c | (ram, 0xdb3034, 4) = copy((ram, 0xdb3034, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4) | inferred |
| 94 | 0x7a498c | (ram, 0xdb3038, 4) = copy((ram, 0xdb3038, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4) | inferred |
| 95 | 0x7a498c | (ram, 0xdb303c, 4) = copy((ram, 0xdb303c, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4) | inferred |
| 96 | 0x7a498c | (ram, 0xdb3040, 4) = copy((ram, 0xdb3040, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4) | inferred |
| 97 | 0x7a498c | (ram, 0xdb3044, 4) = copy((ram, 0xdb3044, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7a48a0\n0x7a48b0"]
    BB1["Block 1\n0x7a48bc\n0x7a48c4"]
    BB2["Block 2\n0x7a48d0\n0x7a48d8"]
    BB3["Block 3\n0x7a48e4\n0x7a48ec"]
    BB4["Block 4\n0x7a48f8\n0x7a4900"]
    BB5["Block 5\n0x7a490c\n0x7a4914"]
    BB6["Block 6\n0x7a4920\n0x7a4920"]
    BB7["Block 7\n0x7a4918\n0x7a491c"]
    BB8["Block 8\n0x7a4904\n0x7a4908"]
    BB9["Block 9\n0x7a48f0\n0x7a48f4"]
    BB10["Block 10\n0x7a48dc\n0x7a48e0"]
    BB11["Block 11\n0x7a48c8\n0x7a48cc"]
    BB12["Block 12\n0x7a48b4\n0x7a48b8"]
    BB13["Block 13\n0x7a4924\n0x7a4928"]
    BB14["Block 14\n0x7a4928\n0x7a4928"]
    BB15["Block 15\n0x7a4928\n0x7a492c"]
    BB16["Block 16\n0x7a4930\n0x7a4938"]
    BB17["Block 17\n0x7a4938\n0x7a4938"]
    BB18["Block 18\n0x7a4938\n0x7a493c"]
    BB19["Block 19\n0x7a4940\n0x7a4958"]
    BB20["Block 20\n0x7a495c\n0x7a4964"]
    BB21["Block 21\n0x7a4964\n0x7a4964"]
    BB22["Block 22\n0x7a4964\n0x7a4974"]
    BB23["Block 23\n0x7a4974\n0x7a4974"]
    BB24["Block 24\n0x7a4974\n0x7a497c"]
    BB25["Block 25\n0x7a497c\n0x7a497c"]
    BB26["Block 26\n0x7a4980\n0x7a498c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a48a0 | 0x7a48b0 | 0 | 2 |
| 1 | 0x7a48bc | 0x7a48c4 | 1 | 2 |
| 2 | 0x7a48d0 | 0x7a48d8 | 1 | 2 |
| 3 | 0x7a48e4 | 0x7a48ec | 1 | 2 |
| 4 | 0x7a48f8 | 0x7a4900 | 1 | 2 |
| 5 | 0x7a490c | 0x7a4914 | 1 | 2 |
| 6 | 0x7a4920 | 0x7a4920 | 1 | 1 |
| 7 | 0x7a4918 | 0x7a491c | 1 | 1 |
| 8 | 0x7a4904 | 0x7a4908 | 1 | 1 |
| 9 | 0x7a48f0 | 0x7a48f4 | 1 | 1 |
| 10 | 0x7a48dc | 0x7a48e0 | 1 | 1 |
| 11 | 0x7a48c8 | 0x7a48cc | 1 | 1 |
| 12 | 0x7a48b4 | 0x7a48b8 | 1 | 1 |
| 13 | 0x7a4924 | 0x7a4928 | 7 | 2 |
| 14 | 0x7a4928 | 0x7a4928 | 1 | 1 |
| 15 | 0x7a4928 | 0x7a492c | 2 | 2 |
| 16 | 0x7a4930 | 0x7a4938 | 1 | 2 |
| 17 | 0x7a4938 | 0x7a4938 | 1 | 1 |
| 18 | 0x7a4938 | 0x7a493c | 2 | 1 |
| 19 | 0x7a4940 | 0x7a4958 | 2 | 2 |
| 20 | 0x7a495c | 0x7a4964 | 1 | 2 |
| 21 | 0x7a4964 | 0x7a4964 | 1 | 1 |
| 22 | 0x7a4964 | 0x7a4974 | 2 | 2 |
| 23 | 0x7a4974 | 0x7a4974 | 1 | 1 |
| 24 | 0x7a4974 | 0x7a497c | 2 | 2 |
| 25 | 0x7a497c | 0x7a497c | 1 | 1 |
| 26 | 0x7a4980 | 0x7a498c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7a48a0\n0x7a48b3"]
    BB1["Block 1\n0x7a48b4\n0x7a48bb"]
    BB2["Block 2\n0x7a48bc\n0x7a48c7"]
    BB3["Block 3\n0x7a48c8\n0x7a48cf"]
    BB4["Block 4\n0x7a48d0\n0x7a48db"]
    BB5["Block 5\n0x7a48dc\n0x7a48e3"]
    BB6["Block 6\n0x7a48e4\n0x7a48ef"]
    BB7["Block 7\n0x7a48f0\n0x7a48f7"]
    BB8["Block 8\n0x7a48f8\n0x7a4903"]
    BB9["Block 9\n0x7a4904\n0x7a490b"]
    BB10["Block 10\n0x7a490c\n0x7a4917"]
    BB11["Block 11\n0x7a4918\n0x7a491f"]
    BB12["Block 12\n0x7a4920\n0x7a4923"]
    BB13["Block 13\n0x7a4924\n0x7a492f"]
    BB14["Block 14\n0x7a4930\n0x7a493f"]
    BB15["Block 15\n0x7a4940\n0x7a495b"]
    BB16["Block 16\n0x7a495c\n0x7a497f"]
    BB17["Block 17\n0x7a4980\n0x7a498f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB13
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a48a0 | 0x7a48b3 | 5 |
| 1 | 0x7a48b4 | 0x7a48bb | 2 |
| 2 | 0x7a48bc | 0x7a48c7 | 3 |
| 3 | 0x7a48c8 | 0x7a48cf | 2 |
| 4 | 0x7a48d0 | 0x7a48db | 3 |
| 5 | 0x7a48dc | 0x7a48e3 | 2 |
| 6 | 0x7a48e4 | 0x7a48ef | 3 |
| 7 | 0x7a48f0 | 0x7a48f7 | 2 |
| 8 | 0x7a48f8 | 0x7a4903 | 3 |
| 9 | 0x7a4904 | 0x7a490b | 2 |
| 10 | 0x7a490c | 0x7a4917 | 3 |
| 11 | 0x7a4918 | 0x7a491f | 2 |
| 12 | 0x7a4920 | 0x7a4923 | 1 |
| 13 | 0x7a4924 | 0x7a492f | 3 |
| 14 | 0x7a4930 | 0x7a493f | 4 |
| 15 | 0x7a4940 | 0x7a495b | 7 |
| 16 | 0x7a495c | 0x7a497f | 9 |
| 17 | 0x7a4980 | 0x7a498f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 3 | 9 |
| 2 | 10 |
| 1 | 11 |
| 0 | 12 |
| 0 | 13 |
| 15 | 16 |
| 19 | 20 |
| 24 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pResultPosOnTrack | float * |
| parameter | PosOnTrack | float |
| parameter | pStation | Int32 * |
| parameter | bDir | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8856f0` | — | — | INDIRECTION | No | Yes |
| `0x906488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTrain::FindNextStationPositionInDirection | CTrain | DATA | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
