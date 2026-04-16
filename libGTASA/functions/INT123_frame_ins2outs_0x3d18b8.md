# Function: `INT123_frame_ins2outs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d18b8` |
| **Signature** | `off_t INT123_frame_ins2outs(mpg123_handle * fr, off_t ins)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x3d18b8` .. `0x3d19d3` |

## Function Metadata

**Comment:**

frame.c:709
DWARF DIE: 1f05bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d18b8
 * Signature: off_t INT123_frame_ins2outs(mpg123_handle * fr, off_t ins)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* frame.c:709
   DWARF DIE: 1f05bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

off_t INT123_frame_ins2outs(mpg123_handle *fr,off_t ins)

{
  long lVar1;
  uint param3;
  long lVar2;
  long lVar3;
  long lVar4;
  
                    /* Unresolved local var: off_t outs@[DW_OP_constu: 0; DW_OP_stack_value] */
  param3 = fr->down_sample;
  if (param3 < 3) {
    return ins >> ((ulong)param3 & 0x3f);
  }
  if (param3 == 3) {
                    /* Begin: inline off_t INT123_ntom_ins2outs(mpg123_handle * fr, off_t ins)
                       Unresolved local var: off_t soff@[???]
                       Unresolved local var: off_t ntm@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: off_t block@[???] */
    if (fr->lay == 1) {
      lVar3 = 0x180;
    }
    else if (fr->lay == 2) {
      lVar3 = 0x480;
    }
    else if (fr->lsf == 0) {
      lVar3 = 0x240;
      if (fr->mpeg25 == 0) {
        lVar3 = 0x480;
      }
    }
    else {
      lVar3 = 0x240;
    }
    if (ins < 1) {
      return 0;
    }
    lVar2 = 0;
    lVar4 = 0x4000;
    do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: off_t nowblock@[???] */
      lVar1 = lVar3;
      if (ins <= lVar3) {
        lVar1 = ins;
      }
      lVar4 = lVar4 + lVar1 * fr->ntom_step;
      ins = ins - lVar1;
      lVar1 = lVar4 + 0x7fff;
      if (-1 < lVar4) {
        lVar1 = lVar4;
      }
      lVar2 = lVar2 + (lVar1 >> 0xf);
      lVar4 = lVar4 % 0x8000;
    } while (0 < ins);
    return lVar2;
  }
  fprintf(_stderr,
          "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample (%i) ... should not be possible!!\n"
          ,0x2d4,param3);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d18bc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3d18bc` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3d18bc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d18c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 4 | `0x3d18c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 5 | `0x3d18c4` | **CBRANCH** | `` | `(ram, 0x3d18d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3d18c8` | **INT_AND** | `(unique, 0x26000, 8)` | `(register, 0x4018, 8), (const, 0x3f, 8)` | Bitwise AND |
