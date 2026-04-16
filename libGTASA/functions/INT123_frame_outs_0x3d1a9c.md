# Function: `INT123_frame_outs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d1a9c` |
| **Signature** | `off_t INT123_frame_outs(mpg123_handle * fr, off_t num)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x3d1a9c` .. `0x3d1bd7` |

## Function Metadata

**Comment:**

frame.c:729
DWARF DIE: 1f06e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d1a9c
 * Signature: off_t INT123_frame_outs(mpg123_handle * fr, off_t num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: uint | uint
 * TYPE: long | long
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* frame.c:729
   DWARF DIE: 1f06e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

off_t INT123_frame_outs(mpg123_handle *fr,off_t num)

{
  uint param3;
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  
                    /* Unresolved local var: off_t outs@[???] */
  param3 = fr->down_sample;
  if (param3 < 3) {
    if (fr->lay == 1) {
      uVar2 = 0x180;
    }
    else if (fr->lay == 2) {
      uVar2 = 0x480;
    }
    else {
      uVar2 = 0x240;
      if ((fr->lsf == 0) && (fr->mpeg25 == 0)) {
        uVar2 = 0x480;
      }
    }
    return (int)(uVar2 >> (ulong)(param3 & 0x1f)) * num;
  }
  if (param3 != 3) {
    fprintf(_stderr,
            "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample (%i) ... should not be possible!!\n"
            ,0x2e8,param3);
    return 0;
  }
                    /* Begin: inline off_t INT123_ntom_frmouts(mpg123_handle * fr, off_t frame)
                       Unresolved local var: off_t soff@[???]
                       Unresolved local var: off_t ntm@[???]
                       Unresolved local var: off_t f@[???] */
  if (num < 1) {
    return 0;
  }
  lVar1 = 0;
  lVar3 = 0x4000;
  do {
    if (fr->lay == 1) {
      lVar4 = 0x180;
    }
    else if ((fr->lay == 2) || ((fr->lsf == 0 && (fr->mpeg25 == 0)))) {
      lVar4 = 0x480;
    }
    else {
      lVar4 = 0x240;
    }
    lVar3 = lVar3 + lVar4 * fr->ntom_step;
    lVar4 = lVar3 + 0x7fff;
    if (-1 < lVar3) {
      lVar4 = lVar3;
    }
    lVar1 = lVar1 + (lVar4 >> 0xf);
    num = num + -1;
    lVar3 = lVar3 % 0x8000;
  } while (num != 0);
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d1aa4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3d1aa4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d1aa8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 3 | `0x3d1aa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 4 | `0x3d1aac` | **CBRANCH** | `` | `(ram, 0x3d1ad0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3d1ab4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3d1ab4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d1ab8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 8 | `0x3d1abc` | **CBRANCH** | `` | `(ram, 0x3d1b64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3d1ac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 10 | `0x3d1ac4` | **CBRANCH** | `` | `(ram, 0x3d1b6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3d1ac8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 12 | `0x3d1acc` | **BRANCH** | `` | `(ram, 0x3d1b90, 1)` | Unconditional jump to target address |
| 13 | `0x3d1ad0` | **CBRANCH** | `` | `(ram, 0x3d1ba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3d1ad8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 15 | `0x3d1ad8` | **CBRANCH** | `` | `(ram, 0x3d1ba0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3d1ae4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x3d1ae4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3d1ae8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x3d1ae8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3d1af4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x3d1af8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3d1afc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3d1b00` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x3d1b08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 25 | `0x3d1b08` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3d1b08` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3d1b08` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3d1b0c` | **CBRANCH** | `` | `(ram, 0x3d1b20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3d1b10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 30 | `0x3d1b14` | **CBRANCH** | `` | `(ram, 0x3d1b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3d1b18` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 32 | `0x3d1b1c` | **BRANCH** | `` | `(ram, 0x3d1b3c, 1)` | Unconditional jump to target address |
| 33 | `0x3d1b20` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 34 | `0x3d1b24` | **BRANCH** | `` | `(ram, 0x3d1b3c, 1)` | Unconditional jump to target address |
| 35 | `0x3d1b28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 36 | `0x3d1b2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x3d1b2c` | **CBRANCH** | `` | `(ram, 0x3d1b38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3d1b30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 39 | `0x3d1b34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x3d1b34` | **CBRANCH** | `` | `(ram, 0x3d1b18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3d1b38` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 42 | `0x3d1b3c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4070, 8), (register, 0x4058, 8)` | Integer multiplication |
| 43 | `0x3d1b3c` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x51700, 8)` | Integer addition |
| 44 | `0x3d1b3c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3d1b40` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (const, 0x7fff, 8)` | Integer addition |
| 46 | `0x3d1b44` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4068, 8)` | Signed integer less-than (<) |
| 47 | `0x3d1b48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3d1b48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000093, 8), (unique, 0x1000009b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3d1b48` | **COPY** | `(unique, 0x10000093, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 50 | `0x3d1b48` | **COPY** | `(unique, 0x1000009b, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 51 | `0x3d1b4c` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x3b500, 8), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 52 | `0x3d1b4c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x8c00, 8)` | Integer addition |
| 53 | `0x3d1b4c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 54 | `0x3d1b54` | **INT_ADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 55 | `0x3d1b58` | **INT_SREM** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 56 | `0x3d1b5c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x3d1b5c` | **CBRANCH** | `` | `(ram, 0x3d1b08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3d1b60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 59 | `0x3d1b60` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 60 | `0x3d1b64` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 61 | `0x3d1b68` | **BRANCH** | `` | `(ram, 0x3d1b90, 1)` | Unconditional jump to target address |
| 62 | `0x3d1b70` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x3d1b70` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3d1b74` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 65 | `0x3d1b78` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x3d1b78` | **CBRANCH** | `` | `(ram, 0x3d1b90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3d1b80` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 68 | `0x3d1b80` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3d1b84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 70 | `0x3d1b8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3d1b8c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 72 | `0x3d1b90` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 73 | `0x3d1b90` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x3d1b90` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4048, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 75 | `0x3d1b90` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3d1b94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000a3, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x3d1b94` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 78 | `0x3d1b98` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer multiplication |
| 79 | `0x3d1b9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 80 | `0x3d1b9c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 81 | `0x3d1ba0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x3d1ba4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 83 | `0x3d1ba4` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 84 | `0x3d1bc8` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000049, 8), (con...` | Direct function call |
| 85 | `0x3d1bc8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3d1bc8` | **COPY** | `(unique, 0x10000049, 8)` | `(const, 0x81d118, 8)` | Direct copy/assignment of a value |
| 87 | `0x3d1bcc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x3d1bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 89 | `0x3d1bd4` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SREM | Signed integer remainder / modulo |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 434 | 441 | 7 |
| num | (register, 0x4008, 8) | ? | — | 202 | 349 | 147 |
| num | (register, 0x4008, 8) | ? | — | 56 | 349 | 293 |
| num | (register, 0x4008, 8) | ? | — | 202 | 349 | 147 |
| param3 | (unique, 0x49a00, 4) | ? | — | 6 | 248 | 242 |
| lVar1 | (unique, 0x24100, 8) | ? | — | 197 | 347 | 150 |
| lVar1 | (register, 0x4000, 8) | ? | — | 197 | 347 | 150 |
| lVar1 | (register, 0x4000, 8) | ? | — | 125 | 347 | 222 |
| lVar4 | (unique, 0x3b500, 8) | ? | — | 193 | 299 | 106 |
| lVar4 | (unique, 0x10000093, 8) | ? | — | 299 | 444 | 145 |
| lVar4 | (unique, 0x1000009b, 8) | ? | — | 299 | 445 | 146 |
| lVar4 | (register, 0x4070, 8) | ? | — | 169 | 391 | 222 |
| lVar4 | (register, 0x4070, 8) | ? | — | 167 | 391 | 224 |
| lVar4 | (register, 0x4070, 8) | ? | — | 218 | 391 | 173 |
| lVar4 | (register, 0x4070, 8) | ? | — | 221 | 391 | 170 |
| uVar2 | (register, 0x4040, 4) | ? | — | 362 | 410 | 48 |
| uVar2 | (register, 0x4048, 4) | ? | — | 53 | 410 | 357 |
| uVar2 | (register, 0x4048, 4) | ? | — | 410 | 413 | 3 |
| uVar2 | (register, 0x4048, 4) | ? | — | 410 | 412 | 2 |
| uVar2 | (register, 0x4048, 4) | ? | — | 409 | 410 | 1 |
| lVar3 | (register, 0x4068, 8) | ? | — | 170 | 445 | 275 |
| lVar3 | (register, 0x4068, 8) | ? | — | 170 | 387 | 217 |
| lVar3 | (register, 0x4068, 8) | ? | — | 140 | 387 | 247 |
| lVar3 | (register, 0x4068, 8) | ? | — | 203 | 387 | 184 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| num | typedef off_t int64_t | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| num | (register, 0x4008, 8) | 0x3d1b08 | INT_ADD@0x3d1b54 |
| lVar1 | (register, 0x4000, 8) | 0x3d1b08 | INT_ADD@0x3d1b4c |
| lVar4 | (unique, 0x3b500, 8) | 0x3d1b48 | INT_SRIGHT@0x3d1b4c |
| lVar4 | (register, 0x4070, 8) | 0x3d1b3c | INT_MULT@0x3d1b3c |
| uVar2 | (register, 0x4048, 4) | 0x3d1b90 | INT_RIGHT@0x3d1b90 |
| lVar3 | (register, 0x4068, 8) | 0x3d1b08 | INT_ADD@0x3d1b3c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 64

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d1a9c | — |
| block_1 | BlockNode | B1 | 0x3d1ab0 | — |
| block_2 | BlockNode | B2 | 0x3d1b64 | — |
| block_3 | BlockNode | B3 | 0x3d1ac0 | — |
| block_4 | BlockNode | B4 | 0x3d1b6c | — |
| block_5 | BlockNode | B5 | 0x3d1b7c | — |
| block_6 | BlockNode | B6 | 0x3d1b8c | — |
| block_7 | BlockNode | B7 | 0x3d1ac8 | — |
| block_8 | BlockNode | B8 | 0x3d1b90 | — |
| block_9 | BlockNode | B9 | 0x3d1ad0 | — |
| block_10 | BlockNode | B10 | 0x3d1ad4 | — |
| block_11 | BlockNode | B11 | 0x3d1adc | — |
| block_12 | BlockNode | B12 | 0x3d1b08 | — |
| block_13 | BlockNode | B13 | 0x3d1b20 | — |
| block_14 | BlockNode | B14 | 0x3d1b10 | — |
| block_15 | BlockNode | B15 | 0x3d1b28 | — |
| block_16 | BlockNode | B16 | 0x3d1b30 | — |
| block_17 | BlockNode | B17 | 0x3d1b18 | — |
| block_18 | BlockNode | B18 | 0x3d1b38 | — |
| block_19 | BlockNode | B19 | 0x3d1b3c | — |
| block_20 | BlockNode | B20 | 0x3d1b48 | — |
| block_21 | BlockNode | B21 | 0x3d1b48 | — |
| block_22 | BlockNode | B22 | 0x3d1b60 | — |
| block_23 | BlockNode | B23 | 0x3d1ba0 | — |
| block_24 | BlockNode | B24 | 0x3d1ba8 | — |
| stmt_0 | StmtNode | load | 0x3d1aa4 | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d1aa4 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d1aa8 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d1aa8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3d1aac | 4 |
| expr_9 | ExprNode | None (ram, 0x3d1ad0, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3d1ab4 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d1ab4 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d1ab8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3d1abc | 8 |
| expr_17 | ExprNode | None (ram, 0x3d1b64, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d1ac0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3d1ac4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3d1b6c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d1ac8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (const, 0x480, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3d1acc | 12 |
| expr_25 | ExprNode | None (ram, 0x3d1b90, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3d1ad0 | 13 |
| expr_27 | ExprNode | None (ram, 0x3d1ba8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d1ad8 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3d1ad8 | 15 |
| expr_31 | ExprNode | None (ram, 0x3d1ba0, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3d1ae4 | 16 |
| expr_33 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d1ae4 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3d1ae8 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d1ae8 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d1af4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d1af8 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d1afc | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d1b00 | 23 |
| expr_47 | ExprNode | (register, 0x4068, 8) (const, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d1b08 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d1b08 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d1b08 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d1b08 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3d1b0c | 28 |
| expr_57 | ExprNode | None (ram, 0x3d1b20, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d1b10 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3d1b14 | 30 |
| expr_61 | ExprNode | None (ram, 0x3d1b28, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d1b18 | 31 |
| expr_63 | ExprNode | (register, 0x4070, 8) (const, 0x480, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3d1b1c | 32 |
| expr_65 | ExprNode | None (ram, 0x3d1b3c, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d1b20 | 33 |
| expr_67 | ExprNode | (register, 0x4070, 8) (const, 0x180, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3d1b24 | 34 |
| expr_69 | ExprNode | None (ram, 0x3d1b3c, 1) | — | — |
| stmt_70 | StmtNode | load | 0x3d1b28 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d1b2c | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3d1b2c | 37 |
| expr_75 | ExprNode | None (ram, 0x3d1b38, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | load | 0x3d1b30 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d1b34 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x3d1b34 | 40 |
| expr_81 | ExprNode | None (ram, 0x3d1b18, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d1b38 | 41 |
| expr_83 | ExprNode | (register, 0x4070, 8) (const, 0x240, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d1b3c | 42 |
| expr_85 | ExprNode | (unique, 0x51700, 8) (register, 0x4070, 8), (register, 0x4058, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d1b3c | 43 |
| expr_87 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x51700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d1b3c | 44 |
| expr_89 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8), (register... | — | — |
| stmt_90 | StmtNode | assignment | 0x3d1b40 | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (const, 0x7fff, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d1b44 | 46 |
| expr_93 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (register, 0x4068, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x3d1b48 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d1b48 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000093, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d1b48 | 49 |
| expr_99 | ExprNode | (unique, 0x10000093, 8) (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d1b48 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4068, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d1b4c | 51 |
| expr_103 | ExprNode | (unique, 0x8c00, 8) (unique, 0x3b500, 8), (const, 0xf, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d1b4c | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x8c00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d1b4c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3d1b54 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d1b58 | 55 |
| expr_111 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x8000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d1b5c | 56 |
| expr_113 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3d1b5c | 57 |
| expr_115 | ExprNode | None (ram, 0x3d1b08, 1), (unique, 0x31400, 1) | — | — |
| stmt_116 | StmtNode | return | 0x3d1b60 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d1b60 | 59 |
| expr_119 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d1b64 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 4) (const, 0x180, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3d1b68 | 61 |
| expr_123 | ExprNode | None (ram, 0x3d1b90, 1) | — | — |
| stmt_124 | StmtNode | load | 0x3d1b70 | 62 |
| expr_125 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3d1b70 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d1b74 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 4) (const, 0x240, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d1b78 | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3d1b78 | 66 |
| expr_133 | ExprNode | None (ram, 0x3d1b90, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | load | 0x3d1b80 | 67 |
| expr_135 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d1b80 | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d1b84 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3d1b8c | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d1b8c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (const, 0x480, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3d1b90 | 72 |
| expr_145 | ExprNode | (unique, 0x50000, 4) (unique, 0x49a00, 4), (const, 0x1f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d1b90 | 73 |
| expr_147 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d1b90 | 74 |
| expr_149 | ExprNode | (unique, 0x50400, 4) (register, 0x4048, 4), (unique, 0x50200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3d1b90 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_152 | StmtNode | assignment | 0x3d1b94 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x100000a3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d1b94 | 77 |
| expr_155 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x50400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3d1b98 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_158 | StmtNode | return | 0x3d1b9c | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d1b9c | 80 |
| expr_161 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d1ba0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | return | 0x3d1ba4 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d1ba4 | 83 |
| expr_167 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_168 | StmtNode | call | 0x3d1bc8 | 84 |
| expr_169 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000049, 8), (const,... | — | — |
| stmt_170 | StmtNode | assignment | 0x3d1bc8 | 85 |
| expr_171 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xf8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d1bc8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000049, 8) (const, 0x81d118, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d1bcc | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | return | 0x3d1bd4 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3d1bd4 | 89 |
| expr_179 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d1aa4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3d1aa4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 2 | 0x3d1aa8 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 3 | 0x3d1aa8 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 4 | 0x3d1aac | if ((register, 0x105, 1)) goto (ram, 0x3d1ad0, 1) |  | (ram, 0x3d1ad0, 1), (register, 0x105, 1) | inferred |
| 5 | 0x3d1ab4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3d1ab4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 7 | 0x3d1ab8 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 8 | 0x3d1abc | if ((register, 0x108, 1)) goto (ram, 0x3d1b64, 1) |  | (ram, 0x3d1b64, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3d1ac0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x3d1ac4 | if ((register, 0x108, 1)) goto (ram, 0x3d1b6c, 1) |  | (ram, 0x3d1b6c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3d1ac8 | (register, 0x4048, 4) = copy((const, 0x480, 4)) | (register, 0x4048, 4) | (const, 0x480, 4) | inferred |
| 12 | 0x3d1acc | branch((ram, 0x3d1b90, 1)) |  | (ram, 0x3d1b90, 1) | inferred |
| 13 | 0x3d1ad0 | if ((register, 0x108, 1)) goto (ram, 0x3d1ba8, 1) |  | (ram, 0x3d1ba8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3d1ad8 | (unique, 0x2400, 1) = int_sless((register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 15 | 0x3d1ad8 | if ((unique, 0x2400, 1)) goto (ram, 0x3d1ba0, 1) |  | (ram, 0x3d1ba0, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x3d1ae4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x3d1ae4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 18 | 0x3d1ae8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x3d1ae8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 20 | 0x3d1af4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x3d1af8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 22 | 0x3d1afc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 23 | 0x3d1b00 | (register, 0x4068, 8) = copy((const, 0x4000, 8)) | (register, 0x4068, 8) | (const, 0x4000, 8) | inferred |
| 24 | 0x3d1b08 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 25 | 0x3d1b08 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 26 | 0x3d1b08 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x3d1b08 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 28 | 0x3d1b0c | if ((register, 0x108, 1)) goto (ram, 0x3d1b20, 1) |  | (ram, 0x3d1b20, 1), (register, 0x108, 1) | inferred |
| 29 | 0x3d1b10 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 30 | 0x3d1b14 | if ((register, 0x108, 1)) goto (ram, 0x3d1b28, 1) |  | (ram, 0x3d1b28, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3d1b18 | (register, 0x4070, 8) = copy((const, 0x480, 8)) | (register, 0x4070, 8) | (const, 0x480, 8) | inferred |
| 32 | 0x3d1b1c | branch((ram, 0x3d1b3c, 1)) |  | (ram, 0x3d1b3c, 1) | inferred |
| 33 | 0x3d1b20 | (register, 0x4070, 8) = copy((const, 0x180, 8)) | (register, 0x4070, 8) | (const, 0x180, 8) | inferred |
| 34 | 0x3d1b24 | branch((ram, 0x3d1b3c, 1)) |  | (ram, 0x3d1b3c, 1) | inferred |
| 35 | 0x3d1b28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 36 | 0x3d1b2c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x3d1b2c | if ((unique, 0x31300, 1)) goto (ram, 0x3d1b38, 1) |  | (ram, 0x3d1b38, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x3d1b30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 39 | 0x3d1b34 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 40 | 0x3d1b34 | if ((unique, 0x31500, 1)) goto (ram, 0x3d1b18, 1) |  | (ram, 0x3d1b18, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x3d1b38 | (register, 0x4070, 8) = copy((const, 0x240, 8)) | (register, 0x4070, 8) | (const, 0x240, 8) | inferred |
| 42 | 0x3d1b3c | (unique, 0x51700, 8) = int_mult((register, 0x4070, 8), (register, 0x4058, 8)) | (unique, 0x51700, 8) | (register, 0x4070, 8), (register, 0x4058, 8) | inferred |
| 43 | 0x3d1b3c | (register, 0x4068, 8) = (register, 0x4068, 8) + (unique, 0x51700, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x51700, 8) | exact |
| 44 | 0x3d1b3c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 45 | 0x3d1b40 | (unique, 0x24100, 8) = (register, 0x4068, 8) + (const, 0x7fff, 8) | (unique, 0x24100, 8) | (register, 0x4068, 8), (const, 0x7fff, 8) | exact |
| 46 | 0x3d1b44 | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4068, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4068, 8) | inferred |
| 47 | 0x3d1b48 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 48 | 0x3d1b48 | (unique, 0x3b500, 8) = phi((unique, 0x10000093, 8), (unique, 0x1000009b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000093, 8), (unique, 0x1000009b, 8) | inferred |
| 49 | 0x3d1b48 | (unique, 0x10000093, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000093, 8) | (unique, 0x24100, 8) | inferred |
| 50 | 0x3d1b48 | (unique, 0x1000009b, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000009b, 8) | (register, 0x4068, 8) | inferred |
| 51 | 0x3d1b4c | (unique, 0x8c00, 8) = int_sright((unique, 0x3b500, 8), (const, 0xf, 4)) | (unique, 0x8c00, 8) | (unique, 0x3b500, 8), (const, 0xf, 4) | inferred |
| 52 | 0x3d1b4c | (unique, 0x24100, 8) = (register, 0x4000, 8) + (unique, 0x8c00, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x8c00, 8) | exact |
| 53 | 0x3d1b4c | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 54 | 0x3d1b54 | (register, 0x4008, 8) = (register, 0x4008, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4008, 8) | (register, 0x4008, 8), (const, 0xffffffffffffffff, 8) | exact |
| 55 | 0x3d1b58 | (register, 0x4068, 8) = int_srem((register, 0x4068, 8), (const, 0x8000, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x8000, 8) | inferred |
| 56 | 0x3d1b5c | (unique, 0x31400, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3d1b5c | if ((unique, 0x31400, 1)) goto (ram, 0x3d1b08, 1) |  | (ram, 0x3d1b08, 1), (unique, 0x31400, 1) | inferred |
| 58 | 0x3d1b60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x3d1b60 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 60 | 0x3d1b64 | (register, 0x4048, 4) = copy((const, 0x180, 4)) | (register, 0x4048, 4) | (const, 0x180, 4) | inferred |
| 61 | 0x3d1b68 | branch((ram, 0x3d1b90, 1)) |  | (ram, 0x3d1b90, 1) | inferred |
| 62 | 0x3d1b70 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x3d1b70 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 64 | 0x3d1b74 | (register, 0x4048, 4) = copy((const, 0x240, 4)) | (register, 0x4048, 4) | (const, 0x240, 4) | inferred |
| 65 | 0x3d1b78 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x3d1b78 | if ((unique, 0x31300, 1)) goto (ram, 0x3d1b90, 1) |  | (ram, 0x3d1b90, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x3d1b80 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 68 | 0x3d1b80 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 69 | 0x3d1b84 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 70 | 0x3d1b8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x3d1b8c | (register, 0x4040, 4) = copy((const, 0x480, 4)) | (register, 0x4040, 4) | (const, 0x480, 4) | inferred |
| 72 | 0x3d1b90 | (unique, 0x50000, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 73 | 0x3d1b90 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 74 | 0x3d1b90 | (unique, 0x50400, 4) = int_right((register, 0x4048, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4048, 4), (unique, 0x50200, 8) | inferred |
| 75 | 0x3d1b90 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 76 | 0x3d1b94 | (register, 0x4040, 8) = int_sext((unique, 0x100000a3, 4)) | (register, 0x4040, 8) | (unique, 0x100000a3, 4) | inferred |
| 77 | 0x3d1b94 | (unique, 0x100000a3, 4) = cast((unique, 0x50400, 4)) | (unique, 0x100000a3, 4) | (unique, 0x50400, 4) | inferred |
| 78 | 0x3d1b98 | (register, 0x4000, 8) = int_mult((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 79 | 0x3d1b9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x3d1b9c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 81 | 0x3d1ba0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x3d1ba4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x3d1ba4 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 84 | 0x3d1bc8 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000049, 8), (const, 0x2e8, 4), (unique, 0x49a00, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000049, 8), (c... | inferred |
| 85 | 0x3d1bc8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xf8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xf8, 4) | inferred |
| 86 | 0x3d1bc8 | (unique, 0x10000049, 8) = copy((const, 0x81d118, 8)) | (unique, 0x10000049, 8) | (const, 0x81d118, 8) | inferred |
| 87 | 0x3d1bcc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x3d1bd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x3d1bd4 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1a9c\n0x3d1aac"]
    BB1["Block 1\n0x3d1ab0\n0x3d1abc"]
    BB2["Block 2\n0x3d1b64\n0x3d1b68"]
    BB3["Block 3\n0x3d1ac0\n0x3d1ac4"]
    BB4["Block 4\n0x3d1b6c\n0x3d1b78"]
    BB5["Block 5\n0x3d1b7c\n0x3d1b8c"]
    BB6["Block 6\n0x3d1b8c\n0x3d1b8c"]
    BB7["Block 7\n0x3d1ac8\n0x3d1acc"]
    BB8["Block 8\n0x3d1b90\n0x3d1b9c"]
    BB9["Block 9\n0x3d1ad0\n0x3d1ad0"]
    BB10["Block 10\n0x3d1ad4\n0x3d1ad8"]
    BB11["Block 11\n0x3d1adc\n0x3d1b04"]
    BB12["Block 12\n0x3d1b08\n0x3d1b0c"]
    BB13["Block 13\n0x3d1b20\n0x3d1b24"]
    BB14["Block 14\n0x3d1b10\n0x3d1b14"]
    BB15["Block 15\n0x3d1b28\n0x3d1b2c"]
    BB16["Block 16\n0x3d1b30\n0x3d1b34"]
    BB17["Block 17\n0x3d1b18\n0x3d1b1c"]
    BB18["Block 18\n0x3d1b38\n0x3d1b38"]
    BB19["Block 19\n0x3d1b3c\n0x3d1b48"]
    BB20["Block 20\n0x3d1b48\n0x3d1b48"]
    BB21["Block 21\n0x3d1b48\n0x3d1b5c"]
    BB22["Block 22\n0x3d1b60\n0x3d1b60"]
    BB23["Block 23\n0x3d1ba0\n0x3d1ba4"]
    BB24["Block 24\n0x3d1ba8\n0x3d1bd4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB24
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB23
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d1a9c | 0x3d1aac | 0 | 2 |
| 1 | 0x3d1ab0 | 0x3d1abc | 1 | 2 |
| 2 | 0x3d1b64 | 0x3d1b68 | 1 | 1 |
| 3 | 0x3d1ac0 | 0x3d1ac4 | 1 | 2 |
| 4 | 0x3d1b6c | 0x3d1b78 | 1 | 2 |
| 5 | 0x3d1b7c | 0x3d1b8c | 1 | 2 |
| 6 | 0x3d1b8c | 0x3d1b8c | 1 | 1 |
| 7 | 0x3d1ac8 | 0x3d1acc | 1 | 1 |
| 8 | 0x3d1b90 | 0x3d1b9c | 5 | 0 |
| 9 | 0x3d1ad0 | 0x3d1ad0 | 1 | 2 |
| 10 | 0x3d1ad4 | 0x3d1ad8 | 1 | 2 |
| 11 | 0x3d1adc | 0x3d1b04 | 1 | 1 |
| 12 | 0x3d1b08 | 0x3d1b0c | 2 | 2 |
| 13 | 0x3d1b20 | 0x3d1b24 | 1 | 1 |
| 14 | 0x3d1b10 | 0x3d1b14 | 1 | 2 |
| 15 | 0x3d1b28 | 0x3d1b2c | 1 | 2 |
| 16 | 0x3d1b30 | 0x3d1b34 | 1 | 2 |
| 17 | 0x3d1b18 | 0x3d1b1c | 2 | 1 |
| 18 | 0x3d1b38 | 0x3d1b38 | 2 | 1 |
| 19 | 0x3d1b3c | 0x3d1b48 | 3 | 2 |
| 20 | 0x3d1b48 | 0x3d1b48 | 1 | 1 |
| 21 | 0x3d1b48 | 0x3d1b5c | 2 | 2 |
| 22 | 0x3d1b60 | 0x3d1b60 | 1 | 0 |
| 23 | 0x3d1ba0 | 0x3d1ba4 | 1 | 0 |
| 24 | 0x3d1ba8 | 0x3d1bd4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1a9c\n0x3d1aaf"]
    BB1["Block 1\n0x3d1ab0\n0x3d1abf"]
    BB2["Block 2\n0x3d1ac0\n0x3d1ac7"]
    BB3["Block 3\n0x3d1ac8\n0x3d1acf"]
    BB4["Block 4\n0x3d1ad0\n0x3d1ad3"]
    BB5["Block 5\n0x3d1ad4\n0x3d1adb"]
    BB6["Block 6\n0x3d1adc\n0x3d1b07"]
    BB7["Block 7\n0x3d1b08\n0x3d1b0f"]
    BB8["Block 8\n0x3d1b10\n0x3d1b17"]
    BB9["Block 9\n0x3d1b18\n0x3d1b1f"]
    BB10["Block 10\n0x3d1b20\n0x3d1b27"]
    BB11["Block 11\n0x3d1b28\n0x3d1b2f"]
    BB12["Block 12\n0x3d1b30\n0x3d1b37"]
    BB13["Block 13\n0x3d1b38\n0x3d1b3b"]
    BB14["Block 14\n0x3d1b3c\n0x3d1b5f"]
    BB15["Block 15\n0x3d1b60\n0x3d1b63"]
    BB16["Block 16\n0x3d1b64\n0x3d1b6b"]
    BB17["Block 17\n0x3d1b6c\n0x3d1b7b"]
    BB18["Block 18\n0x3d1b7c\n0x3d1b8f"]
    BB19["Block 19\n0x3d1b90\n0x3d1b9f"]
    BB20["Block 20\n0x3d1ba0\n0x3d1ba7"]
    BB21["Block 21\n0x3d1ba8\n0x3d1bc7"]
    BB22["Block 22\n0x3d1bc8\n0x3d1bd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB19
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB7
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d1a9c | 0x3d1aaf | 5 |
| 1 | 0x3d1ab0 | 0x3d1abf | 4 |
| 2 | 0x3d1ac0 | 0x3d1ac7 | 2 |
| 3 | 0x3d1ac8 | 0x3d1acf | 2 |
| 4 | 0x3d1ad0 | 0x3d1ad3 | 1 |
| 5 | 0x3d1ad4 | 0x3d1adb | 2 |
| 6 | 0x3d1adc | 0x3d1b07 | 11 |
| 7 | 0x3d1b08 | 0x3d1b0f | 2 |
| 8 | 0x3d1b10 | 0x3d1b17 | 2 |
| 9 | 0x3d1b18 | 0x3d1b1f | 2 |
| 10 | 0x3d1b20 | 0x3d1b27 | 2 |
| 11 | 0x3d1b28 | 0x3d1b2f | 2 |
| 12 | 0x3d1b30 | 0x3d1b37 | 2 |
| 13 | 0x3d1b38 | 0x3d1b3b | 1 |
| 14 | 0x3d1b3c | 0x3d1b5f | 9 |
| 15 | 0x3d1b60 | 0x3d1b63 | 1 |
| 16 | 0x3d1b64 | 0x3d1b6b | 2 |
| 17 | 0x3d1b6c | 0x3d1b7b | 4 |
| 18 | 0x3d1b7c | 0x3d1b8f | 5 |
| 19 | 0x3d1b90 | 0x3d1b9f | 4 |
| 20 | 0x3d1ba0 | 0x3d1ba7 | 2 |
| 21 | 0x3d1ba8 | 0x3d1bc7 | 8 |
| 22 | 0x3d1bc8 | 0x3d1bd7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 1 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 15 | 18 |
| 12 | 19 |
| 21 | 22 |
| 10 | 23 |
| 9 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | num | typedef off_t int64_t |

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
    INT123_frame_outs["INT123_frame_outs"]
    fprintf_callee["fprintf"]
    INT123_frame_outs -->|"call"| fprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d1bc8` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba00` | — | — | INDIRECTION | No | Yes |
| `0x89b170` | — | — | DATA | No | Yes |
