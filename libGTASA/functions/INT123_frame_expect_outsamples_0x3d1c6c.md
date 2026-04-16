# Function: `INT123_frame_expect_outsamples`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d1c6c` |
| **Signature** | `off_t INT123_frame_expect_outsamples(mpg123_handle * fr)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x3d1c6c` .. `0x3d1d87` |

## Function Metadata

**Comment:**

frame.c:751
DWARF DIE: 1f07b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d1c6c
 * Signature: off_t INT123_frame_expect_outsamples(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* frame.c:751
   DWARF DIE: 1f07b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

off_t INT123_frame_expect_outsamples(mpg123_handle *fr)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
                    /* Unresolved local var: off_t outs@[DW_OP_constu: 0; DW_OP_stack_value] */
  uVar1 = fr->down_sample;
  if (uVar1 < 3) {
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
    return (long)(int)(uVar2 >> (ulong)(uVar1 & 0x1f));
  }
  if (uVar1 != 3) {
    fprintf(_stderr,
            "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample (%i) ... should not be possible!!\n"
            ,0x2fe,uVar1);
    return 0;
  }
                    /* Begin: inline off_t INT123_ntom_frame_outsamples(mpg123_handle * fr) */
  if (fr->lay == 1) {
    iVar3 = 0x180;
  }
  else if (fr->lay == 2) {
    iVar3 = 0x480;
  }
  else if (fr->lsf == 0) {
    iVar3 = 0x240;
    if (fr->mpeg25 == 0) {
      iVar3 = 0x480;
    }
  }
  else {
    iVar3 = 0x240;
  }
  uVar2 = (int)fr->INT123_ntom_val[0] + (int)fr->ntom_step * iVar3;
  uVar1 = uVar2 + 0x7fff;
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  return (long)((ulong)uVar1 << 0x20) >> 0x2f;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d1c70` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3d1c70` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d1c74` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 3 | `0x3d1c74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 4 | `0x3d1c78` | **CBRANCH** | `` | `(ram, 0x3d1c9c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3d1c80` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3d1c80` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d1c84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 8 | `0x3d1c88` | **CBRANCH** | `` | `(ram, 0x3d1cc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3d1c8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 10 | `0x3d1c90` | **CBRANCH** | `` | `(ram, 0x3d1cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3d1c94` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 12 | `0x3d1c98` | **BRANCH** | `` | `(ram, 0x3d1cf4, 1)` | Unconditional jump to target address |
| 13 | `0x3d1c9c` | **CBRANCH** | `` | `(ram, 0x3d1d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3d1ca4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x3d1ca4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3d1cac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x3d1cac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3d1cb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 19 | `0x3d1cb4` | **CBRANCH** | `` | `(ram, 0x3d1d00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3d1cb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 21 | `0x3d1cbc` | **CBRANCH** | `` | `(ram, 0x3d1d08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3d1cc0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 23 | `0x3d1cc4` | **BRANCH** | `` | `(ram, 0x3d1d64, 1)` | Unconditional jump to target address |
| 24 | `0x3d1cc8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 25 | `0x3d1ccc` | **BRANCH** | `` | `(ram, 0x3d1cf4, 1)` | Unconditional jump to target address |
| 26 | `0x3d1cd4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x3d1cd4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3d1cd8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 29 | `0x3d1cdc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x3d1cdc` | **CBRANCH** | `` | `(ram, 0x3d1cf4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3d1ce4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x3d1ce4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3d1ce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x3d1cf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3d1cf0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 36 | `0x3d1cf4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 37 | `0x3d1cf4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x3d1cf4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4040, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 39 | `0x3d1cf4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3d1cf8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x100000a8, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3d1cf8` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 42 | `0x3d1cfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x3d1cfc` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 44 | `0x3d1d00` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 45 | `0x3d1d04` | **BRANCH** | `` | `(ram, 0x3d1d64, 1)` | Unconditional jump to target address |
| 46 | `0x3d1d0c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x3d1d0c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3d1d10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x3d1d10` | **CBRANCH** | `` | `(ram, 0x3d1d4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3d1d14` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 51 | `0x3d1d18` | **BRANCH** | `` | `(ram, 0x3d1d64, 1)` | Unconditional jump to target address |
| 52 | `0x3d1d3c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000047, 8), (con...` | Direct function call |
| 53 | `0x3d1d3c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3d1d3c` | **COPY** | `(unique, 0x10000047, 8)` | `(const, 0x81d118, 8)` | Direct copy/assignment of a value |
| 55 | `0x3d1d40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3d1d48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 57 | `0x3d1d48` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 58 | `0x3d1d50` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x3d1d50` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3d1d58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x3d1d5c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 62 | `0x3d1d60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3d1d60` | **COPY** | `(unique, 0x3b500, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 64 | `0x3d1d64` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3d1d68` | **LOAD** | `(unique, 0x10000098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x3d1d68` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3d1d68` | **SUBPIECE** | `(unique, 0x49a00, 4)` | `(unique, 0x10000098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x3d1d70` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 69 | `0x3d1d70` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4040, 4), (unique, 0x51200, 4)` | Integer addition |
| 70 | `0x3d1d70` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x3d1d74` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x51400, 4), (const, 0x7fff, 4)` | Integer addition |
| 72 | `0x3d1d78` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000ac, 4)` | Signed integer less-than (<) |
| 73 | `0x3d1d78` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x51400, 4)` | Type cast without changing bit representation |
| 74 | `0x3d1d7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3d1d7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x3d1d7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3d1d7c` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 78 | `0x3d1d7c` | **COPY** | `(unique, 0x100000a4, 4)` | `(unique, 0x51400, 4)` | Direct copy/assignment of a value |
| 79 | `0x3d1d80` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 80 | `0x3d1d80` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000b0, 8), (const, 0x2f, 8)` | Signed (arithmetic) right bit shift |
| 81 | `0x3d1d80` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x6bc00, 8)` | Direct copy/assignment of a value |
| 82 | `0x3d1d80` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 83 | `0x3d1d84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 84 | `0x3d1d84` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 417 | 425 | 8 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 170 | 275 | 105 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 5 | 241 | 236 |
| uVar1 | (unique, 0x100000a0, 4) | ? | — | 275 | 428 | 153 |
| uVar1 | (unique, 0x100000a4, 4) | ? | — | 275 | 429 | 154 |
| uVar2 | (unique, 0x51400, 4) | ? | — | 147 | 431 | 284 |
| uVar2 | (register, 0x4040, 4) | ? | — | 52 | 375 | 323 |
| uVar2 | (register, 0x4040, 4) | ? | — | 375 | 378 | 3 |
| uVar2 | (register, 0x4040, 4) | ? | — | 375 | 377 | 2 |
| uVar2 | (register, 0x4040, 4) | ? | — | 374 | 375 | 1 |
| uVar2 | (register, 0x4048, 4) | ? | — | 345 | 375 | 30 |
| iVar3 | (unique, 0x3b500, 4) | ? | — | 384 | 387 | 3 |
| iVar3 | (register, 0x4048, 4) | ? | — | 144 | 384 | 240 |
| iVar3 | (register, 0x4048, 4) | ? | — | 384 | 392 | 8 |
| iVar3 | (register, 0x4048, 4) | ? | — | 384 | 391 | 7 |
| iVar3 | (register, 0x4048, 4) | ? | — | 383 | 384 | 1 |
| iVar3 | (register, 0x4048, 4) | ? | — | 384 | 390 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x3d1d7c | INT_ZEXT@0x3d1d7c |
| uVar2 | (register, 0x4040, 4) | 0x3d1cf4 | INT_RIGHT@0x3d1cf4 |
| iVar3 | (register, 0x4048, 4) | 0x3d1d64 | INT_MULT@0x3d1d70 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 47

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d1c6c | — |
| block_1 | BlockNode | B1 | 0x3d1c7c | — |
| block_2 | BlockNode | B2 | 0x3d1cc8 | — |
| block_3 | BlockNode | B3 | 0x3d1c8c | — |
| block_4 | BlockNode | B4 | 0x3d1cd0 | — |
| block_5 | BlockNode | B5 | 0x3d1ce0 | — |
| block_6 | BlockNode | B6 | 0x3d1cf0 | — |
| block_7 | BlockNode | B7 | 0x3d1c94 | — |
| block_8 | BlockNode | B8 | 0x3d1cf4 | — |
| block_9 | BlockNode | B9 | 0x3d1c9c | — |
| block_10 | BlockNode | B10 | 0x3d1ca0 | — |
| block_11 | BlockNode | B11 | 0x3d1d00 | — |
| block_12 | BlockNode | B12 | 0x3d1cb8 | — |
| block_13 | BlockNode | B13 | 0x3d1d08 | — |
| block_14 | BlockNode | B14 | 0x3d1d4c | — |
| block_15 | BlockNode | B15 | 0x3d1d60 | — |
| block_16 | BlockNode | B16 | 0x3d1d14 | — |
| block_17 | BlockNode | B17 | 0x3d1cc0 | — |
| block_18 | BlockNode | B18 | 0x3d1d64 | — |
| block_19 | BlockNode | B19 | 0x3d1d7c | — |
| block_20 | BlockNode | B20 | 0x3d1d7c | — |
| block_21 | BlockNode | B21 | 0x3d1d1c | — |
| stmt_0 | StmtNode | load | 0x3d1c70 | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d1c70 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d1c74 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d1c74 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3d1c78 | 4 |
| expr_9 | ExprNode | None (ram, 0x3d1c9c, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3d1c80 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d1c80 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d1c84 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3d1c88 | 8 |
| expr_17 | ExprNode | None (ram, 0x3d1cc8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d1c8c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3d1c90 | 10 |
| expr_21 | ExprNode | None (ram, 0x3d1cd0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d1c94 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x480, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3d1c98 | 12 |
| expr_25 | ExprNode | None (ram, 0x3d1cf4, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3d1c9c | 13 |
| expr_27 | ExprNode | None (ram, 0x3d1d1c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3d1ca4 | 14 |
| expr_29 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d1ca4 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3d1cac | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d1cac | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d1cb0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3d1cb4 | 19 |
| expr_39 | ExprNode | None (ram, 0x3d1d00, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d1cb8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3d1cbc | 21 |
| expr_43 | ExprNode | None (ram, 0x3d1d08, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d1cc0 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x480, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3d1cc4 | 23 |
| expr_47 | ExprNode | None (ram, 0x3d1d64, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d1cc8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (const, 0x180, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3d1ccc | 25 |
| expr_51 | ExprNode | None (ram, 0x3d1cf4, 1) | — | — |
| stmt_52 | StmtNode | load | 0x3d1cd4 | 26 |
| expr_53 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d1cd4 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d1cd8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (const, 0x240, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d1cdc | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3d1cdc | 30 |
| expr_61 | ExprNode | None (ram, 0x3d1cf4, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3d1ce4 | 31 |
| expr_63 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d1ce4 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d1ce8 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3d1cf0 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d1cf0 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (const, 0x480, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d1cf4 | 36 |
| expr_73 | ExprNode | (unique, 0x50000, 4) (unique, 0x49a00, 4), (const, 0x1f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d1cf4 | 37 |
| expr_75 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d1cf4 | 38 |
| expr_77 | ExprNode | (unique, 0x50400, 4) (register, 0x4040, 4), (unique, 0x50200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d1cf4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x3d1cf8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d1cf8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x50400, 4) | — | — |
| stmt_84 | StmtNode | return | 0x3d1cfc | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d1cfc | 43 |
| expr_87 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d1d00 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (const, 0x180, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3d1d04 | 45 |
| expr_91 | ExprNode | None (ram, 0x3d1d64, 1) | — | — |
| stmt_92 | StmtNode | load | 0x3d1d0c | 46 |
| expr_93 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d1d0c | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d1d10 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3d1d10 | 49 |
| expr_99 | ExprNode | None (ram, 0x3d1d4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d1d14 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (const, 0x240, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3d1d18 | 51 |
| expr_103 | ExprNode | None (ram, 0x3d1d64, 1) | — | — |
| stmt_104 | StmtNode | call | 0x3d1d3c | 52 |
| expr_105 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000047, 8), (const,... | — | — |
| stmt_106 | StmtNode | assignment | 0x3d1d3c | 53 |
| expr_107 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xf1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3d1d3c | 54 |
| expr_109 | ExprNode | (unique, 0x10000047, 8) (const, 0x81d118, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d1d40 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | return | 0x3d1d48 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3d1d48 | 57 |
| expr_115 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3d1d50 | 58 |
| expr_117 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d1d50 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d1d58 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d1d5c | 61 |
| expr_123 | ExprNode | (register, 0x4048, 4) (const, 0x240, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3d1d60 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3d1d60 | 63 |
| expr_127 | ExprNode | (unique, 0x3b500, 4) (const, 0x480, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d1d64 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_130 | StmtNode | load | 0x3d1d68 | 65 |
| expr_131 | ExprNode | (unique, 0x10000098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d1d68 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3d1d68 | 67 |
| expr_135 | ExprNode | (unique, 0x49a00, 4) (unique, 0x10000098, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d1d70 | 68 |
| expr_137 | ExprNode | (unique, 0x51200, 4) (unique, 0x49a00, 4), (register, 0x4048, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d1d70 | 69 |
| expr_139 | ExprNode | (unique, 0x51400, 4) (register, 0x4040, 4), (unique, 0x51200, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d1d70 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d1d74 | 71 |
| expr_143 | ExprNode | (unique, 0x23d00, 4) (unique, 0x51400, 4), (const, 0x7fff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3d1d78 | 72 |
| expr_145 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100000ac, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d1d78 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x51400, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3d1d7c | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3d1d7c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3d1d7c | 76 |
| expr_153 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000a0, 4), (unique, 0x100000a4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d1d7c | 77 |
| expr_155 | ExprNode | (unique, 0x100000a0, 4) (unique, 0x23d00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3d1d7c | 78 |
| expr_157 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x51400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d1d80 | 79 |
| expr_159 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d1d80 | 80 |
| expr_161 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000b0, 8), (const, 0x2f, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d1d80 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d1d80 | 82 |
| expr_165 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_166 | StmtNode | return | 0x3d1d84 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d1d84 | 84 |
| expr_169 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d1c70 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3d1c70 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 2 | 0x3d1c74 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 3 | 0x3d1c74 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 4 | 0x3d1c78 | if ((register, 0x105, 1)) goto (ram, 0x3d1c9c, 1) |  | (ram, 0x3d1c9c, 1), (register, 0x105, 1) | inferred |
| 5 | 0x3d1c80 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3d1c80 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 7 | 0x3d1c84 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 8 | 0x3d1c88 | if ((register, 0x108, 1)) goto (ram, 0x3d1cc8, 1) |  | (ram, 0x3d1cc8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3d1c8c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x3d1c90 | if ((register, 0x108, 1)) goto (ram, 0x3d1cd0, 1) |  | (ram, 0x3d1cd0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3d1c94 | (register, 0x4040, 4) = copy((const, 0x480, 4)) | (register, 0x4040, 4) | (const, 0x480, 4) | inferred |
| 12 | 0x3d1c98 | branch((ram, 0x3d1cf4, 1)) |  | (ram, 0x3d1cf4, 1) | inferred |
| 13 | 0x3d1c9c | if ((register, 0x108, 1)) goto (ram, 0x3d1d1c, 1) |  | (ram, 0x3d1d1c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3d1ca4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x3d1ca4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 16 | 0x3d1cac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x3d1cac | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 18 | 0x3d1cb0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 19 | 0x3d1cb4 | if ((register, 0x108, 1)) goto (ram, 0x3d1d00, 1) |  | (ram, 0x3d1d00, 1), (register, 0x108, 1) | inferred |
| 20 | 0x3d1cb8 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 21 | 0x3d1cbc | if ((register, 0x108, 1)) goto (ram, 0x3d1d08, 1) |  | (ram, 0x3d1d08, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3d1cc0 | (register, 0x4048, 4) = copy((const, 0x480, 4)) | (register, 0x4048, 4) | (const, 0x480, 4) | inferred |
| 23 | 0x3d1cc4 | branch((ram, 0x3d1d64, 1)) |  | (ram, 0x3d1d64, 1) | inferred |
| 24 | 0x3d1cc8 | (register, 0x4040, 4) = copy((const, 0x180, 4)) | (register, 0x4040, 4) | (const, 0x180, 4) | inferred |
| 25 | 0x3d1ccc | branch((ram, 0x3d1cf4, 1)) |  | (ram, 0x3d1cf4, 1) | inferred |
| 26 | 0x3d1cd4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x3d1cd4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 28 | 0x3d1cd8 | (register, 0x4040, 4) = copy((const, 0x240, 4)) | (register, 0x4040, 4) | (const, 0x240, 4) | inferred |
| 29 | 0x3d1cdc | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x3d1cdc | if ((unique, 0x31300, 1)) goto (ram, 0x3d1cf4, 1) |  | (ram, 0x3d1cf4, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x3d1ce4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x3d1ce4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 33 | 0x3d1ce8 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x3d1cf0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x3d1cf0 | (register, 0x4048, 4) = copy((const, 0x480, 4)) | (register, 0x4048, 4) | (const, 0x480, 4) | inferred |
| 36 | 0x3d1cf4 | (unique, 0x50000, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 37 | 0x3d1cf4 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 38 | 0x3d1cf4 | (unique, 0x50400, 4) = int_right((register, 0x4040, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4040, 4), (unique, 0x50200, 8) | inferred |
| 39 | 0x3d1cf4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 40 | 0x3d1cf8 | (register, 0x4000, 8) = int_sext((unique, 0x100000a8, 4)) | (register, 0x4000, 8) | (unique, 0x100000a8, 4) | inferred |
| 41 | 0x3d1cf8 | (unique, 0x100000a8, 4) = cast((unique, 0x50400, 4)) | (unique, 0x100000a8, 4) | (unique, 0x50400, 4) | inferred |
| 42 | 0x3d1cfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x3d1cfc | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 44 | 0x3d1d00 | (register, 0x4048, 4) = copy((const, 0x180, 4)) | (register, 0x4048, 4) | (const, 0x180, 4) | inferred |
| 45 | 0x3d1d04 | branch((ram, 0x3d1d64, 1)) |  | (ram, 0x3d1d64, 1) | inferred |
| 46 | 0x3d1d0c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x3d1d0c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 48 | 0x3d1d10 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x3d1d10 | if ((unique, 0x31500, 1)) goto (ram, 0x3d1d4c, 1) |  | (ram, 0x3d1d4c, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x3d1d14 | (register, 0x4048, 4) = copy((const, 0x240, 4)) | (register, 0x4048, 4) | (const, 0x240, 4) | inferred |
| 51 | 0x3d1d18 | branch((ram, 0x3d1d64, 1)) |  | (ram, 0x3d1d64, 1) | inferred |
| 52 | 0x3d1d3c | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000047, 8), (const, 0x2fe, 4), (unique, 0x49a00, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000047, 8), (c... | inferred |
| 53 | 0x3d1d3c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xf1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xf1, 4) | inferred |
| 54 | 0x3d1d3c | (unique, 0x10000047, 8) = copy((const, 0x81d118, 8)) | (unique, 0x10000047, 8) | (const, 0x81d118, 8) | inferred |
| 55 | 0x3d1d40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3d1d48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x3d1d48 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 58 | 0x3d1d50 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x3d1d50 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 60 | 0x3d1d58 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x3d1d5c | (register, 0x4048, 4) = copy((const, 0x240, 4)) | (register, 0x4048, 4) | (const, 0x240, 4) | inferred |
| 62 | 0x3d1d60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x3d1d60 | (unique, 0x3b500, 4) = copy((const, 0x480, 4)) | (unique, 0x3b500, 4) | (const, 0x480, 4) | inferred |
| 64 | 0x3d1d64 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x3b500, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 65 | 0x3d1d68 | (unique, 0x10000098, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x3d1d68 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 67 | 0x3d1d68 | (unique, 0x49a00, 4) = subpiece((unique, 0x10000098, 8), (const, 0x0, 4)) | (unique, 0x49a00, 4) | (unique, 0x10000098, 8), (const, 0x0, 4) | inferred |
| 68 | 0x3d1d70 | (unique, 0x51200, 4) = int_mult((unique, 0x49a00, 4), (register, 0x4048, 4)) | (unique, 0x51200, 4) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 69 | 0x3d1d70 | (unique, 0x51400, 4) = (register, 0x4040, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4040, 4), (unique, 0x51200, 4) | exact |
| 70 | 0x3d1d70 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 71 | 0x3d1d74 | (unique, 0x23d00, 4) = (unique, 0x51400, 4) + (const, 0x7fff, 4) | (unique, 0x23d00, 4) | (unique, 0x51400, 4), (const, 0x7fff, 4) | exact |
| 72 | 0x3d1d78 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100000ac, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100000ac, 4) | inferred |
| 73 | 0x3d1d78 | (unique, 0x100000ac, 4) = cast((unique, 0x51400, 4)) | (unique, 0x100000ac, 4) | (unique, 0x51400, 4) | inferred |
| 74 | 0x3d1d7c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 75 | 0x3d1d7c | (register, 0x4040, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 76 | 0x3d1d7c | (unique, 0x3b200, 4) = phi((unique, 0x100000a0, 4), (unique, 0x100000a4, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000a0, 4), (unique, 0x100000a4, 4) | inferred |
| 77 | 0x3d1d7c | (unique, 0x100000a0, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000a0, 4) | (unique, 0x23d00, 4) | inferred |
| 78 | 0x3d1d7c | (unique, 0x100000a4, 4) = copy((unique, 0x51400, 4)) | (unique, 0x100000a4, 4) | (unique, 0x51400, 4) | inferred |
| 79 | 0x3d1d80 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 80 | 0x3d1d80 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000b0, 8), (const, 0x2f, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000b0, 8), (const, 0x2f, 8) | inferred |
| 81 | 0x3d1d80 | (register, 0x4000, 8) = copy((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (unique, 0x6bc00, 8) | inferred |
| 82 | 0x3d1d80 | (unique, 0x100000b0, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000b0, 8) | (unique, 0x6bc00, 8) | inferred |
| 83 | 0x3d1d84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x3d1d84 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1c6c\n0x3d1c78"]
    BB1["Block 1\n0x3d1c7c\n0x3d1c88"]
    BB2["Block 2\n0x3d1cc8\n0x3d1ccc"]
    BB3["Block 3\n0x3d1c8c\n0x3d1c90"]
    BB4["Block 4\n0x3d1cd0\n0x3d1cdc"]
    BB5["Block 5\n0x3d1ce0\n0x3d1cf0"]
    BB6["Block 6\n0x3d1cf0\n0x3d1cf0"]
    BB7["Block 7\n0x3d1c94\n0x3d1c98"]
    BB8["Block 8\n0x3d1cf4\n0x3d1cfc"]
    BB9["Block 9\n0x3d1c9c\n0x3d1c9c"]
    BB10["Block 10\n0x3d1ca0\n0x3d1cb4"]
    BB11["Block 11\n0x3d1d00\n0x3d1d04"]
    BB12["Block 12\n0x3d1cb8\n0x3d1cbc"]
    BB13["Block 13\n0x3d1d08\n0x3d1d10"]
    BB14["Block 14\n0x3d1d4c\n0x3d1d60"]
    BB15["Block 15\n0x3d1d60\n0x3d1d60"]
    BB16["Block 16\n0x3d1d14\n0x3d1d18"]
    BB17["Block 17\n0x3d1cc0\n0x3d1cc4"]
    BB18["Block 18\n0x3d1d64\n0x3d1d7c"]
    BB19["Block 19\n0x3d1d7c\n0x3d1d7c"]
    BB20["Block 20\n0x3d1d7c\n0x3d1d84"]
    BB21["Block 21\n0x3d1d1c\n0x3d1d48"]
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
    BB9 -->|"branch true"| BB21
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d1c6c | 0x3d1c78 | 0 | 2 |
| 1 | 0x3d1c7c | 0x3d1c88 | 1 | 2 |
| 2 | 0x3d1cc8 | 0x3d1ccc | 1 | 1 |
| 3 | 0x3d1c8c | 0x3d1c90 | 1 | 2 |
| 4 | 0x3d1cd0 | 0x3d1cdc | 1 | 2 |
| 5 | 0x3d1ce0 | 0x3d1cf0 | 1 | 2 |
| 6 | 0x3d1cf0 | 0x3d1cf0 | 1 | 1 |
| 7 | 0x3d1c94 | 0x3d1c98 | 1 | 1 |
| 8 | 0x3d1cf4 | 0x3d1cfc | 5 | 0 |
| 9 | 0x3d1c9c | 0x3d1c9c | 1 | 2 |
| 10 | 0x3d1ca0 | 0x3d1cb4 | 1 | 2 |
| 11 | 0x3d1d00 | 0x3d1d04 | 1 | 1 |
| 12 | 0x3d1cb8 | 0x3d1cbc | 1 | 2 |
| 13 | 0x3d1d08 | 0x3d1d10 | 1 | 2 |
| 14 | 0x3d1d4c | 0x3d1d60 | 1 | 2 |
| 15 | 0x3d1d60 | 0x3d1d60 | 1 | 1 |
| 16 | 0x3d1d14 | 0x3d1d18 | 1 | 1 |
| 17 | 0x3d1cc0 | 0x3d1cc4 | 1 | 1 |
| 18 | 0x3d1d64 | 0x3d1d7c | 5 | 2 |
| 19 | 0x3d1d7c | 0x3d1d7c | 1 | 1 |
| 20 | 0x3d1d7c | 0x3d1d84 | 2 | 0 |
| 21 | 0x3d1d1c | 0x3d1d48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1c6c\n0x3d1c7b"]
    BB1["Block 1\n0x3d1c7c\n0x3d1c8b"]
    BB2["Block 2\n0x3d1c8c\n0x3d1c93"]
    BB3["Block 3\n0x3d1c94\n0x3d1c9b"]
    BB4["Block 4\n0x3d1c9c\n0x3d1c9f"]
    BB5["Block 5\n0x3d1ca0\n0x3d1cb7"]
    BB6["Block 6\n0x3d1cb8\n0x3d1cbf"]
    BB7["Block 7\n0x3d1cc0\n0x3d1cc7"]
    BB8["Block 8\n0x3d1cc8\n0x3d1ccf"]
    BB9["Block 9\n0x3d1cd0\n0x3d1cdf"]
    BB10["Block 10\n0x3d1ce0\n0x3d1cf3"]
    BB11["Block 11\n0x3d1cf4\n0x3d1cff"]
    BB12["Block 12\n0x3d1d00\n0x3d1d07"]
    BB13["Block 13\n0x3d1d08\n0x3d1d13"]
    BB14["Block 14\n0x3d1d14\n0x3d1d1b"]
    BB15["Block 15\n0x3d1d1c\n0x3d1d3b"]
    BB16["Block 16\n0x3d1d3c\n0x3d1d4b"]
    BB17["Block 17\n0x3d1d4c\n0x3d1d63"]
    BB18["Block 18\n0x3d1d64\n0x3d1d87"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB18
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d1c6c | 0x3d1c7b | 4 |
| 1 | 0x3d1c7c | 0x3d1c8b | 4 |
| 2 | 0x3d1c8c | 0x3d1c93 | 2 |
| 3 | 0x3d1c94 | 0x3d1c9b | 2 |
| 4 | 0x3d1c9c | 0x3d1c9f | 1 |
| 5 | 0x3d1ca0 | 0x3d1cb7 | 6 |
| 6 | 0x3d1cb8 | 0x3d1cbf | 2 |
| 7 | 0x3d1cc0 | 0x3d1cc7 | 2 |
| 8 | 0x3d1cc8 | 0x3d1ccf | 2 |
| 9 | 0x3d1cd0 | 0x3d1cdf | 4 |
| 10 | 0x3d1ce0 | 0x3d1cf3 | 5 |
| 11 | 0x3d1cf4 | 0x3d1cff | 3 |
| 12 | 0x3d1d00 | 0x3d1d07 | 2 |
| 13 | 0x3d1d08 | 0x3d1d13 | 3 |
| 14 | 0x3d1d14 | 0x3d1d1b | 2 |
| 15 | 0x3d1d1c | 0x3d1d3b | 8 |
| 16 | 0x3d1d3c | 0x3d1d4b | 4 |
| 17 | 0x3d1d4c | 0x3d1d63 | 6 |
| 18 | 0x3d1d64 | 0x3d1d87 | 9 |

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
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 12 | 17 |
| 10 | 18 |
| 9 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_expect_outsamples["INT123_frame_expect_outsamples"]
    fprintf_callee["fprintf"]
    INT123_frame_expect_outsamples -->|"call"| fprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d1d3c` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba10` | — | — | INDIRECTION | No | Yes |
| `0x89b1a8` | — | — | DATA | No | Yes |