| 7 | `0x3d18c8` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (unique, 0x26000, 8)` | Signed (arithmetic) right bit shift |
| 8 | `0x3d18cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 9 | `0x3d18d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x3d18d0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 11 | `0x3d18d4` | **CBRANCH** | `` | `(ram, 0x3d197c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3d18dc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x3d18dc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3d18e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 15 | `0x3d18e4` | **CBRANCH** | `` | `(ram, 0x3d1948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3d18e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 17 | `0x3d18ec` | **CBRANCH** | `` | `(ram, 0x3d1960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3d18f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 19 | `0x3d1900` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x3d1900` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d1904` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x3d1908` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x3d1910` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3d1910` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3d1910` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3d1914` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x4008, 8), (unique, 0x100000b2, 8)` | Signed integer less-than-or-equal (<=) |
| 27 | `0x3d1914` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3d1914` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000cd, 8), (unique, 0x100000d5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3d1914` | **COPY** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000b2, 8)` | Direct copy/assignment of a value |
| 30 | `0x3d1914` | **COPY** | `(unique, 0x100000d5, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 31 | `0x3d1918` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x3b500, 8), (register, 0x4050, 8)` | Integer multiplication |
| 32 | `0x3d1918` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x51700, 8)` | Integer addition |
| 33 | `0x3d191c` | **INT_SUB** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 34 | `0x3d1920` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (const, 0x7fff, 8)` | Integer addition |
| 35 | `0x3d1924` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 36 | `0x3d1928` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3d1928` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000bd, 8), (unique, 0x100000c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3d1928` | **COPY** | `(unique, 0x100000bd, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 39 | `0x3d1928` | **COPY** | `(unique, 0x100000c5, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 40 | `0x3d192c` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x3b500, 8), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 41 | `0x3d192c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8c00, 8)` | Integer addition |
| 42 | `0x3d1938` | **INT_SREM** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 43 | `0x3d193c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 8), (register, 0x4008, 8)` | Signed integer less-than (<) |
| 44 | `0x3d193c` | **CBRANCH** | `` | `(ram, 0x3d1910, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3d1940` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 46 | `0x3d1944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 47 | `0x3d1944` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 48 | `0x3d1948` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 49 | `0x3d1958` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x3d195c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x3d195c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 52 | `0x3d1964` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x3d1964` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3d1968` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x3d1968` | **CBRANCH** | `` | `(ram, 0x3d19b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3d196c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 57 | `0x3d199c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000073, 8), (con...` | Direct function call |
| 58 | `0x3d199c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3d199c` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x81d118, 8)` | Direct copy/assignment of a value |
| 60 | `0x3d19a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x3d19ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 62 | `0x3d19ac` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 63 | `0x3d19b4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x3d19b4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3d19bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x3d19c4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 67 | `0x3d19c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3d19c4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 69 | `0x3d19cc` | **INT_SLESS** | `(unique, 0x100000b1, 1)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 70 | `0x3d19cc` | **CBRANCH** | `` | `(ram, 0x3d18fc, 1), (unique, 0x100000b1, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3d19cc` | **MULTIEQUAL** | `(unique, 0x100000b2, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8), (register, 0x4048, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_SREM | Signed integer remainder / modulo |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 95 | 307 | 212 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 120 | 305 | 185 |
| lVar1 | (unique, 0x100000bd, 8) | ? | — | 305 | 434 | 129 |
| lVar1 | (unique, 0x100000c5, 8) | ? | — | 305 | 435 | 130 |
| lVar1 | (unique, 0x100000cd, 8) | ? | — | 307 | 436 | 129 |
| lVar1 | (unique, 0x100000d5, 8) | ? | — | 307 | 437 | 130 |
| param3 | (unique, 0x49a00, 4) | ? | — | 5 | 248 | 243 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 124 | 370 | 246 |
| lVar2 | (register, 0x4040, 8) | ? | — | 124 | 370 | 246 |
| lVar2 | (register, 0x4040, 8) | ? | — | 74 | 370 | 296 |
| fr | (register, 0x4000, 8) | ? | — | 417 | 421 | 4 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 194 | 430 | 236 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 196 | 430 | 234 |
| lVar3 | (unique, 0x100000b2, 8) | ? | — | 90 | 436 | 346 |
| lVar3 | (register, 0x4048, 8) | ? | — | 160 | 430 | 270 |
| lVar3 | (register, 0x4048, 8) | ? | — | 213 | 430 | 217 |
| lVar3 | (register, 0x4048, 8) | ? | — | 55 | 430 | 375 |
| ins | (register, 0x4008, 8) | ? | — | 90 | 437 | 347 |
| ins | (register, 0x4008, 8) | ? | — | 19 | 351 | 332 |
| ins | (register, 0x4008, 8) | ? | — | 97 | 351 | 254 |
| lVar4 | (register, 0x4060, 8) | ? | — | 96 | 435 | 339 |
| lVar4 | (register, 0x4060, 8) | ? | — | 96 | 379 | 283 |
| lVar4 | (register, 0x4060, 8) | ? | — | 75 | 379 | 304 |
| lVar4 | (register, 0x4060, 8) | ? | — | 139 | 379 | 240 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| ins | typedef off_t int64_t | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | 0x3d1914 | INT_MULT@0x3d1918, INT_SUB@0x3d191c |
| lVar1 | (unique, 0x3b500, 8) | 0x3d1928 | INT_SRIGHT@0x3d192c |
| lVar2 | (register, 0x4040, 8) | 0x3d1910 | INT_ADD@0x3d192c |
| lVar3 | (unique, 0x100000b2, 8) | 0x3d19cc | INT_SLESSEQUAL@0x3d1914, COPY@0x3d1914 |
| ins | (register, 0x4008, 8) | 0x3d1910 | INT_SLESSEQUAL@0x3d1914, COPY@0x3d1914, INT_SUB@0x3d191c |
| lVar4 | (register, 0x4060, 8) | 0x3d1910 | INT_ADD@0x3d1918 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 64

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d18b8 | — |
| block_1 | BlockNode | B1 | 0x3d18c8 | — |
| block_2 | BlockNode | B2 | 0x3d18d4 | — |
| block_3 | BlockNode | B3 | 0x3d197c | — |
| block_4 | BlockNode | B4 | 0x3d18d8 | — |
| block_5 | BlockNode | B5 | 0x3d1948 | — |
| block_6 | BlockNode | B6 | 0x3d18e8 | — |
| block_7 | BlockNode | B7 | 0x3d18f0 | — |
| block_8 | BlockNode | B8 | 0x3d1960 | — |
| block_9 | BlockNode | B9 | 0x3d19b0 | — |
| block_10 | BlockNode | B10 | 0x3d19c4 | — |
| block_11 | BlockNode | B11 | 0x3d196c | — |
| block_12 | BlockNode | B12 | 0x3d19cc | — |
| block_13 | BlockNode | B13 | 0x3d18fc | — |
| block_14 | BlockNode | B14 | 0x3d1910 | — |
| block_15 | BlockNode | B15 | 0x3d1914 | — |
| block_16 | BlockNode | B16 | 0x3d1914 | — |
| block_17 | BlockNode | B17 | 0x3d1928 | — |
| block_18 | BlockNode | B18 | 0x3d1928 | — |
| block_19 | BlockNode | B19 | 0x3d1940 | — |
| block_20 | BlockNode | B20 | 0x3d1954 | — |
| stmt_0 | StmtNode | load | 0x3d18bc | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d18bc | 1 |
| expr_3 | ExprNode | (register, 0x4018, 8) (unique, 0x49a00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d18bc | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d18c0 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d18c0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3d18c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x3d18d4, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d18c8 | 6 |
| expr_13 | ExprNode | (unique, 0x26000, 8) (register, 0x4018, 8), (const, 0x3f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d18c8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (unique, 0x26000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d18cc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3d18d0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d18d0 | 10 |
| expr_21 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3d18d4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3d197c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3d18dc | 12 |
| expr_25 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d18dc | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d18e0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3d18e4 | 15 |
| expr_31 | ExprNode | None (ram, 0x3d1948, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d18e8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3d18ec | 17 |
| expr_35 | ExprNode | None (ram, 0x3d1960, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d18f0 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x480, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3d1900 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d1900 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d1904 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d1908 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (const, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d1910 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d1910 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d1910 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d1914 | 26 |
| expr_53 | ExprNode | (unique, 0x4100, 1) (register, 0x4008, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3d1914 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d1914 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000cd, 8), (unique, 0x100000d5, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d1914 | 29 |
| expr_59 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d1914 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d1918 | 31 |
| expr_63 | ExprNode | (unique, 0x51700, 8) (unique, 0x3b500, 8), (register, 0x4050, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d1918 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x51700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d191c | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x3b500, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d1920 | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (const, 0x7fff, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d1924 | 35 |
| expr_71 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (register, 0x4060, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3d1928 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d1928 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000bd, 8), (unique, 0x100000c5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d1928 | 38 |
| expr_77 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x24100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d1928 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4060, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d192c | 40 |
| expr_81 | ExprNode | (unique, 0x8c00, 8) (unique, 0x3b500, 8), (const, 0xf, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d192c | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x8c00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d1938 | 42 |
| expr_85 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x8000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d193c | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 8), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3d193c | 44 |
| expr_89 | ExprNode | None (ram, 0x3d1910, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d1940 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_92 | StmtNode | return | 0x3d1944 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d1944 | 47 |
| expr_95 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d1948 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x180, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d1958 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | return | 0x3d195c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d195c | 51 |
| expr_103 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3d1964 | 52 |
| expr_105 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d1964 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3d1968 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3d1968 | 55 |
| expr_111 | ExprNode | None (ram, 0x3d19b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d196c | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x240, 8) | — | — |
| stmt_114 | StmtNode | call | 0x3d199c | 57 |
| expr_115 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000073, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x3d199c | 58 |
| expr_117 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xf8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d199c | 59 |
| expr_119 | ExprNode | (unique, 0x10000073, 8) (const, 0x81d118, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d19a8 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | return | 0x3d19ac | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d19ac | 62 |
| expr_125 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3d19b4 | 63 |
| expr_127 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d19b4 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d19bc | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d19c4 | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (const, 0x240, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3d19c4 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d19c4 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (const, 0x480, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d19cc | 69 |
| expr_139 | ExprNode | (unique, 0x100000b1, 1) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3d19cc | 70 |
| expr_141 | ExprNode | None (ram, 0x3d18fc, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d19cc | 71 |
| expr_143 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d18bc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3d18bc | (register, 0x4018, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4018, 8) | (unique, 0x49a00, 4) | inferred |
| 2 | 0x3d18bc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 3 | 0x3d18c0 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 4 | 0x3d18c0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 5 | 0x3d18c4 | if ((register, 0x105, 1)) goto (ram, 0x3d18d4, 1) |  | (ram, 0x3d18d4, 1), (register, 0x105, 1) | inferred |
| 6 | 0x3d18c8 | (unique, 0x26000, 8) = int_and((register, 0x4018, 8), (const, 0x3f, 8)) | (unique, 0x26000, 8) | (register, 0x4018, 8), (const, 0x3f, 8) | inferred |
| 7 | 0x3d18c8 | (register, 0x4040, 8) = int_sright((register, 0x4008, 8), (unique, 0x26000, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (unique, 0x26000, 8) | inferred |
| 8 | 0x3d18cc | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x3d18d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3d18d0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 11 | 0x3d18d4 | if ((register, 0x108, 1)) goto (ram, 0x3d197c, 1) |  | (ram, 0x3d197c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3d18dc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x3d18dc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 14 | 0x3d18e0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 15 | 0x3d18e4 | if ((register, 0x108, 1)) goto (ram, 0x3d1948, 1) |  | (ram, 0x3d1948, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3d18e8 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 17 | 0x3d18ec | if ((register, 0x108, 1)) goto (ram, 0x3d1960, 1) |  | (ram, 0x3d1960, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3d18f0 | (register, 0x4048, 8) = copy((const, 0x480, 8)) | (register, 0x4048, 8) | (const, 0x480, 8) | inferred |
| 19 | 0x3d1900 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x3d1900 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 21 | 0x3d1904 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x3d1908 | (register, 0x4060, 8) = copy((const, 0x4000, 8)) | (register, 0x4060, 8) | (const, 0x4000, 8) | inferred |
| 23 | 0x3d1910 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x3d1910 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 25 | 0x3d1910 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 26 | 0x3d1914 | (unique, 0x4100, 1) = int_slessequal((register, 0x4008, 8), (unique, 0x100000b2, 8)) | (unique, 0x4100, 1) | (register, 0x4008, 8), (unique, 0x100000b2, 8) | inferred |
| 27 | 0x3d1914 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 28 | 0x3d1914 | (unique, 0x3b500, 8) = phi((unique, 0x100000cd, 8), (unique, 0x100000d5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000cd, 8), (unique, 0x100000d5, 8) | inferred |
| 29 | 0x3d1914 | (unique, 0x100000cd, 8) = copy((unique, 0x100000b2, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000b2, 8) | inferred |
| 30 | 0x3d1914 | (unique, 0x100000d5, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000d5, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x3d1918 | (unique, 0x51700, 8) = int_mult((unique, 0x3b500, 8), (register, 0x4050, 8)) | (unique, 0x51700, 8) | (unique, 0x3b500, 8), (register, 0x4050, 8) | inferred |
| 32 | 0x3d1918 | (register, 0x4060, 8) = (register, 0x4060, 8) + (unique, 0x51700, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x51700, 8) | exact |
| 33 | 0x3d191c | (register, 0x4008, 8) = (register, 0x4008, 8) - (unique, 0x3b500, 8) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x3b500, 8) | exact |
| 34 | 0x3d1920 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (const, 0x7fff, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (const, 0x7fff, 8) | exact |
| 35 | 0x3d1924 | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4060, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4060, 8) | inferred |
| 36 | 0x3d1928 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 37 | 0x3d1928 | (unique, 0x3b500, 8) = phi((unique, 0x100000bd, 8), (unique, 0x100000c5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000bd, 8), (unique, 0x100000c5, 8) | inferred |
| 38 | 0x3d1928 | (unique, 0x100000bd, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100000bd, 8) | (unique, 0x24100, 8) | inferred |
| 39 | 0x3d1928 | (unique, 0x100000c5, 8) = copy((register, 0x4060, 8)) | (unique, 0x100000c5, 8) | (register, 0x4060, 8) | inferred |
| 40 | 0x3d192c | (unique, 0x8c00, 8) = int_sright((unique, 0x3b500, 8), (const, 0xf, 4)) | (unique, 0x8c00, 8) | (unique, 0x3b500, 8), (const, 0xf, 4) | inferred |
| 41 | 0x3d192c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x8c00, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x8c00, 8) | exact |
| 42 | 0x3d1938 | (register, 0x4060, 8) = int_srem((register, 0x4060, 8), (const, 0x8000, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x8000, 8) | inferred |
| 43 | 0x3d193c | (unique, 0x2800, 1) = int_sless((const, 0x0, 8), (register, 0x4008, 8)) | (unique, 0x2800, 1) | (const, 0x0, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x3d193c | if ((unique, 0x2800, 1)) goto (ram, 0x3d1910, 1) |  | (ram, 0x3d1910, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x3d1940 | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 46 | 0x3d1944 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x3d1944 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 48 | 0x3d1948 | (register, 0x4048, 8) = copy((const, 0x180, 8)) | (register, 0x4048, 8) | (const, 0x180, 8) | inferred |
| 49 | 0x3d1958 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x3d195c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x3d195c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 52 | 0x3d1964 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x3d1964 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 54 | 0x3d1968 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 55 | 0x3d1968 | if ((unique, 0x31500, 1)) goto (ram, 0x3d19b0, 1) |  | (ram, 0x3d19b0, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x3d196c | (register, 0x4048, 8) = copy((const, 0x240, 8)) | (register, 0x4048, 8) | (const, 0x240, 8) | inferred |
| 57 | 0x3d199c | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000073, 8), (const, 0x2d4, 4), (unique, 0x49a00, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000073, 8), (c... | inferred |
| 58 | 0x3d199c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xf8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xf8, 4) | inferred |
| 59 | 0x3d199c | (unique, 0x10000073, 8) = copy((const, 0x81d118, 8)) | (unique, 0x10000073, 8) | (const, 0x81d118, 8) | inferred |
| 60 | 0x3d19a8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x3d19ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x3d19ac | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 63 | 0x3d19b4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x3d19b4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 65 | 0x3d19bc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x3d19c4 | (unique, 0x3b500, 8) = copy((const, 0x240, 8)) | (unique, 0x3b500, 8) | (const, 0x240, 8) | inferred |
| 67 | 0x3d19c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x3d19c4 | (unique, 0x3b500, 8) = copy((const, 0x480, 8)) | (unique, 0x3b500, 8) | (const, 0x480, 8) | inferred |
| 69 | 0x3d19cc | (unique, 0x100000b1, 1) = int_sless((register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0x100000b1, 1) | (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3d19cc | if ((unique, 0x100000b1, 1)) goto (ram, 0x3d18fc, 1) |  | (ram, 0x3d18fc, 1), (unique, 0x100000b1, 1) | inferred |
| 71 | 0x3d19cc | (unique, 0x100000b2, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x100000b2, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8), (register, 0x4048, 8), ... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3d18b8\n0x3d18c4"]
    BB1["Block 1\n0x3d18c8\n0x3d18d0"]
    BB2["Block 2\n0x3d18d4\n0x3d18d4"]
    BB3["Block 3\n0x3d197c\n0x3d19ac"]
    BB4["Block 4\n0x3d18d8\n0x3d18e4"]
    BB5["Block 5\n0x3d1948\n0x3d1950"]
    BB6["Block 6\n0x3d18e8\n0x3d18ec"]
    BB7["Block 7\n0x3d18f0\n0x3d18f8"]
    BB8["Block 8\n0x3d1960\n0x3d1968"]
    BB9["Block 9\n0x3d19b0\n0x3d19c4"]
    BB10["Block 10\n0x3d19c4\n0x3d19c4"]
    BB11["Block 11\n0x3d196c\n0x3d1974"]
    BB12["Block 12\n0x3d19cc\n0x3d19cc"]
    BB13["Block 13\n0x3d18fc\n0x3d190c"]
    BB14["Block 14\n0x3d1910\n0x3d1914"]
    BB15["Block 15\n0x3d1914\n0x3d1914"]
    BB16["Block 16\n0x3d1914\n0x3d1928"]
    BB17["Block 17\n0x3d1928\n0x3d1928"]
    BB18["Block 18\n0x3d1928\n0x3d193c"]
    BB19["Block 19\n0x3d1940\n0x3d1944"]
    BB20["Block 20\n0x3d1954\n0x3d195c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d18b8 | 0x3d18c4 | 0 | 2 |
| 1 | 0x3d18c8 | 0x3d18d0 | 1 | 0 |
| 2 | 0x3d18d4 | 0x3d18d4 | 1 | 2 |
| 3 | 0x3d197c | 0x3d19ac | 1 | 0 |
| 4 | 0x3d18d8 | 0x3d18e4 | 1 | 2 |
| 5 | 0x3d1948 | 0x3d1950 | 1 | 1 |
| 6 | 0x3d18e8 | 0x3d18ec | 1 | 2 |
| 7 | 0x3d18f0 | 0x3d18f8 | 1 | 1 |
| 8 | 0x3d1960 | 0x3d1968 | 1 | 2 |
| 9 | 0x3d19b0 | 0x3d19c4 | 1 | 2 |
| 10 | 0x3d19c4 | 0x3d19c4 | 1 | 1 |
| 11 | 0x3d196c | 0x3d1974 | 1 | 1 |
| 12 | 0x3d19cc | 0x3d19cc | 5 | 2 |
| 13 | 0x3d18fc | 0x3d190c | 1 | 1 |
| 14 | 0x3d1910 | 0x3d1914 | 2 | 2 |
| 15 | 0x3d1914 | 0x3d1914 | 1 | 1 |
| 16 | 0x3d1914 | 0x3d1928 | 2 | 2 |
| 17 | 0x3d1928 | 0x3d1928 | 1 | 1 |
| 18 | 0x3d1928 | 0x3d193c | 2 | 2 |
| 19 | 0x3d1940 | 0x3d1944 | 1 | 0 |
| 20 | 0x3d1954 | 0x3d195c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3d18b8\n0x3d18c7"]
    BB1["Block 1\n0x3d18c8\n0x3d18d3"]
    BB2["Block 2\n0x3d18d4\n0x3d18d7"]
    BB3["Block 3\n0x3d18d8\n0x3d18e7"]
    BB4["Block 4\n0x3d18e8\n0x3d18ef"]
    BB5["Block 5\n0x3d18f0\n0x3d18fb"]
    BB6["Block 6\n0x3d18fc\n0x3d190f"]
    BB7["Block 7\n0x3d1910\n0x3d193f"]
    BB8["Block 8\n0x3d1940\n0x3d1947"]
    BB9["Block 9\n0x3d1948\n0x3d1953"]
    BB10["Block 10\n0x3d1954\n0x3d195f"]
    BB11["Block 11\n0x3d1960\n0x3d196b"]
    BB12["Block 12\n0x3d196c\n0x3d1977"]
    BB13["Block 13\n0x3d1978\n0x3d197b"]
    BB14["Block 14\n0x3d197c\n0x3d199b"]
    BB15["Block 15\n0x3d199c\n0x3d19af"]
    BB16["Block 16\n0x3d19b0\n0x3d19cf"]
    BB17["Block 17\n0x3d19d0\n0x3d19d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB6
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d18b8 | 0x3d18c7 | 4 |
| 1 | 0x3d18c8 | 0x3d18d3 | 3 |
| 2 | 0x3d18d4 | 0x3d18d7 | 1 |
| 3 | 0x3d18d8 | 0x3d18e7 | 4 |
| 4 | 0x3d18e8 | 0x3d18ef | 2 |
| 5 | 0x3d18f0 | 0x3d18fb | 3 |
| 6 | 0x3d18fc | 0x3d190f | 5 |
| 7 | 0x3d1910 | 0x3d193f | 12 |
| 8 | 0x3d1940 | 0x3d1947 | 2 |
| 9 | 0x3d1948 | 0x3d1953 | 3 |
| 10 | 0x3d1954 | 0x3d195f | 3 |
| 11 | 0x3d1960 | 0x3d196b | 3 |
| 12 | 0x3d196c | 0x3d1977 | 3 |
| 13 | 0x3d1978 | 0x3d197b | 1 |
| 14 | 0x3d197c | 0x3d199b | 8 |
| 15 | 0x3d199c | 0x3d19af | 5 |
| 16 | 0x3d19b0 | 0x3d19cf | 8 |
| 17 | 0x3d19d0 | 0x3d19d3 | 1 |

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
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 4 | 12 |
| 12 | 13 |
| 18 | 19 |
| 12 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | ins | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_ins2outs["INT123_frame_ins2outs"]
    fprintf_callee["fprintf"]
    INT123_frame_ins2outs -->|"call"| fprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d199c` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b9f0` | — | — | INDIRECTION | No | Yes |
| `0x89b138` | — | — | DATA | No | Yes |
