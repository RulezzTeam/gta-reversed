# Function: `mpg123_getpar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dbde0` |
| **Signature** | `int mpg123_getpar(mpg123_pars * mp, mpg123_parms key, long * val, double * fval)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x3dbde0` .. `0x3dbf17` |

## Function Metadata

**Comment:**

libmpg123.c:306
DWARF DIE: 1f4036
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dbde0
 * Signature: int mpg123_getpar(mpg123_pars * mp, mpg123_parms key, long * val, double * fval)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_pars * | mpg123_pars
 * TYPE: mpg123_parms | mpg123_parms
 * TYPE: long * | long
 * TYPE: double * | double
 * TYPE: int | int
 */

/* libmpg123.c:306
   DWARF DIE: 1f4036
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_getpar(mpg123_pars *mp,mpg123_parms key,long *val,double *fval)

{
  int iVar1;
  long lVar2;
  
                    /* Unresolved local var: int ret@[???] */
  if (mp == (mpg123_pars *)0x0) {
    return 0x19;
  }
  iVar1 = 5;
  switch(key) {
  case MPG123_VERBOSE:
    if (val == (long *)0x0) {
      return 0;
    }
    lVar2 = (long)mp->verbose;
    break;
  case MPG123_FLAGS:
  case MPG123_ADD_FLAGS:
    if (val == (long *)0x0) {
      return 0;
    }
    lVar2 = mp->flags;
    break;
  case MPG123_FORCE_RATE:
    if (val == (long *)0x0) {
      return 0;
    }
    lVar2 = mp->force_rate;
    break;
  case MPG123_DOWN_SAMPLE:
    if (val == (long *)0x0) {
      return 0;
    }
    lVar2 = (long)mp->down_sample;
    break;
  case MPG123_RVA:
    if (val == (long *)0x0) {
      return 0;
    }
    lVar2 = (long)mp->rva;
    break;
  case MPG123_DOWNSPEED:
    if (val == (long *)0x0) {
      return 0;
    }
    lVar2 = mp->halfspeed;
    break;
  case MPG123_UPSPEED:
    if (val == (long *)0x0) {
      return 0;
    }
    lVar2 = mp->doublespeed;
    break;
  default:
    goto switchD_003dbe08_caseD_8;
  case MPG123_ICY_INTERVAL:
    if (val == (long *)0x0) {
      return 0;
    }
    lVar2 = mp->icy_interval;
    break;
  case MPG123_OUTSCALE:
    if (fval != (double *)0x0) {
      *fval = mp->outscale;
    }
    if (val == (long *)0x0) {
      return 0;
    }
    lVar2 = (long)(mp->outscale * 32768.0);
    break;
  case MPG123_RESYNC_LIMIT:
    if (val == (long *)0x0) {
      return 0;
    }
    lVar2 = mp->resync_limit;
    break;
  case MPG123_INDEX_SIZE:
    if (val != (long *)0x0) {
      *val = 0;
      return 0;
    }
    return 0;
  case MPG123_PREFRAMES:
    lVar2 = mp->preframes;
  }
  iVar1 = 0;
  *val = lVar2;
