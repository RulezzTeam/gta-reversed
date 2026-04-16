# Function: `CreateRoadsignAtomic`

> **Qualified Name:** `CCustomRoadsignMgr::CreateRoadsignAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c9b48` |
| **Signature** | `RpAtomic * CreateRoadsignAtomic(float rsWidth, float rsHeight, int32 nNumLines, char * text1, char * text2, char * text3, char * text4, int32 nNumLettersInLine, uint8 nPalID)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCustomRoadsignMgr` |
| **Class** | `CCustomRoadsignMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7c9b48` .. `0x7c9bbf` |

## Function Metadata

**Comment:**

CustomRoadsignMgr.cpp:1064
DWARF DIE: 121e450
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c9b48
 * Qualified namespace: CCustomRoadsignMgr
 * Class / struct (namespace): CCustomRoadsignMgr
 * Signature: RpAtomic * CreateRoadsignAtomic(float rsWidth, float rsHeight, int32 nNumLines, char * text1, char * text2, char * text3, char * text4, int32 nNumLettersInLine, uint8 nPalID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CreateRoadsignAtomicA @ 0x7c9628 | CCustomRoadsignMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: float | float
 * TYPE: char[24] | char[24
 */

/* CustomRoadsignMgr.cpp:1064
   DWARF DIE: 121e450
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic *
CCustomRoadsignMgr::CreateRoadsignAtomic
          (float rsWidth,float rsHeight,int32 nNumLines,char *text1,char *text2,char *text3,
          char *text4,int32 nNumLettersInLine,uint8 nPalID)

{
  char *RoadsignText1;
  char *RoadsignText2;
  char *RoadsignText3;
  char *RoadsignText4;
  long lVar1;
  RpAtomic *pRVar2;
  char local_40 [24];
  long local_28;
  
                    /* Unresolved local var: char[16] dummyLine@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RpAtomic * pAtomic1@[???]
                       Unresolved local var: RpAtomic * pClump@[???]
                       Unresolved local var: RwFrame * clFrame@[???] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  RoadsignText1 = local_40;
  if (text1 != (char *)0x0) {
    RoadsignText1 = text1;
  }
  RoadsignText2 = local_40;
  if (text2 != (char *)0x0) {
    RoadsignText2 = text2;
  }
  RoadsignText3 = local_40;
  if (text3 != (char *)0x0) {
    RoadsignText3 = text3;
  }
  RoadsignText4 = local_40;
  if (text4 != (char *)0x0) {
    RoadsignText4 = text4;
  }
  local_40[8] = '\0';
  local_40[9] = '\0';
  local_40[10] = '\0';
  local_40[0xb] = '\0';
  local_40[0xc] = '\0';
  local_40[0xd] = '\0';
  local_40[0xe] = '\0';
  local_40[0xf] = '\0';
  local_40[0] = ' ';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = '\0';
  local_40[5] = '\0';
  local_40[6] = '\0';
  local_40[7] = '\0';
  pRVar2 = CreateRoadsignAtomicA
                     (rsWidth,rsHeight,nNumLines,RoadsignText1,RoadsignText2,RoadsignText3,
                      RoadsignText4,nNumLettersInLine,nPalID);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return pRVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c9b48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7c9b48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c9b48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c9b48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c9b58` | **CALLOTHER** | `(unique, 0x10000012, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x7c9b5c` | **INT_ADD** | `(unique, 0x100000bf, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 6 | `0x7c9b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7c9b5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 8 | `0x7c9b6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7c9b78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7c9b78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000af, 8), (unique, 0x100000b7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7c9b78` | **COPY** | `(unique, 0x100000af, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 12 | `0x7c9b78` | **COPY** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 13 | `0x7c9b7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x7c9b80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7c9b80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000009f, 8), (unique, 0x100000a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7c9b80` | **COPY** | `(unique, 0x1000009f, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 17 | `0x7c9b80` | **COPY** | `(unique, 0x100000a7, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 18 | `0x7c9b84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x7c9b88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7c9b88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000008f, 8), (unique, 0x10000097, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7c9b88` | **COPY** | `(unique, 0x1000008f, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 22 | `0x7c9b88` | **COPY** | `(unique, 0x10000097, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 23 | `0x7c9b8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x7c9b90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7c9b90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000007f, 8), (unique, 0x10000087, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7c9b90` | **COPY** | `(unique, 0x1000007f, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 27 | `0x7c9b90` | **COPY** | `(unique, 0x10000087, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 28 | `0x7c9b94` | **PIECE** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffcf, 1), (stack, 0xffffffffffffffce, 1)` | Concatenate two values into a larger one |
| 29 | `0x7c9b94` | **PIECE** | `(stack, 0xffffffffffffffcd, 3)` | `(stack, 0xffffffffffffffce, 2), (stack, 0xffffffffffffffcd, 1)` | Concatenate two values into a larger one |
| 30 | `0x7c9b94` | **PIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcd, 3), (stack, 0xffffffffffffffcc, 1)` | Concatenate two values into a larger one |
| 31 | `0x7c9b94` | **PIECE** | `(stack, 0xffffffffffffffcb, 5)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcb, 1)` | Concatenate two values into a larger one |
| 32 | `0x7c9b94` | **PIECE** | `(stack, 0xffffffffffffffca, 6)` | `(stack, 0xffffffffffffffcb, 5), (stack, 0xffffffffffffffca, 1)` | Concatenate two values into a larger one |
| 33 | `0x7c9b94` | **PIECE** | `(stack, 0xffffffffffffffc9, 7)` | `(stack, 0xffffffffffffffca, 6), (stack, 0xffffffffffffffc9, 1)` | Concatenate two values into a larger one |
| 34 | `0x7c9b94` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc9, 7), (stack, 0xffffffffffffffc8, 1)` | Concatenate two values into a larger one |
| 35 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffc8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffc9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffca, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffcb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffcc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffcd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffce, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffcf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x7c9b94` | **PIECE** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)` | Concatenate two values into a larger one |
| 44 | `0x7c9b94` | **PIECE** | `(stack, 0xffffffffffffffc5, 3)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)` | Concatenate two values into a larger one |
| 45 | `0x7c9b94` | **PIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)` | Concatenate two values into a larger one |
| 46 | `0x7c9b94` | **PIECE** | `(stack, 0xffffffffffffffc3, 5)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)` | Concatenate two values into a larger one |
| 47 | `0x7c9b94` | **PIECE** | `(stack, 0xffffffffffffffc2, 6)` | `(stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)` | Concatenate two values into a larger one |
| 48 | `0x7c9b94` | **PIECE** | `(stack, 0xffffffffffffffc1, 7)` | `(stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)` | Concatenate two values into a larger one |
| 49 | `0x7c9b94` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)` | Concatenate two values into a larger one |
| 50 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 51 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffc5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffc6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x7c9b94` | **COPY** | `(stack, 0xffffffffffffffc7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x7c9b98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7c9628, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 59 | `0x7c9b98` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7c9b98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7c9b98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7c9b9c` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 63 | `0x7c9b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x7c9b9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 65 | `0x7c9ba4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 66 | `0x7c9ba8` | **CBRANCH** | `` | `(ram, 0x7c9bbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7c9bb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 68 | `0x7c9bbc` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 69 | `0x7c9bbc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 70 | `0x7c9bbc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7c9bbc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7c9bbc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RoadsignText1 | (unique, 0x3b500, 8) | ? | — | 93 | 147 | 54 |
| RoadsignText1 | (unique, 0x100000af, 8) | ? | — | 147 | 271 | 124 |
| RoadsignText1 | (unique, 0x100000b7, 8) | ? | — | 147 | 272 | 125 |
| nPalID | (register, 0x4030, 1) | ? | — | 93 | 93 | 0 |
| nNumLettersInLine | (register, 0x4028, 4) | ? | — | 93 | 93 | 0 |
| lVar1 | (unique, 0x10000012, 8) | ? | — | 17 | 137 | 120 |
| RoadsignText4 | (unique, 0x3b500, 8) | ? | — | 93 | 144 | 51 |
| RoadsignText4 | (unique, 0x1000007f, 8) | ? | — | 144 | 265 | 121 |
| RoadsignText4 | (unique, 0x10000087, 8) | ? | — | 144 | 266 | 122 |
| RoadsignText3 | (unique, 0x3b500, 8) | ? | — | 93 | 145 | 52 |
| RoadsignText3 | (unique, 0x1000008f, 8) | ? | — | 145 | 267 | 122 |
| RoadsignText3 | (unique, 0x10000097, 8) | ? | — | 145 | 268 | 123 |
| RoadsignText2 | (unique, 0x3b500, 8) | ? | — | 93 | 146 | 53 |
| RoadsignText2 | (unique, 0x1000009f, 8) | ? | — | 146 | 269 | 123 |
| RoadsignText2 | (unique, 0x100000a7, 8) | ? | — | 146 | 270 | 124 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 93 | 125 | 32 |
| rsWidth | (register, 0x5000, 4) | ? | — | 93 | 93 | 0 |
| nNumLines | (register, 0x4000, 4) | ? | — | 93 | 93 | 0 |
| rsHeight | (register, 0x5020, 4) | ? | — | 93 | 93 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 210 | 256 | 46 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 210 | 211 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 211 | 211 | 0 |
| text2 | (register, 0x4010, 8) | ? | — | 53 | 270 | 217 |
| local_28 | (register, 0x4040, 8) | ? | — | 18 | 214 | 196 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 102 | 215 | 113 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 215 | 215 | 0 |
| text1 | (register, 0x4008, 8) | ? | — | 36 | 272 | 236 |
| text4 | (register, 0x4020, 8) | ? | — | 81 | 266 | 185 |
| text3 | (register, 0x4018, 8) | ? | — | 67 | 268 | 201 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nPalID | typedef uint8 uchar | 1 |
| nNumLettersInLine | typedef int32 sdword | 1 |
| rsWidth | float | 1 |
| nNumLines | typedef int32 sdword | 1 |
| rsHeight | float | 1 |
| text2 | char * | 1 |
| text1 | char * | 1 |
| text4 | char * | 1 |
| text3 | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RoadsignText1 | (unique, 0x3b500, 8) | 0x7c9b78 | CALL@0x7c9b98 |
| RoadsignText4 | (unique, 0x3b500, 8) | 0x7c9b90 | CALL@0x7c9b98 |
| RoadsignText3 | (unique, 0x3b500, 8) | 0x7c9b88 | CALL@0x7c9b98 |
| RoadsignText2 | (unique, 0x3b500, 8) | 0x7c9b80 | CALL@0x7c9b98 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 53

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c9b48 | — |
| block_1 | BlockNode | B1 | 0x7c9b78 | — |
| block_2 | BlockNode | B2 | 0x7c9b78 | — |
| block_3 | BlockNode | B3 | 0x7c9b80 | — |
| block_4 | BlockNode | B4 | 0x7c9b80 | — |
| block_5 | BlockNode | B5 | 0x7c9b88 | — |
| block_6 | BlockNode | B6 | 0x7c9b88 | — |
| block_7 | BlockNode | B7 | 0x7c9b90 | — |
| block_8 | BlockNode | B8 | 0x7c9b90 | — |
| block_9 | BlockNode | B9 | 0x7c9bbc | — |
| block_10 | BlockNode | B10 | 0x7c9bac | — |
| stmt_0 | StmtNode | assignment | 0x7c9b48 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c9b48 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c9b48 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c9b48 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7c9b58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c9b5c | 5 |
| expr_11 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7c9b5c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c9b5c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c9b6c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7c9b78 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c9b78 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000af, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c9b78 | 11 |
| expr_23 | ExprNode | (unique, 0x100000af, 8) (register, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c9b78 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c9b7c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7c9b80 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c9b80 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000009f, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c9b80 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009f, 8) (register, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c9b80 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c9b84 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7c9b88 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c9b88 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000008f, 8), (unique, 0x10000097, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c9b88 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008f, 8) (register, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c9b88 | 22 |
| expr_45 | ExprNode | (unique, 0x10000097, 8) (register, 0x4018, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c9b8c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7c9b90 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c9b90 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c9b90 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007f, 8) (register, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c9b90 | 27 |
| expr_55 | ExprNode | (unique, 0x10000087, 8) (register, 0x4020, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c9b94 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffce, 2) (stack, 0xffffffffffffffcf, 1), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x7c9b94 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffcd, 3) (stack, 0xffffffffffffffce, 2), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x7c9b94 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcd, 3), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x7c9b94 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffcb, 5) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x7c9b94 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffca, 6) (stack, 0xffffffffffffffcb, 5), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x7c9b94 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc9, 7) (stack, 0xffffffffffffffca, 6), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x7c9b94 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc9, 7), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x7c9b94 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c9b94 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc9, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c9b94 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffca, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c9b94 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffcb, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c9b94 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffcc, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c9b94 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffcd, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c9b94 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffce, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c9b94 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffcf, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c9b94 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc6, 2) (stack, 0xffffffffffffffc7, 1), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x7c9b94 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc5, 3) (stack, 0xffffffffffffffc6, 2), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x7c9b94 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc5, 3), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x7c9b94 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc3, 5) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x7c9b94 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc2, 6) (stack, 0xffffffffffffffc3, 5), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x7c9b94 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc1, 7) (stack, 0xffffffffffffffc2, 6), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x7c9b94 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc1, 7), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x7c9b94 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 1) (const, 0x20, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c9b94 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc1, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c9b94 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc2, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c9b94 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc3, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c9b94 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc4, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c9b94 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc5, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c9b94 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc6, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c9b94 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc7, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | call | 0x7c9b98 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x7c9628, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x7c9b98 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c9b98 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c9b98 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x5d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c9b9c | 62 |
| expr_125 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7c9b9c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c9b9c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c9ba4 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x7c9ba8 | 66 |
| expr_133 | ExprNode | None (ram, 0x7c9bbc, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | return | 0x7c9bb8 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | call | 0x7c9bbc | 68 |
| expr_137 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_138 | StmtNode | return | 0x7c9bbc | 69 |
| expr_139 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c9bbc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x7f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c9bbc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c9bbc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x7f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c9b48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x7c9b48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x7c9b48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x7c9b48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x7c9b58 | (unique, 0x10000012, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000012, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 5 | 0x7c9b5c | (unique, 0x100000bf, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x100000bf, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 6 | 0x7c9b5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7c9b5c | (unique, 0xc200, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8) | inferred |
| 8 | 0x7c9b6c | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7c9b78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7c9b78 | (unique, 0x3b500, 8) = phi((unique, 0x100000af, 8), (unique, 0x100000b7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000af, 8), (unique, 0x100000b7, 8) | inferred |
| 11 | 0x7c9b78 | (unique, 0x100000af, 8) = copy((register, 0x8, 8)) | (unique, 0x100000af, 8) | (register, 0x8, 8) | inferred |
| 12 | 0x7c9b78 | (unique, 0x100000b7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x7c9b7c | (register, 0x108, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7c9b80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7c9b80 | (unique, 0x3b500, 8) = phi((unique, 0x1000009f, 8), (unique, 0x100000a7, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000009f, 8), (unique, 0x100000a7, 8) | inferred |
| 16 | 0x7c9b80 | (unique, 0x1000009f, 8) = copy((register, 0x8, 8)) | (unique, 0x1000009f, 8) | (register, 0x8, 8) | inferred |
| 17 | 0x7c9b80 | (unique, 0x100000a7, 8) = copy((register, 0x4010, 8)) | (unique, 0x100000a7, 8) | (register, 0x4010, 8) | inferred |
| 18 | 0x7c9b84 | (register, 0x108, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7c9b88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7c9b88 | (unique, 0x3b500, 8) = phi((unique, 0x1000008f, 8), (unique, 0x10000097, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000008f, 8), (unique, 0x10000097, 8) | inferred |
| 21 | 0x7c9b88 | (unique, 0x1000008f, 8) = copy((register, 0x8, 8)) | (unique, 0x1000008f, 8) | (register, 0x8, 8) | inferred |
| 22 | 0x7c9b88 | (unique, 0x10000097, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000097, 8) | (register, 0x4018, 8) | inferred |
| 23 | 0x7c9b8c | (register, 0x108, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7c9b90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7c9b90 | (unique, 0x3b500, 8) = phi((unique, 0x1000007f, 8), (unique, 0x10000087, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | inferred |
| 26 | 0x7c9b90 | (unique, 0x1000007f, 8) = copy((register, 0x8, 8)) | (unique, 0x1000007f, 8) | (register, 0x8, 8) | inferred |
| 27 | 0x7c9b90 | (unique, 0x10000087, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000087, 8) | (register, 0x4020, 8) | inferred |
| 28 | 0x7c9b94 | (stack, 0xffffffffffffffce, 2) = piece((stack, 0xffffffffffffffcf, 1), (stack, 0xffffffffffffffce, 1)) | (stack, 0xffffffffffffffce, 2) | (stack, 0xffffffffffffffcf, 1), (stack, 0xffffffffffffffce, 1) | inferred |
| 29 | 0x7c9b94 | (stack, 0xffffffffffffffcd, 3) = piece((stack, 0xffffffffffffffce, 2), (stack, 0xffffffffffffffcd, 1)) | (stack, 0xffffffffffffffcd, 3) | (stack, 0xffffffffffffffce, 2), (stack, 0xffffffffffffffcd, 1) | inferred |
| 30 | 0x7c9b94 | (stack, 0xffffffffffffffcc, 4) = piece((stack, 0xffffffffffffffcd, 3), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcd, 3), (stack, 0xffffffffffffffcc, 1) | inferred |
| 31 | 0x7c9b94 | (stack, 0xffffffffffffffcb, 5) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcb, 1)) | (stack, 0xffffffffffffffcb, 5) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcb, 1) | inferred |
| 32 | 0x7c9b94 | (stack, 0xffffffffffffffca, 6) = piece((stack, 0xffffffffffffffcb, 5), (stack, 0xffffffffffffffca, 1)) | (stack, 0xffffffffffffffca, 6) | (stack, 0xffffffffffffffcb, 5), (stack, 0xffffffffffffffca, 1) | inferred |
| 33 | 0x7c9b94 | (stack, 0xffffffffffffffc9, 7) = piece((stack, 0xffffffffffffffca, 6), (stack, 0xffffffffffffffc9, 1)) | (stack, 0xffffffffffffffc9, 7) | (stack, 0xffffffffffffffca, 6), (stack, 0xffffffffffffffc9, 1) | inferred |
| 34 | 0x7c9b94 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffc9, 7), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc9, 7), (stack, 0xffffffffffffffc8, 1) | inferred |
| 35 | 0x7c9b94 | (stack, 0xffffffffffffffc8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc8, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x7c9b94 | (stack, 0xffffffffffffffc9, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc9, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x7c9b94 | (stack, 0xffffffffffffffca, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffca, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x7c9b94 | (stack, 0xffffffffffffffcb, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffcb, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x7c9b94 | (stack, 0xffffffffffffffcc, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffcc, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x7c9b94 | (stack, 0xffffffffffffffcd, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffcd, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x7c9b94 | (stack, 0xffffffffffffffce, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffce, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x7c9b94 | (stack, 0xffffffffffffffcf, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffcf, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x7c9b94 | (stack, 0xffffffffffffffc6, 2) = piece((stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1)) | (stack, 0xffffffffffffffc6, 2) | (stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc6, 1) | inferred |
| 44 | 0x7c9b94 | (stack, 0xffffffffffffffc5, 3) = piece((stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1)) | (stack, 0xffffffffffffffc5, 3) | (stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc5, 1) | inferred |
| 45 | 0x7c9b94 | (stack, 0xffffffffffffffc4, 4) = piece((stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc5, 3), (stack, 0xffffffffffffffc4, 1) | inferred |
| 46 | 0x7c9b94 | (stack, 0xffffffffffffffc3, 5) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1)) | (stack, 0xffffffffffffffc3, 5) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc3, 1) | inferred |
| 47 | 0x7c9b94 | (stack, 0xffffffffffffffc2, 6) = piece((stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1)) | (stack, 0xffffffffffffffc2, 6) | (stack, 0xffffffffffffffc3, 5), (stack, 0xffffffffffffffc2, 1) | inferred |
| 48 | 0x7c9b94 | (stack, 0xffffffffffffffc1, 7) = piece((stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1)) | (stack, 0xffffffffffffffc1, 7) | (stack, 0xffffffffffffffc2, 6), (stack, 0xffffffffffffffc1, 1) | inferred |
| 49 | 0x7c9b94 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc1, 7), (stack, 0xffffffffffffffc0, 1) | inferred |
| 50 | 0x7c9b94 | (stack, 0xffffffffffffffc0, 1) = copy((const, 0x20, 1)) | (stack, 0xffffffffffffffc0, 1) | (const, 0x20, 1) | inferred |
| 51 | 0x7c9b94 | (stack, 0xffffffffffffffc1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc1, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x7c9b94 | (stack, 0xffffffffffffffc2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc2, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x7c9b94 | (stack, 0xffffffffffffffc3, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc3, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x7c9b94 | (stack, 0xffffffffffffffc4, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc4, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x7c9b94 | (stack, 0xffffffffffffffc5, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc5, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x7c9b94 | (stack, 0xffffffffffffffc6, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc6, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x7c9b94 | (stack, 0xffffffffffffffc7, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc7, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x7c9b98 | (register, 0x4000, 8) = (ram, 0x7c9628, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 4), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (register, 0x4028, 4), (register, 0x4030, 1)) | (register, 0x4000, 8) | (ram, 0x7c9628, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 59 | 0x7c9b98 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5d, 4) | inferred |
| 60 | 0x7c9b98 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4) | inferred |
| 61 | 0x7c9b98 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x5d, 4) | inferred |
| 62 | 0x7c9b9c | (unique, 0x100000c7, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x100000c7, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 63 | 0x7c9b9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x7c9b9c | (unique, 0xc200, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c7, 8) | inferred |
| 65 | 0x7c9ba4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 66 | 0x7c9ba8 | if ((register, 0x108, 1)) goto (ram, 0x7c9bbc, 1) |  | (ram, 0x7c9bbc, 1), (register, 0x108, 1) | inferred |
| 67 | 0x7c9bb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x7c9bbc | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 69 | 0x7c9bbc | return  |  | (const, 0x1, 4) | inferred |
| 70 | 0x7c9bbc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x7f, 4) | inferred |
| 71 | 0x7c9bbc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4) | inferred |
| 72 | 0x7c9bbc | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x7f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9b48\n0x7c9b78"]
    BB1["Block 1\n0x7c9b78\n0x7c9b78"]
    BB2["Block 2\n0x7c9b78\n0x7c9b80"]
    BB3["Block 3\n0x7c9b80\n0x7c9b80"]
    BB4["Block 4\n0x7c9b80\n0x7c9b88"]
    BB5["Block 5\n0x7c9b88\n0x7c9b88"]
    BB6["Block 6\n0x7c9b88\n0x7c9b90"]
    BB7["Block 7\n0x7c9b90\n0x7c9b90"]
    BB8["Block 8\n0x7c9b90\n0x7c9ba8"]
    BB9["Block 9\n0x7c9bbc\n0x7c9bbc"]
    BB10["Block 10\n0x7c9bac\n0x7c9bb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c9b48 | 0x7c9b78 | 0 | 2 |
| 1 | 0x7c9b78 | 0x7c9b78 | 1 | 1 |
| 2 | 0x7c9b78 | 0x7c9b80 | 2 | 2 |
| 3 | 0x7c9b80 | 0x7c9b80 | 1 | 1 |
| 4 | 0x7c9b80 | 0x7c9b88 | 2 | 2 |
| 5 | 0x7c9b88 | 0x7c9b88 | 1 | 1 |
| 6 | 0x7c9b88 | 0x7c9b90 | 2 | 2 |
| 7 | 0x7c9b90 | 0x7c9b90 | 1 | 1 |
| 8 | 0x7c9b90 | 0x7c9ba8 | 2 | 2 |
| 9 | 0x7c9bbc | 0x7c9bbc | 1 | 0 |
| 10 | 0x7c9bac | 0x7c9bb8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9b48\n0x7c9bab"]
    BB1["Block 1\n0x7c9bac\n0x7c9bbb"]
    BB2["Block 2\n0x7c9bbc\n0x7c9bbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c9b48 | 0x7c9bab | 25 |
| 1 | 0x7c9bac | 0x7c9bbb | 4 |
| 2 | 0x7c9bbc | 0x7c9bbf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nPalID | typedef uint8 uchar |
| parameter | nNumLettersInLine | typedef int32 sdword |
| parameter | rsWidth | float |
| parameter | nNumLines | typedef int32 sdword |
| parameter | rsHeight | float |
| parameter | text2 | char * |
| parameter | text1 | char * |
| parameter | text4 | char * |
| parameter | text3 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x7c9628, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    CreateRoadsignAtomic["CreateRoadsignAtomic"]
    CreateRoadsignAtomic_caller["CreateRoadsignAtomic"]
    CreateRoadsignAtomic_caller --> CreateRoadsignAtomic
    None_callee[""]
    CreateRoadsignAtomic -->|"call"| None_callee
    CreateRoadsignAtomicA_callee["CreateRoadsignAtomicA"]
    CreateRoadsignAtomic -->|"call"| CreateRoadsignAtomicA_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    CreateRoadsignAtomic -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateRoadsignAtomic` | `CCustomRoadsignMgr` | `0x320fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x7c9b58` | No | No |  |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` | `0x7c9b98` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x7c9bbc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941890` | — | — | DATA | No | Yes |
| `0x320fcc` | CCustomRoadsignMgr::CreateRoadsignAtomic | CCustomRoadsignMgr | COMPUTED_CALL | Yes | Yes |
| `0x886250` | — | — | INDIRECTION | No | Yes |
| `0x9097f8` | — | — | DATA | No | Yes |

## Class Context: `CCustomRoadsignMgr`

```mermaid
classDiagram
    class CCustomRoadsignMgr {
        undefined ?
        Shutdown()
        RenderRoadsignAtomic()
        Initialise()
        CreateRoadsignAtomic()
        Initialise()
    }
    note "No inheritance relations found"
```

