# Function: `mpg123_par`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dbc28` |
| **Signature** | `int mpg123_par(mpg123_pars * mp, mpg123_parms key, long val, double fval)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x3dbc28` .. `0x3dbda3` |

## Function Metadata

**Comment:**

libmpg123.c:200
DWARF DIE: 1f3f6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dbc28
 * Signature: int mpg123_par(mpg123_pars * mp, mpg123_parms key, long val, double fval)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_pars * | mpg123_pars
 * TYPE: mpg123_parms | mpg123_parms
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: double | double
 * TYPE: uint | uint
 */

/* libmpg123.c:200
   DWARF DIE: 1f3f6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_par(mpg123_pars *mp,mpg123_parms key,long val,double fval)

{
  uint uVar1;
  int iVar2;
  
                    /* Unresolved local var: int ret@[???] */
  uVar1 = (uint)val;
  iVar2 = (int)((ulong)val >> 0x20);
  if (mp == (mpg123_pars *)0x0) {
    return 0x19;
  }
  switch(key) {
  case MPG123_VERBOSE:
    mp->verbose = uVar1;
    return 0;
  case MPG123_FLAGS:
    break;
  case MPG123_ADD_FLAGS:
    if ((uVar1 >> 6 & 1) != 0) {
      return 0xd;
    }
    mp->flags = mp->flags | val;
    return 0;
  case MPG123_FORCE_RATE:
    if (val < 0x17701) {
      mp->force_rate = val & ((long)iVar2 >> 0x1f ^ 0xffffffffffffffffU);
      return 0;
    }
    return 3;
  case MPG123_DOWN_SAMPLE:
    if ((ulong)val < 3) {
      mp->down_sample = uVar1;
      return 0;
    }
    return 3;
  case MPG123_RVA:
    if ((ulong)val < 3) {
      mp->rva = uVar1;
      return 0;
    }
    return 0xc;
  case MPG123_DOWNSPEED:
    mp->halfspeed = val & ((long)iVar2 >> 0x1f ^ 0xffffffffffffffffU);
    return 0;
  case MPG123_UPSPEED:
    mp->doublespeed = val & ((long)iVar2 >> 0x1f ^ 0xffffffffffffffffU);
    return 0;
  default:
    return 5;
  case MPG123_ICY_INTERVAL:
    mp->icy_interval = val & ((long)iVar2 >> 0x1f ^ 0xffffffffffffffffU);
    return 0;
  case MPG123_OUTSCALE:
    if (val != 0) {
      fval = (double)val * 3.0517578125e-05;
    }
    mp->outscale = fval;
    return 0;
  case MPG123_TIMEOUT:
    iVar2 = 0x15;
    if (val < 1) {
      iVar2 = 0;
    }
    return iVar2;
  case MPG123_REMOVE_FLAGS:
    mp->flags = mp->flags & (val ^ 0xffffffffffffffffU);
    return 0;
  case MPG123_RESYNC_LIMIT:
    mp->resync_limit = val;
    return 0;
  case MPG123_INDEX_SIZE:
    return 0x23;
  case MPG123_PREFRAMES:
    if (val < 0) {
      return 0x27;
    }
    mp->preframes = val;
    return 0;
  }
  if ((uVar1 >> 6 & 1) != 0) {
    return 0xd;
  }
  mp->flags = val;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dbc28` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x3dbc28` | **SUBPIECE** | `(register, 0x4014, 4)` | `(unique, 0x100001df, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x3dbc28` | **INT_RIGHT** | `(unique, 0x100001df, 8)` | `(unique, 0x100001f7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x3dbc28` | **CAST** | `(unique, 0x100001f7, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 4 | `0x3dbc2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3dbc2c` | **CBRANCH** | `` | `(ram, 0x3dbc60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3dbc50` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 7 | `0x3dbc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (register, 0x4010, 4)` | Store value to memory address |
| 8 | `0x3dbc58` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3dbc5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x3dbc5c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x3dbc64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x3dbc64` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 13 | `0x3dbc68` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x3dbc68` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x3dbc68` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x3dbc68` | **CBRANCH** | `` | `(ram, 0x3dbd64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3dbc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 18 | `0x3dbc70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3dbc74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x3dbc74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x3dbc78` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x3dbc78` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 23 | `0x3dbc78` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x3dbc78` | **CBRANCH** | `` | `(ram, 0x3dbd6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3dbc7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x3dbc7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3dbc84` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4010, 8)` | Bitwise OR |
| 28 | `0x3dbc88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 29 | `0x3dbc88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3dbc8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x3dbc8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x3dbc9c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4010, 8), (const, 0x17701, 8)` | Signed integer less-than (<) |
| 33 | `0x3dbc9c` | **CBRANCH** | `` | `(ram, 0x3dbd74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3dbca4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x3dbca4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 36 | `0x3dbcac` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000207, 8), (const, 0x3, 8)` | Unsigned integer less-than (<) |
| 37 | `0x3dbcac` | **CBRANCH** | `` | `(ram, 0x3dbd84, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3dbcac` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 39 | `0x3dbcb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x3dbcb4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 41 | `0x3dbcbc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x100001ff, 8), (const, 0x3, 8)` | Unsigned integer less-than (<) |
| 42 | `0x3dbcbc` | **CBRANCH** | `` | `(ram, 0x3dbd90, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3dbcbc` | **CAST** | `(unique, 0x100001ff, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 44 | `0x3dbcc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x3dbcc4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 46 | `0x3dbccc` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x1000010c, 8), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 47 | `0x3dbccc` | **INT_XOR** | `(unique, 0x2be00, 8)` | `(unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)` | Bitwise exclusive OR |
| 48 | `0x3dbccc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4010, 8), (unique, 0x2be00, 8)` | Bitwise AND |
| 49 | `0x3dbccc` | **INT_SEXT** | `(unique, 0x1000010c, 8)` | `(register, 0x4014, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x3dbcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 51 | `0x3dbcd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3dbcd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x3dbcd4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x3dbcdc` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x10000114, 8), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 55 | `0x3dbcdc` | **INT_XOR** | `(unique, 0x2be00, 8)` | `(unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)` | Bitwise exclusive OR |
| 56 | `0x3dbcdc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4010, 8), (unique, 0x2be00, 8)` | Bitwise AND |
| 57 | `0x3dbcdc` | **INT_SEXT** | `(unique, 0x10000114, 8)` | `(register, 0x4014, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x3dbce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 59 | `0x3dbce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3dbce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 61 | `0x3dbce4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x3dbcec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x3dbcec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| 64 | `0x3dbcec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 65 | `0x3dbcec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 66 | `0x3dbcf4` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x1000011c, 8), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 67 | `0x3dbcf4` | **INT_XOR** | `(unique, 0x2be00, 8)` | `(unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)` | Bitwise exclusive OR |
| 68 | `0x3dbcf4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4010, 8), (unique, 0x2be00, 8)` | Bitwise AND |
| 69 | `0x3dbcf4` | **INT_SEXT** | `(unique, 0x1000011c, 8)` | `(register, 0x4014, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x3dbcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 71 | `0x3dbcf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3dbcfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 73 | `0x3dbcfc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x3dbd08` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4010, 8)` | P-code operation |
| 75 | `0x3dbd0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x3dbd14` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x3f00000000000000, 8)` | Floating-point multiplication |
| 77 | `0x3dbd18` | **CBRANCH** | `` | `(ram, 0x3dbd1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3dbd18` | **COPY** | `(unique, 0x100001e7, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 79 | `0x3dbd18` | **COPY** | `(unique, 0x100001ef, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 80 | `0x3dbd1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 81 | `0x3dbd1c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x100001e7, 8), (unique, 0x100001ef, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3dbd1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3dbd20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 84 | `0x3dbd20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x3dbd2c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 86 | `0x3dbd2c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3dbd2c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x3dbd2c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3dbd2c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| 90 | `0x3dbd30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 91 | `0x3dbd30` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 92 | `0x3dbd34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x3dbd34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3dbd3c` | **INT_XOR** | `(unique, 0x2be00, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8)` | Bitwise exclusive OR |
| 95 | `0x3dbd3c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x2be00, 8)` | Bitwise AND |
| 96 | `0x3dbd40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 97 | `0x3dbd40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3dbd44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 99 | `0x3dbd44` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x3dbd4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 101 | `0x3dbd4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3dbd50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 103 | `0x3dbd50` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x3dbd54` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 105 | `0x3dbd54` | **CBRANCH** | `` | `(ram, 0x3dbd9c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3dbd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 107 | `0x3dbd5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3dbd60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 109 | `0x3dbd60` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x3dbd68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 111 | `0x3dbd68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 112 | `0x3dbd70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 113 | `0x3dbd70` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 114 | `0x3dbd78` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x10000140, 8), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 115 | `0x3dbd78` | **INT_XOR** | `(unique, 0x2be00, 8)` | `(unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)` | Bitwise exclusive OR |
| 116 | `0x3dbd78` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4010, 8), (unique, 0x2be00, 8)` | Bitwise AND |
| 117 | `0x3dbd78` | **INT_SEXT** | `(unique, 0x10000140, 8)` | `(register, 0x4014, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x3dbd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 119 | `0x3dbd7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3dbd80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 121 | `0x3dbd80` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x3dbd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 123 | `0x3dbd88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3dbd8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 125 | `0x3dbd8c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x3dbd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 127 | `0x3dbd94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3dbd98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 129 | `0x3dbd98` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x3dbda0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 131 | `0x3dbda0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mp | (register, 0x4000, 8) | ? | — | 1 | 441 | 440 |
| key | (register, 0x4008, 4) | ? | — | 40 | 40 | 0 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 300 | 319 | 19 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 95 | 300 | 205 |
| iVar2 | (register, 0x4014, 4) | ? | — | 373 | 414 | 41 |
| iVar2 | (register, 0x4040, 4) | ? | — | 300 | 374 | 74 |
| val | (register, 0x4010, 8) | ? | — | 49 | 468 | 419 |
| fval | (unique, 0x100001e7, 8) | ? | — | 380 | 464 | 84 |
| fval | (unique, 0x100001ef, 8) | ? | — | 380 | 465 | 85 |
| fval | (register, 0x5000, 8) | ? | — | 136 | 380 | 244 |
| fval | (register, 0x5000, 8) | ? | — | 464 | 464 | 0 |
| uVar1 | (register, 0x4010, 4) | ? | — | 190 | 372 | 182 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mp | mpg123_pars * | 1 |
| key | mpg123_parms | 1 |
| val | long | 1 |
| fval | double | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3b200, 4) | 0x3dbd2c | COPY@0x3dbd30 |
| fval | (register, 0x5000, 8) | 0x3dbd1c | STORE@0x3dbd1c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 59

## Decompiler AST

Nodes: 300 | Edges: 299

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dbc28 | — |
| block_1 | BlockNode | B1 | 0x3dbc60 | — |
| block_2 | BlockNode | B2 | 0x3dbc30 | — |
| block_3 | BlockNode | B3 | 0x3dbd54 | — |
| block_4 | BlockNode | B4 | 0x3dbd58 | — |
| block_5 | BlockNode | B5 | 0x3dbd9c | — |
| block_6 | BlockNode | B6 | 0x3dbcec | — |
| block_7 | BlockNode | B7 | 0x3dbd48 | — |
| block_8 | BlockNode | B8 | 0x3dbd34 | — |
| block_9 | BlockNode | B9 | 0x3dbd24 | — |
| block_10 | BlockNode | B10 | 0x3dbd2c | — |
| block_11 | BlockNode | B11 | 0x3dbd2c | — |
| block_12 | BlockNode | B12 | 0x3dbd00 | — |
| block_13 | BlockNode | B13 | 0x3dbd18 | — |
| block_14 | BlockNode | B14 | 0x3dbd1c | — |
| block_15 | BlockNode | B15 | 0x3dbcf0 | — |
| block_16 | BlockNode | B16 | 0x3dbce8 | — |
| block_17 | BlockNode | B17 | 0x3dbcd8 | — |
| block_18 | BlockNode | B18 | 0x3dbcc8 | — |
| block_19 | BlockNode | B19 | 0x3dbcb8 | — |
| block_20 | BlockNode | B20 | 0x3dbcc0 | — |
| block_21 | BlockNode | B21 | 0x3dbd90 | — |
| block_22 | BlockNode | B22 | 0x3dbca8 | — |
| block_23 | BlockNode | B23 | 0x3dbcb0 | — |
| block_24 | BlockNode | B24 | 0x3dbd84 | — |
| block_25 | BlockNode | B25 | 0x3dbc90 | — |
| block_26 | BlockNode | B26 | 0x3dbca0 | — |
| block_27 | BlockNode | B27 | 0x3dbd74 | — |
| block_28 | BlockNode | B28 | 0x3dbc78 | — |
| block_29 | BlockNode | B29 | 0x3dbc7c | — |
| block_30 | BlockNode | B30 | 0x3dbd6c | — |
| block_31 | BlockNode | B31 | 0x3dbc68 | — |
| block_32 | BlockNode | B32 | 0x3dbc6c | — |
| block_33 | BlockNode | B33 | 0x3dbd64 | — |
| block_34 | BlockNode | B34 | 0x3dbc54 | — |
| stmt_0 | StmtNode | assignment | 0x3dbc28 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3dbc28 | 1 |
| expr_3 | ExprNode | (register, 0x4014, 4) (unique, 0x100001df, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dbc28 | 2 |
| expr_5 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001f7, 8), (const, 0x20, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3dbc28 | 3 |
| expr_7 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3dbc2c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3dbc2c | 5 |
| expr_11 | ExprNode | None (ram, 0x3dbc60, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x3dbc50 | 6 |
| expr_13 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | store | 0x3dbc58 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dbc58 | 8 |
| expr_17 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3dbc5c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3dbc5c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | return | 0x3dbc64 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3dbc64 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x19, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3dbc68 | 13 |
| expr_27 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x6, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3dbc68 | 14 |
| expr_29 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3dbc68 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3dbc68 | 16 |
| expr_33 | ExprNode | None (ram, 0x3dbd64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | store | 0x3dbc70 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dbc70 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | return | 0x3dbc74 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dbc74 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3dbc78 | 21 |
| expr_43 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x6, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3dbc78 | 22 |
| expr_45 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3dbc78 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3dbc78 | 24 |
| expr_49 | ExprNode | None (ram, 0x3dbd6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | load | 0x3dbc7c | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3dbc7c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3dbc84 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4010, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3dbc88 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3dbc88 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | return | 0x3dbc8c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3dbc8c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3dbc9c | 32 |
| expr_65 | ExprNode | (unique, 0x2b00, 1) (register, 0x4010, 8), (const, 0x17701, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3dbc9c | 33 |
| expr_67 | ExprNode | None (ram, 0x3dbd74, 1), (unique, 0x2b00, 1) | — | — |
| stmt_68 | StmtNode | return | 0x3dbca4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3dbca4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dbcac | 36 |
| expr_73 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000207, 8), (const, 0x3, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3dbcac | 37 |
| expr_75 | ExprNode | None (ram, 0x3dbd84, 1), (unique, 0x2000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dbcac | 38 |
| expr_77 | ExprNode | (unique, 0x10000207, 8) (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | return | 0x3dbcb4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3dbcb4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3dbcbc | 41 |
| expr_83 | ExprNode | (unique, 0x2000, 1) (unique, 0x100001ff, 8), (const, 0x3, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x3dbcbc | 42 |
| expr_85 | ExprNode | None (ram, 0x3dbd90, 1), (unique, 0x2000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3dbcbc | 43 |
| expr_87 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4010, 8) | — | — |
| stmt_88 | StmtNode | return | 0x3dbcc4 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3dbcc4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0xc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3dbccc | 46 |
| expr_93 | ExprNode | (unique, 0x8c00, 8) (unique, 0x1000010c, 8), (const, 0x1f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3dbccc | 47 |
| expr_95 | ExprNode | (unique, 0x2be00, 8) (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3dbccc | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 8), (unique, 0x2be00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3dbccc | 49 |
| expr_99 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4014, 4) | — | — |
| stmt_100 | StmtNode | store | 0x3dbcd0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3dbcd0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | return | 0x3dbcd4 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3dbcd4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3dbcdc | 54 |
| expr_109 | ExprNode | (unique, 0x8c00, 8) (unique, 0x10000114, 8), (const, 0x1f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3dbcdc | 55 |
| expr_111 | ExprNode | (unique, 0x2be00, 8) (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3dbcdc | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 8), (unique, 0x2be00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3dbcdc | 57 |
| expr_115 | ExprNode | (unique, 0x10000114, 8) (register, 0x4014, 4) | — | — |
| stmt_116 | StmtNode | store | 0x3dbce0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3dbce0 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | return | 0x3dbce4 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3dbce4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | return | 0x3dbcec | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3dbcec | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (const, 0x23, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3dbcec | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_130 | StmtNode | return | 0x3dbcec | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3dbcf4 | 66 |
| expr_133 | ExprNode | (unique, 0x8c00, 8) (unique, 0x1000011c, 8), (const, 0x1f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3dbcf4 | 67 |
| expr_135 | ExprNode | (unique, 0x2be00, 8) (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3dbcf4 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 8), (unique, 0x2be00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3dbcf4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4014, 4) | — | — |
| stmt_140 | StmtNode | store | 0x3dbcf8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3dbcf8 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_144 | StmtNode | return | 0x3dbcfc | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3dbcfc | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3dbd08 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 8) (register, 0x4010, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3dbd0c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3dbd14 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 8) (register, 0x5040, 8), (const, 0x3f00000000000000, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x3dbd18 | 77 |
| expr_155 | ExprNode | None (ram, 0x3dbd1c, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3dbd18 | 78 |
| expr_157 | ExprNode | (unique, 0x100001e7, 8) (register, 0x5000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3dbd18 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ef, 8) (register, 0x5020, 8) | — | — |
| stmt_160 | StmtNode | store | 0x3dbd1c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3dbd1c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 8) (unique, 0x100001e7, 8), (unique, 0x100001ef, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3dbd1c | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_166 | StmtNode | return | 0x3dbd20 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3dbd20 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3dbd2c | 85 |
| expr_171 | ExprNode | (unique, 0x4100, 1) (register, 0x4010, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x3dbd2c | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3dbd2c | 87 |
| expr_175 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3dbd2c | 88 |
| expr_177 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3dbd2c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (const, 0x15, 4) | — | — |
| stmt_180 | StmtNode | return | 0x3dbd30 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3dbd30 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_184 | StmtNode | load | 0x3dbd34 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3dbd34 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3dbd3c | 94 |
| expr_189 | ExprNode | (unique, 0x2be00, 8) (register, 0x4010, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3dbd3c | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x2be00, 8) | — | — |
| stmt_192 | StmtNode | store | 0x3dbd40 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3dbd40 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | return | 0x3dbd44 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3dbd44 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | store | 0x3dbd4c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3dbd4c | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_204 | StmtNode | return | 0x3dbd50 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3dbd50 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3dbd54 | 104 |
| expr_209 | ExprNode | (unique, 0x30800, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x3dbd54 | 105 |
| expr_211 | ExprNode | None (ram, 0x3dbd9c, 1), (unique, 0x30800, 1) | — | — |
| stmt_212 | StmtNode | store | 0x3dbd5c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3dbd5c | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x148, 8) | — | — |
| stmt_216 | StmtNode | return | 0x3dbd60 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3dbd60 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | return | 0x3dbd68 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3dbd68 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (const, 0xd, 4) | — | — |
| stmt_224 | StmtNode | return | 0x3dbd70 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3dbd70 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (const, 0xd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3dbd78 | 114 |
| expr_229 | ExprNode | (unique, 0x8c00, 8) (unique, 0x10000140, 8), (const, 0x1f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3dbd78 | 115 |
| expr_231 | ExprNode | (unique, 0x2be00, 8) (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3dbd78 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 8), (unique, 0x2be00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3dbd78 | 117 |
| expr_235 | ExprNode | (unique, 0x10000140, 8) (register, 0x4014, 4) | — | — |
| stmt_236 | StmtNode | store | 0x3dbd7c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3dbd7c | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | return | 0x3dbd80 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3dbd80 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | store | 0x3dbd88 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3dbd88 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | return | 0x3dbd8c | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3dbd8c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | store | 0x3dbd94 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3dbd94 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_256 | StmtNode | return | 0x3dbd98 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3dbd98 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | return | 0x3dbda0 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3dbda0 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (const, 0x27, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dbc28 | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 1 | 0x3dbc28 | (register, 0x4014, 4) = subpiece((unique, 0x100001df, 8), (const, 0x0, 4)) | (register, 0x4014, 4) | (unique, 0x100001df, 8), (const, 0x0, 4) | inferred |
| 2 | 0x3dbc28 | (unique, 0x100001df, 8) = int_right((unique, 0x100001f7, 8), (const, 0x20, 4)) | (unique, 0x100001df, 8) | (unique, 0x100001f7, 8), (const, 0x20, 4) | inferred |
| 3 | 0x3dbc28 | (unique, 0x100001f7, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001f7, 8) | (register, 0x4010, 8) | inferred |
| 4 | 0x3dbc2c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3dbc2c | if ((unique, 0x31600, 1)) goto (ram, 0x3dbc60, 1) |  | (ram, 0x3dbc60, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3dbc50 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 7 | 0x3dbc58 | *((unique, 0x10000155, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (register, 0x4010, 4) | exact |
| 8 | 0x3dbc58 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3dbc5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x3dbc5c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x3dbc64 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x3dbc64 | (register, 0x4000, 4) = copy((const, 0x19, 4)) | (register, 0x4000, 4) | (const, 0x19, 4) | inferred |
| 13 | 0x3dbc68 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x6, 4) | inferred |
| 14 | 0x3dbc68 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 15 | 0x3dbc68 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3dbc68 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dbd64, 1) |  | (ram, 0x3dbd64, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x3dbc70 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 18 | 0x3dbc70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3dbc74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x3dbc74 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x3dbc78 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x6, 4) | inferred |
| 22 | 0x3dbc78 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 23 | 0x3dbc78 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x3dbc78 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dbd6c, 1) |  | (ram, 0x3dbd6c, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x3dbc7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x3dbc7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x3dbc84 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (register, 0x4010, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4010, 8) | inferred |
| 28 | 0x3dbc88 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 29 | 0x3dbc88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3dbc8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x3dbc8c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x3dbc9c | (unique, 0x2b00, 1) = int_sless((register, 0x4010, 8), (const, 0x17701, 8)) | (unique, 0x2b00, 1) | (register, 0x4010, 8), (const, 0x17701, 8) | inferred |
| 33 | 0x3dbc9c | if ((unique, 0x2b00, 1)) goto (ram, 0x3dbd74, 1) |  | (ram, 0x3dbd74, 1), (unique, 0x2b00, 1) | inferred |
| 34 | 0x3dbca4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x3dbca4 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 36 | 0x3dbcac | (unique, 0x2000, 1) = int_less((unique, 0x10000207, 8), (const, 0x3, 8)) | (unique, 0x2000, 1) | (unique, 0x10000207, 8), (const, 0x3, 8) | inferred |
| 37 | 0x3dbcac | if ((unique, 0x2000, 1)) goto (ram, 0x3dbd84, 1) |  | (ram, 0x3dbd84, 1), (unique, 0x2000, 1) | inferred |
| 38 | 0x3dbcac | (unique, 0x10000207, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000207, 8) | (register, 0x4010, 8) | inferred |
| 39 | 0x3dbcb4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x3dbcb4 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 41 | 0x3dbcbc | (unique, 0x2000, 1) = int_less((unique, 0x100001ff, 8), (const, 0x3, 8)) | (unique, 0x2000, 1) | (unique, 0x100001ff, 8), (const, 0x3, 8) | inferred |
| 42 | 0x3dbcbc | if ((unique, 0x2000, 1)) goto (ram, 0x3dbd90, 1) |  | (ram, 0x3dbd90, 1), (unique, 0x2000, 1) | inferred |
| 43 | 0x3dbcbc | (unique, 0x100001ff, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001ff, 8) | (register, 0x4010, 8) | inferred |
| 44 | 0x3dbcc4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x3dbcc4 | (register, 0x4000, 4) = copy((const, 0xc, 4)) | (register, 0x4000, 4) | (const, 0xc, 4) | inferred |
| 46 | 0x3dbccc | (unique, 0x8c00, 8) = int_sright((unique, 0x1000010c, 8), (const, 0x1f, 4)) | (unique, 0x8c00, 8) | (unique, 0x1000010c, 8), (const, 0x1f, 4) | inferred |
| 47 | 0x3dbccc | (unique, 0x2be00, 8) = int_xor((unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)) | (unique, 0x2be00, 8) | (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 48 | 0x3dbccc | (register, 0x4048, 8) = int_and((register, 0x4010, 8), (unique, 0x2be00, 8)) | (register, 0x4048, 8) | (register, 0x4010, 8), (unique, 0x2be00, 8) | inferred |
| 49 | 0x3dbccc | (unique, 0x1000010c, 8) = int_sext((register, 0x4014, 4)) | (unique, 0x1000010c, 8) | (register, 0x4014, 4) | inferred |
| 50 | 0x3dbcd0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 51 | 0x3dbcd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 52 | 0x3dbcd4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x3dbcd4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x3dbcdc | (unique, 0x8c00, 8) = int_sright((unique, 0x10000114, 8), (const, 0x1f, 4)) | (unique, 0x8c00, 8) | (unique, 0x10000114, 8), (const, 0x1f, 4) | inferred |
| 55 | 0x3dbcdc | (unique, 0x2be00, 8) = int_xor((unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)) | (unique, 0x2be00, 8) | (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 56 | 0x3dbcdc | (register, 0x4048, 8) = int_and((register, 0x4010, 8), (unique, 0x2be00, 8)) | (register, 0x4048, 8) | (register, 0x4010, 8), (unique, 0x2be00, 8) | inferred |
| 57 | 0x3dbcdc | (unique, 0x10000114, 8) = int_sext((register, 0x4014, 4)) | (unique, 0x10000114, 8) | (register, 0x4014, 4) | inferred |
| 58 | 0x3dbce0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 59 | 0x3dbce0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 60 | 0x3dbce4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 61 | 0x3dbce4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x3dbcec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x3dbcec | (register, 0x4000, 4) = copy((const, 0x23, 4)) | (register, 0x4000, 4) | (const, 0x23, 4) | inferred |
| 64 | 0x3dbcec | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 65 | 0x3dbcec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 66 | 0x3dbcf4 | (unique, 0x8c00, 8) = int_sright((unique, 0x1000011c, 8), (const, 0x1f, 4)) | (unique, 0x8c00, 8) | (unique, 0x1000011c, 8), (const, 0x1f, 4) | inferred |
| 67 | 0x3dbcf4 | (unique, 0x2be00, 8) = int_xor((unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)) | (unique, 0x2be00, 8) | (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 68 | 0x3dbcf4 | (register, 0x4048, 8) = int_and((register, 0x4010, 8), (unique, 0x2be00, 8)) | (register, 0x4048, 8) | (register, 0x4010, 8), (unique, 0x2be00, 8) | inferred |
| 69 | 0x3dbcf4 | (unique, 0x1000011c, 8) = int_sext((register, 0x4014, 4)) | (unique, 0x1000011c, 8) | (register, 0x4014, 4) | inferred |
| 70 | 0x3dbcf8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 71 | 0x3dbcf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 72 | 0x3dbcfc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 73 | 0x3dbcfc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x3dbd08 | (register, 0x5040, 8) = int2float((register, 0x4010, 8)) | (register, 0x5040, 8) | (register, 0x4010, 8) | inferred |
| 75 | 0x3dbd0c | (register, 0x108, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3dbd14 | (register, 0x5020, 8) = float_mult((register, 0x5040, 8), (const, 0x3f00000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x3f00000000000000, 8) | inferred |
| 77 | 0x3dbd18 | if ((register, 0x108, 1)) goto (ram, 0x3dbd1c, 1) |  | (ram, 0x3dbd1c, 1), (register, 0x108, 1) | inferred |
| 78 | 0x3dbd18 | (unique, 0x100001e7, 8) = copy((register, 0x5000, 8)) | (unique, 0x100001e7, 8) | (register, 0x5000, 8) | inferred |
| 79 | 0x3dbd18 | (unique, 0x100001ef, 8) = copy((register, 0x5020, 8)) | (unique, 0x100001ef, 8) | (register, 0x5020, 8) | inferred |
| 80 | 0x3dbd1c | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 81 | 0x3dbd1c | (register, 0x5000, 8) = phi((unique, 0x100001e7, 8), (unique, 0x100001ef, 8)) | (register, 0x5000, 8) | (unique, 0x100001e7, 8), (unique, 0x100001ef, 8) | inferred |
| 82 | 0x3dbd1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 83 | 0x3dbd20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 84 | 0x3dbd20 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x3dbd2c | (unique, 0x4100, 1) = int_sless((register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0x4100, 1) | (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3dbd2c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 87 | 0x3dbd2c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x3dbd2c | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 89 | 0x3dbd2c | (register, 0x4040, 4) = copy((const, 0x15, 4)) | (register, 0x4040, 4) | (const, 0x15, 4) | inferred |
| 90 | 0x3dbd30 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 91 | 0x3dbd30 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 92 | 0x3dbd34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x3dbd34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 94 | 0x3dbd3c | (unique, 0x2be00, 8) = int_xor((register, 0x4010, 8), (const, 0xffffffffffffffff, 8)) | (unique, 0x2be00, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 95 | 0x3dbd3c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (unique, 0x2be00, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x2be00, 8) | inferred |
| 96 | 0x3dbd40 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 97 | 0x3dbd40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 98 | 0x3dbd44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 99 | 0x3dbd44 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x3dbd4c | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 101 | 0x3dbd4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 102 | 0x3dbd50 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 103 | 0x3dbd50 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x3dbd54 | (unique, 0x30800, 1) = int_sless((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3dbd54 | if ((unique, 0x30800, 1)) goto (ram, 0x3dbd9c, 1) |  | (ram, 0x3dbd9c, 1), (unique, 0x30800, 1) | inferred |
| 106 | 0x3dbd5c | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 107 | 0x3dbd5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x148, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x148, 8) | inferred |
| 108 | 0x3dbd60 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 109 | 0x3dbd60 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x3dbd68 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 111 | 0x3dbd68 | (register, 0x4000, 4) = copy((const, 0xd, 4)) | (register, 0x4000, 4) | (const, 0xd, 4) | inferred |
| 112 | 0x3dbd70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 113 | 0x3dbd70 | (register, 0x4000, 4) = copy((const, 0xd, 4)) | (register, 0x4000, 4) | (const, 0xd, 4) | inferred |
| 114 | 0x3dbd78 | (unique, 0x8c00, 8) = int_sright((unique, 0x10000140, 8), (const, 0x1f, 4)) | (unique, 0x8c00, 8) | (unique, 0x10000140, 8), (const, 0x1f, 4) | inferred |
| 115 | 0x3dbd78 | (unique, 0x2be00, 8) = int_xor((unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)) | (unique, 0x2be00, 8) | (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 116 | 0x3dbd78 | (register, 0x4048, 8) = int_and((register, 0x4010, 8), (unique, 0x2be00, 8)) | (register, 0x4048, 8) | (register, 0x4010, 8), (unique, 0x2be00, 8) | inferred |
| 117 | 0x3dbd78 | (unique, 0x10000140, 8) = int_sext((register, 0x4014, 4)) | (unique, 0x10000140, 8) | (register, 0x4014, 4) | inferred |
| 118 | 0x3dbd7c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 119 | 0x3dbd7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 120 | 0x3dbd80 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 121 | 0x3dbd80 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 122 | 0x3dbd88 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 123 | 0x3dbd88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 124 | 0x3dbd8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 125 | 0x3dbd8c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x3dbd94 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 127 | 0x3dbd94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 128 | 0x3dbd98 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 129 | 0x3dbd98 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 130 | 0x3dbda0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 131 | 0x3dbda0 | (register, 0x4000, 4) = copy((const, 0x27, 4)) | (register, 0x4000, 4) | (const, 0x27, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x3dbc28\n0x3dbc2c"]
    BB1["Block 1\n0x3dbc60\n0x3dbc64"]
    BB2["Block 2\n0x3dbc30\n0x3dbc50"]
    BB3["Block 3\n0x3dbd54\n0x3dbd54"]
    BB4["Block 4\n0x3dbd58\n0x3dbd60"]
    BB5["Block 5\n0x3dbd9c\n0x3dbda0"]
    BB6["Block 6\n0x3dbcec\n0x3dbcec"]
    BB7["Block 7\n0x3dbd48\n0x3dbd50"]
    BB8["Block 8\n0x3dbd34\n0x3dbd44"]
    BB9["Block 9\n0x3dbd24\n0x3dbd2c"]
    BB10["Block 10\n0x3dbd2c\n0x3dbd2c"]
    BB11["Block 11\n0x3dbd2c\n0x3dbd30"]
    BB12["Block 12\n0x3dbd00\n0x3dbd18"]
    BB13["Block 13\n0x3dbd18\n0x3dbd18"]
    BB14["Block 14\n0x3dbd1c\n0x3dbd20"]
    BB15["Block 15\n0x3dbcf0\n0x3dbcfc"]
    BB16["Block 16\n0x3dbce8\n0x3dbcec"]
    BB17["Block 17\n0x3dbcd8\n0x3dbce4"]
    BB18["Block 18\n0x3dbcc8\n0x3dbcd4"]
    BB19["Block 19\n0x3dbcb8\n0x3dbcbc"]
    BB20["Block 20\n0x3dbcc0\n0x3dbcc4"]
    BB21["Block 21\n0x3dbd90\n0x3dbd98"]
    BB22["Block 22\n0x3dbca8\n0x3dbcac"]
    BB23["Block 23\n0x3dbcb0\n0x3dbcb4"]
    BB24["Block 24\n0x3dbd84\n0x3dbd8c"]
    BB25["Block 25\n0x3dbc90\n0x3dbc9c"]
    BB26["Block 26\n0x3dbca0\n0x3dbca4"]
    BB27["Block 27\n0x3dbd74\n0x3dbd80"]
    BB28["Block 28\n0x3dbc78\n0x3dbc78"]
    BB29["Block 29\n0x3dbc7c\n0x3dbc8c"]
    BB30["Block 30\n0x3dbd6c\n0x3dbd70"]
    BB31["Block 31\n0x3dbc68\n0x3dbc68"]
    BB32["Block 32\n0x3dbc6c\n0x3dbc74"]
    BB33["Block 33\n0x3dbd64\n0x3dbd68"]
    BB34["Block 34\n0x3dbc54\n0x3dbc5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB34
    BB2 -->|"switch case"| BB31
    BB2 -->|"switch case"| BB28
    BB2 -->|"switch case"| BB25
    BB2 -->|"switch case"| BB22
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB18
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dbc28 | 0x3dbc2c | 0 | 2 |
| 1 | 0x3dbc60 | 0x3dbc64 | 1 | 0 |
| 2 | 0x3dbc30 | 0x3dbc50 | 1 | 16 |
| 3 | 0x3dbd54 | 0x3dbd54 | 1 | 2 |
| 4 | 0x3dbd58 | 0x3dbd60 | 1 | 0 |
| 5 | 0x3dbd9c | 0x3dbda0 | 1 | 0 |
| 6 | 0x3dbcec | 0x3dbcec | 1 | 0 |
| 7 | 0x3dbd48 | 0x3dbd50 | 1 | 0 |
| 8 | 0x3dbd34 | 0x3dbd44 | 1 | 0 |
| 9 | 0x3dbd24 | 0x3dbd2c | 1 | 2 |
| 10 | 0x3dbd2c | 0x3dbd2c | 1 | 1 |
| 11 | 0x3dbd2c | 0x3dbd30 | 2 | 0 |
| 12 | 0x3dbd00 | 0x3dbd18 | 1 | 2 |
| 13 | 0x3dbd18 | 0x3dbd18 | 1 | 1 |
| 14 | 0x3dbd1c | 0x3dbd20 | 2 | 0 |
| 15 | 0x3dbcf0 | 0x3dbcfc | 1 | 0 |
| 16 | 0x3dbce8 | 0x3dbcec | 1 | 0 |
| 17 | 0x3dbcd8 | 0x3dbce4 | 1 | 0 |
| 18 | 0x3dbcc8 | 0x3dbcd4 | 1 | 0 |
| 19 | 0x3dbcb8 | 0x3dbcbc | 1 | 2 |
| 20 | 0x3dbcc0 | 0x3dbcc4 | 1 | 0 |
| 21 | 0x3dbd90 | 0x3dbd98 | 1 | 0 |
| 22 | 0x3dbca8 | 0x3dbcac | 1 | 2 |
| 23 | 0x3dbcb0 | 0x3dbcb4 | 1 | 0 |
| 24 | 0x3dbd84 | 0x3dbd8c | 1 | 0 |
| 25 | 0x3dbc90 | 0x3dbc9c | 1 | 2 |
| 26 | 0x3dbca0 | 0x3dbca4 | 1 | 0 |
| 27 | 0x3dbd74 | 0x3dbd80 | 1 | 0 |
| 28 | 0x3dbc78 | 0x3dbc78 | 1 | 2 |
| 29 | 0x3dbc7c | 0x3dbc8c | 1 | 0 |
| 30 | 0x3dbd6c | 0x3dbd70 | 1 | 0 |
| 31 | 0x3dbc68 | 0x3dbc68 | 1 | 2 |
| 32 | 0x3dbc6c | 0x3dbc74 | 1 | 0 |
| 33 | 0x3dbd64 | 0x3dbd68 | 1 | 0 |
| 34 | 0x3dbc54 | 0x3dbc5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3dbc28\n0x3dbc2f"]
    BB1["Block 1\n0x3dbc30\n0x3dbc37"]
    BB2["Block 2\n0x3dbc38\n0x3dbc4f"]
    BB3["Block 3\n0x3dbc50\n0x3dbc53"]
    BB4["Block 4\n0x3dbc54\n0x3dbc5f"]
    BB5["Block 5\n0x3dbc60\n0x3dbc67"]
    BB6["Block 6\n0x3dbc68\n0x3dbc6b"]
    BB7["Block 7\n0x3dbc6c\n0x3dbc77"]
    BB8["Block 8\n0x3dbc78\n0x3dbc7b"]
    BB9["Block 9\n0x3dbc7c\n0x3dbc8f"]
    BB10["Block 10\n0x3dbc90\n0x3dbc9f"]
    BB11["Block 11\n0x3dbca0\n0x3dbca7"]
    BB12["Block 12\n0x3dbca8\n0x3dbcaf"]
    BB13["Block 13\n0x3dbcb0\n0x3dbcb7"]
    BB14["Block 14\n0x3dbcb8\n0x3dbcbf"]
    BB15["Block 15\n0x3dbcc0\n0x3dbcc7"]
    BB16["Block 16\n0x3dbcc8\n0x3dbcd7"]
    BB17["Block 17\n0x3dbcd8\n0x3dbce7"]
    BB18["Block 18\n0x3dbce8\n0x3dbceb"]
    BB19["Block 19\n0x3dbcec\n0x3dbcef"]
    BB20["Block 20\n0x3dbcf0\n0x3dbcff"]
    BB21["Block 21\n0x3dbd00\n0x3dbd23"]
    BB22["Block 22\n0x3dbd24\n0x3dbd33"]
    BB23["Block 23\n0x3dbd34\n0x3dbd47"]
    BB24["Block 24\n0x3dbd48\n0x3dbd53"]
    BB25["Block 25\n0x3dbd54\n0x3dbd57"]
    BB26["Block 26\n0x3dbd58\n0x3dbd63"]
    BB27["Block 27\n0x3dbd64\n0x3dbd6b"]
    BB28["Block 28\n0x3dbd6c\n0x3dbd73"]
    BB29["Block 29\n0x3dbd74\n0x3dbd83"]
    BB30["Block 30\n0x3dbd84\n0x3dbd8f"]
    BB31["Block 31\n0x3dbd90\n0x3dbd9b"]
    BB32["Block 32\n0x3dbd9c\n0x3dbda3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"COMPUTED JUMP"| BB12
    BB3 -->|"COMPUTED JUMP"| BB14
    BB3 -->|"COMPUTED JUMP"| BB16
    BB3 -->|"COMPUTED JUMP"| BB17
    BB3 -->|"COMPUTED JUMP"| BB18
    BB3 -->|"COMPUTED JUMP"| BB20
    BB3 -->|"COMPUTED JUMP"| BB21
    BB3 -->|"COMPUTED JUMP"| BB22
    BB3 -->|"COMPUTED JUMP"| BB23
    BB3 -->|"COMPUTED JUMP"| BB24
    BB3 -->|"COMPUTED JUMP"| BB19
    BB3 -->|"COMPUTED JUMP"| BB25
    BB6 -->|"CONDITIONAL JUMP"| BB27
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB28
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB29
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB18 -->|"FALL THROUGH"| BB19
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dbc28 | 0x3dbc2f | 2 |
| 1 | 0x3dbc30 | 0x3dbc37 | 2 |
| 2 | 0x3dbc38 | 0x3dbc4f | 6 |
| 3 | 0x3dbc50 | 0x3dbc53 | 1 |
| 4 | 0x3dbc54 | 0x3dbc5f | 3 |
| 5 | 0x3dbc60 | 0x3dbc67 | 2 |
| 6 | 0x3dbc68 | 0x3dbc6b | 1 |
| 7 | 0x3dbc6c | 0x3dbc77 | 3 |
| 8 | 0x3dbc78 | 0x3dbc7b | 1 |
| 9 | 0x3dbc7c | 0x3dbc8f | 5 |
| 10 | 0x3dbc90 | 0x3dbc9f | 4 |
| 11 | 0x3dbca0 | 0x3dbca7 | 2 |
| 12 | 0x3dbca8 | 0x3dbcaf | 2 |
| 13 | 0x3dbcb0 | 0x3dbcb7 | 2 |
| 14 | 0x3dbcb8 | 0x3dbcbf | 2 |
| 15 | 0x3dbcc0 | 0x3dbcc7 | 2 |
| 16 | 0x3dbcc8 | 0x3dbcd7 | 4 |
| 17 | 0x3dbcd8 | 0x3dbce7 | 4 |
| 18 | 0x3dbce8 | 0x3dbceb | 1 |
| 19 | 0x3dbcec | 0x3dbcef | 1 |
| 20 | 0x3dbcf0 | 0x3dbcff | 4 |
| 21 | 0x3dbd00 | 0x3dbd23 | 9 |
| 22 | 0x3dbd24 | 0x3dbd33 | 4 |
| 23 | 0x3dbd34 | 0x3dbd47 | 5 |
| 24 | 0x3dbd48 | 0x3dbd53 | 3 |
| 25 | 0x3dbd54 | 0x3dbd57 | 1 |
| 26 | 0x3dbd58 | 0x3dbd63 | 3 |
| 27 | 0x3dbd64 | 0x3dbd6b | 2 |
| 28 | 0x3dbd6c | 0x3dbd73 | 2 |
| 29 | 0x3dbd74 | 0x3dbd83 | 4 |
| 30 | 0x3dbd84 | 0x3dbd8f | 3 |
| 31 | 0x3dbd90 | 0x3dbd9b | 3 |
| 32 | 0x3dbd9c | 0x3dbda3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 2 | 12 |
| 12 | 13 |
| 12 | 14 |
| 2 | 15 |
| 2 | 16 |
| 2 | 17 |
| 2 | 18 |
| 2 | 19 |
| 19 | 20 |
| 19 | 21 |
| 2 | 22 |
| 22 | 23 |
| 22 | 24 |
| 2 | 25 |
| 25 | 26 |
| 25 | 27 |
| 2 | 28 |
| 28 | 29 |
| 28 | 30 |
| 2 | 31 |
| 31 | 32 |
| 31 | 33 |
| 2 | 34 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 16 | 0..15 | 34, 31, 28, 25, 22, 19, 18, 17, 16, 15, 12, 9, 8, 7, 6, 3 | out_edges=16 |
| indirect_branch | 2 | 0x3dbc50 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mp | mpg123_pars * |
| parameter | key | mpg123_parms |
| parameter | val | long |
| parameter | fval | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000155, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_par["mpg123_par"]
    mpg123_param_caller["mpg123_param"]
    mpg123_param_caller --> mpg123_par
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_param` | `—` | `0x3dbbec` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bb98` | — | — | INDIRECTION | No | Yes |
| `0x89b860` | — | — | DATA | No | Yes |
| `0x3dbc08` | mpg123_param | — | UNCONDITIONAL_CALL | Yes | Yes |