switchD_003dbe08_caseD_8:
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dbde4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3dbde4` | **CBRANCH** | `` | `(ram, 0x3dbe18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3dbdec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 3 | `0x3dbe08` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x3dbe0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3dbe0c` | **CBRANCH** | `` | `(ram, 0x3dbec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3dbe10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3dbe10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3dbe14` | **BRANCH** | `` | `(ram, 0x3dbeb4, 1)` | Unconditional jump to target address |
| 9 | `0x3dbe1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x3dbe1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 11 | `0x3dbe20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3dbe20` | **CBRANCH** | `` | `(ram, 0x3dbec8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3dbe24` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000000e, 8)` | Load value from memory address |
| 14 | `0x3dbe24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3dbe24` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3dbe28` | **BRANCH** | `` | `(ram, 0x3dbeb4, 1)` | Unconditional jump to target address |
| 17 | `0x3dbe2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x3dbe2c` | **CBRANCH** | `` | `(ram, 0x3dbed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3dbe30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3dbe30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3dbe34` | **BRANCH** | `` | `(ram, 0x3dbeb4, 1)` | Unconditional jump to target address |
| 22 | `0x3dbe38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x3dbe38` | **CBRANCH** | `` | `(ram, 0x3dbed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3dbe3c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x3dbe3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x3dbe3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3dbe40` | **BRANCH** | `` | `(ram, 0x3dbeb4, 1)` | Unconditional jump to target address |
| 28 | `0x3dbe44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x3dbe44` | **CBRANCH** | `` | `(ram, 0x3dbee0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3dbe48` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x3dbe48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x3dbe48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3dbe4c` | **BRANCH** | `` | `(ram, 0x3dbeb4, 1)` | Unconditional jump to target address |
| 34 | `0x3dbe50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x3dbe50` | **CBRANCH** | `` | `(ram, 0x3dbee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3dbe54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3dbe54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3dbe58` | **BRANCH** | `` | `(ram, 0x3dbeb4, 1)` | Unconditional jump to target address |
| 39 | `0x3dbe5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x3dbe5c` | **CBRANCH** | `` | `(ram, 0x3dbef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3dbe60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x3dbe60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3dbe64` | **BRANCH** | `` | `(ram, 0x3dbeb4, 1)` | Unconditional jump to target address |
| 44 | `0x3dbe68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x3dbe68` | **CBRANCH** | `` | `(ram, 0x3dbef8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3dbe6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x3dbe6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3dbe70` | **BRANCH** | `` | `(ram, 0x3dbeb4, 1)` | Unconditional jump to target address |
| 49 | `0x3dbe74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x3dbe74` | **CBRANCH** | `` | `(ram, 0x3dbe80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3dbe78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x3dbe78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3dbe7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4048, 8)` | Store value to memory address |
| 54 | `0x3dbe80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x3dbe80` | **CBRANCH** | `` | `(ram, 0x3dbf00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3dbe84` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x3dbe84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3dbe8c` | **FLOAT_MULT** | `(unique, 0x171200, 8)` | `(register, 0x5000, 8), (const, 0x40e0000000000000, 8)` | Floating-point multiplication |
| 59 | `0x3dbe8c` | **TRUNC** | `(register, 0x4040, 8)` | `(unique, 0x171200, 8)` | P-code operation |
| 60 | `0x3dbe90` | **BRANCH** | `` | `(ram, 0x3dbeb8, 1)` | Unconditional jump to target address |
| 61 | `0x3dbe94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x3dbe94` | **CBRANCH** | `` | `(ram, 0x3dbf08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3dbe98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x3dbe98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3dbe9c` | **BRANCH** | `` | `(ram, 0x3dbeb4, 1)` | Unconditional jump to target address |
| 66 | `0x3dbea0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x3dbea0` | **CBRANCH** | `` | `(ram, 0x3dbf10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3dbea8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x3dbeac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 70 | `0x3dbeac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x3dbeb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x3dbeb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3dbeb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 74 | `0x3dbeb8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3dbeb8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x3dbebc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 77 | `0x3dbebc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 78 | `0x3dbebc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3dbec4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 80 | `0x3dbec4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x3dbecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 82 | `0x3dbecc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x3dbed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 84 | `0x3dbed4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x3dbedc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 86 | `0x3dbedc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x3dbee4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 88 | `0x3dbee4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x3dbeec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 90 | `0x3dbeec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x3dbef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 92 | `0x3dbef4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x3dbefc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 94 | `0x3dbefc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x3dbf04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 96 | `0x3dbf04` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x3dbf0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 98 | `0x3dbf0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x3dbf14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 100 | `0x3dbf14` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mp | (register, 0x4000, 8) | ? | — | 1 | 279 | 278 |
| key | (register, 0x4008, 4) | ? | — | 40 | 40 | 0 |
| val | (register, 0x4010, 8) | ? | — | 51 | 162 | 111 |
| fval | (register, 0x4018, 8) | ? | — | 74 | 79 | 5 |
| iVar1 | (register, 0x4000, 4) | ? | — | 211 | 251 | 40 |
| iVar1 | (register, 0x4000, 4) | ? | — | 251 | 252 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 250 | 251 | 1 |
| lVar2 | (register, 0x4040, 8) | ? | — | 51 | 232 | 181 |
| lVar2 | (register, 0x4040, 8) | ? | — | 91 | 232 | 141 |
| lVar2 | (register, 0x4040, 8) | ? | — | 47 | 232 | 185 |
| lVar2 | (register, 0x4040, 8) | ? | — | 68 | 232 | 164 |
| lVar2 | (register, 0x4040, 8) | ? | — | 100 | 232 | 132 |
| lVar2 | (register, 0x4040, 8) | ? | — | 109 | 232 | 123 |
| lVar2 | (register, 0x4040, 8) | ? | — | 118 | 232 | 114 |
| lVar2 | (register, 0x4040, 8) | ? | — | 128 | 232 | 104 |
| lVar2 | (register, 0x4040, 8) | ? | — | 138 | 232 | 94 |
| lVar2 | (register, 0x4040, 8) | ? | — | 147 | 232 | 85 |
| lVar2 | (register, 0x4040, 8) | ? | — | 156 | 232 | 76 |
| lVar2 | (register, 0x4040, 8) | ? | — | 166 | 232 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mp | mpg123_pars * | 1 |
| key | mpg123_parms | 1 |
| val | long * | 1 |
| fval | double * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3dbebc | COPY@0x3dbebc |
| lVar2 | (register, 0x4040, 8) | 0x3dbeb8 | STORE@0x3dbeb8 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 59

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dbde0 | — |
| block_1 | BlockNode | B1 | 0x3dbe18 | — |
| block_2 | BlockNode | B2 | 0x3dbde8 | — |
| block_3 | BlockNode | B3 | 0x3dbeb0 | — |
| block_4 | BlockNode | B4 | 0x3dbea0 | — |
| block_5 | BlockNode | B5 | 0x3dbf10 | — |
| block_6 | BlockNode | B6 | 0x3dbea4 | — |
| block_7 | BlockNode | B7 | 0x3dbe94 | — |
| block_8 | BlockNode | B8 | 0x3dbf08 | — |
| block_9 | BlockNode | B9 | 0x3dbe98 | — |
| block_10 | BlockNode | B10 | 0x3dbe74 | — |
| block_11 | BlockNode | B11 | 0x3dbe78 | — |
| block_12 | BlockNode | B12 | 0x3dbe80 | — |
| block_13 | BlockNode | B13 | 0x3dbf00 | — |
| block_14 | BlockNode | B14 | 0x3dbe84 | — |
| block_15 | BlockNode | B15 | 0x3dbe68 | — |
| block_16 | BlockNode | B16 | 0x3dbef8 | — |
| block_17 | BlockNode | B17 | 0x3dbe6c | — |
| block_18 | BlockNode | B18 | 0x3dbe5c | — |
| block_19 | BlockNode | B19 | 0x3dbef0 | — |
| block_20 | BlockNode | B20 | 0x3dbe60 | — |
| block_21 | BlockNode | B21 | 0x3dbe50 | — |
| block_22 | BlockNode | B22 | 0x3dbee8 | — |
| block_23 | BlockNode | B23 | 0x3dbe54 | — |
| block_24 | BlockNode | B24 | 0x3dbe44 | — |
| block_25 | BlockNode | B25 | 0x3dbee0 | — |
| block_26 | BlockNode | B26 | 0x3dbe48 | — |
| block_27 | BlockNode | B27 | 0x3dbe38 | — |
| block_28 | BlockNode | B28 | 0x3dbed8 | — |
| block_29 | BlockNode | B29 | 0x3dbe3c | — |
| block_30 | BlockNode | B30 | 0x3dbe2c | — |
| block_31 | BlockNode | B31 | 0x3dbed0 | — |
| block_32 | BlockNode | B32 | 0x3dbe30 | — |
| block_33 | BlockNode | B33 | 0x3dbe0c | — |
| block_34 | BlockNode | B34 | 0x3dbec0 | — |
| block_35 | BlockNode | B35 | 0x3dbe10 | — |
| block_36 | BlockNode | B36 | 0x3dbe20 | — |
| block_37 | BlockNode | B37 | 0x3dbec8 | — |
| block_38 | BlockNode | B38 | 0x3dbe24 | — |
| block_39 | BlockNode | B39 | 0x3dbeb8 | — |
| block_40 | BlockNode | B40 | 0x3dbebc | — |
| stmt_0 | StmtNode | assignment | 0x3dbde4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3dbde4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3dbe18, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dbdec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3dbe08 | 3 |
| expr_7 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3dbe0c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3dbe0c | 5 |
| expr_11 | ExprNode | None (ram, 0x3dbec0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3dbe10 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3dbe10 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3dbe14 | 8 |
| expr_17 | ExprNode | None (ram, 0x3dbeb4, 1) | — | — |
| stmt_18 | StmtNode | return | 0x3dbe1c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3dbe1c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x19, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3dbe20 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3dbe20 | 12 |
| expr_25 | ExprNode | None (ram, 0x3dbec8, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3dbe24 | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x1000000e, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3dbe24 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3dbe24 | 15 |
| expr_31 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3dbe28 | 16 |
| expr_33 | ExprNode | None (ram, 0x3dbeb4, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dbe2c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3dbe2c | 18 |
| expr_37 | ExprNode | None (ram, 0x3dbed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x3dbe30 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dbe30 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3dbe34 | 21 |
| expr_43 | ExprNode | None (ram, 0x3dbeb4, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3dbe38 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3dbe38 | 23 |
| expr_47 | ExprNode | None (ram, 0x3dbed8, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x3dbe3c | 24 |
| expr_49 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3dbe3c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3dbe3c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3dbe40 | 27 |
| expr_55 | ExprNode | None (ram, 0x3dbeb4, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3dbe44 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3dbe44 | 29 |
| expr_59 | ExprNode | None (ram, 0x3dbee0, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x3dbe48 | 30 |
| expr_61 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3dbe48 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3dbe48 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3dbe4c | 33 |
| expr_67 | ExprNode | None (ram, 0x3dbeb4, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3dbe50 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3dbe50 | 35 |
| expr_71 | ExprNode | None (ram, 0x3dbee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x3dbe54 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3dbe54 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3dbe58 | 38 |
| expr_77 | ExprNode | None (ram, 0x3dbeb4, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3dbe5c | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3dbe5c | 40 |
| expr_81 | ExprNode | None (ram, 0x3dbef0, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x3dbe60 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3dbe60 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3dbe64 | 43 |
| expr_87 | ExprNode | None (ram, 0x3dbeb4, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3dbe68 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3dbe68 | 45 |
| expr_91 | ExprNode | None (ram, 0x3dbef8, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x3dbe6c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3dbe6c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3dbe70 | 48 |
| expr_97 | ExprNode | None (ram, 0x3dbeb4, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3dbe74 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x3dbe74 | 50 |
| expr_101 | ExprNode | None (ram, 0x3dbe80, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x3dbe78 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3dbe78 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3dbe7c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3dbe80 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3dbe80 | 55 |
| expr_111 | ExprNode | None (ram, 0x3dbf00, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x3dbe84 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3dbe84 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3dbe8c | 58 |
| expr_117 | ExprNode | (unique, 0x171200, 8) (register, 0x5000, 8), (const, 0x40e0000000000000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3dbe8c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x171200, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x3dbe90 | 60 |
| expr_121 | ExprNode | None (ram, 0x3dbeb8, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3dbe94 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3dbe94 | 62 |
| expr_125 | ExprNode | None (ram, 0x3dbf08, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x3dbe98 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3dbe98 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3dbe9c | 65 |
| expr_131 | ExprNode | None (ram, 0x3dbeb4, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3dbea0 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3dbea0 | 67 |
| expr_135 | ExprNode | None (ram, 0x3dbf10, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | store | 0x3dbea8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | return | 0x3dbeac | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3dbeac | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | load | 0x3dbeb0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3dbeb0 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x148, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3dbeb8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3dbeb8 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_150 | StmtNode | assignment | 0x3dbeb8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | return | 0x3dbebc | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3dbebc | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3dbebc | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | return | 0x3dbec4 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3dbec4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | return | 0x3dbecc | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3dbecc | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | return | 0x3dbed4 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3dbed4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | return | 0x3dbedc | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3dbedc | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | return | 0x3dbee4 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3dbee4 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | return | 0x3dbeec | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3dbeec | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | return | 0x3dbef4 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3dbef4 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | return | 0x3dbefc | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3dbefc | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | return | 0x3dbf04 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3dbf04 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | return | 0x3dbf0c | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3dbf0c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | return | 0x3dbf14 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3dbf14 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dbde4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3dbde4 | if ((unique, 0x31600, 1)) goto (ram, 0x3dbe18, 1) |  | (ram, 0x3dbe18, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3dbdec | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 3 | 0x3dbe08 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 4 | 0x3dbe0c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3dbe0c | if ((unique, 0x31600, 1)) goto (ram, 0x3dbec0, 1) |  | (ram, 0x3dbec0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3dbe10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3dbe10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3dbe14 | branch((ram, 0x3dbeb4, 1)) |  | (ram, 0x3dbeb4, 1) | inferred |
| 9 | 0x3dbe1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x3dbe1c | (register, 0x4000, 4) = copy((const, 0x19, 4)) | (register, 0x4000, 4) | (const, 0x19, 4) | inferred |
| 11 | 0x3dbe20 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3dbe20 | if ((unique, 0x31600, 1)) goto (ram, 0x3dbec8, 1) |  | (ram, 0x3dbec8, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3dbe24 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000000e, 8) | exact |
| 14 | 0x3dbe24 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x3dbe24 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3dbe28 | branch((ram, 0x3dbeb4, 1)) |  | (ram, 0x3dbeb4, 1) | inferred |
| 17 | 0x3dbe2c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3dbe2c | if ((unique, 0x31600, 1)) goto (ram, 0x3dbed0, 1) |  | (ram, 0x3dbed0, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3dbe30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3dbe30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x3dbe34 | branch((ram, 0x3dbeb4, 1)) |  | (ram, 0x3dbeb4, 1) | inferred |
| 22 | 0x3dbe38 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3dbe38 | if ((unique, 0x31600, 1)) goto (ram, 0x3dbed8, 1) |  | (ram, 0x3dbed8, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x3dbe3c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x3dbe3c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 26 | 0x3dbe3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x3dbe40 | branch((ram, 0x3dbeb4, 1)) |  | (ram, 0x3dbeb4, 1) | inferred |
| 28 | 0x3dbe44 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3dbe44 | if ((unique, 0x31600, 1)) goto (ram, 0x3dbee0, 1) |  | (ram, 0x3dbee0, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x3dbe48 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x3dbe48 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 32 | 0x3dbe48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 33 | 0x3dbe4c | branch((ram, 0x3dbeb4, 1)) |  | (ram, 0x3dbeb4, 1) | inferred |
| 34 | 0x3dbe50 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3dbe50 | if ((unique, 0x31600, 1)) goto (ram, 0x3dbee8, 1) |  | (ram, 0x3dbee8, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x3dbe54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3dbe54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 38 | 0x3dbe58 | branch((ram, 0x3dbeb4, 1)) |  | (ram, 0x3dbeb4, 1) | inferred |
| 39 | 0x3dbe5c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3dbe5c | if ((unique, 0x31600, 1)) goto (ram, 0x3dbef0, 1) |  | (ram, 0x3dbef0, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x3dbe60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x3dbe60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 43 | 0x3dbe64 | branch((ram, 0x3dbeb4, 1)) |  | (ram, 0x3dbeb4, 1) | inferred |
| 44 | 0x3dbe68 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3dbe68 | if ((unique, 0x31600, 1)) goto (ram, 0x3dbef8, 1) |  | (ram, 0x3dbef8, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x3dbe6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x3dbe6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 48 | 0x3dbe70 | branch((ram, 0x3dbeb4, 1)) |  | (ram, 0x3dbeb4, 1) | inferred |
| 49 | 0x3dbe74 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3dbe74 | if ((unique, 0x31600, 1)) goto (ram, 0x3dbe80, 1) |  | (ram, 0x3dbe80, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x3dbe78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x3dbe78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 53 | 0x3dbe7c | *((register, 0x4018, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4048, 8) | exact |
| 54 | 0x3dbe80 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3dbe80 | if ((unique, 0x31600, 1)) goto (ram, 0x3dbf00, 1) |  | (ram, 0x3dbf00, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x3dbe84 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x3dbe84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 58 | 0x3dbe8c | (unique, 0x171200, 8) = float_mult((register, 0x5000, 8), (const, 0x40e0000000000000, 8)) | (unique, 0x171200, 8) | (register, 0x5000, 8), (const, 0x40e0000000000000, 8) | inferred |
| 59 | 0x3dbe8c | (register, 0x4040, 8) = trunc((unique, 0x171200, 8)) | (register, 0x4040, 8) | (unique, 0x171200, 8) | inferred |
| 60 | 0x3dbe90 | branch((ram, 0x3dbeb8, 1)) |  | (ram, 0x3dbeb8, 1) | inferred |
| 61 | 0x3dbe94 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3dbe94 | if ((unique, 0x31600, 1)) goto (ram, 0x3dbf08, 1) |  | (ram, 0x3dbf08, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x3dbe98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x3dbe98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 65 | 0x3dbe9c | branch((ram, 0x3dbeb4, 1)) |  | (ram, 0x3dbeb4, 1) | inferred |
| 66 | 0x3dbea0 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3dbea0 | if ((unique, 0x31600, 1)) goto (ram, 0x3dbf10, 1) |  | (ram, 0x3dbf10, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x3dbea8 | *((register, 0x4010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | exact |
| 69 | 0x3dbeac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 70 | 0x3dbeac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x3dbeb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x3dbeb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x148, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x148, 8) | inferred |
| 73 | 0x3dbeb8 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 74 | 0x3dbeb8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 75 | 0x3dbeb8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x3dbebc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 77 | 0x3dbebc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 78 | 0x3dbebc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 79 | 0x3dbec4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 80 | 0x3dbec4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x3dbecc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 82 | 0x3dbecc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x3dbed4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 84 | 0x3dbed4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x3dbedc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 86 | 0x3dbedc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x3dbee4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 88 | 0x3dbee4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x3dbeec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 90 | 0x3dbeec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x3dbef4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 92 | 0x3dbef4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x3dbefc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 94 | 0x3dbefc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x3dbf04 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 96 | 0x3dbf04 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x3dbf0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 98 | 0x3dbf0c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x3dbf14 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 100 | 0x3dbf14 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x3dbde0\n0x3dbde4"]
    BB1["Block 1\n0x3dbe18\n0x3dbe1c"]
    BB2["Block 2\n0x3dbde8\n0x3dbe08"]
    BB3["Block 3\n0x3dbeb0\n0x3dbeb0"]
    BB4["Block 4\n0x3dbea0\n0x3dbea0"]
    BB5["Block 5\n0x3dbf10\n0x3dbf14"]
    BB6["Block 6\n0x3dbea4\n0x3dbeac"]
    BB7["Block 7\n0x3dbe94\n0x3dbe94"]
    BB8["Block 8\n0x3dbf08\n0x3dbf0c"]
    BB9["Block 9\n0x3dbe98\n0x3dbe9c"]
    BB10["Block 10\n0x3dbe74\n0x3dbe74"]
    BB11["Block 11\n0x3dbe78\n0x3dbe7c"]
    BB12["Block 12\n0x3dbe80\n0x3dbe80"]
    BB13["Block 13\n0x3dbf00\n0x3dbf04"]
    BB14["Block 14\n0x3dbe84\n0x3dbe90"]
    BB15["Block 15\n0x3dbe68\n0x3dbe68"]
    BB16["Block 16\n0x3dbef8\n0x3dbefc"]
    BB17["Block 17\n0x3dbe6c\n0x3dbe70"]
    BB18["Block 18\n0x3dbe5c\n0x3dbe5c"]
    BB19["Block 19\n0x3dbef0\n0x3dbef4"]
    BB20["Block 20\n0x3dbe60\n0x3dbe64"]
    BB21["Block 21\n0x3dbe50\n0x3dbe50"]
    BB22["Block 22\n0x3dbee8\n0x3dbeec"]
    BB23["Block 23\n0x3dbe54\n0x3dbe58"]
    BB24["Block 24\n0x3dbe44\n0x3dbe44"]
    BB25["Block 25\n0x3dbee0\n0x3dbee4"]
    BB26["Block 26\n0x3dbe48\n0x3dbe4c"]
    BB27["Block 27\n0x3dbe38\n0x3dbe38"]
    BB28["Block 28\n0x3dbed8\n0x3dbedc"]
    BB29["Block 29\n0x3dbe3c\n0x3dbe40"]
    BB30["Block 30\n0x3dbe2c\n0x3dbe2c"]
    BB31["Block 31\n0x3dbed0\n0x3dbed4"]
    BB32["Block 32\n0x3dbe30\n0x3dbe34"]
    BB33["Block 33\n0x3dbe0c\n0x3dbe0c"]
    BB34["Block 34\n0x3dbec0\n0x3dbec4"]
    BB35["Block 35\n0x3dbe10\n0x3dbe14"]
    BB36["Block 36\n0x3dbe20\n0x3dbe20"]
    BB37["Block 37\n0x3dbec8\n0x3dbecc"]
    BB38["Block 38\n0x3dbe24\n0x3dbe28"]
    BB39["Block 39\n0x3dbeb8\n0x3dbeb8"]
    BB40["Block 40\n0x3dbebc\n0x3dbebc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB36
    BB2 -->|"switch case"| BB33
    BB2 -->|"switch case"| BB30
    BB2 -->|"switch case"| BB27
    BB2 -->|"switch case"| BB24
    BB2 -->|"switch case"| BB21
    BB2 -->|"switch case"| BB18
    BB2 -->|"switch case"| BB40
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB39
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB39
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB39
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB39
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB39
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB39
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB39
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB39
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dbde0 | 0x3dbde4 | 0 | 2 |
| 1 | 0x3dbe18 | 0x3dbe1c | 1 | 0 |
| 2 | 0x3dbde8 | 0x3dbe08 | 1 | 13 |
| 3 | 0x3dbeb0 | 0x3dbeb0 | 1 | 1 |
| 4 | 0x3dbea0 | 0x3dbea0 | 1 | 2 |
| 5 | 0x3dbf10 | 0x3dbf14 | 1 | 0 |
| 6 | 0x3dbea4 | 0x3dbeac | 1 | 0 |
| 7 | 0x3dbe94 | 0x3dbe94 | 1 | 2 |
| 8 | 0x3dbf08 | 0x3dbf0c | 1 | 0 |
| 9 | 0x3dbe98 | 0x3dbe9c | 1 | 1 |
| 10 | 0x3dbe74 | 0x3dbe74 | 1 | 2 |
| 11 | 0x3dbe78 | 0x3dbe7c | 1 | 1 |
| 12 | 0x3dbe80 | 0x3dbe80 | 2 | 2 |
| 13 | 0x3dbf00 | 0x3dbf04 | 1 | 0 |
| 14 | 0x3dbe84 | 0x3dbe90 | 1 | 1 |
| 15 | 0x3dbe68 | 0x3dbe68 | 1 | 2 |
| 16 | 0x3dbef8 | 0x3dbefc | 1 | 0 |
| 17 | 0x3dbe6c | 0x3dbe70 | 1 | 1 |
| 18 | 0x3dbe5c | 0x3dbe5c | 1 | 2 |
| 19 | 0x3dbef0 | 0x3dbef4 | 1 | 0 |
| 20 | 0x3dbe60 | 0x3dbe64 | 1 | 1 |
| 21 | 0x3dbe50 | 0x3dbe50 | 1 | 2 |
| 22 | 0x3dbee8 | 0x3dbeec | 1 | 0 |
| 23 | 0x3dbe54 | 0x3dbe58 | 1 | 1 |
| 24 | 0x3dbe44 | 0x3dbe44 | 1 | 2 |
| 25 | 0x3dbee0 | 0x3dbee4 | 1 | 0 |
| 26 | 0x3dbe48 | 0x3dbe4c | 1 | 1 |
| 27 | 0x3dbe38 | 0x3dbe38 | 1 | 2 |
| 28 | 0x3dbed8 | 0x3dbedc | 1 | 0 |
| 29 | 0x3dbe3c | 0x3dbe40 | 1 | 1 |
| 30 | 0x3dbe2c | 0x3dbe2c | 1 | 2 |
| 31 | 0x3dbed0 | 0x3dbed4 | 1 | 0 |
| 32 | 0x3dbe30 | 0x3dbe34 | 1 | 1 |
| 33 | 0x3dbe0c | 0x3dbe0c | 1 | 2 |
| 34 | 0x3dbec0 | 0x3dbec4 | 1 | 0 |
| 35 | 0x3dbe10 | 0x3dbe14 | 1 | 1 |
| 36 | 0x3dbe20 | 0x3dbe20 | 1 | 2 |
| 37 | 0x3dbec8 | 0x3dbecc | 1 | 0 |
| 38 | 0x3dbe24 | 0x3dbe28 | 1 | 1 |
| 39 | 0x3dbeb8 | 0x3dbeb8 | 11 | 1 |
| 40 | 0x3dbebc | 0x3dbebc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x3dbde0\n0x3dbde7"]
    BB1["Block 1\n0x3dbde8\n0x3dbdf3"]
    BB2["Block 2\n0x3dbdf4\n0x3dbe07"]
    BB3["Block 3\n0x3dbe08\n0x3dbe0b"]
    BB4["Block 4\n0x3dbe0c\n0x3dbe0f"]
    BB5["Block 5\n0x3dbe10\n0x3dbe17"]
    BB6["Block 6\n0x3dbe18\n0x3dbe1f"]
    BB7["Block 7\n0x3dbe20\n0x3dbe23"]
    BB8["Block 8\n0x3dbe24\n0x3dbe2b"]
    BB9["Block 9\n0x3dbe2c\n0x3dbe2f"]
    BB10["Block 10\n0x3dbe30\n0x3dbe37"]
    BB11["Block 11\n0x3dbe38\n0x3dbe3b"]
    BB12["Block 12\n0x3dbe3c\n0x3dbe43"]
    BB13["Block 13\n0x3dbe44\n0x3dbe47"]
    BB14["Block 14\n0x3dbe48\n0x3dbe4f"]
    BB15["Block 15\n0x3dbe50\n0x3dbe53"]
    BB16["Block 16\n0x3dbe54\n0x3dbe5b"]
    BB17["Block 17\n0x3dbe5c\n0x3dbe5f"]
    BB18["Block 18\n0x3dbe60\n0x3dbe67"]
    BB19["Block 19\n0x3dbe68\n0x3dbe6b"]
    BB20["Block 20\n0x3dbe6c\n0x3dbe73"]
    BB21["Block 21\n0x3dbe74\n0x3dbe77"]
    BB22["Block 22\n0x3dbe78\n0x3dbe7f"]
    BB23["Block 23\n0x3dbe80\n0x3dbe83"]
    BB24["Block 24\n0x3dbe84\n0x3dbe93"]
    BB25["Block 25\n0x3dbe94\n0x3dbe97"]
    BB26["Block 26\n0x3dbe98\n0x3dbe9f"]
    BB27["Block 27\n0x3dbea0\n0x3dbea3"]
    BB28["Block 28\n0x3dbea4\n0x3dbeaf"]
    BB29["Block 29\n0x3dbeb0\n0x3dbeb3"]
    BB30["Block 30\n0x3dbeb4\n0x3dbeb7"]
    BB31["Block 31\n0x3dbeb8\n0x3dbebb"]
    BB32["Block 32\n0x3dbebc\n0x3dbebf"]
    BB33["Block 33\n0x3dbec0\n0x3dbec7"]
    BB34["Block 34\n0x3dbec8\n0x3dbecf"]
    BB35["Block 35\n0x3dbed0\n0x3dbed7"]
    BB36["Block 36\n0x3dbed8\n0x3dbedf"]
    BB37["Block 37\n0x3dbee0\n0x3dbee7"]
    BB38["Block 38\n0x3dbee8\n0x3dbeef"]
    BB39["Block 39\n0x3dbef0\n0x3dbef7"]
    BB40["Block 40\n0x3dbef8\n0x3dbeff"]
    BB41["Block 41\n0x3dbf00\n0x3dbf07"]
    BB42["Block 42\n0x3dbf08\n0x3dbf0f"]
    BB43["Block 43\n0x3dbf10\n0x3dbf17"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB32
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"COMPUTED JUMP"| BB13
    BB3 -->|"COMPUTED JUMP"| BB15
    BB3 -->|"COMPUTED JUMP"| BB17
    BB3 -->|"COMPUTED JUMP"| BB32
    BB3 -->|"COMPUTED JUMP"| BB19
    BB3 -->|"COMPUTED JUMP"| BB21
    BB3 -->|"COMPUTED JUMP"| BB25
    BB3 -->|"COMPUTED JUMP"| BB27
    BB3 -->|"COMPUTED JUMP"| BB29
    BB4 -->|"CONDITIONAL JUMP"| BB33
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB30
    BB7 -->|"CONDITIONAL JUMP"| BB34
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB30
    BB9 -->|"CONDITIONAL JUMP"| BB35
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB30
    BB11 -->|"CONDITIONAL JUMP"| BB36
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB30
    BB13 -->|"CONDITIONAL JUMP"| BB37
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB30
    BB15 -->|"CONDITIONAL JUMP"| BB38
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB30
    BB17 -->|"CONDITIONAL JUMP"| BB39
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB30
    BB19 -->|"CONDITIONAL JUMP"| BB40
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB30
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB41
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB31
    BB25 -->|"CONDITIONAL JUMP"| BB42
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"CONDITIONAL JUMP"| BB43
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dbde0 | 0x3dbde7 | 2 |
| 1 | 0x3dbde8 | 0x3dbdf3 | 3 |
| 2 | 0x3dbdf4 | 0x3dbe07 | 5 |
| 3 | 0x3dbe08 | 0x3dbe0b | 1 |
| 4 | 0x3dbe0c | 0x3dbe0f | 1 |
| 5 | 0x3dbe10 | 0x3dbe17 | 2 |
| 6 | 0x3dbe18 | 0x3dbe1f | 2 |
| 7 | 0x3dbe20 | 0x3dbe23 | 1 |
| 8 | 0x3dbe24 | 0x3dbe2b | 2 |
| 9 | 0x3dbe2c | 0x3dbe2f | 1 |
| 10 | 0x3dbe30 | 0x3dbe37 | 2 |
| 11 | 0x3dbe38 | 0x3dbe3b | 1 |
| 12 | 0x3dbe3c | 0x3dbe43 | 2 |
| 13 | 0x3dbe44 | 0x3dbe47 | 1 |
| 14 | 0x3dbe48 | 0x3dbe4f | 2 |
| 15 | 0x3dbe50 | 0x3dbe53 | 1 |
| 16 | 0x3dbe54 | 0x3dbe5b | 2 |
| 17 | 0x3dbe5c | 0x3dbe5f | 1 |
| 18 | 0x3dbe60 | 0x3dbe67 | 2 |
| 19 | 0x3dbe68 | 0x3dbe6b | 1 |
| 20 | 0x3dbe6c | 0x3dbe73 | 2 |
| 21 | 0x3dbe74 | 0x3dbe77 | 1 |
| 22 | 0x3dbe78 | 0x3dbe7f | 2 |
| 23 | 0x3dbe80 | 0x3dbe83 | 1 |
| 24 | 0x3dbe84 | 0x3dbe93 | 4 |
| 25 | 0x3dbe94 | 0x3dbe97 | 1 |
| 26 | 0x3dbe98 | 0x3dbe9f | 2 |
| 27 | 0x3dbea0 | 0x3dbea3 | 1 |
| 28 | 0x3dbea4 | 0x3dbeaf | 3 |
| 29 | 0x3dbeb0 | 0x3dbeb3 | 1 |
| 30 | 0x3dbeb4 | 0x3dbeb7 | 1 |
| 31 | 0x3dbeb8 | 0x3dbebb | 1 |
| 32 | 0x3dbebc | 0x3dbebf | 1 |
| 33 | 0x3dbec0 | 0x3dbec7 | 2 |
| 34 | 0x3dbec8 | 0x3dbecf | 2 |
| 35 | 0x3dbed0 | 0x3dbed7 | 2 |
| 36 | 0x3dbed8 | 0x3dbedf | 2 |
| 37 | 0x3dbee0 | 0x3dbee7 | 2 |
| 38 | 0x3dbee8 | 0x3dbeef | 2 |
| 39 | 0x3dbef0 | 0x3dbef7 | 2 |
| 40 | 0x3dbef8 | 0x3dbeff | 2 |
| 41 | 0x3dbf00 | 0x3dbf07 | 2 |
| 42 | 0x3dbf08 | 0x3dbf0f | 2 |
| 43 | 0x3dbf10 | 0x3dbf17 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 2 | 15 |
| 15 | 16 |
| 15 | 17 |
| 2 | 18 |
| 18 | 19 |
| 18 | 20 |
| 2 | 21 |
| 21 | 22 |
| 21 | 23 |
| 2 | 24 |
| 24 | 25 |
| 24 | 26 |
| 2 | 27 |
| 27 | 28 |
| 27 | 29 |
| 2 | 30 |
| 30 | 31 |
| 30 | 32 |
| 2 | 33 |
| 33 | 34 |
| 33 | 35 |
| 2 | 36 |
| 36 | 37 |
| 36 | 38 |
| 2 | 39 |
| 2 | 40 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 13 | 0..12 | 36, 33, 30, 27, 24, 21, 18, 40, 15, 10, 7, 4, 3 | out_edges=13 |
| indirect_branch | 2 | 0x3dbe08 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mp | mpg123_pars * |
| parameter | key | mpg123_parms |
| parameter | val | long * |
| parameter | fval | double * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_getpar["mpg123_getpar"]
    mpg123_getparam_caller["mpg123_getparam"]
    mpg123_getparam_caller --> mpg123_getpar
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_getparam` | `—` | `0x3dbda4` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bba8` | — | — | INDIRECTION | No | Yes |
| `0x89b898` | — | — | DATA | No | Yes |
| `0x3dbdc0` | mpg123_getparam | — | UNCONDITIONAL_CALL | Yes | Yes |
