# Function: `INT123_frame_offset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d1e08` |
| **Signature** | `off_t INT123_frame_offset(mpg123_handle * fr, off_t outs)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x3d1e08` .. `0x3d1f4f` |

## Function Metadata

**Comment:**

frame.c:771
DWARF DIE: 1f0847
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d1e08
 * Signature: off_t INT123_frame_offset(mpg123_handle * fr, off_t outs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int | int
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* frame.c:771
   DWARF DIE: 1f0847
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

off_t INT123_frame_offset(mpg123_handle *fr,off_t outs)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  
                    /* Unresolved local var: off_t num@[???] */
  uVar1 = fr->down_sample;
  if (uVar1 < 3) {
    if (fr->lay == 1) {
      uVar5 = 0x180;
    }
    else if (fr->lay == 2) {
      uVar5 = 0x480;
    }
    else {
      uVar5 = 0x240;
      if ((fr->lsf == 0) && (fr->mpeg25 == 0)) {
        uVar5 = 0x480;
      }
    }
    lVar6 = (long)(int)(uVar5 >> (ulong)(uVar1 & 0x1f));
    lVar3 = 0;
    if (lVar6 != 0) {
      lVar3 = outs / lVar6;
    }
    return lVar3;
  }
  if (uVar1 != 3) {
    fprintf(_stderr,
            "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample ... should not be possible!!\n"
            ,0x312);
    return 0;
  }
                    /* Begin: inline off_t INT123_ntom_frameoff(mpg123_handle * fr, off_t soff)
                       Unresolved local var: off_t ioff@[???]
                       Unresolved local var: off_t ntm@[???] */
  if (outs < 1) {
    return 0;
  }
  iVar2 = fr->lay;
  lVar3 = 0;
  lVar6 = 0x4000;
  if (iVar2 != 1) goto LAB_003d1e90;
  do {
    lVar7 = 0x180;
    lVar4 = outs;
    while( true ) {
      lVar6 = lVar6 + lVar7 * fr->ntom_step;
      lVar7 = lVar6 + 0x7fff;
      if (-1 < lVar6) {
        lVar7 = lVar6;
      }
      lVar7 = lVar7 >> 0xf;
      outs = lVar4 - lVar7;
      if (lVar4 < lVar7) {
        return lVar3;
      }
      lVar6 = lVar6 + lVar7 * -0x8000;
      lVar3 = lVar3 + 1;
      if (iVar2 == 1) break;
LAB_003d1e90:
      lVar4 = outs;
      if ((iVar2 == 2) || ((fr->lsf == 0 && (fr->mpeg25 == 0)))) {
        lVar7 = 0x480;
      }
      else {
        lVar7 = 0x240;
      }
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d1e10` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3d1e10` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d1e14` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 3 | `0x3d1e14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 4 | `0x3d1e18` | **CBRANCH** | `` | `(ram, 0x3d1e3c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3d1e20` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3d1e20` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d1e24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 8 | `0x3d1e28` | **CBRANCH** | `` | `(ram, 0x3d1edc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3d1e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 10 | `0x3d1e30` | **CBRANCH** | `` | `(ram, 0x3d1ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3d1e34` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 12 | `0x3d1e38` | **BRANCH** | `` | `(ram, 0x3d1f08, 1)` | Unconditional jump to target address |
| 13 | `0x3d1e3c` | **CBRANCH** | `` | `(ram, 0x3d1f20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3d1e44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 15 | `0x3d1e44` | **CBRANCH** | `` | `(ram, 0x3d1f18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3d1e50` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x3d1e50` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3d1e54` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x3d1e54` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3d1e60` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x3d1e64` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3d1e68` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3d1e6c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x3d1e74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 25 | `0x3d1e78` | **CBRANCH** | `` | `(ram, 0x3d1e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3d1e80` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x10000021, 8)` | Integer addition |
| 27 | `0x3d1e80` | **INT_MULT** | `(unique, 0x10000021, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffff8000, 8)` | Integer multiplication |
| 28 | `0x3d1e84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x3d1e88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 30 | `0x3d1e8c` | **CBRANCH** | `` | `(ram, 0x3d1ea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3d1e90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 32 | `0x3d1e90` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3d1e90` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x7ba00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3d1e90` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3d1e94` | **CBRANCH** | `` | `(ram, 0x3d1ea8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3d1e94` | **COPY** | `(unique, 0x100000bf, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 37 | `0x3d1e98` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 38 | `0x3d1e9c` | **BRANCH** | `` | `(ram, 0x3d1ebc, 1)` | Unconditional jump to target address |
| 39 | `0x3d1ea0` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 40 | `0x3d1ea0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3d1ea0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x7ba00, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3d1ea0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3d1ea4` | **BRANCH** | `` | `(ram, 0x3d1ebc, 1)` | Unconditional jump to target address |
| 44 | `0x3d1ea4` | **COPY** | `(unique, 0x100000a7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 45 | `0x3d1ea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 46 | `0x3d1eac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x3d1eac` | **CBRANCH** | `` | `(ram, 0x3d1eb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3d1eb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 49 | `0x3d1eb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x3d1eb4` | **CBRANCH** | `` | `(ram, 0x3d1e98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3d1eb8` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 52 | `0x3d1ebc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4070, 8), (register, 0x4058, 8)` | Integer multiplication |
| 53 | `0x3d1ebc` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x51700, 8)` | Integer addition |
| 54 | `0x3d1ebc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3d1ebc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100000a7, 8), (unique, 0x100000bf, 8), (unique, 0x100000bf...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3d1ebc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3d1ebc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3d1ec0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (const, 0x7fff, 8)` | Integer addition |
| 59 | `0x3d1ec4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4068, 8)` | Signed integer less-than (<) |
| 60 | `0x3d1ec8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3d1ec8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000097, 8), (unique, 0x1000009f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3d1ec8` | **COPY** | `(unique, 0x10000097, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 63 | `0x3d1ec8` | **COPY** | `(unique, 0x1000009f, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 64 | `0x3d1ecc` | **INT_SRIGHT** | `(register, 0x4070, 8)` | `(unique, 0x3b500, 8), (const, 0xf, 8)` | Signed (arithmetic) right bit shift |
| 65 | `0x3d1ed0` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4008, 8), (register, 0x4070, 8)` | Integer subtraction |
| 66 | `0x3d1ed4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4008, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 67 | `0x3d1ed4` | **CBRANCH** | `` | `(ram, 0x3d1e80, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3d1ed8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 69 | `0x3d1ed8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 70 | `0x3d1edc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 71 | `0x3d1ee0` | **BRANCH** | `` | `(ram, 0x3d1f08, 1)` | Unconditional jump to target address |
| 72 | `0x3d1ee8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x3d1ee8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3d1eec` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 75 | `0x3d1ef0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x3d1ef0` | **CBRANCH** | `` | `(ram, 0x3d1f08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3d1ef8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x3d1ef8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3d1efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x3d1f04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3d1f04` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 82 | `0x3d1f08` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 83 | `0x3d1f08` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3d1f08` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4050, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 85 | `0x3d1f08` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3d1f0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000c7, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x3d1f0c` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 88 | `0x3d1f10` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x3d1f10` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x3d1f10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3d1f10` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Signed integer division |
| 92 | `0x3d1f10` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x6c300, 8)` | Direct copy/assignment of a value |
| 93 | `0x3d1f10` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3d1f14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 95 | `0x3d1f14` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 96 | `0x3d1f18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x3d1f1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 98 | `0x3d1f1c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 99 | `0x3d1f40` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000004e, 8), (con...` | Direct function call |
| 100 | `0x3d1f40` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3d1f40` | **COPY** | `(unique, 0x1000004e, 8)` | `(const, 0x81d198, 8)` | Direct copy/assignment of a value |
| 102 | `0x3d1f44` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x3d1f4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 104 | `0x3d1f4c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |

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
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SDIV | Signed integer division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 210 | 423 | 213 |
| lVar3 | (unique, 0x6c300, 8) | ? | — | 60 | 370 | 310 |
| lVar3 | (unique, 0x6c300, 8) | ? | — | 56 | 370 | 314 |
| lVar3 | (unique, 0x6c300, 8) | ? | — | 59 | 370 | 311 |
| lVar3 | (register, 0x4000, 8) | ? | — | 204 | 424 | 220 |
| lVar3 | (register, 0x4000, 8) | ? | — | 423 | 424 | 1 |
| lVar3 | (register, 0x4000, 8) | ? | — | 422 | 424 | 2 |
| lVar3 | (register, 0x4000, 8) | ? | — | 129 | 423 | 294 |
| lVar4 | (unique, 0x100000a7, 8) | ? | — | 428 | 530 | 102 |
| lVar4 | (unique, 0x100000bf, 8) | ? | — | 428 | 533 | 105 |
| lVar4 | (register, 0x4008, 8) | ? | — | 193 | 428 | 235 |
| uVar5 | (register, 0x4040, 4) | ? | — | 435 | 494 | 59 |
| uVar5 | (register, 0x4050, 4) | ? | — | 53 | 494 | 441 |
| uVar5 | (register, 0x4050, 4) | ? | — | 494 | 497 | 3 |
| uVar5 | (register, 0x4050, 4) | ? | — | 494 | 496 | 2 |
| uVar5 | (register, 0x4050, 4) | ? | — | 493 | 494 | 1 |
| lVar6 | (register, 0x4040, 8) | ? | — | 55 | 59 | 4 |
| lVar6 | (register, 0x4068, 8) | ? | — | 166 | 529 | 363 |
| lVar6 | (register, 0x4068, 8) | ? | — | 166 | 469 | 303 |
| lVar6 | (register, 0x4068, 8) | ? | — | 468 | 469 | 1 |
| lVar6 | (register, 0x4068, 8) | ? | — | 467 | 469 | 2 |
| lVar6 | (register, 0x4068, 8) | ? | — | 206 | 468 | 262 |
| lVar6 | (register, 0x4068, 8) | ? | — | 144 | 468 | 324 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 6 | 51 | 45 |
| fr | (register, 0x4000, 8) | ? | — | 519 | 526 | 7 |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 120 | 230 | 110 |
| outs | (unique, 0x7ba00, 8) | ? | — | 193 | 427 | 234 |
| outs | (register, 0x4008, 8) | ? | — | 427 | 533 | 106 |
| outs | (register, 0x4008, 8) | ? | — | 426 | 530 | 104 |
| outs | (register, 0x4008, 8) | ? | — | 59 | 427 | 368 |
| lVar7 | (unique, 0x3b500, 8) | ? | — | 189 | 353 | 164 |
| lVar7 | (unique, 0x10000097, 8) | ? | — | 353 | 528 | 175 |
| lVar7 | (unique, 0x1000009f, 8) | ? | — | 353 | 529 | 176 |
| lVar7 | (register, 0x4070, 8) | ? | — | 165 | 473 | 308 |
| lVar7 | (register, 0x4070, 8) | ? | — | 163 | 473 | 310 |
| lVar7 | (register, 0x4070, 8) | ? | — | 237 | 473 | 236 |
| lVar7 | (register, 0x4070, 8) | ? | — | 249 | 473 | 224 |
| lVar7 | (register, 0x4070, 8) | ? | — | 189 | 486 | 297 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| outs | typedef off_t int64_t | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar3 | long | (register, 0x4000, 8) |
| lVar3 | long | (register, 0x4000, 8) |
| lVar3 | long | (register, 0x4000, 8) |
| lVar3 | long | (register, 0x4000, 8) |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x6c300, 8) | 0x3d1f10 | COPY@0x3d1f10 |
| lVar3 | (register, 0x4000, 8) | 0x3d1ebc | RETURN@0x3d1ed8, INT_ADD@0x3d1e84 |
| lVar3 | (register, 0x4000, 8) | 0x3d1e90 | MULTIEQUAL@0x3d1ebc, MULTIEQUAL@0x3d1ebc |
| lVar3 | (register, 0x4000, 8) | 0x3d1ea0 | MULTIEQUAL@0x3d1ebc |
| lVar4 | (register, 0x4008, 8) | 0x3d1ebc | INT_SUB@0x3d1ed0, INT_SLESS@0x3d1ed4 |
| uVar5 | (register, 0x4050, 4) | 0x3d1f08 | INT_RIGHT@0x3d1f08 |
| lVar6 | (register, 0x4068, 8) | 0x3d1ebc | INT_ADD@0x3d1ebc |
| lVar6 | (register, 0x4068, 8) | 0x3d1e90 | MULTIEQUAL@0x3d1ebc, MULTIEQUAL@0x3d1ebc |
| lVar6 | (register, 0x4068, 8) | 0x3d1ea0 | MULTIEQUAL@0x3d1ebc |
| outs | (register, 0x4008, 8) | 0x3d1e90 | COPY@0x3d1e94 |
| outs | (register, 0x4008, 8) | 0x3d1ea0 | COPY@0x3d1ea4 |
| lVar7 | (unique, 0x3b500, 8) | 0x3d1ec8 | INT_SRIGHT@0x3d1ecc |
| lVar7 | (register, 0x4070, 8) | 0x3d1ebc | INT_MULT@0x3d1ebc |

### SSA Def-Use Graph

Nodes: 38 | Edges: 105

## Decompiler AST

Nodes: 238 | Edges: 237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d1e08 | — |
| block_1 | BlockNode | B1 | 0x3d1e1c | — |
| block_2 | BlockNode | B2 | 0x3d1edc | — |
| block_3 | BlockNode | B3 | 0x3d1e2c | — |
| block_4 | BlockNode | B4 | 0x3d1ee4 | — |
| block_5 | BlockNode | B5 | 0x3d1ef4 | — |
| block_6 | BlockNode | B6 | 0x3d1f04 | — |
| block_7 | BlockNode | B7 | 0x3d1e34 | — |
| block_8 | BlockNode | B8 | 0x3d1f08 | — |
| block_9 | BlockNode | B9 | 0x3d1f10 | — |
| block_10 | BlockNode | B10 | 0x3d1f10 | — |
| block_11 | BlockNode | B11 | 0x3d1e3c | — |
| block_12 | BlockNode | B12 | 0x3d1e40 | — |
| block_13 | BlockNode | B13 | 0x3d1f18 | — |
| block_14 | BlockNode | B14 | 0x3d1e48 | — |
| block_15 | BlockNode | B15 | 0x3d1ea0 | — |
| block_16 | BlockNode | B16 | 0x3d1ebc | — |
| block_17 | BlockNode | B17 | 0x3d1ec8 | — |
| block_18 | BlockNode | B18 | 0x3d1ec8 | — |
| block_19 | BlockNode | B19 | 0x3d1ed8 | — |
| block_20 | BlockNode | B20 | 0x3d1e80 | — |
| block_21 | BlockNode | B21 | 0x3d1e90 | — |
| block_22 | BlockNode | B22 | 0x3d1ea8 | — |
| block_23 | BlockNode | B23 | 0x3d1eb0 | — |
| block_24 | BlockNode | B24 | 0x3d1e98 | — |
| block_25 | BlockNode | B25 | 0x3d1eb8 | — |
| block_26 | BlockNode | B26 | 0x3d1f20 | — |
| stmt_0 | StmtNode | load | 0x3d1e10 | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d1e10 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d1e14 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d1e14 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3d1e18 | 4 |
| expr_9 | ExprNode | None (ram, 0x3d1e3c, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3d1e20 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d1e20 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d1e24 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3d1e28 | 8 |
| expr_17 | ExprNode | None (ram, 0x3d1edc, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d1e2c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3d1e30 | 10 |
| expr_21 | ExprNode | None (ram, 0x3d1ee4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d1e34 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 4) (const, 0x480, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3d1e38 | 12 |
| expr_25 | ExprNode | None (ram, 0x3d1f08, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3d1e3c | 13 |
| expr_27 | ExprNode | None (ram, 0x3d1f20, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d1e44 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3d1e44 | 15 |
| expr_31 | ExprNode | None (ram, 0x3d1f18, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3d1e50 | 16 |
| expr_33 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d1e50 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3d1e54 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d1e54 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d1e60 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d1e64 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d1e68 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d1e6c | 23 |
| expr_47 | ExprNode | (register, 0x4068, 8) (const, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d1e74 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3d1e78 | 25 |
| expr_51 | ExprNode | None (ram, 0x3d1e90, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d1e80 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x10000021, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d1e80 | 27 |
| expr_55 | ExprNode | (unique, 0x10000021, 8) (register, 0x4070, 8), (const, 0xffffffffffff8000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d1e84 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d1e88 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3d1e8c | 30 |
| expr_61 | ExprNode | None (ram, 0x3d1ea0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d1e90 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d1e90 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d1e90 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x7ba00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d1e90 | 34 |
| expr_69 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3d1e94 | 35 |
| expr_71 | ExprNode | None (ram, 0x3d1ea8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d1e94 | 36 |
| expr_73 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d1e98 | 37 |
| expr_75 | ExprNode | (register, 0x4070, 8) (const, 0x480, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3d1e9c | 38 |
| expr_77 | ExprNode | None (ram, 0x3d1ebc, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d1ea0 | 39 |
| expr_79 | ExprNode | (register, 0x4070, 8) (const, 0x180, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d1ea0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d1ea0 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (unique, 0x7ba00, 8), (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d1ea0 | 42 |
| expr_85 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3d1ea4 | 43 |
| expr_87 | ExprNode | None (ram, 0x3d1ebc, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d1ea4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3d1ea8 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d1eac | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3d1eac | 47 |
| expr_95 | ExprNode | None (ram, 0x3d1eb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | load | 0x3d1eb0 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d1eb4 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x3d1eb4 | 50 |
| expr_101 | ExprNode | None (ram, 0x3d1e98, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d1eb8 | 51 |
| expr_103 | ExprNode | (register, 0x4070, 8) (const, 0x240, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d1ebc | 52 |
| expr_105 | ExprNode | (unique, 0x51700, 8) (register, 0x4070, 8), (register, 0x4058, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d1ebc | 53 |
| expr_107 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x51700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3d1ebc | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x3d1ebc | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (unique, 0x100000a7, 8), (unique, 0x100000bf, 8), (uniq... | — | — |
| stmt_112 | StmtNode | assignment | 0x3d1ebc | 56 |
| expr_113 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8), (register... | — | — |
| stmt_114 | StmtNode | assignment | 0x3d1ebc | 57 |
| expr_115 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x3d1ec0 | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (const, 0x7fff, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d1ec4 | 59 |
| expr_119 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (register, 0x4068, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x3d1ec8 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d1ec8 | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000097, 8), (unique, 0x1000009f, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d1ec8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000097, 8) (unique, 0x24100, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3d1ec8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4068, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d1ecc | 64 |
| expr_129 | ExprNode | (register, 0x4070, 8) (unique, 0x3b500, 8), (const, 0xf, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d1ed0 | 65 |
| expr_131 | ExprNode | (unique, 0x7ba00, 8) (register, 0x4008, 8), (register, 0x4070, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d1ed4 | 66 |
| expr_133 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 8), (register, 0x4070, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3d1ed4 | 67 |
| expr_135 | ExprNode | None (ram, 0x3d1e80, 1), (unique, 0x2200, 1) | — | — |
| stmt_136 | StmtNode | return | 0x3d1ed8 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d1ed8 | 69 |
| expr_139 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d1edc | 70 |
| expr_141 | ExprNode | (register, 0x4050, 4) (const, 0x180, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3d1ee0 | 71 |
| expr_143 | ExprNode | None (ram, 0x3d1f08, 1) | — | — |
| stmt_144 | StmtNode | load | 0x3d1ee8 | 72 |
| expr_145 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d1ee8 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d1eec | 74 |
| expr_149 | ExprNode | (register, 0x4050, 4) (const, 0x240, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3d1ef0 | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3d1ef0 | 76 |
| expr_153 | ExprNode | None (ram, 0x3d1f08, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | load | 0x3d1ef8 | 77 |
| expr_155 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3d1ef8 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d1efc | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x3d1f04 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d1f04 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (const, 0x480, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d1f08 | 82 |
| expr_165 | ExprNode | (unique, 0x50000, 4) (unique, 0x49a00, 4), (const, 0x1f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d1f08 | 83 |
| expr_167 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d1f08 | 84 |
| expr_169 | ExprNode | (unique, 0x50400, 4) (register, 0x4050, 4), (unique, 0x50200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d1f08 | 85 |
| expr_171 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4), (register... | — | — |
| stmt_172 | StmtNode | assignment | 0x3d1f0c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d1f0c | 87 |
| expr_175 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x50400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3d1f10 | 88 |
| expr_177 | ExprNode | (unique, 0x6c300, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3d1f10 | 89 |
| expr_179 | ExprNode | (unique, 0x6c400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x3d1f10 | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (unique, 0x6c400, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3d1f10 | 91 |
| expr_183 | ExprNode | (unique, 0x6c300, 8) (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d1f10 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (unique, 0x6c300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3d1f10 | 93 |
| expr_187 | ExprNode | (unique, 0x6c300, 8) (unique, 0x6c300, 8), (unique, 0x6c300, 8) | — | — |
| stmt_188 | StmtNode | return | 0x3d1f14 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3d1f14 | 95 |
| expr_191 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3d1f18 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | return | 0x3d1f1c | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3d1f1c | 98 |
| expr_197 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_198 | StmtNode | call | 0x3d1f40 | 99 |
| expr_199 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000004e, 8), (const,... | — | — |
| stmt_200 | StmtNode | assignment | 0x3d1f40 | 100 |
| expr_201 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x113, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3d1f40 | 101 |
| expr_203 | ExprNode | (unique, 0x1000004e, 8) (const, 0x81d198, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d1f44 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | return | 0x3d1f4c | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3d1f4c | 104 |
| expr_209 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d1e10 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3d1e10 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 2 | 0x3d1e14 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 3 | 0x3d1e14 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 4 | 0x3d1e18 | if ((register, 0x105, 1)) goto (ram, 0x3d1e3c, 1) |  | (ram, 0x3d1e3c, 1), (register, 0x105, 1) | inferred |
| 5 | 0x3d1e20 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3d1e20 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 7 | 0x3d1e24 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 8 | 0x3d1e28 | if ((register, 0x108, 1)) goto (ram, 0x3d1edc, 1) |  | (ram, 0x3d1edc, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3d1e2c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x3d1e30 | if ((register, 0x108, 1)) goto (ram, 0x3d1ee4, 1) |  | (ram, 0x3d1ee4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3d1e34 | (register, 0x4050, 4) = copy((const, 0x480, 4)) | (register, 0x4050, 4) | (const, 0x480, 4) | inferred |
| 12 | 0x3d1e38 | branch((ram, 0x3d1f08, 1)) |  | (ram, 0x3d1f08, 1) | inferred |
| 13 | 0x3d1e3c | if ((register, 0x108, 1)) goto (ram, 0x3d1f20, 1) |  | (ram, 0x3d1f20, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3d1e44 | (unique, 0x2400, 1) = int_sless((register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 15 | 0x3d1e44 | if ((unique, 0x2400, 1)) goto (ram, 0x3d1f18, 1) |  | (ram, 0x3d1f18, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x3d1e50 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x3d1e50 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 18 | 0x3d1e54 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x3d1e54 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 20 | 0x3d1e60 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x3d1e64 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 22 | 0x3d1e68 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 23 | 0x3d1e6c | (register, 0x4068, 8) = copy((const, 0x4000, 8)) | (register, 0x4068, 8) | (const, 0x4000, 8) | inferred |
| 24 | 0x3d1e74 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 25 | 0x3d1e78 | if ((register, 0x108, 1)) goto (ram, 0x3d1e90, 1) |  | (ram, 0x3d1e90, 1), (register, 0x108, 1) | inferred |
| 26 | 0x3d1e80 | (register, 0x4068, 8) = (register, 0x4068, 8) + (unique, 0x10000021, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x10000021, 8) | exact |
| 27 | 0x3d1e80 | (unique, 0x10000021, 8) = int_mult((register, 0x4070, 8), (const, 0xffffffffffff8000, 8)) | (unique, 0x10000021, 8) | (register, 0x4070, 8), (const, 0xffffffffffff8000, 8) | inferred |
| 28 | 0x3d1e84 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 29 | 0x3d1e88 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 30 | 0x3d1e8c | if ((register, 0x108, 1)) goto (ram, 0x3d1ea0, 1) |  | (ram, 0x3d1ea0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3d1e90 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 32 | 0x3d1e90 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x3d1e90 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x7ba00, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x7ba00, 8) | inferred |
| 34 | 0x3d1e90 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 35 | 0x3d1e94 | if ((register, 0x108, 1)) goto (ram, 0x3d1ea8, 1) |  | (ram, 0x3d1ea8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x3d1e94 | (unique, 0x100000bf, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000bf, 8) | (register, 0x4008, 8) | inferred |
| 37 | 0x3d1e98 | (register, 0x4070, 8) = copy((const, 0x480, 8)) | (register, 0x4070, 8) | (const, 0x480, 8) | inferred |
| 38 | 0x3d1e9c | branch((ram, 0x3d1ebc, 1)) |  | (ram, 0x3d1ebc, 1) | inferred |
| 39 | 0x3d1ea0 | (register, 0x4070, 8) = copy((const, 0x180, 8)) | (register, 0x4070, 8) | (const, 0x180, 8) | inferred |
| 40 | 0x3d1ea0 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x3d1ea0 | (register, 0x4008, 8) = phi((unique, 0x7ba00, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x7ba00, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x3d1ea0 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 43 | 0x3d1ea4 | branch((ram, 0x3d1ebc, 1)) |  | (ram, 0x3d1ebc, 1) | inferred |
| 44 | 0x3d1ea4 | (unique, 0x100000a7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000a7, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x3d1ea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 46 | 0x3d1eac | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x3d1eac | if ((unique, 0x31300, 1)) goto (ram, 0x3d1eb8, 1) |  | (ram, 0x3d1eb8, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x3d1eb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 49 | 0x3d1eb4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 50 | 0x3d1eb4 | if ((unique, 0x31500, 1)) goto (ram, 0x3d1e98, 1) |  | (ram, 0x3d1e98, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x3d1eb8 | (register, 0x4070, 8) = copy((const, 0x240, 8)) | (register, 0x4070, 8) | (const, 0x240, 8) | inferred |
| 52 | 0x3d1ebc | (unique, 0x51700, 8) = int_mult((register, 0x4070, 8), (register, 0x4058, 8)) | (unique, 0x51700, 8) | (register, 0x4070, 8), (register, 0x4058, 8) | inferred |
| 53 | 0x3d1ebc | (register, 0x4068, 8) = (register, 0x4068, 8) + (unique, 0x51700, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x51700, 8) | exact |
| 54 | 0x3d1ebc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x3d1ebc | (register, 0x4008, 8) = phi((unique, 0x100000a7, 8), (unique, 0x100000bf, 8), (unique, 0x100000bf, 8)) | (register, 0x4008, 8) | (unique, 0x100000a7, 8), (unique, 0x100000bf, 8), (unique, 0x100000... | inferred |
| 56 | 0x3d1ebc | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 57 | 0x3d1ebc | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 58 | 0x3d1ec0 | (unique, 0x24100, 8) = (register, 0x4068, 8) + (const, 0x7fff, 8) | (unique, 0x24100, 8) | (register, 0x4068, 8), (const, 0x7fff, 8) | exact |
| 59 | 0x3d1ec4 | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4068, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4068, 8) | inferred |
| 60 | 0x3d1ec8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 61 | 0x3d1ec8 | (unique, 0x3b500, 8) = phi((unique, 0x10000097, 8), (unique, 0x1000009f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000097, 8), (unique, 0x1000009f, 8) | inferred |
| 62 | 0x3d1ec8 | (unique, 0x10000097, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000097, 8) | (unique, 0x24100, 8) | inferred |
| 63 | 0x3d1ec8 | (unique, 0x1000009f, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000009f, 8) | (register, 0x4068, 8) | inferred |
| 64 | 0x3d1ecc | (register, 0x4070, 8) = int_sright((unique, 0x3b500, 8), (const, 0xf, 8)) | (register, 0x4070, 8) | (unique, 0x3b500, 8), (const, 0xf, 8) | inferred |
| 65 | 0x3d1ed0 | (unique, 0x7ba00, 8) = (register, 0x4008, 8) - (register, 0x4070, 8) | (unique, 0x7ba00, 8) | (register, 0x4008, 8), (register, 0x4070, 8) | exact |
| 66 | 0x3d1ed4 | (unique, 0x2200, 1) = int_sless((register, 0x4008, 8), (register, 0x4070, 8)) | (unique, 0x2200, 1) | (register, 0x4008, 8), (register, 0x4070, 8) | inferred |
| 67 | 0x3d1ed4 | if ((unique, 0x2200, 1)) goto (ram, 0x3d1e80, 1) |  | (ram, 0x3d1e80, 1), (unique, 0x2200, 1) | inferred |
| 68 | 0x3d1ed8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x3d1ed8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 70 | 0x3d1edc | (register, 0x4050, 4) = copy((const, 0x180, 4)) | (register, 0x4050, 4) | (const, 0x180, 4) | inferred |
| 71 | 0x3d1ee0 | branch((ram, 0x3d1f08, 1)) |  | (ram, 0x3d1f08, 1) | inferred |
| 72 | 0x3d1ee8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x3d1ee8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 74 | 0x3d1eec | (register, 0x4050, 4) = copy((const, 0x240, 4)) | (register, 0x4050, 4) | (const, 0x240, 4) | inferred |
| 75 | 0x3d1ef0 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 76 | 0x3d1ef0 | if ((unique, 0x31300, 1)) goto (ram, 0x3d1f08, 1) |  | (ram, 0x3d1f08, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x3d1ef8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x3d1ef8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 79 | 0x3d1efc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 80 | 0x3d1f04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 81 | 0x3d1f04 | (register, 0x4040, 4) = copy((const, 0x480, 4)) | (register, 0x4040, 4) | (const, 0x480, 4) | inferred |
| 82 | 0x3d1f08 | (unique, 0x50000, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 83 | 0x3d1f08 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 84 | 0x3d1f08 | (unique, 0x50400, 4) = int_right((register, 0x4050, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4050, 4), (unique, 0x50200, 8) | inferred |
| 85 | 0x3d1f08 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)... | inferred |
| 86 | 0x3d1f0c | (register, 0x4040, 8) = int_sext((unique, 0x100000c7, 4)) | (register, 0x4040, 8) | (unique, 0x100000c7, 4) | inferred |
| 87 | 0x3d1f0c | (unique, 0x100000c7, 4) = cast((unique, 0x50400, 4)) | (unique, 0x100000c7, 4) | (unique, 0x50400, 4) | inferred |
| 88 | 0x3d1f10 | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x3d1f10 | (unique, 0x6c400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3d1f10 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 91 | 0x3d1f10 | (unique, 0x6c300, 8) = int_sdiv((register, 0x4008, 8), (register, 0x4040, 8)) | (unique, 0x6c300, 8) | (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 92 | 0x3d1f10 | (register, 0x4000, 8) = copy((unique, 0x6c300, 8)) | (register, 0x4000, 8) | (unique, 0x6c300, 8) | inferred |
| 93 | 0x3d1f10 | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 94 | 0x3d1f14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x3d1f14 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 96 | 0x3d1f18 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x3d1f1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x3d1f1c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 99 | 0x3d1f40 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x1000004e, 8), (const, 0x312, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000004e, 8), (c... | inferred |
| 100 | 0x3d1f40 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x113, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x113, 4) | inferred |
| 101 | 0x3d1f40 | (unique, 0x1000004e, 8) = copy((const, 0x81d198, 8)) | (unique, 0x1000004e, 8) | (const, 0x81d198, 8) | inferred |
| 102 | 0x3d1f44 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x3d1f4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x3d1f4c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1e08\n0x3d1e18"]
    BB1["Block 1\n0x3d1e1c\n0x3d1e28"]
    BB2["Block 2\n0x3d1edc\n0x3d1ee0"]
    BB3["Block 3\n0x3d1e2c\n0x3d1e30"]
    BB4["Block 4\n0x3d1ee4\n0x3d1ef0"]
    BB5["Block 5\n0x3d1ef4\n0x3d1f04"]
    BB6["Block 6\n0x3d1f04\n0x3d1f04"]
    BB7["Block 7\n0x3d1e34\n0x3d1e38"]
    BB8["Block 8\n0x3d1f08\n0x3d1f10"]
    BB9["Block 9\n0x3d1f10\n0x3d1f10"]
    BB10["Block 10\n0x3d1f10\n0x3d1f14"]
    BB11["Block 11\n0x3d1e3c\n0x3d1e3c"]
    BB12["Block 12\n0x3d1e40\n0x3d1e44"]
    BB13["Block 13\n0x3d1f18\n0x3d1f1c"]
    BB14["Block 14\n0x3d1e48\n0x3d1e78"]
    BB15["Block 15\n0x3d1ea0\n0x3d1ea4"]
    BB16["Block 16\n0x3d1ebc\n0x3d1ec8"]
    BB17["Block 17\n0x3d1ec8\n0x3d1ec8"]
    BB18["Block 18\n0x3d1ec8\n0x3d1ed4"]
    BB19["Block 19\n0x3d1ed8\n0x3d1ed8"]
    BB20["Block 20\n0x3d1e80\n0x3d1e8c"]
    BB21["Block 21\n0x3d1e90\n0x3d1e94"]
    BB22["Block 22\n0x3d1ea8\n0x3d1eac"]
    BB23["Block 23\n0x3d1eb0\n0x3d1eb4"]
    BB24["Block 24\n0x3d1e98\n0x3d1e9c"]
    BB25["Block 25\n0x3d1eb8\n0x3d1eb8"]
    BB26["Block 26\n0x3d1f20\n0x3d1f4c"]
    BB0 -->|"branch false"| BB11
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
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB26
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB15
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB16
    BB25 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d1e08 | 0x3d1e18 | 0 | 2 |
| 1 | 0x3d1e1c | 0x3d1e28 | 1 | 2 |
| 2 | 0x3d1edc | 0x3d1ee0 | 1 | 1 |
| 3 | 0x3d1e2c | 0x3d1e30 | 1 | 2 |
| 4 | 0x3d1ee4 | 0x3d1ef0 | 1 | 2 |
| 5 | 0x3d1ef4 | 0x3d1f04 | 1 | 2 |
| 6 | 0x3d1f04 | 0x3d1f04 | 1 | 1 |
| 7 | 0x3d1e34 | 0x3d1e38 | 1 | 1 |
| 8 | 0x3d1f08 | 0x3d1f10 | 5 | 2 |
| 9 | 0x3d1f10 | 0x3d1f10 | 1 | 1 |
| 10 | 0x3d1f10 | 0x3d1f14 | 2 | 0 |
| 11 | 0x3d1e3c | 0x3d1e3c | 1 | 2 |
| 12 | 0x3d1e40 | 0x3d1e44 | 1 | 2 |
| 13 | 0x3d1f18 | 0x3d1f1c | 1 | 0 |
| 14 | 0x3d1e48 | 0x3d1e78 | 1 | 2 |
| 15 | 0x3d1ea0 | 0x3d1ea4 | 2 | 1 |
| 16 | 0x3d1ebc | 0x3d1ec8 | 3 | 2 |
| 17 | 0x3d1ec8 | 0x3d1ec8 | 1 | 1 |
| 18 | 0x3d1ec8 | 0x3d1ed4 | 2 | 2 |
| 19 | 0x3d1ed8 | 0x3d1ed8 | 1 | 0 |
| 20 | 0x3d1e80 | 0x3d1e8c | 1 | 2 |
| 21 | 0x3d1e90 | 0x3d1e94 | 2 | 2 |
| 22 | 0x3d1ea8 | 0x3d1eac | 1 | 2 |
| 23 | 0x3d1eb0 | 0x3d1eb4 | 1 | 2 |
| 24 | 0x3d1e98 | 0x3d1e9c | 2 | 1 |
| 25 | 0x3d1eb8 | 0x3d1eb8 | 2 | 1 |
| 26 | 0x3d1f20 | 0x3d1f4c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1e08\n0x3d1e1b"]
    BB1["Block 1\n0x3d1e1c\n0x3d1e2b"]
    BB2["Block 2\n0x3d1e2c\n0x3d1e33"]
    BB3["Block 3\n0x3d1e34\n0x3d1e3b"]
    BB4["Block 4\n0x3d1e3c\n0x3d1e3f"]
    BB5["Block 5\n0x3d1e40\n0x3d1e47"]
    BB6["Block 6\n0x3d1e48\n0x3d1e7b"]
    BB7["Block 7\n0x3d1e7c\n0x3d1e7f"]
    BB8["Block 8\n0x3d1e80\n0x3d1e8f"]
    BB9["Block 9\n0x3d1e90\n0x3d1e97"]
    BB10["Block 10\n0x3d1e98\n0x3d1e9f"]
    BB11["Block 11\n0x3d1ea0\n0x3d1ea7"]
    BB12["Block 12\n0x3d1ea8\n0x3d1eaf"]
    BB13["Block 13\n0x3d1eb0\n0x3d1eb7"]
    BB14["Block 14\n0x3d1eb8\n0x3d1ebb"]
    BB15["Block 15\n0x3d1ebc\n0x3d1ed7"]
    BB16["Block 16\n0x3d1ed8\n0x3d1edb"]
    BB17["Block 17\n0x3d1edc\n0x3d1ee3"]
    BB18["Block 18\n0x3d1ee4\n0x3d1ef3"]
    BB19["Block 19\n0x3d1ef4\n0x3d1f07"]
    BB20["Block 20\n0x3d1f08\n0x3d1f17"]
    BB21["Block 21\n0x3d1f18\n0x3d1f1f"]
    BB22["Block 22\n0x3d1f20\n0x3d1f3f"]
    BB23["Block 23\n0x3d1f40\n0x3d1f4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB20
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB8
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d1e08 | 0x3d1e1b | 5 |
| 1 | 0x3d1e1c | 0x3d1e2b | 4 |
| 2 | 0x3d1e2c | 0x3d1e33 | 2 |
| 3 | 0x3d1e34 | 0x3d1e3b | 2 |
| 4 | 0x3d1e3c | 0x3d1e3f | 1 |
| 5 | 0x3d1e40 | 0x3d1e47 | 2 |
| 6 | 0x3d1e48 | 0x3d1e7b | 13 |
| 7 | 0x3d1e7c | 0x3d1e7f | 1 |
| 8 | 0x3d1e80 | 0x3d1e8f | 4 |
| 9 | 0x3d1e90 | 0x3d1e97 | 2 |
| 10 | 0x3d1e98 | 0x3d1e9f | 2 |
| 11 | 0x3d1ea0 | 0x3d1ea7 | 2 |
| 12 | 0x3d1ea8 | 0x3d1eaf | 2 |
| 13 | 0x3d1eb0 | 0x3d1eb7 | 2 |
| 14 | 0x3d1eb8 | 0x3d1ebb | 1 |
| 15 | 0x3d1ebc | 0x3d1ed7 | 7 |
| 16 | 0x3d1ed8 | 0x3d1edb | 1 |
| 17 | 0x3d1edc | 0x3d1ee3 | 2 |
| 18 | 0x3d1ee4 | 0x3d1ef3 | 4 |
| 19 | 0x3d1ef4 | 0x3d1f07 | 5 |
| 20 | 0x3d1f08 | 0x3d1f17 | 4 |
| 21 | 0x3d1f18 | 0x3d1f1f | 2 |
| 22 | 0x3d1f20 | 0x3d1f3f | 8 |
| 23 | 0x3d1f40 | 0x3d1f4f | 4 |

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
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 18 | 19 |
| 18 | 20 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 22 | 25 |
| 11 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | outs | typedef off_t int64_t |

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
    INT123_frame_offset["INT123_frame_offset"]
    fprintf_callee["fprintf"]
    INT123_frame_offset -->|"call"| fprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d1f40` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba20` | — | — | INDIRECTION | No | Yes |
| `0x89b1e0` | — | — | DATA | No | Yes |
