# Function: `INT123_frame_index_find`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d178c` |
| **Signature** | `off_t INT123_frame_index_find(mpg123_handle * fr, off_t want_frame, off_t * get_frame)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x3d178c` .. `0x3d18b7` |

## Function Metadata

**Comment:**

frame.c:664
DWARF DIE: 1f04f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d178c
 * Signature: off_t INT123_frame_index_find(mpg123_handle * fr, off_t want_frame, off_t * get_frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: double | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: uint | uint
 * TYPE: off_t * | off_t
 */

/* frame.c:664
   DWARF DIE: 1f04f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

off_t INT123_frame_index_find(mpg123_handle *fr,off_t want_frame,off_t *get_frame)

{
  off_t oVar1;
  uint uVar2;
  double dVar3;
  
                    /* Unresolved local var: off_t gopos@[???] */
  *get_frame = 0;
  if ((*(byte *)((long)&(fr->p).flags + 1) >> 1 & 1) == 0) {
    oVar1 = 0;
    fr->firsthead = 0;
    fr->oldhead = 0;
  }
  else {
                    /* Begin: inline off_t frame_fuzzy_find(mpg123_handle * fr, off_t want_frame,
                       off_t * get_frame)
                       Unresolved local var: off_t ret@[???] */
    oVar1 = fr->audio_start;
    *get_frame = 0;
    if (((fr->xing_toc != (uchar *)0x0) && (0 < fr->track_frames)) && (0 < (fr->rdat).filelen)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int toc_entry@[???] */
      dVar3 = (double)fr->track_frames;
      uVar2 = (uint)(((double)want_frame * 100.0) / dVar3);
      uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
      if (0x62 < (int)uVar2) {
        uVar2 = 99;
      }
      *get_frame = (long)(((double)(int)uVar2 / 100.0) * dVar3);
      fr->accurate = '\0';
      fr->silent_resync = '\x01';
      dVar3 = (double)NEON_ucvtf((ulong)fr->xing_toc[uVar2]);
      return (long)(dVar3 * 0.00390625 * (double)(fr->rdat).filelen);
    }
    if (0.0 < fr->mean_framesize) {
      fr->accurate = '\0';
      fr->silent_resync = '\x01';
      *get_frame = want_frame;
      return (long)((double)fr->audio_start + (double)want_frame * fr->mean_framesize);
    }
  }
  return oVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d178c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x3d1794` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x3d1794` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d1794` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d1794` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x1, 8)` | Integer addition |
| 5 | `0x3d1794` | **CAST** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 6 | `0x3d1794` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 7 | `0x3d1798` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x3d1798` | **CBRANCH** | `` | `(ram, 0x3d17ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3d1798` | **INT_RIGHT** | `(unique, 0x10000022, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x3d1798` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x10000022, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x3d179c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x3d17a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x3d17a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3d17a4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xb440, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3d17a4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0xb448, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3d17a8` | **BRANCH** | `` | `(ram, 0x3d18b0, 1)` | Unconditional jump to target address |
| 17 | `0x3d17b4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9488, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3d17b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 19 | `0x3d17bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x3d17c0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9498, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d17c4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 22 | `0x3d17c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x3d17c8` | **CBRANCH** | `` | `(ram, 0x3d186c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3d17d0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x3d17d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94f8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3d17d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 27 | `0x3d17d8` | **CBRANCH** | `` | `(ram, 0x3d186c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3d17e0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3d17e4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 30 | `0x3d17e4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3d17ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4068, 8)` | Signed integer less-than (<) |
| 32 | `0x3d17ec` | **CBRANCH** | `` | `(ram, 0x3d186c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3d17f8` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4008, 8)` | P-code operation |
| 34 | `0x3d17fc` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4060, 8)` | P-code operation |
| 35 | `0x3d1804` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x4059000000000000, 8)` | Floating-point multiplication |
| 36 | `0x3d1808` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point division |
| 37 | `0x3d180c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 38 | `0x3d1810` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000d2, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 39 | `0x3d1810` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 40 | `0x3d1810` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 41 | `0x3d1810` | **CAST** | `(unique, 0x100000d2, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 42 | `0x3d1818` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x62, 4), (unique, 0x100000d6, 4)` | Signed integer less-than (<) |
| 43 | `0x3d1818` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3d1818` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x63, 4)` | Direct copy/assignment of a value |
| 45 | `0x3d1818` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3d1818` | **CAST** | `(unique, 0x100000d6, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 47 | `0x3d181c` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x100000da, 4)` | P-code operation |
| 48 | `0x3d181c` | **CAST** | `(unique, 0x100000da, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 49 | `0x3d1820` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (const, 0x4059000000000000, 8)` | Floating-point division |
| 50 | `0x3d1824` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 51 | `0x3d1828` | **TRUNC** | `(register, 0x4050, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 52 | `0x3d182c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4050, 8)` | Store value to memory address |
| 53 | `0x3d1838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x3d1838` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x9490, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3d1838` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x9491, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3d1838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x1, 1)` | Store value to memory address |
| 57 | `0x3d183c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 58 | `0x3d1848` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 59 | `0x3d1848` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3d184c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3d184c` | **PTRADD** | `(unique, 0x1a3d00, 8)` | `(register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3d184c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a3d00, 8)` | Load value from memory address |
| 63 | `0x3d184c` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x3d1850` | **CALLOTHER** | `(unique, 0x100000de, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 65 | `0x3d1850` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 66 | `0x3d1854` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3f70000000000000, 8)` | Floating-point multiplication |
| 67 | `0x3d1858` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5040, 8)` | P-code operation |
| 68 | `0x3d185c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 69 | `0x3d1860` | **TRUNC** | `(register, 0x4040, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 70 | `0x3d1864` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 71 | `0x3d1868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 72 | `0x3d1870` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9508, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3d1874` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 74 | `0x3d187c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 75 | `0x3d187c` | **CBRANCH** | `` | `(ram, 0x3d18b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3d1888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x3d1888` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x9490, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3d1888` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x9491, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3d1888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x1, 1)` | Store value to memory address |
| 80 | `0x3d188c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4008, 8)` | Store value to memory address |
| 81 | `0x3d1890` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 82 | `0x3d1894` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 83 | `0x3d1898` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4008, 8)` | P-code operation |
| 84 | `0x3d189c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 85 | `0x3d18a0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 86 | `0x3d18a0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 87 | `0x3d18a4` | **TRUNC** | `(register, 0x4040, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 88 | `0x3d18a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 89 | `0x3d18ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 90 | `0x3d18b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 91 | `0x3d18b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3d18b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar3 | (register, 0x5000, 8) | ? | — | 182 | 404 | 222 |
| dVar3 | (register, 0x5040, 8) | ? | — | 102 | 145 | 43 |
| fr | (register, 0x4000, 8) | ? | — | 378 | 397 | 19 |
| oVar1 | (register, 0x4040, 8) | ? | — | 24 | 319 | 295 |
| oVar1 | (register, 0x4040, 8) | ? | — | 15 | 319 | 304 |
| oVar1 | (register, 0x4040, 8) | ? | — | 37 | 319 | 282 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 120 | 402 | 282 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 173 | 403 | 230 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 135 | 291 | 156 |
| uVar2 | (register, 0x4050, 4) | ? | — | 115 | 401 | 286 |
| want_frame | (register, 0x4008, 8) | ? | — | 98 | 247 | 149 |
| get_frame | (register, 0x4010, 8) | ? | — | 2 | 236 | 234 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| want_frame | typedef off_t int64_t | 1 |
| get_frame | off_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| oVar1 | (register, 0x4040, 8) | 0x3d18b0 | COPY@0x3d18b0 |
| uVar2 | (unique, 0x3b200, 4) | 0x3d1818 | CAST@0x3d181c, INT_ZEXT@0x3d184c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 41

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d178c | — |
| block_1 | BlockNode | B1 | 0x3d17ac | — |
| block_2 | BlockNode | B2 | 0x3d17cc | — |
| block_3 | BlockNode | B3 | 0x3d17dc | — |
| block_4 | BlockNode | B4 | 0x3d17f0 | — |
| block_5 | BlockNode | B5 | 0x3d1818 | — |
| block_6 | BlockNode | B6 | 0x3d1818 | — |
| block_7 | BlockNode | B7 | 0x3d186c | — |
| block_8 | BlockNode | B8 | 0x3d1880 | — |
| block_9 | BlockNode | B9 | 0x3d179c | — |
| block_10 | BlockNode | B10 | 0x3d18b0 | — |
| stmt_0 | StmtNode | store | 0x3d178c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3d1794 | 1 |
| expr_3 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d1794 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d1794 | 3 |
| expr_7 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d1794 | 4 |
| expr_9 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d1794 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000092, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d1794 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d1798 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x3d1798 | 8 |
| expr_17 | ExprNode | None (ram, 0x3d17ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d1798 | 9 |
| expr_19 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a300, 1), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d1798 | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 1) (unique, 0x10000022, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d179c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3d17a4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x3d17a4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d17a4 | 14 |
| expr_29 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xb440, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d17a4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0xb448, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3d17a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x3d18b0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d17b4 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9488, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3d17b8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3d17bc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d17c0 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9498, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3d17c4 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d17c8 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3d17c8 | 23 |
| expr_47 | ExprNode | None (ram, 0x3d186c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x3d17d0 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d17d0 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94f8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d17d8 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4060, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3d17d8 | 27 |
| expr_55 | ExprNode | None (ram, 0x3d186c, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d17e0 | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3d17e4 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d17e4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d17ec | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4068, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3d17ec | 32 |
| expr_65 | ExprNode | None (ram, 0x3d186c, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d17f8 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d17fc | 34 |
| expr_69 | ExprNode | (register, 0x5040, 8) (register, 0x4060, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d1804 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x4059000000000000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d1808 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d180c | 37 |
| expr_75 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d1810 | 38 |
| expr_77 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000d2, 4), (const, 0x1f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d1810 | 39 |
| expr_79 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d1810 | 40 |
| expr_81 | ExprNode | (unique, 0x2b900, 4) (register, 0x4050, 4), (unique, 0x2b700, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d1810 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d2, 4) (register, 0x4050, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d1818 | 42 |
| expr_85 | ExprNode | (unique, 0x3d00, 1) (const, 0x62, 4), (unique, 0x100000d6, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3d1818 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d1818 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (const, 0x63, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d1818 | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d1818 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d6, 4) (unique, 0x2b900, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d181c | 47 |
| expr_95 | ExprNode | (register, 0x5020, 8) (unique, 0x100000da, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d181c | 48 |
| expr_97 | ExprNode | (unique, 0x100000da, 4) (unique, 0x3b200, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d1820 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (const, 0x4059000000000000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d1824 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d1828 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (register, 0x5000, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3d182c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4050, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3d1838 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3d1838 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x9490, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d1838 | 55 |
| expr_111 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x9491, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3d1838 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | load | 0x3d183c | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3d1848 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d1848 | 59 |
| expr_119 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d184c | 60 |
| expr_121 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x3b200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d184c | 61 |
| expr_123 | ExprNode | (unique, 0x1a3d00, 8) (register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | load | 0x3d184c | 62 |
| expr_125 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x1a3d00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3d184c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 1) | — | — |
| stmt_128 | StmtNode | call | 0x3d1850 | 64 |
| expr_129 | ExprNode | (unique, 0x100000de, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d1850 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 8) (unique, 0x100000de, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d1854 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3f70000000000000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3d1858 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d185c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d1860 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (register, 0x5000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d1864 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | return | 0x3d1868 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3d1870 | 72 |
| expr_145 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9508, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3d1874 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d187c | 74 |
| expr_149 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3d187c | 75 |
| expr_151 | ExprNode | None (ram, 0x3d18b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_152 | StmtNode | store | 0x3d1888 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d1888 | 77 |
| expr_155 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x9490, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3d1888 | 78 |
| expr_157 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x9491, 8) | — | — |
| stmt_158 | StmtNode | store | 0x3d1888 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | store | 0x3d188c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3d1890 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3d1894 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d1898 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 8) (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d189c | 84 |
| expr_169 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d18a0 | 85 |
| expr_171 | ExprNode | (unique, 0x176200, 8) (register, 0x5040, 8), (register, 0x5020, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d18a0 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (unique, 0x176200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d18a4 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (register, 0x5000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3d18a8 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | return | 0x3d18ac | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d18b0 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3d18b0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | return | 0x3d18b4 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d178c | *((register, 0x4010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | exact |
| 1 | 0x3d1794 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x3d1794 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 3 | 0x3d1794 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3d1794 | (unique, 0x100000ca, 8) = (unique, 0x100000c2, 8) + (const, 0x1, 8) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x1, 8) | exact |
| 5 | 0x3d1794 | (unique, 0x100000c2, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000092, 8) | inferred |
| 6 | 0x3d1794 | (unique, 0xe300, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ca, 8) | inferred |
| 7 | 0x3d1798 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 8 | 0x3d1798 | if ((unique, 0x30c00, 1)) goto (ram, 0x3d17ac, 1) |  | (ram, 0x3d17ac, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3d1798 | (unique, 0x10000022, 1) = int_right((unique, 0x4a300, 1), (const, 0x1, 4)) | (unique, 0x10000022, 1) | (unique, 0x4a300, 1), (const, 0x1, 4) | inferred |
| 10 | 0x3d1798 | (unique, 0x10000023, 1) = int_and((unique, 0x10000022, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x10000022, 1), (const, 0x1, 1) | inferred |
| 11 | 0x3d179c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x3d17a4 | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 13 | 0x3d17a4 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 14 | 0x3d17a4 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0xb440, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xb440, 8) | inferred |
| 15 | 0x3d17a4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb448, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0xb448, 8) | inferred |
| 16 | 0x3d17a8 | branch((ram, 0x3d18b0, 1)) |  | (ram, 0x3d18b0, 1) | inferred |
| 17 | 0x3d17b4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9488, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9488, 8) | inferred |
| 18 | 0x3d17b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 19 | 0x3d17bc | *((register, 0x4010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | exact |
| 20 | 0x3d17c0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9498, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9498, 8) | inferred |
| 21 | 0x3d17c4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 22 | 0x3d17c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3d17c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3d186c, 1) |  | (ram, 0x3d186c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x3d17d0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x3d17d0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94f8, 8) | inferred |
| 26 | 0x3d17d8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4060, 8) | inferred |
| 27 | 0x3d17d8 | if ((unique, 0x2400, 1)) goto (ram, 0x3d186c, 1) |  | (ram, 0x3d186c, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x3d17e0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 29 | 0x3d17e4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 30 | 0x3d17e4 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3d17ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4068, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4068, 8) | inferred |
| 32 | 0x3d17ec | if ((unique, 0x2400, 1)) goto (ram, 0x3d186c, 1) |  | (ram, 0x3d186c, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x3d17f8 | (register, 0x5020, 8) = int2float((register, 0x4008, 8)) | (register, 0x5020, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x3d17fc | (register, 0x5040, 8) = int2float((register, 0x4060, 8)) | (register, 0x5040, 8) | (register, 0x4060, 8) | inferred |
| 35 | 0x3d1804 | (register, 0x5020, 8) = float_mult((register, 0x5020, 8), (const, 0x4059000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x4059000000000000, 8) | inferred |
| 36 | 0x3d1808 | (register, 0x5020, 8) = float_div((register, 0x5020, 8), (register, 0x5040, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5040, 8) | inferred |
| 37 | 0x3d180c | (register, 0x4050, 4) = trunc((register, 0x5020, 8)) | (register, 0x4050, 4) | (register, 0x5020, 8) | inferred |
| 38 | 0x3d1810 | (unique, 0x8100, 4) = int_sright((unique, 0x100000d2, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100000d2, 4), (const, 0x1f, 4) | inferred |
| 39 | 0x3d1810 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 40 | 0x3d1810 | (unique, 0x2b900, 4) = int_and((register, 0x4050, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4050, 4), (unique, 0x2b700, 4) | inferred |
| 41 | 0x3d1810 | (unique, 0x100000d2, 4) = cast((register, 0x4050, 4)) | (unique, 0x100000d2, 4) | (register, 0x4050, 4) | inferred |
| 42 | 0x3d1818 | (unique, 0x3d00, 1) = int_sless((const, 0x62, 4), (unique, 0x100000d6, 4)) | (unique, 0x3d00, 1) | (const, 0x62, 4), (unique, 0x100000d6, 4) | inferred |
| 43 | 0x3d1818 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 44 | 0x3d1818 | (unique, 0x3b200, 4) = copy((const, 0x63, 4)) | (unique, 0x3b200, 4) | (const, 0x63, 4) | inferred |
| 45 | 0x3d1818 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 46 | 0x3d1818 | (unique, 0x100000d6, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000d6, 4) | (unique, 0x2b900, 4) | inferred |
| 47 | 0x3d181c | (register, 0x5020, 8) = int2float((unique, 0x100000da, 4)) | (register, 0x5020, 8) | (unique, 0x100000da, 4) | inferred |
| 48 | 0x3d181c | (unique, 0x100000da, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000da, 4) | (unique, 0x3b200, 4) | inferred |
| 49 | 0x3d1820 | (register, 0x5000, 8) = float_div((register, 0x5020, 8), (const, 0x4059000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (const, 0x4059000000000000, 8) | inferred |
| 50 | 0x3d1824 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 51 | 0x3d1828 | (register, 0x4050, 8) = trunc((register, 0x5000, 8)) | (register, 0x4050, 8) | (register, 0x5000, 8) | inferred |
| 52 | 0x3d182c | *((register, 0x4010, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4050, 8) | exact |
| 53 | 0x3d1838 | *((unique, 0x100000a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 1) | exact |
| 54 | 0x3d1838 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x9490, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x9490, 8) | inferred |
| 55 | 0x3d1838 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x9491, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x9491, 8) | inferred |
| 56 | 0x3d1838 | *((unique, 0x100000aa, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x1, 1) | exact |
| 57 | 0x3d183c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 58 | 0x3d1848 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 59 | 0x3d1848 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3d184c | (unique, 0x1a3700, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x1a3700, 8) | (unique, 0x3b200, 4) | inferred |
| 61 | 0x3d184c | (unique, 0x1a3d00, 8) = ptradd((register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)) | (unique, 0x1a3d00, 8) | (register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3d184c | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a3d00, 8) | exact |
| 63 | 0x3d184c | (register, 0x5000, 8) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 8) | (register, 0x5000, 1) | inferred |
| 64 | 0x3d1850 | (unique, 0x100000de, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x100000de, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 65 | 0x3d1850 | (register, 0x5000, 8) = cast((unique, 0x100000de, 8)) | (register, 0x5000, 8) | (unique, 0x100000de, 8) | inferred |
| 66 | 0x3d1854 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3f70000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3f70000000000000, 8) | inferred |
| 67 | 0x3d1858 | (register, 0x5020, 8) = int2float((register, 0x5040, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8) | inferred |
| 68 | 0x3d185c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 69 | 0x3d1860 | (register, 0x4040, 8) = trunc((register, 0x5000, 8)) | (register, 0x4040, 8) | (register, 0x5000, 8) | inferred |
| 70 | 0x3d1864 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x3d1868 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x3d1870 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9508, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9508, 8) | inferred |
| 73 | 0x3d1874 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 74 | 0x3d187c | (unique, 0x2b00, 1) = float_less((const, 0x0, 8), (register, 0x5000, 8)) | (unique, 0x2b00, 1) | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 75 | 0x3d187c | if ((unique, 0x2b00, 1)) goto (ram, 0x3d18b0, 1) |  | (ram, 0x3d18b0, 1), (unique, 0x2b00, 1) | inferred |
| 76 | 0x3d1888 | *((unique, 0x100000b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (const, 0x0, 1) | exact |
| 77 | 0x3d1888 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x9490, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x9490, 8) | inferred |
| 78 | 0x3d1888 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x9491, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x9491, 8) | inferred |
| 79 | 0x3d1888 | *((unique, 0x100000ba, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x1, 1) | exact |
| 80 | 0x3d188c | *((register, 0x4010, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4008, 8) | exact |
| 81 | 0x3d1890 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 82 | 0x3d1894 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 83 | 0x3d1898 | (register, 0x5040, 8) = int2float((register, 0x4008, 8)) | (register, 0x5040, 8) | (register, 0x4008, 8) | inferred |
| 84 | 0x3d189c | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 85 | 0x3d18a0 | (unique, 0x176200, 8) = float_mult((register, 0x5040, 8), (register, 0x5020, 8)) | (unique, 0x176200, 8) | (register, 0x5040, 8), (register, 0x5020, 8) | inferred |
| 86 | 0x3d18a0 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x176200, 8) | inferred |
| 87 | 0x3d18a4 | (register, 0x4040, 8) = trunc((register, 0x5000, 8)) | (register, 0x4040, 8) | (register, 0x5000, 8) | inferred |
| 88 | 0x3d18a8 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 89 | 0x3d18ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x3d18b0 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 91 | 0x3d18b0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 92 | 0x3d18b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3d178c\n0x3d1798"]
    BB1["Block 1\n0x3d17ac\n0x3d17c8"]
    BB2["Block 2\n0x3d17cc\n0x3d17d8"]
    BB3["Block 3\n0x3d17dc\n0x3d17ec"]
    BB4["Block 4\n0x3d17f0\n0x3d1818"]
    BB5["Block 5\n0x3d1818\n0x3d1818"]
    BB6["Block 6\n0x3d1818\n0x3d1868"]
    BB7["Block 7\n0x3d186c\n0x3d187c"]
    BB8["Block 8\n0x3d1880\n0x3d18ac"]
    BB9["Block 9\n0x3d179c\n0x3d17a8"]
    BB10["Block 10\n0x3d18b0\n0x3d18b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d178c | 0x3d1798 | 0 | 2 |
| 1 | 0x3d17ac | 0x3d17c8 | 1 | 2 |
| 2 | 0x3d17cc | 0x3d17d8 | 1 | 2 |
| 3 | 0x3d17dc | 0x3d17ec | 1 | 2 |
| 4 | 0x3d17f0 | 0x3d1818 | 1 | 2 |
| 5 | 0x3d1818 | 0x3d1818 | 1 | 1 |
| 6 | 0x3d1818 | 0x3d1868 | 2 | 0 |
| 7 | 0x3d186c | 0x3d187c | 3 | 2 |
| 8 | 0x3d1880 | 0x3d18ac | 1 | 0 |
| 9 | 0x3d179c | 0x3d17a8 | 1 | 1 |
| 10 | 0x3d18b0 | 0x3d18b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3d178c\n0x3d179b"]
    BB1["Block 1\n0x3d179c\n0x3d17ab"]
    BB2["Block 2\n0x3d17ac\n0x3d17cb"]
    BB3["Block 3\n0x3d17cc\n0x3d17db"]
    BB4["Block 4\n0x3d17dc\n0x3d17ef"]
    BB5["Block 5\n0x3d17f0\n0x3d186b"]
    BB6["Block 6\n0x3d186c\n0x3d187f"]
    BB7["Block 7\n0x3d1880\n0x3d18af"]
    BB8["Block 8\n0x3d18b0\n0x3d18b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB8
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d178c | 0x3d179b | 4 |
| 1 | 0x3d179c | 0x3d17ab | 4 |
| 2 | 0x3d17ac | 0x3d17cb | 8 |
| 3 | 0x3d17cc | 0x3d17db | 4 |
| 4 | 0x3d17dc | 0x3d17ef | 5 |
| 5 | 0x3d17f0 | 0x3d186b | 31 |
| 6 | 0x3d186c | 0x3d187f | 5 |
| 7 | 0x3d1880 | 0x3d18af | 12 |
| 8 | 0x3d18b0 | 0x3d18b7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 7 |
| 7 | 8 |
| 0 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | want_frame | typedef off_t int64_t |
| parameter | get_frame | off_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100000b2, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_index_find["INT123_frame_index_find"]
    None_callee[""]
    INT123_frame_index_find -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x3d1850` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b9e8` | — | — | INDIRECTION | No | Yes |
| `0x89b120` | — | — | DATA | No | Yes |
