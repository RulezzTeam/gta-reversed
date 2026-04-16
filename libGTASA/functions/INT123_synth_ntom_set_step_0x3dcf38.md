# Function: `INT123_synth_ntom_set_step`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dcf38` |
| **Signature** | `int INT123_synth_ntom_set_step(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x3dcf38` .. `0x3dd103` |

## Function Metadata

**Comment:**

ntom.c:13
DWARF DIE: 1f4c59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dcf38
 * Signature: int INT123_synth_ntom_set_step(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: long * | long
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ntom.c:13
   DWARF DIE: 1f4c59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_ntom_set_step(mpg123_handle *fr)

{
  long *plVar1;
  ulong param4;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
                    /* Unresolved local var: long m@[???]
                       Unresolved local var: long n@[???] */
                    /* Begin: inline long INT123_frame_freq(mpg123_handle * fr) */
  plVar1 = &(fr->p).flags;
  uVar3 = freqs[fr->sampling_frequency];
  lVar4 = (fr->af).rate;
  if ((((byte)*plVar1 >> 5 & 1) == 0) && (1 < (fr->p).verbose)) {
    fprintf(_stderr,"Init rate converter: %ld->%ld\n",uVar3,lVar4);
  }
  if ((uVar3 - 1 >> 8 < 0x177) && (lVar4 - 1U < 96000)) {
    param4 = 0;
    if (uVar3 != 0) {
      param4 = (ulong)(lVar4 << 0xf) / uVar3;
    }
    fr->ntom_step = param4;
    if (param4 < 0x40001) {
      lVar4 = fr->num;
                    /* Begin: inline ulong INT123_ntom_val(mpg123_handle * fr, off_t frame)
                       Unresolved local var: off_t f@[???]
                       Unresolved local var: off_t ntm@[???] */
      if (lVar4 < 1) {
        uVar3 = 0x4000;
      }
      else {
        uVar3 = 0x4000;
        do {
          if (fr->lay == 1) {
            lVar2 = 0x180;
          }
          else if ((fr->lay == 2) || ((fr->lsf == 0 && (fr->mpeg25 == 0)))) {
            lVar2 = 0x480;
          }
          else {
            lVar2 = 0x240;
          }
          lVar4 = lVar4 + -1;
          uVar3 = (long)(uVar3 + lVar2 * param4) % 0x8000;
        } while (lVar4 != 0);
      }
      fr->INT123_ntom_val[1] = uVar3;
      fr->INT123_ntom_val[0] = uVar3;
      return 0;
    }
    if (((byte)*plVar1 >> 5 & 1) == 0) {
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/ntom.c:%i] error: max. 1:%i conversion allowed (%lu vs %lu)!\n"
              ,0x1f,8,param4,0x40000);
    }
  }
  else if (((byte)*plVar1 >> 5 & 1) == 0) {
    fprintf(_stderr,
            "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/ntom.c:%i] error: NtoM converter: illegal rates\n"
            ,0x16);
  }
  fr->err = 3;
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dcf50` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3dcf50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3dcf50` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3dcf64` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3dcf64` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3dcf68` | **LOAD** | `(unique, 0x1000013b, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6 | `0x3dcf68` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000013b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x3dcf6c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x3dcf6c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3dcf6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3dcf70` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x3dcf70` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3dcf70` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3dcf74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000070, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x3dcf74` | **CBRANCH** | `` | `(ram, 0x3dcf88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3dcf74` | **INT_RIGHT** | `(unique, 0x1000006f, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x3dcf74` | **INT_AND** | `(unique, 0x10000070, 1)` | `(unique, 0x1000006f, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x3dcf7c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 18 | `0x3dcf7c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3dcf7c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3dcf84` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 21 | `0x3dcf84` | **CBRANCH** | `` | `(ram, 0x3dd0c0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3dcf88` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer subtraction |
| 23 | `0x3dcf88` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3dcf8c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 25 | `0x3dcf94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0x177, 8)` | Unsigned integer less-than (<) |
| 26 | `0x3dcf94` | **CBRANCH** | `` | `(ram, 0x3dcff4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3dcf9c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 28 | `0x3dcfa8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0x17700, 8)` | Unsigned integer less-than (<) |
| 29 | `0x3dcfa8` | **CBRANCH** | `` | `(ram, 0x3dcff4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3dcfac` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (const, 0xf, 8)` | Left bit shift |
| 31 | `0x3dcfb0` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x3dcfb0` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x3dcfb0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3dcfb0` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(unique, 0x10000153, 8), (register, 0x40a0, 8)` | Unsigned integer division |
| 35 | `0x3dcfb0` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3dcfb0` | **CAST** | `(unique, 0x10000153, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 37 | `0x3dcfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x82f00, 8)` | Store value to memory address |
| 38 | `0x3dcfbc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3dcfbc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3dcfc0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x82f00, 8), (const, 0x40001, 8)` | Unsigned integer less-than (<) |
| 41 | `0x3dcfc0` | **CBRANCH** | `` | `(ram, 0x3dd010, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3dcfc4` | **LOAD** | `(unique, 0x10000143, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 43 | `0x3dcfc4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000143, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x3dcfc8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000072, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x3dcfc8` | **CBRANCH** | `` | `(ram, 0x3dcffc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3dcfc8` | **INT_RIGHT** | `(unique, 0x10000071, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x3dcfc8` | **INT_AND** | `(unique, 0x10000072, 1)` | `(unique, 0x10000071, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x3dcfec` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000093, 8), (con...` | Direct function call |
| 49 | `0x3dcfec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3dcfec` | **COPY** | `(unique, 0x10000093, 8)` | `(const, 0x81ddc5, 8)` | Direct copy/assignment of a value |
| 51 | `0x3dcff0` | **BRANCH** | `` | `(ram, 0x3dcffc, 1)` | Unconditional jump to target address |
| 52 | `0x3dcff4` | **LOAD** | `(unique, 0x1000014b, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 53 | `0x3dcff4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000014b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x3dcff8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000074, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x3dcff8` | **CBRANCH** | `` | `(ram, 0x3dd0e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3dcff8` | **INT_RIGHT** | `(unique, 0x10000073, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x3dcff8` | **INT_AND** | `(unique, 0x10000074, 1)` | `(unique, 0x10000073, 1), (const, 0x1, 1)` | Bitwise AND |
| 58 | `0x3dcffc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3dd004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 4)` | Store value to memory address |
| 60 | `0x3dd004` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3dd004` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3dd014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x3dd014` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3dd01c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 65 | `0x3dd01c` | **CBRANCH** | `` | `(ram, 0x3dd098, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3dd024` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x3dd024` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3dd030` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3dd034` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3dd038` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 71 | `0x3dd040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 72 | `0x3dd040` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3dd040` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3dd044` | **CBRANCH** | `` | `(ram, 0x3dd058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3dd048` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 76 | `0x3dd04c` | **CBRANCH** | `` | `(ram, 0x3dd060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3dd050` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 78 | `0x3dd054` | **BRANCH** | `` | `(ram, 0x3dd074, 1)` | Unconditional jump to target address |
| 79 | `0x3dd058` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 80 | `0x3dd05c` | **BRANCH** | `` | `(ram, 0x3dd074, 1)` | Unconditional jump to target address |
| 81 | `0x3dd060` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 82 | `0x3dd064` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 83 | `0x3dd064` | **CBRANCH** | `` | `(ram, 0x3dd070, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3dd068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 85 | `0x3dd06c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x3dd06c` | **CBRANCH** | `` | `(ram, 0x3dd050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3dd070` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 88 | `0x3dd074` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4070, 8), (unique, 0x82f00, 8)` | Integer multiplication |
| 89 | `0x3dd074` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x51700, 8)` | Integer addition |
| 90 | `0x3dd074` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3dd088` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 92 | `0x3dd08c` | **INT_SREM** | `(register, 0x4058, 8)` | `(unique, 0x1000015b, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 93 | `0x3dd08c` | **CAST** | `(unique, 0x1000015b, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 94 | `0x3dd090` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x3dd090` | **CBRANCH** | `` | `(ram, 0x3dd040, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3dd098` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x3dd09c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3dd0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 99 | `0x3dd0a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3dd0a8` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3dd0a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3dd0ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 103 | `0x3dd0ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3dd0ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3dd0b0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 106 | `0x3dd0bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 107 | `0x3dd0bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 108 | `0x3dd0bc` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 109 | `0x3dd0bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x3dd0bc` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 111 | `0x3dd0bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 112 | `0x3dd0dc` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000083, 8), (reg...` | Direct function call |
| 113 | `0x3dd0dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3dd0dc` | **COPY** | `(unique, 0x10000083, 8)` | `(const, 0x81dd3b, 8)` | Direct copy/assignment of a value |
| 115 | `0x3dd0e0` | **BRANCH** | `` | `(ram, 0x3dcf88, 1)` | Unconditional jump to target address |
| 116 | `0x3dd0fc` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000008b, 8), (con...` | Direct function call |
| 117 | `0x3dd0fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3dd0fc` | **COPY** | `(unique, 0x1000008b, 8)` | `(const, 0x81dd5a, 8)` | Direct copy/assignment of a value |
| 119 | `0x3dd100` | **BRANCH** | `` | `(ram, 0x3dcffc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SREM | Signed integer remainder / modulo |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param4 | (unique, 0x82f00, 8) | ? | — | 142 | 531 | 389 |
| param4 | (unique, 0x82f00, 8) | ? | — | 120 | 531 | 411 |
| param4 | (unique, 0x82f00, 8) | ? | — | 123 | 531 | 408 |
| fr | (register, 0x4000, 8) | ? | — | 831 | 847 | 16 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 51 | 848 | 797 |
| uVar3 | (register, 0x4058, 8) | ? | — | 317 | 713 | 396 |
| uVar3 | (register, 0x4058, 8) | ? | — | 339 | 713 | 374 |
| uVar3 | (register, 0x4058, 8) | ? | — | 279 | 712 | 433 |
| uVar3 | (register, 0x4058, 8) | ? | — | 249 | 712 | 463 |
| uVar3 | (register, 0x4058, 8) | ? | — | 304 | 713 | 409 |
| uVar3 | (register, 0x40a0, 8) | ? | — | 57 | 381 | 324 |
| lVar2 | (register, 0x4070, 8) | ? | — | 278 | 736 | 458 |
| lVar2 | (register, 0x4070, 8) | ? | — | 276 | 736 | 460 |
| lVar2 | (register, 0x4070, 8) | ? | — | 334 | 736 | 402 |
| lVar2 | (register, 0x4070, 8) | ? | — | 337 | 736 | 399 |
| lVar4 | (register, 0x4040, 8) | ? | — | 303 | 679 | 376 |
| lVar4 | (register, 0x4040, 8) | ? | — | 213 | 679 | 466 |
| lVar4 | (register, 0x4040, 8) | ? | — | 303 | 679 | 376 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 62 | 381 | 319 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| param4 | (unique, 0x82f00, 8) | 0x3dcfb0 | STORE@0x3dcfbc, INT_LESS@0x3dcfc0, INT_MULT@0x3dd074, CALL@0x3dcfec |
| uVar3 | (register, 0x4058, 8) | 0x3dd09c | STORE@0x3dd0a8, STORE@0x3dd0ac |
| uVar3 | (register, 0x4058, 8) | 0x3dd040 | INT_ADD@0x3dd074 |
| lVar2 | (register, 0x4070, 8) | 0x3dd074 | INT_MULT@0x3dd074 |
| lVar4 | (register, 0x4040, 8) | 0x3dd040 | INT_ADD@0x3dd088 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 62

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dcf38 | — |
| block_1 | BlockNode | B1 | 0x3dcf78 | — |
| block_2 | BlockNode | B2 | 0x3dd0c0 | — |
| block_3 | BlockNode | B3 | 0x3dcf88 | — |
| block_4 | BlockNode | B4 | 0x3dcf98 | — |
| block_5 | BlockNode | B5 | 0x3dcff4 | — |
| block_6 | BlockNode | B6 | 0x3dd0e4 | — |
| block_7 | BlockNode | B7 | 0x3dcfac | — |
| block_8 | BlockNode | B8 | 0x3dcfb0 | — |
| block_9 | BlockNode | B9 | 0x3dcfb0 | — |
| block_10 | BlockNode | B10 | 0x3dd010 | — |
| block_11 | BlockNode | B11 | 0x3dd098 | — |
| block_12 | BlockNode | B12 | 0x3dd020 | — |
| block_13 | BlockNode | B13 | 0x3dd040 | — |
| block_14 | BlockNode | B14 | 0x3dd058 | — |
| block_15 | BlockNode | B15 | 0x3dd048 | — |
| block_16 | BlockNode | B16 | 0x3dd060 | — |
| block_17 | BlockNode | B17 | 0x3dd068 | — |
| block_18 | BlockNode | B18 | 0x3dd050 | — |
| block_19 | BlockNode | B19 | 0x3dd070 | — |
| block_20 | BlockNode | B20 | 0x3dd074 | — |
| block_21 | BlockNode | B21 | 0x3dd09c | — |
| block_22 | BlockNode | B22 | 0x3dcfc4 | — |
| block_23 | BlockNode | B23 | 0x3dcfcc | — |
| block_24 | BlockNode | B24 | 0x3dcffc | — |
| stmt_0 | StmtNode | load | 0x3dcf50 | 0 |
| expr_1 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3dcf50 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dcf50 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9448, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3dcf64 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3dcf64 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3dcf68 | 5 |
| expr_11 | ExprNode | (unique, 0x1000013b, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3dcf68 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000013b, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x3dcf6c | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dcf6c | 8 |
| expr_17 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0x81b3b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3dcf6c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x3dcf70 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3dcf70 | 11 |
| expr_23 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3dcf70 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bb, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3dcf74 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000070, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x3dcf74 | 14 |
| expr_29 | ExprNode | None (ram, 0x3dcf88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3dcf74 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3dcf74 | 16 |
| expr_33 | ExprNode | (unique, 0x10000070, 1) (unique, 0x1000006f, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3dcf7c | 17 |
| expr_35 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dcf7c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3dcf7c | 19 |
| expr_39 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dcf84 | 20 |
| expr_41 | ExprNode | (unique, 0x2200, 1) (const, 0x1, 4), (unique, 0x49a00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3dcf84 | 21 |
| expr_43 | ExprNode | None (ram, 0x3dd0c0, 1), (unique, 0x2200, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3dcf88 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3dcf88 | 23 |
| expr_47 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3dcf8c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3dcf94 | 25 |
| expr_51 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (const, 0x177, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3dcf94 | 26 |
| expr_53 | ExprNode | None (ram, 0x3dcff4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3dcf9c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3dcfa8 | 28 |
| expr_57 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (const, 0x17700, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3dcfa8 | 29 |
| expr_59 | ExprNode | None (ram, 0x3dcff4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3dcfac | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 8), (const, 0xf, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3dcfb0 | 31 |
| expr_63 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3dcfb0 | 32 |
| expr_65 | ExprNode | (unique, 0x83000, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3dcfb0 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3dcfb0 | 34 |
| expr_69 | ExprNode | (unique, 0x82f00, 8) (unique, 0x10000153, 8), (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3dcfb0 | 35 |
| expr_71 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dcfb0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000153, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3dcfbc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x82f00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dcfbc | 38 |
| expr_77 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x8e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3dcfbc | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3dcfc0 | 40 |
| expr_81 | ExprNode | (unique, 0x2000, 1) (unique, 0x82f00, 8), (const, 0x40001, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x3dcfc0 | 41 |
| expr_83 | ExprNode | None (ram, 0x3dd010, 1), (unique, 0x2000, 1) | — | — |
| stmt_84 | StmtNode | load | 0x3dcfc4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000143, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3dcfc4 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000143, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3dcfc8 | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000072, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x3dcfc8 | 45 |
| expr_91 | ExprNode | None (ram, 0x3dcffc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3dcfc8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000071, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3dcfc8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000072, 1) (unique, 0x10000071, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | call | 0x3dcfec | 48 |
| expr_97 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000093, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x3dcfec | 49 |
| expr_99 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xad, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3dcfec | 50 |
| expr_101 | ExprNode | (unique, 0x10000093, 8) (const, 0x81ddc5, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x3dcff0 | 51 |
| expr_103 | ExprNode | None (ram, 0x3dcffc, 1) | — | — |
| stmt_104 | StmtNode | load | 0x3dcff4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000014b, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3dcff4 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000014b, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3dcff8 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000074, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x3dcff8 | 55 |
| expr_111 | ExprNode | None (ram, 0x3dd0e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3dcff8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000073, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3dcff8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000074, 1) (unique, 0x10000073, 1), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3dcffc | 58 |
| expr_117 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)... | — | — |
| stmt_118 | StmtNode | store | 0x3dd004 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3dd004 | 60 |
| expr_121 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xb8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3dd004 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3dd014 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3dd014 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3dd01c | 64 |
| expr_129 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3dd01c | 65 |
| expr_131 | ExprNode | None (ram, 0x3dd098, 1), (unique, 0x2400, 1) | — | — |
| stmt_132 | StmtNode | load | 0x3dd024 | 66 |
| expr_133 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3dd024 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3dd030 | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3dd034 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3dd038 | 70 |
| expr_141 | ExprNode | (register, 0x4058, 8) (const, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3dd040 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3dd040 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3dd040 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3dd044 | 74 |
| expr_149 | ExprNode | None (ram, 0x3dd058, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3dd048 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3dd04c | 76 |
| expr_153 | ExprNode | None (ram, 0x3dd060, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3dd050 | 77 |
| expr_155 | ExprNode | (register, 0x4070, 8) (const, 0x480, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x3dd054 | 78 |
| expr_157 | ExprNode | None (ram, 0x3dd074, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3dd058 | 79 |
| expr_159 | ExprNode | (register, 0x4070, 8) (const, 0x180, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x3dd05c | 80 |
| expr_161 | ExprNode | None (ram, 0x3dd074, 1) | — | — |
| stmt_162 | StmtNode | load | 0x3dd060 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3dd064 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3dd064 | 83 |
| expr_167 | ExprNode | None (ram, 0x3dd070, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | load | 0x3dd068 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3dd06c | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x3dd06c | 86 |
| expr_173 | ExprNode | None (ram, 0x3dd050, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3dd070 | 87 |
| expr_175 | ExprNode | (register, 0x4070, 8) (const, 0x240, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3dd074 | 88 |
| expr_177 | ExprNode | (unique, 0x51700, 8) (register, 0x4070, 8), (unique, 0x82f00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3dd074 | 89 |
| expr_179 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x51700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3dd074 | 90 |
| expr_181 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8), (register... | — | — |
| stmt_182 | StmtNode | assignment | 0x3dd088 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3dd08c | 92 |
| expr_185 | ExprNode | (register, 0x4058, 8) (unique, 0x1000015b, 8), (const, 0x8000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3dd08c | 93 |
| expr_187 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4058, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3dd090 | 94 |
| expr_189 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x3dd090 | 95 |
| expr_191 | ExprNode | None (ram, 0x3dd040, 1), (unique, 0x31400, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3dd098 | 96 |
| expr_193 | ExprNode | (register, 0x4058, 8) (const, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3dd09c | 97 |
| expr_195 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_196 | StmtNode | store | 0x3dd0a8 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3dd0a8 | 99 |
| expr_199 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x13d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3dd0a8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3dd0a8 | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | store | 0x3dd0ac | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3dd0ac | 103 |
| expr_207 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x143, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3dd0ac | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3dd0b0 | 105 |
| expr_211 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_212 | StmtNode | return | 0x3dd0bc | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3dd0bc | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3dd0bc | 108 |
| expr_217 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3dd0bc | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3dd0bc | 110 |
| expr_221 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_222 | StmtNode | return | 0x3dd0bc | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | call | 0x3dd0dc | 112 |
| expr_225 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000083, 8), (regist... | — | — |
| stmt_226 | StmtNode | assignment | 0x3dd0dc | 113 |
| expr_227 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x17d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3dd0dc | 114 |
| expr_229 | ExprNode | (unique, 0x10000083, 8) (const, 0x81dd3b, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x3dd0e0 | 115 |
| expr_231 | ExprNode | None (ram, 0x3dcf88, 1) | — | — |
| stmt_232 | StmtNode | call | 0x3dd0fc | 116 |
| expr_233 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000008b, 8), (const,... | — | — |
| stmt_234 | StmtNode | assignment | 0x3dd0fc | 117 |
| expr_235 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x16b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3dd0fc | 118 |
| expr_237 | ExprNode | (unique, 0x1000008b, 8) (const, 0x81dd5a, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x3dd100 | 119 |
| expr_239 | ExprNode | None (ram, 0x3dcffc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dcf50 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3dcf50 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 2 | 0x3dcf50 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 3 | 0x3dcf64 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 4 | 0x3dcf64 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3dcf68 | (unique, 0x1000013b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000013b, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 6 | 0x3dcf68 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000013b, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000013b, 8), (const, 0x0, 4) | inferred |
| 7 | 0x3dcf6c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x3dcf6c | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 9 | 0x3dcf6c | (unique, 0xe300, 8) = ptradd((unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3dcf70 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x3dcf70 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 12 | 0x3dcf70 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bb, 8), (const, 0x10, 8) | inferred |
| 13 | 0x3dcf74 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000070, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000070, 1), (const, 0x0, 1) | inferred |
| 14 | 0x3dcf74 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dcf88, 1) |  | (ram, 0x3dcf88, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x3dcf74 | (unique, 0x1000006f, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000006f, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 16 | 0x3dcf74 | (unique, 0x10000070, 1) = int_and((unique, 0x1000006f, 1), (const, 0x1, 1)) | (unique, 0x10000070, 1) | (unique, 0x1000006f, 1), (const, 0x1, 1) | inferred |
| 17 | 0x3dcf7c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 18 | 0x3dcf7c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 19 | 0x3dcf7c | (unique, 0x100000d3, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3dcf84 | (unique, 0x2200, 1) = int_sless((const, 0x1, 4), (unique, 0x49a00, 4)) | (unique, 0x2200, 1) | (const, 0x1, 4), (unique, 0x49a00, 4) | inferred |
| 21 | 0x3dcf84 | if ((unique, 0x2200, 1)) goto (ram, 0x3dd0c0, 1) |  | (ram, 0x3dd0c0, 1), (unique, 0x2200, 1) | inferred |
| 22 | 0x3dcf88 | (register, 0x4040, 8) = (register, 0x40a0, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 23 | 0x3dcf88 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 24 | 0x3dcf8c | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3dcf94 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0x177, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0x177, 8) | inferred |
| 26 | 0x3dcf94 | if ((unique, 0x1d00, 1)) goto (ram, 0x3dcff4, 1) |  | (ram, 0x3dcff4, 1), (unique, 0x1d00, 1) | inferred |
| 27 | 0x3dcf9c | (register, 0x4040, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 28 | 0x3dcfa8 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0x17700, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0x17700, 8) | inferred |
| 29 | 0x3dcfa8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3dcff4, 1) |  | (ram, 0x3dcff4, 1), (unique, 0x1d00, 1) | inferred |
| 30 | 0x3dcfac | (register, 0x4040, 8) = int_left((register, 0x40a8, 8), (const, 0xf, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (const, 0xf, 8) | inferred |
| 31 | 0x3dcfb0 | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x3dcfb0 | (unique, 0x83000, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3dcfb0 | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 34 | 0x3dcfb0 | (unique, 0x82f00, 8) = int_div((unique, 0x10000153, 8), (register, 0x40a0, 8)) | (unique, 0x82f00, 8) | (unique, 0x10000153, 8), (register, 0x40a0, 8) | inferred |
| 35 | 0x3dcfb0 | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 36 | 0x3dcfb0 | (unique, 0x10000153, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000153, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x3dcfbc | *((unique, 0xe300, 8)) = (unique, 0x82f00, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x82f00, 8) | exact |
| 38 | 0x3dcfbc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x8e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x8e, 4) | inferred |
| 39 | 0x3dcfbc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 40 | 0x3dcfc0 | (unique, 0x2000, 1) = int_less((unique, 0x82f00, 8), (const, 0x40001, 8)) | (unique, 0x2000, 1) | (unique, 0x82f00, 8), (const, 0x40001, 8) | inferred |
| 41 | 0x3dcfc0 | if ((unique, 0x2000, 1)) goto (ram, 0x3dd010, 1) |  | (ram, 0x3dd010, 1), (unique, 0x2000, 1) | inferred |
| 42 | 0x3dcfc4 | (unique, 0x10000143, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000143, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 43 | 0x3dcfc4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000143, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000143, 8), (const, 0x0, 4) | inferred |
| 44 | 0x3dcfc8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000072, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000072, 1), (const, 0x0, 1) | inferred |
| 45 | 0x3dcfc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dcffc, 1) |  | (ram, 0x3dcffc, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x3dcfc8 | (unique, 0x10000071, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000071, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 47 | 0x3dcfc8 | (unique, 0x10000072, 1) = int_and((unique, 0x10000071, 1), (const, 0x1, 1)) | (unique, 0x10000072, 1) | (unique, 0x10000071, 1), (const, 0x1, 1) | inferred |
| 48 | 0x3dcfec | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000093, 8), (const, 0x1f, 4), (const, 0x8, 4), (unique, 0x82f00, 8), (const, 0x40000, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000093, 8), (c... | inferred |
| 49 | 0x3dcfec | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xad, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xad, 4) | inferred |
| 50 | 0x3dcfec | (unique, 0x10000093, 8) = copy((const, 0x81ddc5, 8)) | (unique, 0x10000093, 8) | (const, 0x81ddc5, 8) | inferred |
| 51 | 0x3dcff0 | branch((ram, 0x3dcffc, 1)) |  | (ram, 0x3dcffc, 1) | inferred |
| 52 | 0x3dcff4 | (unique, 0x1000014b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014b, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 53 | 0x3dcff4 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000014b, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000014b, 8), (const, 0x0, 4) | inferred |
| 54 | 0x3dcff8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000074, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000074, 1), (const, 0x0, 1) | inferred |
| 55 | 0x3dcff8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dd0e4, 1) |  | (ram, 0x3dd0e4, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x3dcff8 | (unique, 0x10000073, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000073, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 57 | 0x3dcff8 | (unique, 0x10000074, 1) = int_and((unique, 0x10000073, 1), (const, 0x1, 1)) | (unique, 0x10000074, 1) | (unique, 0x10000073, 1), (const, 0x1, 1) | inferred |
| 58 | 0x3dcffc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 59 | 0x3dd004 | *((unique, 0xe300, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 4) | exact |
| 60 | 0x3dd004 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xb8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xb8, 4) | inferred |
| 61 | 0x3dd004 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 62 | 0x3dd014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x3dd014 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 64 | 0x3dd01c | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3dd01c | if ((unique, 0x2400, 1)) goto (ram, 0x3dd098, 1) |  | (ram, 0x3dd098, 1), (unique, 0x2400, 1) | inferred |
| 66 | 0x3dd024 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x3dd024 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 68 | 0x3dd030 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 69 | 0x3dd034 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 70 | 0x3dd038 | (register, 0x4058, 8) = copy((const, 0x4000, 8)) | (register, 0x4058, 8) | (const, 0x4000, 8) | inferred |
| 71 | 0x3dd040 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 72 | 0x3dd040 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 73 | 0x3dd040 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 74 | 0x3dd044 | if ((register, 0x108, 1)) goto (ram, 0x3dd058, 1) |  | (ram, 0x3dd058, 1), (register, 0x108, 1) | inferred |
| 75 | 0x3dd048 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 76 | 0x3dd04c | if ((register, 0x108, 1)) goto (ram, 0x3dd060, 1) |  | (ram, 0x3dd060, 1), (register, 0x108, 1) | inferred |
| 77 | 0x3dd050 | (register, 0x4070, 8) = copy((const, 0x480, 8)) | (register, 0x4070, 8) | (const, 0x480, 8) | inferred |
| 78 | 0x3dd054 | branch((ram, 0x3dd074, 1)) |  | (ram, 0x3dd074, 1) | inferred |
| 79 | 0x3dd058 | (register, 0x4070, 8) = copy((const, 0x180, 8)) | (register, 0x4070, 8) | (const, 0x180, 8) | inferred |
| 80 | 0x3dd05c | branch((ram, 0x3dd074, 1)) |  | (ram, 0x3dd074, 1) | inferred |
| 81 | 0x3dd060 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 82 | 0x3dd064 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x3dd064 | if ((unique, 0x31300, 1)) goto (ram, 0x3dd070, 1) |  | (ram, 0x3dd070, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x3dd068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 85 | 0x3dd06c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 86 | 0x3dd06c | if ((unique, 0x31500, 1)) goto (ram, 0x3dd050, 1) |  | (ram, 0x3dd050, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x3dd070 | (register, 0x4070, 8) = copy((const, 0x240, 8)) | (register, 0x4070, 8) | (const, 0x240, 8) | inferred |
| 88 | 0x3dd074 | (unique, 0x51700, 8) = int_mult((register, 0x4070, 8), (unique, 0x82f00, 8)) | (unique, 0x51700, 8) | (register, 0x4070, 8), (unique, 0x82f00, 8) | inferred |
| 89 | 0x3dd074 | (register, 0x4058, 8) = (register, 0x4058, 8) + (unique, 0x51700, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x51700, 8) | exact |
| 90 | 0x3dd074 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 91 | 0x3dd088 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 92 | 0x3dd08c | (register, 0x4058, 8) = int_srem((unique, 0x1000015b, 8), (const, 0x8000, 8)) | (register, 0x4058, 8) | (unique, 0x1000015b, 8), (const, 0x8000, 8) | inferred |
| 93 | 0x3dd08c | (unique, 0x1000015b, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000015b, 8) | (register, 0x4058, 8) | inferred |
| 94 | 0x3dd090 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x3dd090 | if ((unique, 0x31400, 1)) goto (ram, 0x3dd040, 1) |  | (ram, 0x3dd040, 1), (unique, 0x31400, 1) | inferred |
| 96 | 0x3dd098 | (register, 0x4058, 8) = copy((const, 0x4000, 8)) | (register, 0x4058, 8) | (const, 0x4000, 8) | inferred |
| 97 | 0x3dd09c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 98 | 0x3dd0a8 | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 99 | 0x3dd0a8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x13d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x13d, 4) | inferred |
| 100 | 0x3dd0a8 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 101 | 0x3dd0a8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 102 | 0x3dd0ac | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 103 | 0x3dd0ac | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x143, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x143, 4) | inferred |
| 104 | 0x3dd0ac | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 105 | 0x3dd0b0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 106 | 0x3dd0bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 107 | 0x3dd0bc | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 108 | 0x3dd0bc | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 109 | 0x3dd0bc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x3dd0bc | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 111 | 0x3dd0bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 112 | 0x3dd0dc | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000083, 8), (register, 0x40a0, 8), (register, 0x40a8, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000083, 8), (r... | inferred |
| 113 | 0x3dd0dc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x17d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x17d, 4) | inferred |
| 114 | 0x3dd0dc | (unique, 0x10000083, 8) = copy((const, 0x81dd3b, 8)) | (unique, 0x10000083, 8) | (const, 0x81dd3b, 8) | inferred |
| 115 | 0x3dd0e0 | branch((ram, 0x3dcf88, 1)) |  | (ram, 0x3dcf88, 1) | inferred |
| 116 | 0x3dd0fc | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x1000008b, 8), (const, 0x16, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000008b, 8), (c... | inferred |
| 117 | 0x3dd0fc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x16b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x16b, 4) | inferred |
| 118 | 0x3dd0fc | (unique, 0x1000008b, 8) = copy((const, 0x81dd5a, 8)) | (unique, 0x1000008b, 8) | (const, 0x81dd5a, 8) | inferred |
| 119 | 0x3dd100 | branch((ram, 0x3dcffc, 1)) |  | (ram, 0x3dcffc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x3dcf38\n0x3dcf74"]
    BB1["Block 1\n0x3dcf78\n0x3dcf84"]
    BB2["Block 2\n0x3dd0c0\n0x3dd0e0"]
    BB3["Block 3\n0x3dcf88\n0x3dcf94"]
    BB4["Block 4\n0x3dcf98\n0x3dcfa8"]
    BB5["Block 5\n0x3dcff4\n0x3dcff8"]
    BB6["Block 6\n0x3dd0e4\n0x3dd100"]
    BB7["Block 7\n0x3dcfac\n0x3dcfb0"]
    BB8["Block 8\n0x3dcfb0\n0x3dcfb0"]
    BB9["Block 9\n0x3dcfb0\n0x3dcfc0"]
    BB10["Block 10\n0x3dd010\n0x3dd01c"]
    BB11["Block 11\n0x3dd098\n0x3dd098"]
    BB12["Block 12\n0x3dd020\n0x3dd03c"]
    BB13["Block 13\n0x3dd040\n0x3dd044"]
    BB14["Block 14\n0x3dd058\n0x3dd05c"]
    BB15["Block 15\n0x3dd048\n0x3dd04c"]
    BB16["Block 16\n0x3dd060\n0x3dd064"]
    BB17["Block 17\n0x3dd068\n0x3dd06c"]
    BB18["Block 18\n0x3dd050\n0x3dd054"]
    BB19["Block 19\n0x3dd070\n0x3dd070"]
    BB20["Block 20\n0x3dd074\n0x3dd090"]
    BB21["Block 21\n0x3dd09c\n0x3dd0bc"]
    BB22["Block 22\n0x3dcfc4\n0x3dcfc8"]
    BB23["Block 23\n0x3dcfcc\n0x3dcff0"]
    BB24["Block 24\n0x3dcffc\n0x3dd0bc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB24
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB21
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB13
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dcf38 | 0x3dcf74 | 0 | 2 |
| 1 | 0x3dcf78 | 0x3dcf84 | 1 | 2 |
| 2 | 0x3dd0c0 | 0x3dd0e0 | 1 | 1 |
| 3 | 0x3dcf88 | 0x3dcf94 | 3 | 2 |
| 4 | 0x3dcf98 | 0x3dcfa8 | 1 | 2 |
| 5 | 0x3dcff4 | 0x3dcff8 | 2 | 2 |
| 6 | 0x3dd0e4 | 0x3dd100 | 1 | 1 |
| 7 | 0x3dcfac | 0x3dcfb0 | 1 | 2 |
| 8 | 0x3dcfb0 | 0x3dcfb0 | 1 | 1 |
| 9 | 0x3dcfb0 | 0x3dcfc0 | 2 | 2 |
| 10 | 0x3dd010 | 0x3dd01c | 1 | 2 |
| 11 | 0x3dd098 | 0x3dd098 | 1 | 1 |
| 12 | 0x3dd020 | 0x3dd03c | 1 | 1 |
| 13 | 0x3dd040 | 0x3dd044 | 2 | 2 |
| 14 | 0x3dd058 | 0x3dd05c | 1 | 1 |
| 15 | 0x3dd048 | 0x3dd04c | 1 | 2 |
| 16 | 0x3dd060 | 0x3dd064 | 1 | 2 |
| 17 | 0x3dd068 | 0x3dd06c | 1 | 2 |
| 18 | 0x3dd050 | 0x3dd054 | 2 | 1 |
| 19 | 0x3dd070 | 0x3dd070 | 2 | 1 |
| 20 | 0x3dd074 | 0x3dd090 | 3 | 2 |
| 21 | 0x3dd09c | 0x3dd0bc | 2 | 0 |
| 22 | 0x3dcfc4 | 0x3dcfc8 | 1 | 2 |
| 23 | 0x3dcfcc | 0x3dcff0 | 1 | 1 |
| 24 | 0x3dcffc | 0x3dd0bc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x3dcf38\n0x3dcf77"]
    BB1["Block 1\n0x3dcf78\n0x3dcf87"]
    BB2["Block 2\n0x3dcf88\n0x3dcf97"]
    BB3["Block 3\n0x3dcf98\n0x3dcfab"]
    BB4["Block 4\n0x3dcfac\n0x3dcfc3"]
    BB5["Block 5\n0x3dcfc4\n0x3dcfcb"]
    BB6["Block 6\n0x3dcfcc\n0x3dcfeb"]
    BB7["Block 7\n0x3dcfec\n0x3dcff3"]
    BB8["Block 8\n0x3dcff4\n0x3dcffb"]
    BB9["Block 9\n0x3dcffc\n0x3dd00f"]
    BB10["Block 10\n0x3dd010\n0x3dd01f"]
    BB11["Block 11\n0x3dd020\n0x3dd03f"]
    BB12["Block 12\n0x3dd040\n0x3dd047"]
    BB13["Block 13\n0x3dd048\n0x3dd04f"]
    BB14["Block 14\n0x3dd050\n0x3dd057"]
    BB15["Block 15\n0x3dd058\n0x3dd05f"]
    BB16["Block 16\n0x3dd060\n0x3dd067"]
    BB17["Block 17\n0x3dd068\n0x3dd06f"]
    BB18["Block 18\n0x3dd070\n0x3dd073"]
    BB19["Block 19\n0x3dd074\n0x3dd093"]
    BB20["Block 20\n0x3dd094\n0x3dd097"]
    BB21["Block 21\n0x3dd098\n0x3dd09b"]
    BB22["Block 22\n0x3dd09c\n0x3dd0af"]
    BB23["Block 23\n0x3dd0b0\n0x3dd0bf"]
    BB24["Block 24\n0x3dd0c0\n0x3dd0db"]
    BB25["Block 25\n0x3dd0dc\n0x3dd0e3"]
    BB26["Block 26\n0x3dd0e4\n0x3dd0fb"]
    BB27["Block 27\n0x3dd0fc\n0x3dd103"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB24
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"CONDITIONAL JUMP"| BB26
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB23
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB14
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB12
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB2
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dcf38 | 0x3dcf77 | 16 |
| 1 | 0x3dcf78 | 0x3dcf87 | 4 |
| 2 | 0x3dcf88 | 0x3dcf97 | 4 |
| 3 | 0x3dcf98 | 0x3dcfab | 5 |
| 4 | 0x3dcfac | 0x3dcfc3 | 6 |
| 5 | 0x3dcfc4 | 0x3dcfcb | 2 |
| 6 | 0x3dcfcc | 0x3dcfeb | 8 |
| 7 | 0x3dcfec | 0x3dcff3 | 2 |
| 8 | 0x3dcff4 | 0x3dcffb | 2 |
| 9 | 0x3dcffc | 0x3dd00f | 5 |
| 10 | 0x3dd010 | 0x3dd01f | 4 |
| 11 | 0x3dd020 | 0x3dd03f | 8 |
| 12 | 0x3dd040 | 0x3dd047 | 2 |
| 13 | 0x3dd048 | 0x3dd04f | 2 |
| 14 | 0x3dd050 | 0x3dd057 | 2 |
| 15 | 0x3dd058 | 0x3dd05f | 2 |
| 16 | 0x3dd060 | 0x3dd067 | 2 |
| 17 | 0x3dd068 | 0x3dd06f | 2 |
| 18 | 0x3dd070 | 0x3dd073 | 1 |
| 19 | 0x3dd074 | 0x3dd093 | 8 |
| 20 | 0x3dd094 | 0x3dd097 | 1 |
| 21 | 0x3dd098 | 0x3dd09b | 1 |
| 22 | 0x3dd09c | 0x3dd0af | 5 |
| 23 | 0x3dd0b0 | 0x3dd0bf | 4 |
| 24 | 0x3dd0c0 | 0x3dd0db | 7 |
| 25 | 0x3dd0dc | 0x3dd0e3 | 2 |
| 26 | 0x3dd0e4 | 0x3dd0fb | 6 |
| 27 | 0x3dd0fc | 0x3dd103 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 4 | 7 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 16 | 19 |
| 13 | 20 |
| 10 | 21 |
| 9 | 22 |
| 22 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_ntom_set_step["INT123_synth_ntom_set_step"]
    INT123_decode_update_caller["INT123_decode_update"]
    INT123_decode_update_caller --> INT123_synth_ntom_set_step
    fprintf_callee["fprintf"]
    INT123_synth_ntom_set_step -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    INT123_synth_ntom_set_step -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    INT123_synth_ntom_set_step -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_decode_update` | `—` | `0x3dcc9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3dcfec` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3dd0dc` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3dd0fc` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bc20` | — | — | INDIRECTION | No | Yes |
| `0x89ba88` | — | — | DATA | No | Yes |
| `0x3dcd98` | INT123_decode_update | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | INT123_synth_ntom_set_step | — | WRITE | Yes | Yes |
