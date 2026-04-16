# Function: `mpg123_fmt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cfc78` |
| **Signature** | `int mpg123_fmt(mpg123_pars * mp, long rate, int channels, int encodings)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 306 |
| **Body Range** | `0x3cfc78` .. `0x3d013f` |

## Function Metadata

**Comment:**

format.c:355
DWARF DIE: 1ef60c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cfc78
 * Signature: int mpg123_fmt(mpg123_pars * mp, long rate, int channels, int encodings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: mpg123_pars * | mpg123_pars
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* format.c:355
   DWARF DIE: 1ef60c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_fmt(mpg123_pars *mp,long rate,int channels,int encodings)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  ulonglong local_38;
  
                    /* Unresolved local var: int ratei@[???]
                       Unresolved local var: int ic@[???]
                       Unresolved local var: int ie@[???]
                       Unresolved local var: int[2] ch@[???] */
  local_38 = 0x100000000;
  if (mp == (mpg123_pars *)0x0) {
    return 0x19;
  }
  if ((channels & 3U) == 0) {
    return 2;
  }
  if ((((byte)mp->flags >> 5 & 1) == 0) && (2 < mp->verbose)) {
    fprintf(_stderr,"Note: Want to enable format %li/%i for encodings 0x%x.\n",rate,channels,
            encodings);
    if (((uint)channels >> 1 & 1) == 0) goto LAB_003cfcc8;
LAB_003cfd0c:
    if ((channels & 1U) == 0) {
      lVar4 = 0;
      uVar3 = 1;
      goto LAB_003cfd18;
    }
  }
  else {
    if (((uint)channels >> 1 & 1) != 0) goto LAB_003cfd0c;
LAB_003cfcc8:
    uVar3 = 0;
    lVar4 = 1;
LAB_003cfd18:
    *(undefined4 *)((ulong)&local_38 | lVar4 << 2) = uVar3;
  }
                    /* Begin: inline int rate2num(mpg123_pars * mp, long r) */
  if (rate < 0x5622) {
    if (rate < 12000) {
      if (rate == 8000) {
        lVar4 = 0;
        goto LAB_003cfe14;
      }
      if (rate == 0x2b11) {
        lVar4 = 1;
        goto LAB_003cfe14;
      }
    }
    else {
      if (rate == 12000) {
        lVar4 = 2;
        goto LAB_003cfe14;
      }
      if (rate == 16000) {
        lVar4 = 3;
        goto LAB_003cfe14;
      }
    }
  }
  else if (rate < 32000) {
    if (rate == 0x5622) {
      lVar4 = 4;
      goto LAB_003cfe14;
    }
    if (rate == 24000) {
      lVar4 = 5;
      goto LAB_003cfe14;
    }
  }
  else {
    if (rate == 32000) {
      lVar4 = 6;
      goto LAB_003cfe14;
    }
    if (rate == 0xac44) {
      lVar4 = 7;
      goto LAB_003cfe14;
    }
    if (rate == 48000) {
      lVar4 = 8;
      goto LAB_003cfe14;
    }
  }
  if (mp->force_rate == 0) {
    return 3;
  }
  if (mp->force_rate != rate) {
    return 3;
  }
  lVar4 = 9;
LAB_003cfe14:
  lVar1 = (long)(int)local_38;
  lVar2 = (long)local_38._4_4_;
  if (((encodings ^ 0xffffffffU) & 0xd0) == 0) {
    mp->audio_caps[lVar1][lVar4][0] = '\x01';
  }
  if ((~encodings & 0x60U) == 0) {
    mp->audio_caps[lVar1][lVar4][1] = '\x01';
  }
  if (((encodings ^ 0xffffffffU) & 0x1180) == 0) {
    mp->audio_caps[lVar1][lVar4][2] = '\x01';
  }
  if (((encodings ^ 0xffffffffU) & 0x2100) == 0) {
    mp->audio_caps[lVar1][lVar4][3] = '\x01';
  }
  if (((encodings ^ 0xffffffffU) & 0x5080) == 0) {
    mp->audio_caps[lVar1][lVar4][4] = '\x01';
  }
  if ((~encodings & 0x6000U) == 0) {
    mp->audio_caps[lVar1][lVar4][5] = '\x01';
  }
  if (((uint)encodings >> 10 & 1) != 0) {
    mp->audio_caps[lVar1][lVar4][7] = '\x01';
  }
  if (((encodings ^ 0xffffffffU) & 0x82) == 0) {
    mp->audio_caps[lVar1][lVar4][8] = '\x01';
  }
  if ((encodings & 1U) != 0) {
    mp->audio_caps[lVar1][lVar4][9] = '\x01';
  }
  if (((uint)encodings >> 2 & 1) != 0) {
    mp->audio_caps[lVar1][lVar4][10] = '\x01';
  }
  if (((uint)encodings >> 3 & 1) != 0) {
    mp->audio_caps[lVar1][lVar4][0xb] = '\x01';
  }
  if ((int)local_38 != local_38._4_4_) {
    if (((encodings ^ 0xffffffffU) & 0xd0) == 0) {
      mp->audio_caps[lVar2][lVar4][0] = '\x01';
    }
    if ((~encodings & 0x60U) == 0) {
      mp->audio_caps[lVar2][lVar4][1] = '\x01';
    }
    if (((encodings ^ 0xffffffffU) & 0x1180) == 0) {
      mp->audio_caps[lVar2][lVar4][2] = '\x01';
    }
    if (((encodings ^ 0xffffffffU) & 0x2100) == 0) {
      mp->audio_caps[lVar2][lVar4][3] = '\x01';
    }
    if (((encodings ^ 0xffffffffU) & 0x5080) == 0) {
      mp->audio_caps[lVar2][lVar4][4] = '\x01';
    }
    if ((~encodings & 0x6000U) == 0) {
      mp->audio_caps[lVar2][lVar4][5] = '\x01';
    }
    if (((uint)encodings >> 10 & 1) != 0) {
      mp->audio_caps[lVar2][lVar4][7] = '\x01';
    }
    if (((encodings ^ 0xffffffffU) & 0x82) == 0) {
      mp->audio_caps[lVar2][lVar4][8] = '\x01';
    }
    if ((encodings & 1U) != 0) {
      mp->audio_caps[lVar2][lVar4][9] = '\x01';
    }
    if (((uint)encodings >> 2 & 1) != 0) {
      mp->audio_caps[lVar2][lVar4][10] = '\x01';
    }
    if (((uint)encodings >> 3 & 1) != 0) {
      mp->audio_caps[lVar2][lVar4][0xb] = '\x01';
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cfca0` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x100000000, 8)` | Direct copy/assignment of a value |
| 1 | `0x3cfca4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x3cfca4` | **CBRANCH** | `` | `(ram, 0x3cfcd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3cfca8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Bitwise AND |
| 4 | `0x3cfcac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3cfcac` | **CBRANCH** | `` | `(ram, 0x3cfcdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3cfcb0` | **LOAD** | `(unique, 0x1000099c, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x3cfcb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3cfcb0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000099c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3cfcb4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x3cfcb4` | **CBRANCH** | `` | `(ram, 0x3cfcc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3cfcb4` | **INT_RIGHT** | `(unique, 0x1000008d, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x3cfcb4` | **INT_AND** | `(unique, 0x1000008e, 1)` | `(unique, 0x1000008d, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x3cfcb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 14 | `0x3cfcb8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3cfcc0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 16 | `0x3cfcc0` | **CBRANCH** | `` | `(ram, 0x3cfce4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3cfcc4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100009a4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x3cfcc4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x3cfcc4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x3cfcc4` | **CBRANCH** | `` | `(ram, 0x3cfd0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3cfcc4` | **CAST** | `(unique, 0x100009a4, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 22 | `0x3cfcc8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x3cfcc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3cfcc8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3cfccc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 26 | `0x3cfcd0` | **BRANCH** | `` | `(ram, 0x3cfd18, 1)` | Unconditional jump to target address |
| 27 | `0x3cfd04` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000db, 8), (reg...` | Direct function call |
| 28 | `0x3cfd04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3cfd04` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3cfd04` | **COPY** | `(unique, 0x100000db, 8)` | `(const, 0x81d07d, 8)` | Direct copy/assignment of a value |
| 31 | `0x3cfd08` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100009a8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x3cfd08` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 33 | `0x3cfd08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x3cfd08` | **CBRANCH** | `` | `(ram, 0x3cfcc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3cfd08` | **CAST** | `(unique, 0x100009a8, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 36 | `0x3cfd0c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x3cfd0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x3cfd0c` | **CBRANCH** | `` | `(ram, 0x3cfd24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3cfd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3cfd0c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3cfd10` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x3cfd14` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 43 | `0x3cfd18` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3cfd18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3cfd18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3cfd18` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3cfd1c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 48 | `0x3cfd1c` | **INT_OR** | `(unique, 0x100009b4, 8)` | `(unique, 0x100009ac, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 49 | `0x3cfd1c` | **PTRSUB** | `(unique, 0x29800, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3cfd1c` | **CAST** | `(unique, 0x100009ac, 8)` | `(unique, 0x29800, 8)` | Type cast without changing bit representation |
| 51 | `0x3cfd1c` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100009b4, 8)` | Type cast without changing bit representation |
| 52 | `0x3cfd20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4040, 4)` | Store value to memory address |
| 53 | `0x3cfd20` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3cfd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3cfd24` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3cfd2c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 8), (const, 0x5622, 8)` | Signed integer less-than (<) |
| 57 | `0x3cfd2c` | **CBRANCH** | `` | `(ram, 0x3cfd68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3cfd38` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 8), (const, 0x7d00, 8)` | Signed integer less-than (<) |
| 59 | `0x3cfd38` | **CBRANCH** | `` | `(ram, 0x3cfd94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3cfd40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x7d00, 8)` | Integer equality comparison (==) |
| 61 | `0x3cfd44` | **CBRANCH** | `` | `(ram, 0x3cfdd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3cfd4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0xac44, 8)` | Integer equality comparison (==) |
| 63 | `0x3cfd50` | **CBRANCH** | `` | `(ram, 0x3cfddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3cfd58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0xbb80, 8)` | Integer equality comparison (==) |
| 65 | `0x3cfd5c` | **CBRANCH** | `` | `(ram, 0x3cfdfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3cfd60` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 67 | `0x3cfd64` | **BRANCH** | `` | `(ram, 0x3cfe14, 1)` | Unconditional jump to target address |
| 68 | `0x3cfd70` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 8), (const, 0x2ee0, 8)` | Signed integer less-than (<) |
| 69 | `0x3cfd70` | **CBRANCH** | `` | `(ram, 0x3cfdb4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3cfd78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x1f40, 8)` | Integer equality comparison (==) |
| 71 | `0x3cfd7c` | **CBRANCH** | `` | `(ram, 0x3cfde4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3cfd84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x2b11, 8)` | Integer equality comparison (==) |
| 73 | `0x3cfd88` | **CBRANCH** | `` | `(ram, 0x3cfdfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3cfd8c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 75 | `0x3cfd90` | **BRANCH** | `` | `(ram, 0x3cfe14, 1)` | Unconditional jump to target address |
| 76 | `0x3cfd98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x5622, 8)` | Integer equality comparison (==) |
| 77 | `0x3cfd9c` | **CBRANCH** | `` | `(ram, 0x3cfdec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3cfda4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x5dc0, 8)` | Integer equality comparison (==) |
| 79 | `0x3cfda8` | **CBRANCH** | `` | `(ram, 0x3cfdfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3cfdac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 81 | `0x3cfdb0` | **BRANCH** | `` | `(ram, 0x3cfe14, 1)` | Unconditional jump to target address |
| 82 | `0x3cfdb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x2ee0, 8)` | Integer equality comparison (==) |
| 83 | `0x3cfdbc` | **CBRANCH** | `` | `(ram, 0x3cfdf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3cfdc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x3e80, 8)` | Integer equality comparison (==) |
| 85 | `0x3cfdc8` | **CBRANCH** | `` | `(ram, 0x3cfdfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3cfdcc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 87 | `0x3cfdd0` | **BRANCH** | `` | `(ram, 0x3cfe14, 1)` | Unconditional jump to target address |
| 88 | `0x3cfdd4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 89 | `0x3cfdd8` | **BRANCH** | `` | `(ram, 0x3cfe14, 1)` | Unconditional jump to target address |
| 90 | `0x3cfddc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 91 | `0x3cfde0` | **BRANCH** | `` | `(ram, 0x3cfe14, 1)` | Unconditional jump to target address |
| 92 | `0x3cfde4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x3cfde8` | **BRANCH** | `` | `(ram, 0x3cfe14, 1)` | Unconditional jump to target address |
| 94 | `0x3cfdec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 95 | `0x3cfdf0` | **BRANCH** | `` | `(ram, 0x3cfe14, 1)` | Unconditional jump to target address |
| 96 | `0x3cfdf4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 97 | `0x3cfdf8` | **BRANCH** | `` | `(ram, 0x3cfe14, 1)` | Unconditional jump to target address |
| 98 | `0x3cfdfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x3cfdfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3cfe04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x3cfe04` | **CBRANCH** | `` | `(ram, 0x3d00d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3cfe08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 103 | `0x3cfe0c` | **CBRANCH** | `` | `(ram, 0x3d00d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3cfe10` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 105 | `0x3cfe14` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(stack, 0xffffffffffffffc8, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x3cfe14` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(stack, 0xffffffffffffffcc, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x3cfe14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3cfe14` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x3cfe14` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x3cfe1c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 111 | `0x3cfe1c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0xd0, 4)` | Bitwise AND |
| 112 | `0x3cfe20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x3cfe20` | **CBRANCH** | `` | `(ram, 0x3cfe3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3cfe38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8), (const, 0x1, 1)` | Store value to memory address |
| 115 | `0x3cfe38` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3cfe38` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3cfe38` | **PTRADD** | `(unique, 0x1000048b, 8)` | `(unique, 0x1000011b, 8), (unique, 0x48a00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3cfe38` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3cfe38` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3cfe38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000493, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3cfe3c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4018, 4)` | Bitwise NOT (one's complement) |
| 122 | `0x3cfe3c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3cfe40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x60, 4)` | Bitwise AND |
| 124 | `0x3cfe44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 125 | `0x3cfe44` | **CBRANCH** | `` | `(ram, 0x3cfe60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3cfe5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 127 | `0x3cfe5c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3cfe5c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3cfe5c` | **PTRADD** | `(unique, 0x100004ab, 8)` | `(unique, 0x10000143, 8), (unique, 0x48a00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3cfe5c` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3cfe5c` | **PTRADD** | `(unique, 0x1000075f, 8)` | `(unique, 0x100004b3, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3cfe5c` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x1000075f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3cfe5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000767, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3cfe60` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3cfe64` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 136 | `0x3cfe64` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1180, 4)` | Bitwise AND |
| 137 | `0x3cfe68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x3cfe68` | **CBRANCH** | `` | `(ram, 0x3cfe84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3cfe80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 140 | `0x3cfe80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3cfe80` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3cfe80` | **PTRADD** | `(unique, 0x100004cb, 8)` | `(unique, 0x1000016b, 8), (unique, 0x48a00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3cfe80` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3cfe80` | **PTRADD** | `(unique, 0x10000777, 8)` | `(unique, 0x100004d3, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3cfe80` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0x10000777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3cfe80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000077f, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3cfe84` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3cfe88` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 149 | `0x3cfe88` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x2100, 4)` | Bitwise AND |
| 150 | `0x3cfe8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 151 | `0x3cfe8c` | **CBRANCH** | `` | `(ram, 0x3cfea8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3cfea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 153 | `0x3cfea4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3cfea4` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3cfea4` | **PTRADD** | `(unique, 0x100004eb, 8)` | `(unique, 0x10000193, 8), (unique, 0x48a00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3cfea4` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3cfea4` | **PTRADD** | `(unique, 0x1000078f, 8)` | `(unique, 0x100004f3, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3cfea4` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x1000078f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3cfea4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000797, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3cfea8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3cfeac` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 162 | `0x3cfeac` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x5080, 4)` | Bitwise AND |
| 163 | `0x3cfeb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 164 | `0x3cfeb0` | **CBRANCH** | `` | `(ram, 0x3cfecc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3cfec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 166 | `0x3cfec8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3cfec8` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3cfec8` | **PTRADD** | `(unique, 0x1000050b, 8)` | `(unique, 0x100001bb, 8), (unique, 0x48a00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3cfec8` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3cfec8` | **PTRADD** | `(unique, 0x100007a7, 8)` | `(unique, 0x10000513, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3cfec8` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(unique, 0x100007a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3cfec8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007af, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x3cfecc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4018, 4)` | Bitwise NOT (one's complement) |
| 174 | `0x3cfecc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3cfed0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x6000, 4)` | Bitwise AND |
| 176 | `0x3cfed4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 177 | `0x3cfed4` | **CBRANCH** | `` | `(ram, 0x3cfef0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 178 | `0x3cfeec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 179 | `0x3cfeec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3cfeec` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3cfeec` | **PTRADD** | `(unique, 0x1000052b, 8)` | `(unique, 0x100001e3, 8), (unique, 0x48a00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3cfeec` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3cfeec` | **PTRADD** | `(unique, 0x100007bf, 8)` | `(unique, 0x10000533, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3cfeec` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0x100007bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3cfeec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007c7, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3cfef0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100009bc, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x3cfef0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 188 | `0x3cfef0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x3cfef0` | **CBRANCH** | `` | `(ram, 0x3cff0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3cfef0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3cfef0` | **CAST** | `(unique, 0x100009bc, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 192 | `0x3cff08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 193 | `0x3cff08` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3cff08` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3cff08` | **PTRADD** | `(unique, 0x1000054b, 8)` | `(unique, 0x1000020b, 8), (unique, 0x48a00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3cff08` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x1000054b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3cff08` | **PTRADD** | `(unique, 0x100007d7, 8)` | `(unique, 0x10000553, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3cff08` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(unique, 0x100007d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3cff08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007df, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3cff0c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3cff10` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 202 | `0x3cff10` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x82, 4)` | Bitwise AND |
| 203 | `0x3cff14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 204 | `0x3cff14` | **CBRANCH** | `` | `(ram, 0x3cff34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 205 | `0x3cff1c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100009c0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x3cff1c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 207 | `0x3cff1c` | **INT_NOTEQUAL** | `(unique, 0x10000961, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 208 | `0x3cff1c` | **CBRANCH** | `` | `(ram, 0x3cff6c, 1), (unique, 0x10000961, 1)` | Conditional branch based on boolean condition |
| 209 | `0x3cff1c` | **MULTIEQUAL** | `(unique, 0x10000962, 8)` | `(ram, 0xe3e340, 8), (unique, 0x1000097e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3cff1c` | **CAST** | `(unique, 0x100009c0, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 211 | `0x3cff48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 212 | `0x3cff48` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3cff48` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3cff48` | **PTRADD** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000233, 8), (unique, 0x48a00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x3cff48` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3cff48` | **PTRADD** | `(unique, 0x100007ef, 8)` | `(unique, 0x10000573, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3cff48` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x100007ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3cff48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007f7, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x3cff4c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Bitwise AND |
| 220 | `0x3cff4c` | **INT_NOTEQUAL** | `(unique, 0x1000097d, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 221 | `0x3cff4c` | **CBRANCH** | `` | `(ram, 0x3cff1c, 1), (unique, 0x1000097d, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3cff4c` | **MULTIEQUAL** | `(unique, 0x1000097e, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3cff64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 224 | `0x3cff64` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x1000097e, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3cff64` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3cff64` | **PTRADD** | `(unique, 0x1000058b, 8)` | `(unique, 0x1000025b, 8), (unique, 0x48a00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3cff64` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3cff64` | **PTRADD** | `(unique, 0x10000807, 8)` | `(unique, 0x10000593, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x3cff64` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x10000807, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3cff64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000080f, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x3cff80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 232 | `0x3cff80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000962, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3cff80` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3cff80` | **PTRADD** | `(unique, 0x100005ab, 8)` | `(unique, 0x10000283, 8), (unique, 0x48a00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x3cff80` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x100005ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3cff80` | **PTRADD** | `(unique, 0x1000081f, 8)` | `(unique, 0x100005b3, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3cff80` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x1000081f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3cff80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000827, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x3cff84` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100009c4, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x3cff84` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 241 | `0x3cff84` | **INT_NOTEQUAL** | `(unique, 0x1000073b, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 242 | `0x3cff84` | **CBRANCH** | `` | `(ram, 0x3cff24, 1), (unique, 0x1000073b, 1)` | Conditional branch based on boolean condition |
| 243 | `0x3cff84` | **MULTIEQUAL** | `(unique, 0x1000073c, 8)` | `(ram, 0xe3e340, 8), (unique, 0x10000962, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3cff84` | **CAST** | `(unique, 0x100009c4, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 245 | `0x3cff9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 246 | `0x3cff9c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x1000073c, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3cff9c` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3cff9c` | **PTRADD** | `(unique, 0x100005cb, 8)` | `(unique, 0x100002ab, 8), (unique, 0x48a00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3cff9c` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3cff9c` | **PTRADD** | `(unique, 0x10000837, 8)` | `(unique, 0x100005d3, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3cff9c` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x10000837, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3cff9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000083f, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x3cffa0` | **INT_NOTEQUAL** | `(unique, 0x100000cd, 1)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffcc, 4)` | Integer inequality comparison (!=) |
| 254 | `0x3cffa4` | **CBRANCH** | `` | `(ram, 0x3cff2c, 1), (unique, 0x100000cd, 1)` | Conditional branch based on boolean condition |
| 255 | `0x3cffa4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (unique, 0x1000073c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3cffac` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 257 | `0x3cffac` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0xd0, 4)` | Bitwise AND |
| 258 | `0x3cffb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 259 | `0x3cffb0` | **CBRANCH** | `` | `(ram, 0x3cffcc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 260 | `0x3cffc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084f, 8), (const, 0x1, 1)` | Store value to memory address |
| 261 | `0x3cffc8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3cffc8` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3cffc8` | **PTRADD** | `(unique, 0x100005e3, 8)` | `(unique, 0x100002d3, 8), (unique, 0x48e00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x3cffc8` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x100005e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3cffc8` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3cffc8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100005eb, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x3cffcc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4018, 4)` | Bitwise NOT (one's complement) |
| 268 | `0x3cffcc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3cffd0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x60, 4)` | Bitwise AND |
| 270 | `0x3cffd4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 271 | `0x3cffd4` | **CBRANCH** | `` | `(ram, 0x3cfff0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 272 | `0x3cffec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 273 | `0x3cffec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3cffec` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3cffec` | **PTRADD** | `(unique, 0x10000603, 8)` | `(unique, 0x100002fb, 8), (unique, 0x48e00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3cffec` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3cffec` | **PTRADD** | `(unique, 0x1000085f, 8)` | `(unique, 0x1000060b, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x3cffec` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x1000085f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3cffec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000867, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x3cfff0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3cfff4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 282 | `0x3cfff4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1180, 4)` | Bitwise AND |
| 283 | `0x3cfff8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 284 | `0x3cfff8` | **CBRANCH** | `` | `(ram, 0x3d0014, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3d0010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 286 | `0x3d0010` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3d0010` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3d0010` | **PTRADD** | `(unique, 0x10000623, 8)` | `(unique, 0x10000323, 8), (unique, 0x48e00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x3d0010` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x10000623, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3d0010` | **PTRADD** | `(unique, 0x10000877, 8)` | `(unique, 0x1000062b, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x3d0010` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x10000877, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3d0010` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000087f, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x3d0014` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3d0018` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 295 | `0x3d0018` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x2100, 4)` | Bitwise AND |
| 296 | `0x3d001c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 297 | `0x3d001c` | **CBRANCH** | `` | `(ram, 0x3d0038, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 298 | `0x3d0034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 299 | `0x3d0034` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3d0034` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3d0034` | **PTRADD** | `(unique, 0x10000643, 8)` | `(unique, 0x1000034b, 8), (unique, 0x48e00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3d0034` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x10000643, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3d0034` | **PTRADD** | `(unique, 0x1000088f, 8)` | `(unique, 0x1000064b, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x3d0034` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x1000088f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3d0034` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000897, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3d0038` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3d003c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 308 | `0x3d003c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x5080, 4)` | Bitwise AND |
| 309 | `0x3d0040` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 310 | `0x3d0040` | **CBRANCH** | `` | `(ram, 0x3d005c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 311 | `0x3d0058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 312 | `0x3d0058` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3d0058` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3d0058` | **PTRADD** | `(unique, 0x10000663, 8)` | `(unique, 0x10000373, 8), (unique, 0x48e00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x3d0058` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x10000663, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3d0058` | **PTRADD** | `(unique, 0x100008a7, 8)` | `(unique, 0x1000066b, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x3d0058` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x100008a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3d0058` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008af, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x3d005c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4018, 4)` | Bitwise NOT (one's complement) |
| 320 | `0x3d005c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3d0060` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x6000, 4)` | Bitwise AND |
| 322 | `0x3d0064` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 323 | `0x3d0064` | **CBRANCH** | `` | `(ram, 0x3d0080, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 324 | `0x3d007c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 325 | `0x3d007c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3d007c` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x3d007c` | **PTRADD** | `(unique, 0x10000683, 8)` | `(unique, 0x1000039b, 8), (unique, 0x48e00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x3d007c` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x10000683, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3d007c` | **PTRADD** | `(unique, 0x100008bf, 8)` | `(unique, 0x1000068b, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x3d007c` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x100008bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3d007c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008c7, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x3d0080` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100009c8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 333 | `0x3d0080` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 334 | `0x3d0080` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 335 | `0x3d0080` | **CBRANCH** | `` | `(ram, 0x3d009c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 336 | `0x3d0080` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3d0080` | **CAST** | `(unique, 0x100009c8, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 338 | `0x3d0098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 339 | `0x3d0098` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3d0098` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3d0098` | **PTRADD** | `(unique, 0x100006a3, 8)` | `(unique, 0x100003c3, 8), (unique, 0x48e00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x3d0098` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(unique, 0x100006a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x3d0098` | **PTRADD** | `(unique, 0x100008d7, 8)` | `(unique, 0x100006ab, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x3d0098` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x100008d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x3d0098` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008df, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x3d009c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3d00a0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 348 | `0x3d00a0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x82, 4)` | Bitwise AND |
| 349 | `0x3d00a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 350 | `0x3d00a4` | **CBRANCH** | `` | `(ram, 0x3d00e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 351 | `0x3d00cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 352 | `0x3d00cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000478, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3d00cc` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3d00cc` | **PTRADD** | `(unique, 0x100006c3, 8)` | `(unique, 0x100003eb, 8), (unique, 0x48e00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x3d00cc` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x100006c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x3d00cc` | **PTRADD** | `(unique, 0x100008ef, 8)` | `(unique, 0x100006cb, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x3d00cc` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x100008ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x3d00cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f7, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x3d00d0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000478, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3d00e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 361 | `0x3d00e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 362 | `0x3d00e0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 363 | `0x3d00e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 364 | `0x3d00e0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 365 | `0x3d00e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 366 | `0x3d00e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 367 | `0x3d00e0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 368 | `0x3d00e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 369 | `0x3d00e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 370 | `0x3d00e0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 371 | `0x3d00e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 372 | `0x3d00e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 373 | `0x3d00e0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 374 | `0x3d00e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 375 | `0x3d00f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 376 | `0x3d00f8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3d00f8` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3d00f8` | **PTRADD** | `(unique, 0x100006e3, 8)` | `(unique, 0x10000413, 8), (unique, 0x48e00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x3d00f8` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x100006e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3d00f8` | **PTRADD** | `(unique, 0x10000907, 8)` | `(unique, 0x100006eb, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x3d00f8` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x10000907, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x3d00f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000090f, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x3d00fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Bitwise AND |
| 384 | `0x3d00fc` | **INT_NOTEQUAL** | `(unique, 0x10000986, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 385 | `0x3d00fc` | **CBRANCH** | `` | `(ram, 0x3d00ac, 1), (unique, 0x10000986, 1)` | Conditional branch based on boolean condition |
| 386 | `0x3d00fc` | **MULTIEQUAL** | `(unique, 0x10000987, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x3d0114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 388 | `0x3d0114` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000987, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x3d0114` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3d0114` | **PTRADD** | `(unique, 0x10000703, 8)` | `(unique, 0x1000043b, 8), (unique, 0x48e00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x3d0114` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000703, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3d0114` | **PTRADD** | `(unique, 0x1000091f, 8)` | `(unique, 0x1000070b, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x3d0114` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x1000091f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x3d0114` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000927, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x3d0118` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100009cc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 396 | `0x3d0118` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 397 | `0x3d0118` | **INT_NOTEQUAL** | `(unique, 0x1000096a, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 398 | `0x3d0118` | **CBRANCH** | `` | `(ram, 0x3d00b0, 1), (unique, 0x1000096a, 1)` | Conditional branch based on boolean condition |
| 399 | `0x3d0118` | **MULTIEQUAL** | `(unique, 0x1000096b, 8)` | `(ram, 0xe3e340, 8), (unique, 0x10000987, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3d0118` | **CAST** | `(unique, 0x100009cc, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 401 | `0x3d0130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 402 | `0x3d0130` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x1000096b, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3d0130` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x3d0130` | **PTRADD** | `(unique, 0x10000723, 8)` | `(unique, 0x10000463, 8), (unique, 0x48e00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x3d0130` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000723, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x3d0130` | **PTRADD** | `(unique, 0x10000937, 8)` | `(unique, 0x1000072b, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x3d0130` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x10000937, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x3d0130` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000093f, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x3d0138` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100009d0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 410 | `0x3d0138` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 411 | `0x3d0138` | **INT_NOTEQUAL** | `(unique, 0x10000477, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 412 | `0x3d0138` | **CBRANCH** | `` | `(ram, 0x3d00b8, 1), (unique, 0x10000477, 1)` | Conditional branch based on boolean condition |
| 413 | `0x3d0138` | **MULTIEQUAL** | `(unique, 0x10000478, 8)` | `(ram, 0xe3e340, 8), (unique, 0x1000096b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x3d0138` | **CAST** | `(unique, 0x100009d0, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_XOR | Bitwise exclusive OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NEGATE | Bitwise NOT (one's complement) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rate | (register, 0x4008, 8) | ? | — | 108 | 843 | 735 |
| channels | (register, 0x4010, 4) | ? | — | 36 | 2201 | 2165 |
| encodings | (register, 0x4018, 4) | ? | — | 169 | 2209 | 2040 |
| lVar4 | (register, 0x4040, 8) | ? | — | 1365 | 2121 | 756 |
| lVar4 | (register, 0x4040, 8) | ? | — | 157 | 1365 | 1208 |
| lVar4 | (register, 0x4040, 8) | ? | — | 713 | 1365 | 652 |
| lVar4 | (register, 0x4040, 8) | ? | — | 716 | 1365 | 649 |
| lVar4 | (register, 0x4040, 8) | ? | — | 720 | 1365 | 645 |
| lVar4 | (register, 0x4040, 8) | ? | — | 745 | 1365 | 620 |
| lVar4 | (register, 0x4040, 8) | ? | — | 747 | 1365 | 618 |
| lVar4 | (register, 0x4040, 8) | ? | — | 786 | 1365 | 579 |
| lVar4 | (register, 0x4040, 8) | ? | — | 788 | 1365 | 577 |
| lVar4 | (register, 0x4040, 8) | ? | — | 815 | 1365 | 550 |
| lVar4 | (register, 0x4040, 8) | ? | — | 817 | 1365 | 548 |
| lVar4 | (register, 0x4048, 8) | ? | — | 89 | 1383 | 1294 |
| lVar4 | (register, 0x4048, 8) | ? | — | 70 | 1383 | 1313 |
| lVar4 | (register, 0x4048, 8) | ? | — | 824 | 1383 | 559 |
| uVar3 | (register, 0x4040, 4) | ? | — | 96 | 1559 | 1463 |
| uVar3 | (register, 0x4040, 4) | ? | — | 1558 | 1559 | 1 |
| uVar3 | (register, 0x4040, 4) | ? | — | 1559 | 1560 | 1 |
| lVar2 | (unique, 0x48e00, 8) | ? | — | 164 | 2042 | 1878 |
| lVar1 | (unique, 0x48a00, 8) | ? | — | 161 | 1999 | 1838 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 33 | 1688 | 1655 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1688 | 1689 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1686 | 1688 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1687 | 1690 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1689 | 1690 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1684 | 1690 | 6 |
| mp | (register, 0x4000, 8) | ? | — | 34 | 1941 | 1907 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rate | long | 1 |
| channels | int | 1 |
| encodings | int | 1 |
| mp | mpg123_pars * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x3cfe14 | PTRADD@0x3cfe38, PTRADD@0x3cfe5c, PTRADD@0x3cfe80, PTRADD@0x3cfea4, PTRADD@0x3cfec8, PT... |
| lVar4 | (register, 0x4048, 8) | 0x3cfd18 | INT_LEFT@0x3cfd1c |
| uVar3 | (register, 0x4040, 4) | 0x3cfd18 | STORE@0x3cfd20 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3cfcc8 | MULTIEQUAL@0x3cfd18 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3cfd0c | MULTIEQUAL@0x3cfd18, MULTIEQUAL@0x3cfd24 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3cfd18 | MULTIEQUAL@0x3cfd24 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3cfd24 | SUBPIECE@0x3cfe14, SUBPIECE@0x3cfe14 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 164

## Decompiler AST

Nodes: 915 | Edges: 914

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cfc78 | — |
| block_1 | BlockNode | B1 | 0x3cfcd4 | — |
| block_2 | BlockNode | B2 | 0x3cfca8 | — |
| block_3 | BlockNode | B3 | 0x3cfcdc | — |
| block_4 | BlockNode | B4 | 0x3cfcb0 | — |
| block_5 | BlockNode | B5 | 0x3cfcb8 | — |
| block_6 | BlockNode | B6 | 0x3cfcc4 | — |
| block_7 | BlockNode | B7 | 0x3cfce4 | — |
| block_8 | BlockNode | B8 | 0x3cfd0c | — |
| block_9 | BlockNode | B9 | 0x3cfd10 | — |
| block_10 | BlockNode | B10 | 0x3cfcc8 | — |
| block_11 | BlockNode | B11 | 0x3cfd18 | — |
| block_12 | BlockNode | B12 | 0x3cfd24 | — |
| block_13 | BlockNode | B13 | 0x3cfd68 | — |
| block_14 | BlockNode | B14 | 0x3cfdb4 | — |
| block_15 | BlockNode | B15 | 0x3cfdf4 | — |
| block_16 | BlockNode | B16 | 0x3cfdc0 | — |
| block_17 | BlockNode | B17 | 0x3cfdcc | — |
| block_18 | BlockNode | B18 | 0x3cfd74 | — |
| block_19 | BlockNode | B19 | 0x3cfde4 | — |
| block_20 | BlockNode | B20 | 0x3cfd80 | — |
| block_21 | BlockNode | B21 | 0x3cfd8c | — |
| block_22 | BlockNode | B22 | 0x3cfd30 | — |
| block_23 | BlockNode | B23 | 0x3cfd94 | — |
| block_24 | BlockNode | B24 | 0x3cfdec | — |
| block_25 | BlockNode | B25 | 0x3cfda0 | — |
| block_26 | BlockNode | B26 | 0x3cfdac | — |
| block_27 | BlockNode | B27 | 0x3cfd3c | — |
| block_28 | BlockNode | B28 | 0x3cfdd4 | — |
| block_29 | BlockNode | B29 | 0x3cfd48 | — |
| block_30 | BlockNode | B30 | 0x3cfddc | — |
| block_31 | BlockNode | B31 | 0x3cfd54 | — |
| block_32 | BlockNode | B32 | 0x3cfd60 | — |
| block_33 | BlockNode | B33 | 0x3cfdfc | — |
| block_34 | BlockNode | B34 | 0x3d00d0 | — |
| block_35 | BlockNode | B35 | 0x3cfe08 | — |
| block_36 | BlockNode | B36 | 0x3d00d0 | — |
| block_37 | BlockNode | B37 | 0x3cfe10 | — |
| block_38 | BlockNode | B38 | 0x3cfe14 | — |
| block_39 | BlockNode | B39 | 0x3cfe24 | — |
| block_40 | BlockNode | B40 | 0x3cfe3c | — |
| block_41 | BlockNode | B41 | 0x3cfe48 | — |
| block_42 | BlockNode | B42 | 0x3cfe60 | — |
| block_43 | BlockNode | B43 | 0x3cfe6c | — |
| block_44 | BlockNode | B44 | 0x3cfe84 | — |
| block_45 | BlockNode | B45 | 0x3cfe90 | — |
| block_46 | BlockNode | B46 | 0x3cfea8 | — |
| block_47 | BlockNode | B47 | 0x3cfeb4 | — |
| block_48 | BlockNode | B48 | 0x3cfecc | — |
| block_49 | BlockNode | B49 | 0x3cfed8 | — |
| block_50 | BlockNode | B50 | 0x3cfef0 | — |
| block_51 | BlockNode | B51 | 0x3cfef4 | — |
| block_52 | BlockNode | B52 | 0x3cff0c | — |
| block_53 | BlockNode | B53 | 0x3cff34 | — |
| block_54 | BlockNode | B54 | 0x3cff4c | — |
| block_55 | BlockNode | B55 | 0x3cff50 | — |
| block_56 | BlockNode | B56 | 0x3cff1c | — |
| block_57 | BlockNode | B57 | 0x3cff6c | — |
| block_58 | BlockNode | B58 | 0x3cff84 | — |
| block_59 | BlockNode | B59 | 0x3cff88 | — |
| block_60 | BlockNode | B60 | 0x3cffa4 | — |
| block_61 | BlockNode | B61 | 0x3cffa8 | — |
| block_62 | BlockNode | B62 | 0x3cffb4 | — |
| block_63 | BlockNode | B63 | 0x3cffcc | — |
| block_64 | BlockNode | B64 | 0x3cffd8 | — |
| block_65 | BlockNode | B65 | 0x3cfff0 | — |
| block_66 | BlockNode | B66 | 0x3cfffc | — |
| block_67 | BlockNode | B67 | 0x3d0014 | — |
| block_68 | BlockNode | B68 | 0x3d0020 | — |
| block_69 | BlockNode | B69 | 0x3d0038 | — |
| block_70 | BlockNode | B70 | 0x3d0044 | — |
| block_71 | BlockNode | B71 | 0x3d005c | — |
| block_72 | BlockNode | B72 | 0x3d0068 | — |
| block_73 | BlockNode | B73 | 0x3d0080 | — |
| block_74 | BlockNode | B74 | 0x3d0084 | — |
| block_75 | BlockNode | B75 | 0x3d009c | — |
| block_76 | BlockNode | B76 | 0x3d00e4 | — |
| block_77 | BlockNode | B77 | 0x3d00fc | — |
| block_78 | BlockNode | B78 | 0x3d0100 | — |
| block_79 | BlockNode | B79 | 0x3d0118 | — |
| block_80 | BlockNode | B80 | 0x3d011c | — |
| block_81 | BlockNode | B81 | 0x3d0138 | — |
| block_82 | BlockNode | B82 | 0x3d00b8 | — |
| block_83 | BlockNode | B83 | 0x3d00d0 | — |
| stmt_0 | StmtNode | assignment | 0x3cfca0 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x100000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cfca4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3cfca4 | 2 |
| expr_5 | ExprNode | None (ram, 0x3cfcd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cfca8 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cfcac | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3cfcac | 5 |
| expr_11 | ExprNode | None (ram, 0x3cfcdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3cfcb0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000099c, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cfcb0 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cfcb0 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000099c, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cfcb4 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008e, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x3cfcb4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3cfcc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cfcb4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cfcb4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x1000008d, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3cfcb8 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cfcb8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cfcc0 | 15 |
| expr_31 | ExprNode | (unique, 0x2200, 1) (const, 0x2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3cfcc0 | 16 |
| expr_33 | ExprNode | None (ram, 0x3cfce4, 1), (unique, 0x2200, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cfcc4 | 17 |
| expr_35 | ExprNode | (unique, 0x30900, 4) (unique, 0x100009a4, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cfcc4 | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cfcc4 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3cfcc4 | 20 |
| expr_41 | ExprNode | None (ram, 0x3cfd0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cfcc4 | 21 |
| expr_43 | ExprNode | (unique, 0x100009a4, 4) (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cfcc8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cfcc8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x3cfcc8 | 24 |
| expr_49 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cfccc | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3cfcd0 | 26 |
| expr_53 | ExprNode | None (ram, 0x3cfd18, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3cfd04 | 27 |
| expr_55 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000db, 8), (regist... | — | — |
| stmt_56 | StmtNode | assignment | 0x3cfd04 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x34b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cfd04 | 29 |
| expr_59 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x34b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cfd04 | 30 |
| expr_61 | ExprNode | (unique, 0x100000db, 8) (const, 0x81d07d, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cfd08 | 31 |
| expr_63 | ExprNode | (unique, 0x30900, 4) (unique, 0x100009a8, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cfd08 | 32 |
| expr_65 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cfd08 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3cfd08 | 34 |
| expr_69 | ExprNode | None (ram, 0x3cfcc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cfd08 | 35 |
| expr_71 | ExprNode | (unique, 0x100009a8, 4) (register, 0x4010, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cfd0c | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cfd0c | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3cfd0c | 38 |
| expr_77 | ExprNode | None (ram, 0x3cfd24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cfd0c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x3cfd0c | 40 |
| expr_81 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cfd10 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cfd14 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cfd18 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cfd18 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cfd18 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x3cfd18 | 46 |
| expr_93 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cfd1c | 47 |
| expr_95 | ExprNode | (unique, 0x29400, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cfd1c | 48 |
| expr_97 | ExprNode | (unique, 0x100009b4, 8) (unique, 0x100009ac, 8), (unique, 0x29400, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cfd1c | 49 |
| expr_99 | ExprNode | (unique, 0x29800, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cfd1c | 50 |
| expr_101 | ExprNode | (unique, 0x100009ac, 8) (unique, 0x29800, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cfd1c | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (unique, 0x100009b4, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3cfd20 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3cfd20 | 53 |
| expr_107 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x60, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cfd24 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x3cfd24 | 55 |
| expr_111 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cfd2c | 56 |
| expr_113 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 8), (const, 0x5622, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3cfd2c | 57 |
| expr_115 | ExprNode | None (ram, 0x3cfd68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cfd38 | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 8), (const, 0x7d00, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x3cfd38 | 59 |
| expr_119 | ExprNode | None (ram, 0x3cfd94, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cfd40 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x7d00, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3cfd44 | 61 |
| expr_123 | ExprNode | None (ram, 0x3cfdd4, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cfd4c | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0xac44, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3cfd50 | 63 |
| expr_127 | ExprNode | None (ram, 0x3cfddc, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cfd58 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0xbb80, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3cfd5c | 65 |
| expr_131 | ExprNode | None (ram, 0x3cfdfc, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cfd60 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3cfd64 | 67 |
| expr_135 | ExprNode | None (ram, 0x3cfe14, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cfd70 | 68 |
| expr_137 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 8), (const, 0x2ee0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x3cfd70 | 69 |
| expr_139 | ExprNode | None (ram, 0x3cfdb4, 1), (unique, 0x2800, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cfd78 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x1f40, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3cfd7c | 71 |
| expr_143 | ExprNode | None (ram, 0x3cfde4, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cfd84 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x2b11, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3cfd88 | 73 |
| expr_147 | ExprNode | None (ram, 0x3cfdfc, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3cfd8c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3cfd90 | 75 |
| expr_151 | ExprNode | None (ram, 0x3cfe14, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3cfd98 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x5622, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x3cfd9c | 77 |
| expr_155 | ExprNode | None (ram, 0x3cfdec, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3cfda4 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x5dc0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x3cfda8 | 79 |
| expr_159 | ExprNode | None (ram, 0x3cfdfc, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3cfdac | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3cfdb0 | 81 |
| expr_163 | ExprNode | None (ram, 0x3cfe14, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cfdb8 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x2ee0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3cfdbc | 83 |
| expr_167 | ExprNode | None (ram, 0x3cfdf4, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3cfdc4 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x3e80, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x3cfdc8 | 85 |
| expr_171 | ExprNode | None (ram, 0x3cfdfc, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3cfdcc | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x3cfdd0 | 87 |
| expr_175 | ExprNode | None (ram, 0x3cfe14, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3cfdd4 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x3cfdd8 | 89 |
| expr_179 | ExprNode | None (ram, 0x3cfe14, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3cfddc | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3cfde0 | 91 |
| expr_183 | ExprNode | None (ram, 0x3cfe14, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3cfde4 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x3cfde8 | 93 |
| expr_187 | ExprNode | None (ram, 0x3cfe14, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cfdec | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x3cfdf0 | 95 |
| expr_191 | ExprNode | None (ram, 0x3cfe14, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3cfdf4 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x3cfdf8 | 97 |
| expr_195 | ExprNode | None (ram, 0x3cfe14, 1) | — | — |
| stmt_196 | StmtNode | load | 0x3cfdfc | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3cfdfc | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3cfe04 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x3cfe04 | 101 |
| expr_203 | ExprNode | None (ram, 0x3d00d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cfe08 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x3cfe0c | 103 |
| expr_207 | ExprNode | None (ram, 0x3d00d0, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3cfe10 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x9, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3cfe14 | 105 |
| expr_211 | ExprNode | (unique, 0x48a00, 8) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3cfe14 | 106 |
| expr_213 | ExprNode | (unique, 0x48e00, 8) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3cfe14 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_216 | StmtNode | assignment | 0x3cfe14 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3cfe14 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cfe1c | 110 |
| expr_221 | ExprNode | (unique, 0x2b700, 4) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3cfe1c | 111 |
| expr_223 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0xd0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cfe20 | 112 |
| expr_225 | ExprNode | (unique, 0x31300, 1) (unique, 0x2b900, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x3cfe20 | 113 |
| expr_227 | ExprNode | None (ram, 0x3cfe3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_228 | StmtNode | store | 0x3cfe38 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000074f, 8), (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3cfe38 | 115 |
| expr_231 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xbb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3cfe38 | 116 |
| expr_233 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3cfe38 | 117 |
| expr_235 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x1000011b, 8), (unique, 0x48a00, 8), (const... | — | — |
| stmt_236 | StmtNode | assignment | 0x3cfe38 | 118 |
| expr_237 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000048b, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3cfe38 | 119 |
| expr_239 | ExprNode | (unique, 0x1000074f, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3cfe38 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000493, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x3cfe3c | 121 |
| expr_243 | ExprNode | (unique, 0x56300, 4) (register, 0x4018, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3cfe3c | 122 |
| expr_245 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cfe40 | 123 |
| expr_247 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x60, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3cfe44 | 124 |
| expr_249 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x3cfe44 | 125 |
| expr_251 | ExprNode | None (ram, 0x3cfe60, 1), (unique, 0x31300, 1) | — | — |
| stmt_252 | StmtNode | store | 0x3cfe5c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3cfe5c | 127 |
| expr_255 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xcf, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3cfe5c | 128 |
| expr_257 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3cfe5c | 129 |
| expr_259 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x10000143, 8), (unique, 0x48a00, 8), (const... | — | — |
| stmt_260 | StmtNode | assignment | 0x3cfe5c | 130 |
| expr_261 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x100004ab, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cfe5c | 131 |
| expr_263 | ExprNode | (unique, 0x1000075f, 8) (unique, 0x100004b3, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x3cfe5c | 132 |
| expr_265 | ExprNode | (unique, 0x10000767, 8) (unique, 0x1000075f, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3cfe5c | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000767, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3cfe60 | 134 |
| expr_269 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3cfe64 | 135 |
| expr_271 | ExprNode | (unique, 0x2b700, 4) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cfe64 | 136 |
| expr_273 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x1180, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3cfe68 | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (unique, 0x2b900, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x3cfe68 | 138 |
| expr_277 | ExprNode | None (ram, 0x3cfe84, 1), (unique, 0x31300, 1) | — | — |
| stmt_278 | StmtNode | store | 0x3cfe80 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cfe80 | 140 |
| expr_281 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xe4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3cfe80 | 141 |
| expr_283 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3cfe80 | 142 |
| expr_285 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x1000016b, 8), (unique, 0x48a00, 8), (const... | — | — |
| stmt_286 | StmtNode | assignment | 0x3cfe80 | 143 |
| expr_287 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004cb, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3cfe80 | 144 |
| expr_289 | ExprNode | (unique, 0x10000777, 8) (unique, 0x100004d3, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x3cfe80 | 145 |
| expr_291 | ExprNode | (unique, 0x1000077f, 8) (unique, 0x10000777, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3cfe80 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000077f, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3cfe84 | 147 |
| expr_295 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3cfe88 | 148 |
| expr_297 | ExprNode | (unique, 0x2b700, 4) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3cfe88 | 149 |
| expr_299 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x2100, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3cfe8c | 150 |
| expr_301 | ExprNode | (unique, 0x31300, 1) (unique, 0x2b900, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x3cfe8c | 151 |
| expr_303 | ExprNode | None (ram, 0x3cfea8, 1), (unique, 0x31300, 1) | — | — |
| stmt_304 | StmtNode | store | 0x3cfea4 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cfea4 | 153 |
| expr_307 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xf9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3cfea4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3cfea4 | 155 |
| expr_311 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x10000193, 8), (unique, 0x48a00, 8), (const... | — | — |
| stmt_312 | StmtNode | assignment | 0x3cfea4 | 156 |
| expr_313 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x100004eb, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3cfea4 | 157 |
| expr_315 | ExprNode | (unique, 0x1000078f, 8) (unique, 0x100004f3, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_316 | StmtNode | assignment | 0x3cfea4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000797, 8) (unique, 0x1000078f, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3cfea4 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000797, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3cfea8 | 160 |
| expr_321 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3cfeac | 161 |
| expr_323 | ExprNode | (unique, 0x2b700, 4) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3cfeac | 162 |
| expr_325 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x5080, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3cfeb0 | 163 |
| expr_327 | ExprNode | (unique, 0x31300, 1) (unique, 0x2b900, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x3cfeb0 | 164 |
| expr_329 | ExprNode | None (ram, 0x3cfecc, 1), (unique, 0x31300, 1) | — | — |
| stmt_330 | StmtNode | store | 0x3cfec8 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3cfec8 | 166 |
| expr_333 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x10e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3cfec8 | 167 |
| expr_335 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3cfec8 | 168 |
| expr_337 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x100001bb, 8), (unique, 0x48a00, 8), (const... | — | — |
| stmt_338 | StmtNode | assignment | 0x3cfec8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000513, 8) (unique, 0x1000050b, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3cfec8 | 170 |
| expr_341 | ExprNode | (unique, 0x100007a7, 8) (unique, 0x10000513, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_342 | StmtNode | assignment | 0x3cfec8 | 171 |
| expr_343 | ExprNode | (unique, 0x100007af, 8) (unique, 0x100007a7, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3cfec8 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007af, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3cfecc | 173 |
| expr_347 | ExprNode | (unique, 0x56300, 4) (register, 0x4018, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3cfecc | 174 |
| expr_349 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3cfed0 | 175 |
| expr_351 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x6000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3cfed4 | 176 |
| expr_353 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x3cfed4 | 177 |
| expr_355 | ExprNode | None (ram, 0x3cfef0, 1), (unique, 0x31300, 1) | — | — |
| stmt_356 | StmtNode | store | 0x3cfeec | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3cfeec | 179 |
| expr_359 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x122, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3cfeec | 180 |
| expr_361 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3cfeec | 181 |
| expr_363 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x100001e3, 8), (unique, 0x48a00, 8), (const... | — | — |
| stmt_364 | StmtNode | assignment | 0x3cfeec | 182 |
| expr_365 | ExprNode | (unique, 0x10000533, 8) (unique, 0x1000052b, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3cfeec | 183 |
| expr_367 | ExprNode | (unique, 0x100007bf, 8) (unique, 0x10000533, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_368 | StmtNode | assignment | 0x3cfeec | 184 |
| expr_369 | ExprNode | (unique, 0x100007c7, 8) (unique, 0x100007bf, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3cfeec | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007c7, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3cfef0 | 186 |
| expr_373 | ExprNode | (unique, 0x30900, 4) (unique, 0x100009bc, 4), (const, 0xa, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3cfef0 | 187 |
| expr_375 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3cfef0 | 188 |
| expr_377 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x3cfef0 | 189 |
| expr_379 | ExprNode | None (ram, 0x3cff0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3cfef0 | 190 |
| expr_381 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3cfef0 | 191 |
| expr_383 | ExprNode | (unique, 0x100009bc, 4) (register, 0x4018, 4) | — | — |
| stmt_384 | StmtNode | store | 0x3cff08 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3cff08 | 193 |
| expr_387 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x135, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3cff08 | 194 |
| expr_389 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3cff08 | 195 |
| expr_391 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x1000020b, 8), (unique, 0x48a00, 8), (const... | — | — |
| stmt_392 | StmtNode | assignment | 0x3cff08 | 196 |
| expr_393 | ExprNode | (unique, 0x10000553, 8) (unique, 0x1000054b, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3cff08 | 197 |
| expr_395 | ExprNode | (unique, 0x100007d7, 8) (unique, 0x10000553, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_396 | StmtNode | assignment | 0x3cff08 | 198 |
| expr_397 | ExprNode | (unique, 0x100007df, 8) (unique, 0x100007d7, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3cff08 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007df, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3cff0c | 200 |
| expr_401 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3cff10 | 201 |
| expr_403 | ExprNode | (unique, 0x2b700, 4) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3cff10 | 202 |
| expr_405 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x82, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3cff14 | 203 |
| expr_407 | ExprNode | (unique, 0x31500, 1) (unique, 0x2b900, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x3cff14 | 204 |
| expr_409 | ExprNode | None (ram, 0x3cff34, 1), (unique, 0x31500, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x3cff1c | 205 |
| expr_411 | ExprNode | (unique, 0x30900, 4) (unique, 0x100009c0, 4), (const, 0x2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3cff1c | 206 |
| expr_413 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3cff1c | 207 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cfca0 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x100000000, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x100000000, 8) | inferred |
| 1 | 0x3cfca4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3cfca4 | if ((unique, 0x31600, 1)) goto (ram, 0x3cfcd4, 1) |  | (ram, 0x3cfcd4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3cfca8 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 4 | 0x3cfcac | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3cfcac | if ((unique, 0x31500, 1)) goto (ram, 0x3cfcdc, 1) |  | (ram, 0x3cfcdc, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3cfcb0 | (unique, 0x1000099c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000099c, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x3cfcb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3cfcb0 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000099c, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000099c, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3cfcb4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008e, 1), (const, 0x0, 1) | inferred |
| 10 | 0x3cfcb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cfcc4, 1) |  | (ram, 0x3cfcc4, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x3cfcb4 | (unique, 0x1000008d, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000008d, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 12 | 0x3cfcb4 | (unique, 0x1000008e, 1) = int_and((unique, 0x1000008d, 1), (const, 0x1, 1)) | (unique, 0x1000008e, 1) | (unique, 0x1000008d, 1), (const, 0x1, 1) | inferred |
| 13 | 0x3cfcb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 14 | 0x3cfcb8 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3cfcc0 | (unique, 0x2200, 1) = int_sless((const, 0x2, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 16 | 0x3cfcc0 | if ((unique, 0x2200, 1)) goto (ram, 0x3cfce4, 1) |  | (ram, 0x3cfce4, 1), (unique, 0x2200, 1) | inferred |
| 17 | 0x3cfcc4 | (unique, 0x30900, 4) = int_right((unique, 0x100009a4, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x100009a4, 4), (const, 0x1, 4) | inferred |
| 18 | 0x3cfcc4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 19 | 0x3cfcc4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3cfcc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cfd0c, 1) |  | (ram, 0x3cfd0c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x3cfcc4 | (unique, 0x100009a4, 4) = cast((register, 0x4010, 4)) | (unique, 0x100009a4, 4) | (register, 0x4010, 4) | inferred |
| 22 | 0x3cfcc8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x3cfcc8 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 24 | 0x3cfcc8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 25 | 0x3cfccc | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 26 | 0x3cfcd0 | branch((ram, 0x3cfd18, 1)) |  | (ram, 0x3cfd18, 1) | inferred |
| 27 | 0x3cfd04 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x100000db, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000db, 8), (r... | inferred |
| 28 | 0x3cfd04 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x34b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x34b, 4) | inferred |
| 29 | 0x3cfd04 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x34b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x34b, 4) | inferred |
| 30 | 0x3cfd04 | (unique, 0x100000db, 8) = copy((const, 0x81d07d, 8)) | (unique, 0x100000db, 8) | (const, 0x81d07d, 8) | inferred |
| 31 | 0x3cfd08 | (unique, 0x30900, 4) = int_right((unique, 0x100009a8, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x100009a8, 4), (const, 0x1, 4) | inferred |
| 32 | 0x3cfd08 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 33 | 0x3cfd08 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x3cfd08 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cfcc8, 1) |  | (ram, 0x3cfcc8, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x3cfd08 | (unique, 0x100009a8, 4) = cast((register, 0x4010, 4)) | (unique, 0x100009a8, 4) | (register, 0x4010, 4) | inferred |
| 36 | 0x3cfd0c | (unique, 0x30a00, 4) = int_and((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 37 | 0x3cfd0c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x3cfd0c | if ((unique, 0x30c00, 1)) goto (ram, 0x3cfd24, 1) |  | (ram, 0x3cfd24, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x3cfd0c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 40 | 0x3cfd0c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 41 | 0x3cfd10 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x3cfd14 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 43 | 0x3cfd18 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 44 | 0x3cfd18 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 45 | 0x3cfd18 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 46 | 0x3cfd18 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 47 | 0x3cfd1c | (unique, 0x29400, 8) = int_left((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 48 | 0x3cfd1c | (unique, 0x100009b4, 8) = int_or((unique, 0x100009ac, 8), (unique, 0x29400, 8)) | (unique, 0x100009b4, 8) | (unique, 0x100009ac, 8), (unique, 0x29400, 8) | inferred |
| 49 | 0x3cfd1c | (unique, 0x29800, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x29800, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 50 | 0x3cfd1c | (unique, 0x100009ac, 8) = cast((unique, 0x29800, 8)) | (unique, 0x100009ac, 8) | (unique, 0x29800, 8) | inferred |
| 51 | 0x3cfd1c | (register, 0x4050, 8) = cast((unique, 0x100009b4, 8)) | (register, 0x4050, 8) | (unique, 0x100009b4, 8) | inferred |
| 52 | 0x3cfd20 | *((register, 0x4050, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4040, 4) | exact |
| 53 | 0x3cfd20 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x60, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x60, 4) | inferred |
| 54 | 0x3cfd24 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 55 | 0x3cfd24 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 56 | 0x3cfd2c | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 8), (const, 0x5622, 8)) | (unique, 0x2b00, 1) | (register, 0x4008, 8), (const, 0x5622, 8) | inferred |
| 57 | 0x3cfd2c | if ((unique, 0x2b00, 1)) goto (ram, 0x3cfd68, 1) |  | (ram, 0x3cfd68, 1), (unique, 0x2b00, 1) | inferred |
| 58 | 0x3cfd38 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 8), (const, 0x7d00, 8)) | (unique, 0x2b00, 1) | (register, 0x4008, 8), (const, 0x7d00, 8) | inferred |
| 59 | 0x3cfd38 | if ((unique, 0x2b00, 1)) goto (ram, 0x3cfd94, 1) |  | (ram, 0x3cfd94, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x3cfd40 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x7d00, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x7d00, 8) | inferred |
| 61 | 0x3cfd44 | if ((register, 0x108, 1)) goto (ram, 0x3cfdd4, 1) |  | (ram, 0x3cfdd4, 1), (register, 0x108, 1) | inferred |
| 62 | 0x3cfd4c | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0xac44, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0xac44, 8) | inferred |
| 63 | 0x3cfd50 | if ((register, 0x108, 1)) goto (ram, 0x3cfddc, 1) |  | (ram, 0x3cfddc, 1), (register, 0x108, 1) | inferred |
| 64 | 0x3cfd58 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0xbb80, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0xbb80, 8) | inferred |
| 65 | 0x3cfd5c | if ((register, 0x108, 1)) goto (ram, 0x3cfdfc, 1) |  | (ram, 0x3cfdfc, 1), (register, 0x108, 1) | inferred |
| 66 | 0x3cfd60 | (register, 0x4040, 8) = copy((const, 0x8, 8)) | (register, 0x4040, 8) | (const, 0x8, 8) | inferred |
| 67 | 0x3cfd64 | branch((ram, 0x3cfe14, 1)) |  | (ram, 0x3cfe14, 1) | inferred |
| 68 | 0x3cfd70 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 8), (const, 0x2ee0, 8)) | (unique, 0x2800, 1) | (register, 0x4008, 8), (const, 0x2ee0, 8) | inferred |
| 69 | 0x3cfd70 | if ((unique, 0x2800, 1)) goto (ram, 0x3cfdb4, 1) |  | (ram, 0x3cfdb4, 1), (unique, 0x2800, 1) | inferred |
| 70 | 0x3cfd78 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x1f40, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x1f40, 8) | inferred |
| 71 | 0x3cfd7c | if ((register, 0x108, 1)) goto (ram, 0x3cfde4, 1) |  | (ram, 0x3cfde4, 1), (register, 0x108, 1) | inferred |
| 72 | 0x3cfd84 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x2b11, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x2b11, 8) | inferred |
| 73 | 0x3cfd88 | if ((register, 0x108, 1)) goto (ram, 0x3cfdfc, 1) |  | (ram, 0x3cfdfc, 1), (register, 0x108, 1) | inferred |
| 74 | 0x3cfd8c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 75 | 0x3cfd90 | branch((ram, 0x3cfe14, 1)) |  | (ram, 0x3cfe14, 1) | inferred |
| 76 | 0x3cfd98 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x5622, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x5622, 8) | inferred |
| 77 | 0x3cfd9c | if ((register, 0x108, 1)) goto (ram, 0x3cfdec, 1) |  | (ram, 0x3cfdec, 1), (register, 0x108, 1) | inferred |
| 78 | 0x3cfda4 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x5dc0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x5dc0, 8) | inferred |
| 79 | 0x3cfda8 | if ((register, 0x108, 1)) goto (ram, 0x3cfdfc, 1) |  | (ram, 0x3cfdfc, 1), (register, 0x108, 1) | inferred |
| 80 | 0x3cfdac | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 81 | 0x3cfdb0 | branch((ram, 0x3cfe14, 1)) |  | (ram, 0x3cfe14, 1) | inferred |
| 82 | 0x3cfdb8 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x2ee0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x2ee0, 8) | inferred |
| 83 | 0x3cfdbc | if ((register, 0x108, 1)) goto (ram, 0x3cfdf4, 1) |  | (ram, 0x3cfdf4, 1), (register, 0x108, 1) | inferred |
| 84 | 0x3cfdc4 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x3e80, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x3e80, 8) | inferred |
| 85 | 0x3cfdc8 | if ((register, 0x108, 1)) goto (ram, 0x3cfdfc, 1) |  | (ram, 0x3cfdfc, 1), (register, 0x108, 1) | inferred |
| 86 | 0x3cfdcc | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 87 | 0x3cfdd0 | branch((ram, 0x3cfe14, 1)) |  | (ram, 0x3cfe14, 1) | inferred |
| 88 | 0x3cfdd4 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 89 | 0x3cfdd8 | branch((ram, 0x3cfe14, 1)) |  | (ram, 0x3cfe14, 1) | inferred |
| 90 | 0x3cfddc | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 91 | 0x3cfde0 | branch((ram, 0x3cfe14, 1)) |  | (ram, 0x3cfe14, 1) | inferred |
| 92 | 0x3cfde4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x3cfde8 | branch((ram, 0x3cfe14, 1)) |  | (ram, 0x3cfe14, 1) | inferred |
| 94 | 0x3cfdec | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 95 | 0x3cfdf0 | branch((ram, 0x3cfe14, 1)) |  | (ram, 0x3cfe14, 1) | inferred |
| 96 | 0x3cfdf4 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 97 | 0x3cfdf8 | branch((ram, 0x3cfe14, 1)) |  | (ram, 0x3cfe14, 1) | inferred |
| 98 | 0x3cfdfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x3cfdfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 100 | 0x3cfe04 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x3cfe04 | if ((unique, 0x31600, 1)) goto (ram, 0x3d00d0, 1) |  | (ram, 0x3d00d0, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x3cfe08 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 103 | 0x3cfe0c | if ((register, 0x108, 1)) goto (ram, 0x3d00d0, 1) |  | (ram, 0x3d00d0, 1), (register, 0x108, 1) | inferred |
| 104 | 0x3cfe10 | (register, 0x4040, 8) = copy((const, 0x9, 8)) | (register, 0x4040, 8) | (const, 0x9, 8) | inferred |
| 105 | 0x3cfe14 | (unique, 0x48a00, 8) = int_sext((stack, 0xffffffffffffffc8, 4)) | (unique, 0x48a00, 8) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 106 | 0x3cfe14 | (unique, 0x48e00, 8) = int_sext((stack, 0xffffffffffffffcc, 4)) | (unique, 0x48e00, 8) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 107 | 0x3cfe14 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 108 | 0x3cfe14 | (stack, 0xffffffffffffffc8, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3cfe14 | (stack, 0xffffffffffffffcc, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | inferred |
| 110 | 0x3cfe1c | (unique, 0x2b700, 4) = int_xor((register, 0x4018, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 111 | 0x3cfe1c | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0xd0, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0xd0, 4) | inferred |
| 112 | 0x3cfe20 | (unique, 0x31300, 1) = int_equal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 113 | 0x3cfe20 | if ((unique, 0x31300, 1)) goto (ram, 0x3cfe3c, 1) |  | (ram, 0x3cfe3c, 1), (unique, 0x31300, 1) | inferred |
| 114 | 0x3cfe38 | *((unique, 0x1000074f, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000074f, 8), (const, 0x1, 1) | exact |
| 115 | 0x3cfe38 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xbb, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xbb, 4) | inferred |
| 116 | 0x3cfe38 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 117 | 0x3cfe38 | (unique, 0x1000048b, 8) = ptradd((unique, 0x1000011b, 8), (unique, 0x48a00, 8), (const, 0x78, 8)) | (unique, 0x1000048b, 8) | (unique, 0x1000011b, 8), (unique, 0x48a00, 8), (const, 0x78, 8) | inferred |
| 118 | 0x3cfe38 | (unique, 0x10000493, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 119 | 0x3cfe38 | (unique, 0x1000074f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 120 | 0x3cfe38 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000493, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000493, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 121 | 0x3cfe3c | (unique, 0x56300, 4) = int_negate((register, 0x4018, 4)) | (unique, 0x56300, 4) | (register, 0x4018, 4) | inferred |
| 122 | 0x3cfe3c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 123 | 0x3cfe40 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x60, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x60, 4) | inferred |
| 124 | 0x3cfe44 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 125 | 0x3cfe44 | if ((unique, 0x31300, 1)) goto (ram, 0x3cfe60, 1) |  | (ram, 0x3cfe60, 1), (unique, 0x31300, 1) | inferred |
| 126 | 0x3cfe5c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 127 | 0x3cfe5c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xcf, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xcf, 4) | inferred |
| 128 | 0x3cfe5c | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 129 | 0x3cfe5c | (unique, 0x100004ab, 8) = ptradd((unique, 0x10000143, 8), (unique, 0x48a00, 8), (const, 0x78, 8)) | (unique, 0x100004ab, 8) | (unique, 0x10000143, 8), (unique, 0x48a00, 8), (const, 0x78, 8) | inferred |
| 130 | 0x3cfe5c | (unique, 0x100004b3, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 131 | 0x3cfe5c | (unique, 0x1000075f, 8) = ptradd((unique, 0x100004b3, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000075f, 8) | (unique, 0x100004b3, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 132 | 0x3cfe5c | (unique, 0x10000767, 8) = ptrsub((unique, 0x1000075f, 8), (const, 0x0, 8)) | (unique, 0x10000767, 8) | (unique, 0x1000075f, 8), (const, 0x0, 8) | inferred |
| 133 | 0x3cfe5c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000767, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000767, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 134 | 0x3cfe60 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 135 | 0x3cfe64 | (unique, 0x2b700, 4) = int_xor((register, 0x4018, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 136 | 0x3cfe64 | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x1180, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x1180, 4) | inferred |
| 137 | 0x3cfe68 | (unique, 0x31300, 1) = int_equal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 138 | 0x3cfe68 | if ((unique, 0x31300, 1)) goto (ram, 0x3cfe84, 1) |  | (ram, 0x3cfe84, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x3cfe80 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 140 | 0x3cfe80 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xe4, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xe4, 4) | inferred |
| 141 | 0x3cfe80 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 142 | 0x3cfe80 | (unique, 0x100004cb, 8) = ptradd((unique, 0x1000016b, 8), (unique, 0x48a00, 8), (const, 0x78, 8)) | (unique, 0x100004cb, 8) | (unique, 0x1000016b, 8), (unique, 0x48a00, 8), (const, 0x78, 8) | inferred |
| 143 | 0x3cfe80 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (const, 0x0, 8) | inferred |
| 144 | 0x3cfe80 | (unique, 0x10000777, 8) = ptradd((unique, 0x100004d3, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000777, 8) | (unique, 0x100004d3, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 145 | 0x3cfe80 | (unique, 0x1000077f, 8) = ptrsub((unique, 0x10000777, 8), (const, 0x0, 8)) | (unique, 0x1000077f, 8) | (unique, 0x10000777, 8), (const, 0x0, 8) | inferred |
| 146 | 0x3cfe80 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000077f, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000077f, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 147 | 0x3cfe84 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 148 | 0x3cfe88 | (unique, 0x2b700, 4) = int_xor((register, 0x4018, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 149 | 0x3cfe88 | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x2100, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x2100, 4) | inferred |
| 150 | 0x3cfe8c | (unique, 0x31300, 1) = int_equal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 151 | 0x3cfe8c | if ((unique, 0x31300, 1)) goto (ram, 0x3cfea8, 1) |  | (ram, 0x3cfea8, 1), (unique, 0x31300, 1) | inferred |
| 152 | 0x3cfea4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 153 | 0x3cfea4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xf9, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xf9, 4) | inferred |
| 154 | 0x3cfea4 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 155 | 0x3cfea4 | (unique, 0x100004eb, 8) = ptradd((unique, 0x10000193, 8), (unique, 0x48a00, 8), (const, 0x78, 8)) | (unique, 0x100004eb, 8) | (unique, 0x10000193, 8), (unique, 0x48a00, 8), (const, 0x78, 8) | inferred |
| 156 | 0x3cfea4 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100004eb, 8), (const, 0x0, 8) | inferred |
| 157 | 0x3cfea4 | (unique, 0x1000078f, 8) = ptradd((unique, 0x100004f3, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000078f, 8) | (unique, 0x100004f3, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 158 | 0x3cfea4 | (unique, 0x10000797, 8) = ptrsub((unique, 0x1000078f, 8), (const, 0x0, 8)) | (unique, 0x10000797, 8) | (unique, 0x1000078f, 8), (const, 0x0, 8) | inferred |
| 159 | 0x3cfea4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000797, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000797, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 160 | 0x3cfea8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 161 | 0x3cfeac | (unique, 0x2b700, 4) = int_xor((register, 0x4018, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 162 | 0x3cfeac | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x5080, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x5080, 4) | inferred |
| 163 | 0x3cfeb0 | (unique, 0x31300, 1) = int_equal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 164 | 0x3cfeb0 | if ((unique, 0x31300, 1)) goto (ram, 0x3cfecc, 1) |  | (ram, 0x3cfecc, 1), (unique, 0x31300, 1) | inferred |
| 165 | 0x3cfec8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 166 | 0x3cfec8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x10e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x10e, 4) | inferred |
| 167 | 0x3cfec8 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 168 | 0x3cfec8 | (unique, 0x1000050b, 8) = ptradd((unique, 0x100001bb, 8), (unique, 0x48a00, 8), (const, 0x78, 8)) | (unique, 0x1000050b, 8) | (unique, 0x100001bb, 8), (unique, 0x48a00, 8), (const, 0x78, 8) | inferred |
| 169 | 0x3cfec8 | (unique, 0x10000513, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x1000050b, 8), (const, 0x0, 8) | inferred |
| 170 | 0x3cfec8 | (unique, 0x100007a7, 8) = ptradd((unique, 0x10000513, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100007a7, 8) | (unique, 0x10000513, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 171 | 0x3cfec8 | (unique, 0x100007af, 8) = ptrsub((unique, 0x100007a7, 8), (const, 0x0, 8)) | (unique, 0x100007af, 8) | (unique, 0x100007a7, 8), (const, 0x0, 8) | inferred |
| 172 | 0x3cfec8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100007af, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007af, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 173 | 0x3cfecc | (unique, 0x56300, 4) = int_negate((register, 0x4018, 4)) | (unique, 0x56300, 4) | (register, 0x4018, 4) | inferred |
| 174 | 0x3cfecc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 175 | 0x3cfed0 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x6000, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x6000, 4) | inferred |
| 176 | 0x3cfed4 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 177 | 0x3cfed4 | if ((unique, 0x31300, 1)) goto (ram, 0x3cfef0, 1) |  | (ram, 0x3cfef0, 1), (unique, 0x31300, 1) | inferred |
| 178 | 0x3cfeec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 179 | 0x3cfeec | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x122, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x122, 4) | inferred |
| 180 | 0x3cfeec | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 181 | 0x3cfeec | (unique, 0x1000052b, 8) = ptradd((unique, 0x100001e3, 8), (unique, 0x48a00, 8), (const, 0x78, 8)) | (unique, 0x1000052b, 8) | (unique, 0x100001e3, 8), (unique, 0x48a00, 8), (const, 0x78, 8) | inferred |
| 182 | 0x3cfeec | (unique, 0x10000533, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x1000052b, 8), (const, 0x0, 8) | inferred |
| 183 | 0x3cfeec | (unique, 0x100007bf, 8) = ptradd((unique, 0x10000533, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100007bf, 8) | (unique, 0x10000533, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 184 | 0x3cfeec | (unique, 0x100007c7, 8) = ptrsub((unique, 0x100007bf, 8), (const, 0x0, 8)) | (unique, 0x100007c7, 8) | (unique, 0x100007bf, 8), (const, 0x0, 8) | inferred |
| 185 | 0x3cfeec | (unique, 0xbc00, 8) = ptradd((unique, 0x100007c7, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007c7, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 186 | 0x3cfef0 | (unique, 0x30900, 4) = int_right((unique, 0x100009bc, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x100009bc, 4), (const, 0xa, 4) | inferred |
| 187 | 0x3cfef0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 188 | 0x3cfef0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 189 | 0x3cfef0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cff0c, 1) |  | (ram, 0x3cff0c, 1), (unique, 0x30c00, 1) | inferred |
| 190 | 0x3cfef0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 191 | 0x3cfef0 | (unique, 0x100009bc, 4) = cast((register, 0x4018, 4)) | (unique, 0x100009bc, 4) | (register, 0x4018, 4) | inferred |
| 192 | 0x3cff08 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 193 | 0x3cff08 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x135, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x135, 4) | inferred |
| 194 | 0x3cff08 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 195 | 0x3cff08 | (unique, 0x1000054b, 8) = ptradd((unique, 0x1000020b, 8), (unique, 0x48a00, 8), (const, 0x78, 8)) | (unique, 0x1000054b, 8) | (unique, 0x1000020b, 8), (unique, 0x48a00, 8), (const, 0x78, 8) | inferred |
| 196 | 0x3cff08 | (unique, 0x10000553, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x1000054b, 8), (const, 0x0, 8) | inferred |
| 197 | 0x3cff08 | (unique, 0x100007d7, 8) = ptradd((unique, 0x10000553, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100007d7, 8) | (unique, 0x10000553, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 198 | 0x3cff08 | (unique, 0x100007df, 8) = ptrsub((unique, 0x100007d7, 8), (const, 0x0, 8)) | (unique, 0x100007df, 8) | (unique, 0x100007d7, 8), (const, 0x0, 8) | inferred |
| 199 | 0x3cff08 | (unique, 0xbc00, 8) = ptradd((unique, 0x100007df, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007df, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 200 | 0x3cff0c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 201 | 0x3cff10 | (unique, 0x2b700, 4) = int_xor((register, 0x4018, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 202 | 0x3cff10 | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x82, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x82, 4) | inferred |
| 203 | 0x3cff14 | (unique, 0x31500, 1) = int_equal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 204 | 0x3cff14 | if ((unique, 0x31500, 1)) goto (ram, 0x3cff34, 1) |  | (ram, 0x3cff34, 1), (unique, 0x31500, 1) | inferred |
| 205 | 0x3cff1c | (unique, 0x30900, 4) = int_right((unique, 0x100009c0, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x100009c0, 4), (const, 0x2, 4) | inferred |
| 206 | 0x3cff1c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 207 | 0x3cff1c | (unique, 0x10000961, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000961, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 208 | 0x3cff1c | if ((unique, 0x10000961, 1)) goto (ram, 0x3cff6c, 1) |  | (ram, 0x3cff6c, 1), (unique, 0x10000961, 1) | inferred |
| 209 | 0x3cff1c | (unique, 0x10000962, 8) = phi((ram, 0xe3e340, 8), (unique, 0x1000097e, 8)) | (unique, 0x10000962, 8) | (ram, 0xe3e340, 8), (unique, 0x1000097e, 8) | inferred |
| 210 | 0x3cff1c | (unique, 0x100009c0, 4) = cast((register, 0x4018, 4)) | (unique, 0x100009c0, 4) | (register, 0x4018, 4) | inferred |
| 211 | 0x3cff48 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 212 | 0x3cff48 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2b1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2b1, 4) | inferred |
| 213 | 0x3cff48 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 214 | 0x3cff48 | (unique, 0x1000056b, 8) = ptradd((unique, 0x10000233, 8), (unique, 0x48a00, 8), (const, 0x78, 8)) | (unique, 0x1000056b, 8) | (unique, 0x10000233, 8), (unique, 0x48a00, 8), (const, 0x78, 8) | inferred |
| 215 | 0x3cff48 | (unique, 0x10000573, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x1000056b, 8), (const, 0x0, 8) | inferred |
| 216 | 0x3cff48 | (unique, 0x100007ef, 8) = ptradd((unique, 0x10000573, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100007ef, 8) | (unique, 0x10000573, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 217 | 0x3cff48 | (unique, 0x100007f7, 8) = ptrsub((unique, 0x100007ef, 8), (const, 0x0, 8)) | (unique, 0x100007f7, 8) | (unique, 0x100007ef, 8), (const, 0x0, 8) | inferred |
| 218 | 0x3cff48 | (unique, 0xbc00, 8) = ptradd((unique, 0x100007f7, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007f7, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 219 | 0x3cff4c | (unique, 0x30a00, 4) = int_and((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 220 | 0x3cff4c | (unique, 0x1000097d, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000097d, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 221 | 0x3cff4c | if ((unique, 0x1000097d, 1)) goto (ram, 0x3cff1c, 1) |  | (ram, 0x3cff1c, 1), (unique, 0x1000097d, 1) | inferred |
| 222 | 0x3cff4c | (unique, 0x1000097e, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x1000097e, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 223 | 0x3cff64 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 224 | 0x3cff64 | (ram, 0xe3e340, 8) = indirect((unique, 0x1000097e, 8), (const, 0x29e, 4)) | (ram, 0xe3e340, 8) | (unique, 0x1000097e, 8), (const, 0x29e, 4) | inferred |
| 225 | 0x3cff64 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 226 | 0x3cff64 | (unique, 0x1000058b, 8) = ptradd((unique, 0x1000025b, 8), (unique, 0x48a00, 8), (const, 0x78, 8)) | (unique, 0x1000058b, 8) | (unique, 0x1000025b, 8), (unique, 0x48a00, 8), (const, 0x78, 8) | inferred |
| 227 | 0x3cff64 | (unique, 0x10000593, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 228 | 0x3cff64 | (unique, 0x10000807, 8) = ptradd((unique, 0x10000593, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000807, 8) | (unique, 0x10000593, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 229 | 0x3cff64 | (unique, 0x1000080f, 8) = ptrsub((unique, 0x10000807, 8), (const, 0x0, 8)) | (unique, 0x1000080f, 8) | (unique, 0x10000807, 8), (const, 0x0, 8) | inferred |
| 230 | 0x3cff64 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000080f, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000080f, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 231 | 0x3cff80 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 232 | 0x3cff80 | (ram, 0xe3e340, 8) = indirect((unique, 0x10000962, 8), (const, 0x28b, 4)) | (ram, 0xe3e340, 8) | (unique, 0x10000962, 8), (const, 0x28b, 4) | inferred |
| 233 | 0x3cff80 | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 234 | 0x3cff80 | (unique, 0x100005ab, 8) = ptradd((unique, 0x10000283, 8), (unique, 0x48a00, 8), (const, 0x78, 8)) | (unique, 0x100005ab, 8) | (unique, 0x10000283, 8), (unique, 0x48a00, 8), (const, 0x78, 8) | inferred |
| 235 | 0x3cff80 | (unique, 0x100005b3, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (unique, 0x100005ab, 8), (const, 0x0, 8) | inferred |
| 236 | 0x3cff80 | (unique, 0x1000081f, 8) = ptradd((unique, 0x100005b3, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000081f, 8) | (unique, 0x100005b3, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 237 | 0x3cff80 | (unique, 0x10000827, 8) = ptrsub((unique, 0x1000081f, 8), (const, 0x0, 8)) | (unique, 0x10000827, 8) | (unique, 0x1000081f, 8), (const, 0x0, 8) | inferred |
| 238 | 0x3cff80 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000827, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000827, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 239 | 0x3cff84 | (unique, 0x30900, 4) = int_right((unique, 0x100009c4, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x100009c4, 4), (const, 0x3, 4) | inferred |
| 240 | 0x3cff84 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 241 | 0x3cff84 | (unique, 0x1000073b, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000073b, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 242 | 0x3cff84 | if ((unique, 0x1000073b, 1)) goto (ram, 0x3cff24, 1) |  | (ram, 0x3cff24, 1), (unique, 0x1000073b, 1) | inferred |
| 243 | 0x3cff84 | (unique, 0x1000073c, 8) = phi((ram, 0xe3e340, 8), (unique, 0x10000962, 8)) | (unique, 0x1000073c, 8) | (ram, 0xe3e340, 8), (unique, 0x10000962, 8) | inferred |
| 244 | 0x3cff84 | (unique, 0x100009c4, 4) = cast((register, 0x4018, 4)) | (unique, 0x100009c4, 4) | (register, 0x4018, 4) | inferred |
| 245 | 0x3cff9c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 246 | 0x3cff9c | (ram, 0xe3e340, 8) = indirect((unique, 0x1000073c, 8), (const, 0x273, 4)) | (ram, 0xe3e340, 8) | (unique, 0x1000073c, 8), (const, 0x273, 4) | inferred |
| 247 | 0x3cff9c | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 248 | 0x3cff9c | (unique, 0x100005cb, 8) = ptradd((unique, 0x100002ab, 8), (unique, 0x48a00, 8), (const, 0x78, 8)) | (unique, 0x100005cb, 8) | (unique, 0x100002ab, 8), (unique, 0x48a00, 8), (const, 0x78, 8) | inferred |
| 249 | 0x3cff9c | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100005cb, 8), (const, 0x0, 8) | inferred |
| 250 | 0x3cff9c | (unique, 0x10000837, 8) = ptradd((unique, 0x100005d3, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000837, 8) | (unique, 0x100005d3, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 251 | 0x3cff9c | (unique, 0x1000083f, 8) = ptrsub((unique, 0x10000837, 8), (const, 0x0, 8)) | (unique, 0x1000083f, 8) | (unique, 0x10000837, 8), (const, 0x0, 8) | inferred |
| 252 | 0x3cff9c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000083f, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000083f, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 253 | 0x3cffa0 | (unique, 0x100000cd, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x100000cd, 1) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 254 | 0x3cffa4 | if ((unique, 0x100000cd, 1)) goto (ram, 0x3cff2c, 1) |  | (ram, 0x3cff2c, 1), (unique, 0x100000cd, 1) | inferred |
| 255 | 0x3cffa4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (unique, 0x1000073c, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (unique, 0x1000073c, 8) | inferred |
| 256 | 0x3cffac | (unique, 0x2b700, 4) = int_xor((register, 0x4018, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 257 | 0x3cffac | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0xd0, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0xd0, 4) | inferred |
| 258 | 0x3cffb0 | (unique, 0x31300, 1) = int_equal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 259 | 0x3cffb0 | if ((unique, 0x31300, 1)) goto (ram, 0x3cffcc, 1) |  | (ram, 0x3cffcc, 1), (unique, 0x31300, 1) | inferred |
| 260 | 0x3cffc8 | *((unique, 0x1000084f, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000084f, 8), (const, 0x1, 1) | exact |
| 261 | 0x3cffc8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x189, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x189, 4) | inferred |
| 262 | 0x3cffc8 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 263 | 0x3cffc8 | (unique, 0x100005e3, 8) = ptradd((unique, 0x100002d3, 8), (unique, 0x48e00, 8), (const, 0x78, 8)) | (unique, 0x100005e3, 8) | (unique, 0x100002d3, 8), (unique, 0x48e00, 8), (const, 0x78, 8) | inferred |
| 264 | 0x3cffc8 | (unique, 0x100005eb, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0x100005e3, 8), (const, 0x0, 8) | inferred |
| 265 | 0x3cffc8 | (unique, 0x1000084f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000084f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 266 | 0x3cffc8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100005eb, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005eb, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 267 | 0x3cffcc | (unique, 0x56300, 4) = int_negate((register, 0x4018, 4)) | (unique, 0x56300, 4) | (register, 0x4018, 4) | inferred |
| 268 | 0x3cffcc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 269 | 0x3cffd0 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x60, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x60, 4) | inferred |
| 270 | 0x3cffd4 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 271 | 0x3cffd4 | if ((unique, 0x31300, 1)) goto (ram, 0x3cfff0, 1) |  | (ram, 0x3cfff0, 1), (unique, 0x31300, 1) | inferred |
| 272 | 0x3cffec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 273 | 0x3cffec | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x19d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x19d, 4) | inferred |
| 274 | 0x3cffec | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 275 | 0x3cffec | (unique, 0x10000603, 8) = ptradd((unique, 0x100002fb, 8), (unique, 0x48e00, 8), (const, 0x78, 8)) | (unique, 0x10000603, 8) | (unique, 0x100002fb, 8), (unique, 0x48e00, 8), (const, 0x78, 8) | inferred |
| 276 | 0x3cffec | (unique, 0x1000060b, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0x10000603, 8), (const, 0x0, 8) | inferred |
| 277 | 0x3cffec | (unique, 0x1000085f, 8) = ptradd((unique, 0x1000060b, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000085f, 8) | (unique, 0x1000060b, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 278 | 0x3cffec | (unique, 0x10000867, 8) = ptrsub((unique, 0x1000085f, 8), (const, 0x0, 8)) | (unique, 0x10000867, 8) | (unique, 0x1000085f, 8), (const, 0x0, 8) | inferred |
| 279 | 0x3cffec | (unique, 0xbc00, 8) = ptradd((unique, 0x10000867, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000867, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 280 | 0x3cfff0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 281 | 0x3cfff4 | (unique, 0x2b700, 4) = int_xor((register, 0x4018, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 282 | 0x3cfff4 | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x1180, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x1180, 4) | inferred |
| 283 | 0x3cfff8 | (unique, 0x31300, 1) = int_equal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 284 | 0x3cfff8 | if ((unique, 0x31300, 1)) goto (ram, 0x3d0014, 1) |  | (ram, 0x3d0014, 1), (unique, 0x31300, 1) | inferred |
| 285 | 0x3d0010 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 286 | 0x3d0010 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1b2, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1b2, 4) | inferred |
| 287 | 0x3d0010 | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 288 | 0x3d0010 | (unique, 0x10000623, 8) = ptradd((unique, 0x10000323, 8), (unique, 0x48e00, 8), (const, 0x78, 8)) | (unique, 0x10000623, 8) | (unique, 0x10000323, 8), (unique, 0x48e00, 8), (const, 0x78, 8) | inferred |
| 289 | 0x3d0010 | (unique, 0x1000062b, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (unique, 0x10000623, 8), (const, 0x0, 8) | inferred |
| 290 | 0x3d0010 | (unique, 0x10000877, 8) = ptradd((unique, 0x1000062b, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000877, 8) | (unique, 0x1000062b, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 291 | 0x3d0010 | (unique, 0x1000087f, 8) = ptrsub((unique, 0x10000877, 8), (const, 0x0, 8)) | (unique, 0x1000087f, 8) | (unique, 0x10000877, 8), (const, 0x0, 8) | inferred |
| 292 | 0x3d0010 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000087f, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000087f, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 293 | 0x3d0014 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 294 | 0x3d0018 | (unique, 0x2b700, 4) = int_xor((register, 0x4018, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 295 | 0x3d0018 | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x2100, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x2100, 4) | inferred |
| 296 | 0x3d001c | (unique, 0x31300, 1) = int_equal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 297 | 0x3d001c | if ((unique, 0x31300, 1)) goto (ram, 0x3d0038, 1) |  | (ram, 0x3d0038, 1), (unique, 0x31300, 1) | inferred |
| 298 | 0x3d0034 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 299 | 0x3d0034 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1c7, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1c7, 4) | inferred |
| 300 | 0x3d0034 | (unique, 0x1000034b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 301 | 0x3d0034 | (unique, 0x10000643, 8) = ptradd((unique, 0x1000034b, 8), (unique, 0x48e00, 8), (const, 0x78, 8)) | (unique, 0x10000643, 8) | (unique, 0x1000034b, 8), (unique, 0x48e00, 8), (const, 0x78, 8) | inferred |
| 302 | 0x3d0034 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x10000643, 8), (const, 0x0, 8) | inferred |
| 303 | 0x3d0034 | (unique, 0x1000088f, 8) = ptradd((unique, 0x1000064b, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000088f, 8) | (unique, 0x1000064b, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 304 | 0x3d0034 | (unique, 0x10000897, 8) = ptrsub((unique, 0x1000088f, 8), (const, 0x0, 8)) | (unique, 0x10000897, 8) | (unique, 0x1000088f, 8), (const, 0x0, 8) | inferred |
| 305 | 0x3d0034 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000897, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000897, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 306 | 0x3d0038 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 307 | 0x3d003c | (unique, 0x2b700, 4) = int_xor((register, 0x4018, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 308 | 0x3d003c | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x5080, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x5080, 4) | inferred |
| 309 | 0x3d0040 | (unique, 0x31300, 1) = int_equal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 310 | 0x3d0040 | if ((unique, 0x31300, 1)) goto (ram, 0x3d005c, 1) |  | (ram, 0x3d005c, 1), (unique, 0x31300, 1) | inferred |
| 311 | 0x3d0058 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 312 | 0x3d0058 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1dc, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1dc, 4) | inferred |
| 313 | 0x3d0058 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 314 | 0x3d0058 | (unique, 0x10000663, 8) = ptradd((unique, 0x10000373, 8), (unique, 0x48e00, 8), (const, 0x78, 8)) | (unique, 0x10000663, 8) | (unique, 0x10000373, 8), (unique, 0x48e00, 8), (const, 0x78, 8) | inferred |
| 315 | 0x3d0058 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (unique, 0x10000663, 8), (const, 0x0, 8) | inferred |
| 316 | 0x3d0058 | (unique, 0x100008a7, 8) = ptradd((unique, 0x1000066b, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100008a7, 8) | (unique, 0x1000066b, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 317 | 0x3d0058 | (unique, 0x100008af, 8) = ptrsub((unique, 0x100008a7, 8), (const, 0x0, 8)) | (unique, 0x100008af, 8) | (unique, 0x100008a7, 8), (const, 0x0, 8) | inferred |
| 318 | 0x3d0058 | (unique, 0xbc00, 8) = ptradd((unique, 0x100008af, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008af, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 319 | 0x3d005c | (unique, 0x56300, 4) = int_negate((register, 0x4018, 4)) | (unique, 0x56300, 4) | (register, 0x4018, 4) | inferred |
| 320 | 0x3d005c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 321 | 0x3d0060 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x6000, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x6000, 4) | inferred |
| 322 | 0x3d0064 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 323 | 0x3d0064 | if ((unique, 0x31300, 1)) goto (ram, 0x3d0080, 1) |  | (ram, 0x3d0080, 1), (unique, 0x31300, 1) | inferred |
| 324 | 0x3d007c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 325 | 0x3d007c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1f0, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1f0, 4) | inferred |
| 326 | 0x3d007c | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 327 | 0x3d007c | (unique, 0x10000683, 8) = ptradd((unique, 0x1000039b, 8), (unique, 0x48e00, 8), (const, 0x78, 8)) | (unique, 0x10000683, 8) | (unique, 0x1000039b, 8), (unique, 0x48e00, 8), (const, 0x78, 8) | inferred |
| 328 | 0x3d007c | (unique, 0x1000068b, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (unique, 0x10000683, 8), (const, 0x0, 8) | inferred |
| 329 | 0x3d007c | (unique, 0x100008bf, 8) = ptradd((unique, 0x1000068b, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100008bf, 8) | (unique, 0x1000068b, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 330 | 0x3d007c | (unique, 0x100008c7, 8) = ptrsub((unique, 0x100008bf, 8), (const, 0x0, 8)) | (unique, 0x100008c7, 8) | (unique, 0x100008bf, 8), (const, 0x0, 8) | inferred |
| 331 | 0x3d007c | (unique, 0xbc00, 8) = ptradd((unique, 0x100008c7, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008c7, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 332 | 0x3d0080 | (unique, 0x30900, 4) = int_right((unique, 0x100009c8, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (unique, 0x100009c8, 4), (const, 0xa, 4) | inferred |
| 333 | 0x3d0080 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 334 | 0x3d0080 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 335 | 0x3d0080 | if ((unique, 0x30c00, 1)) goto (ram, 0x3d009c, 1) |  | (ram, 0x3d009c, 1), (unique, 0x30c00, 1) | inferred |
| 336 | 0x3d0080 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 337 | 0x3d0080 | (unique, 0x100009c8, 4) = cast((register, 0x4018, 4)) | (unique, 0x100009c8, 4) | (register, 0x4018, 4) | inferred |
| 338 | 0x3d0098 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 339 | 0x3d0098 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x203, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x203, 4) | inferred |
| 340 | 0x3d0098 | (unique, 0x100003c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 341 | 0x3d0098 | (unique, 0x100006a3, 8) = ptradd((unique, 0x100003c3, 8), (unique, 0x48e00, 8), (const, 0x78, 8)) | (unique, 0x100006a3, 8) | (unique, 0x100003c3, 8), (unique, 0x48e00, 8), (const, 0x78, 8) | inferred |
| 342 | 0x3d0098 | (unique, 0x100006ab, 8) = ptrsub((unique, 0x100006a3, 8), (const, 0x0, 8)) | (unique, 0x100006ab, 8) | (unique, 0x100006a3, 8), (const, 0x0, 8) | inferred |
| 343 | 0x3d0098 | (unique, 0x100008d7, 8) = ptradd((unique, 0x100006ab, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100008d7, 8) | (unique, 0x100006ab, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 344 | 0x3d0098 | (unique, 0x100008df, 8) = ptrsub((unique, 0x100008d7, 8), (const, 0x0, 8)) | (unique, 0x100008df, 8) | (unique, 0x100008d7, 8), (const, 0x0, 8) | inferred |
| 345 | 0x3d0098 | (unique, 0xbc00, 8) = ptradd((unique, 0x100008df, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008df, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 346 | 0x3d009c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 347 | 0x3d00a0 | (unique, 0x2b700, 4) = int_xor((register, 0x4018, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | inferred |
| 348 | 0x3d00a0 | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x82, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x82, 4) | inferred |
| 349 | 0x3d00a4 | (unique, 0x31500, 1) = int_equal((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 350 | 0x3d00a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3d00e4, 1) |  | (ram, 0x3d00e4, 1), (unique, 0x31500, 1) | inferred |
| 351 | 0x3d00cc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 352 | 0x3d00cc | (ram, 0xe3e340, 8) = indirect((unique, 0x10000478, 8), (const, 0x229, 4)) | (ram, 0xe3e340, 8) | (unique, 0x10000478, 8), (const, 0x229, 4) | inferred |
| 353 | 0x3d00cc | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 354 | 0x3d00cc | (unique, 0x100006c3, 8) = ptradd((unique, 0x100003eb, 8), (unique, 0x48e00, 8), (const, 0x78, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100003eb, 8), (unique, 0x48e00, 8), (const, 0x78, 8) | inferred |
| 355 | 0x3d00cc | (unique, 0x100006cb, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (unique, 0x100006c3, 8), (const, 0x0, 8) | inferred |
| 356 | 0x3d00cc | (unique, 0x100008ef, 8) = ptradd((unique, 0x100006cb, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100008ef, 8) | (unique, 0x100006cb, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 357 | 0x3d00cc | (unique, 0x100008f7, 8) = ptrsub((unique, 0x100008ef, 8), (const, 0x0, 8)) | (unique, 0x100008f7, 8) | (unique, 0x100008ef, 8), (const, 0x0, 8) | inferred |
| 358 | 0x3d00cc | (unique, 0xbc00, 8) = ptradd((unique, 0x100008f7, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008f7, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 359 | 0x3d00d0 | (ram, 0xe3e340, 8) = phi((unique, 0x10000478, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (unique, 0x10000478, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 360 | 0x3d00e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 361 | 0x3d00e0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 362 | 0x3d00e0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 363 | 0x3d00e0 | (register, 0x4000, 4) = copy((const, 0x19, 4)) | (register, 0x4000, 4) | (const, 0x19, 4) | inferred |
| 364 | 0x3d00e0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 365 | 0x3d00e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 366 | 0x3d00e0 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 367 | 0x3d00e0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 368 | 0x3d00e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 369 | 0x3d00e0 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 370 | 0x3d00e0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 371 | 0x3d00e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 372 | 0x3d00e0 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 373 | 0x3d00e0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 374 | 0x3d00e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 375 | 0x3d00f8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 376 | 0x3d00f8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x260, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x260, 4) | inferred |
| 377 | 0x3d00f8 | (unique, 0x10000413, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000413, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 378 | 0x3d00f8 | (unique, 0x100006e3, 8) = ptradd((unique, 0x10000413, 8), (unique, 0x48e00, 8), (const, 0x78, 8)) | (unique, 0x100006e3, 8) | (unique, 0x10000413, 8), (unique, 0x48e00, 8), (const, 0x78, 8) | inferred |
| 379 | 0x3d00f8 | (unique, 0x100006eb, 8) = ptrsub((unique, 0x100006e3, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (unique, 0x100006e3, 8), (const, 0x0, 8) | inferred |
| 380 | 0x3d00f8 | (unique, 0x10000907, 8) = ptradd((unique, 0x100006eb, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000907, 8) | (unique, 0x100006eb, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 381 | 0x3d00f8 | (unique, 0x1000090f, 8) = ptrsub((unique, 0x10000907, 8), (const, 0x0, 8)) | (unique, 0x1000090f, 8) | (unique, 0x10000907, 8), (const, 0x0, 8) | inferred |
| 382 | 0x3d00f8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000090f, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000090f, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 383 | 0x3d00fc | (unique, 0x30a00, 4) = int_and((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 384 | 0x3d00fc | (unique, 0x10000986, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000986, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 385 | 0x3d00fc | if ((unique, 0x10000986, 1)) goto (ram, 0x3d00ac, 1) |  | (ram, 0x3d00ac, 1), (unique, 0x10000986, 1) | inferred |
| 386 | 0x3d00fc | (unique, 0x10000987, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x10000987, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 387 | 0x3d0114 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 388 | 0x3d0114 | (ram, 0xe3e340, 8) = indirect((unique, 0x10000987, 8), (const, 0x24d, 4)) | (ram, 0xe3e340, 8) | (unique, 0x10000987, 8), (const, 0x24d, 4) | inferred |
| 389 | 0x3d0114 | (unique, 0x1000043b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000043b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 390 | 0x3d0114 | (unique, 0x10000703, 8) = ptradd((unique, 0x1000043b, 8), (unique, 0x48e00, 8), (const, 0x78, 8)) | (unique, 0x10000703, 8) | (unique, 0x1000043b, 8), (unique, 0x48e00, 8), (const, 0x78, 8) | inferred |
| 391 | 0x3d0114 | (unique, 0x1000070b, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x0, 8)) | (unique, 0x1000070b, 8) | (unique, 0x10000703, 8), (const, 0x0, 8) | inferred |
| 392 | 0x3d0114 | (unique, 0x1000091f, 8) = ptradd((unique, 0x1000070b, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000091f, 8) | (unique, 0x1000070b, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 393 | 0x3d0114 | (unique, 0x10000927, 8) = ptrsub((unique, 0x1000091f, 8), (const, 0x0, 8)) | (unique, 0x10000927, 8) | (unique, 0x1000091f, 8), (const, 0x0, 8) | inferred |
| 394 | 0x3d0114 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000927, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000927, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 395 | 0x3d0118 | (unique, 0x30900, 4) = int_right((unique, 0x100009cc, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x100009cc, 4), (const, 0x2, 4) | inferred |
| 396 | 0x3d0118 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 397 | 0x3d0118 | (unique, 0x1000096a, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000096a, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 398 | 0x3d0118 | if ((unique, 0x1000096a, 1)) goto (ram, 0x3d00b0, 1) |  | (ram, 0x3d00b0, 1), (unique, 0x1000096a, 1) | inferred |
| 399 | 0x3d0118 | (unique, 0x1000096b, 8) = phi((ram, 0xe3e340, 8), (unique, 0x10000987, 8)) | (unique, 0x1000096b, 8) | (ram, 0xe3e340, 8), (unique, 0x10000987, 8) | inferred |
| 400 | 0x3d0118 | (unique, 0x100009cc, 4) = cast((register, 0x4018, 4)) | (unique, 0x100009cc, 4) | (register, 0x4018, 4) | inferred |
| 401 | 0x3d0130 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 402 | 0x3d0130 | (ram, 0xe3e340, 8) = indirect((unique, 0x1000096b, 8), (const, 0x237, 4)) | (ram, 0xe3e340, 8) | (unique, 0x1000096b, 8), (const, 0x237, 4) | inferred |
| 403 | 0x3d0130 | (unique, 0x10000463, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000463, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 404 | 0x3d0130 | (unique, 0x10000723, 8) = ptradd((unique, 0x10000463, 8), (unique, 0x48e00, 8), (const, 0x78, 8)) | (unique, 0x10000723, 8) | (unique, 0x10000463, 8), (unique, 0x48e00, 8), (const, 0x78, 8) | inferred |
| 405 | 0x3d0130 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x10000723, 8), (const, 0x0, 8)) | (unique, 0x1000072b, 8) | (unique, 0x10000723, 8), (const, 0x0, 8) | inferred |
| 406 | 0x3d0130 | (unique, 0x10000937, 8) = ptradd((unique, 0x1000072b, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000937, 8) | (unique, 0x1000072b, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 407 | 0x3d0130 | (unique, 0x1000093f, 8) = ptrsub((unique, 0x10000937, 8), (const, 0x0, 8)) | (unique, 0x1000093f, 8) | (unique, 0x10000937, 8), (const, 0x0, 8) | inferred |
| 408 | 0x3d0130 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000093f, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000093f, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 409 | 0x3d0138 | (unique, 0x30900, 4) = int_right((unique, 0x100009d0, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x100009d0, 4), (const, 0x3, 4) | inferred |
| 410 | 0x3d0138 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 411 | 0x3d0138 | (unique, 0x10000477, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000477, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 412 | 0x3d0138 | if ((unique, 0x10000477, 1)) goto (ram, 0x3d00b8, 1) |  | (ram, 0x3d00b8, 1), (unique, 0x10000477, 1) | inferred |
| 413 | 0x3d0138 | (unique, 0x10000478, 8) = phi((ram, 0xe3e340, 8), (unique, 0x1000096b, 8)) | (unique, 0x10000478, 8) | (ram, 0xe3e340, 8), (unique, 0x1000096b, 8) | inferred |
| 414 | 0x3d0138 | (unique, 0x100009d0, 4) = cast((register, 0x4018, 4)) | (unique, 0x100009d0, 4) | (register, 0x4018, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 84 | **Edges:** 123

```mermaid
flowchart TD
    BB0["Block 0\n0x3cfc78\n0x3cfca4"]
    BB1["Block 1\n0x3cfcd4\n0x3d00e0"]
    BB2["Block 2\n0x3cfca8\n0x3cfcac"]
    BB3["Block 3\n0x3cfcdc\n0x3d00e0"]
    BB4["Block 4\n0x3cfcb0\n0x3cfcb4"]
    BB5["Block 5\n0x3cfcb8\n0x3cfcc0"]
    BB6["Block 6\n0x3cfcc4\n0x3cfcc4"]
    BB7["Block 7\n0x3cfce4\n0x3cfd08"]
    BB8["Block 8\n0x3cfd0c\n0x3cfd0c"]
    BB9["Block 9\n0x3cfd10\n0x3cfd14"]
    BB10["Block 10\n0x3cfcc8\n0x3cfcd0"]
    BB11["Block 11\n0x3cfd18\n0x3cfd20"]
    BB12["Block 12\n0x3cfd24\n0x3cfd2c"]
    BB13["Block 13\n0x3cfd68\n0x3cfd70"]
    BB14["Block 14\n0x3cfdb4\n0x3cfdbc"]
    BB15["Block 15\n0x3cfdf4\n0x3cfdf8"]
    BB16["Block 16\n0x3cfdc0\n0x3cfdc8"]
    BB17["Block 17\n0x3cfdcc\n0x3cfdd0"]
    BB18["Block 18\n0x3cfd74\n0x3cfd7c"]
    BB19["Block 19\n0x3cfde4\n0x3cfde8"]
    BB20["Block 20\n0x3cfd80\n0x3cfd88"]
    BB21["Block 21\n0x3cfd8c\n0x3cfd90"]
    BB22["Block 22\n0x3cfd30\n0x3cfd38"]
    BB23["Block 23\n0x3cfd94\n0x3cfd9c"]
    BB24["Block 24\n0x3cfdec\n0x3cfdf0"]
    BB25["Block 25\n0x3cfda0\n0x3cfda8"]
    BB26["Block 26\n0x3cfdac\n0x3cfdb0"]
    BB27["Block 27\n0x3cfd3c\n0x3cfd44"]
    BB28["Block 28\n0x3cfdd4\n0x3cfdd8"]
    BB29["Block 29\n0x3cfd48\n0x3cfd50"]
    BB30["Block 30\n0x3cfddc\n0x3cfde0"]
    BB31["Block 31\n0x3cfd54\n0x3cfd5c"]
    BB32["Block 32\n0x3cfd60\n0x3cfd64"]
    BB33["Block 33\n0x3cfdfc\n0x3cfe04"]
    BB34["Block 34\n0x3d00d0\n0x3d00e0"]
    BB35["Block 35\n0x3cfe08\n0x3cfe0c"]
    BB36["Block 36\n0x3d00d0\n0x3d00e0"]
    BB37["Block 37\n0x3cfe10\n0x3cfe10"]
    BB38["Block 38\n0x3cfe14\n0x3cfe20"]
    BB39["Block 39\n0x3cfe24\n0x3cfe38"]
    BB40["Block 40\n0x3cfe3c\n0x3cfe44"]
    BB41["Block 41\n0x3cfe48\n0x3cfe5c"]
    BB42["Block 42\n0x3cfe60\n0x3cfe68"]
    BB43["Block 43\n0x3cfe6c\n0x3cfe80"]
    BB44["Block 44\n0x3cfe84\n0x3cfe8c"]
    BB45["Block 45\n0x3cfe90\n0x3cfea4"]
    BB46["Block 46\n0x3cfea8\n0x3cfeb0"]
    BB47["Block 47\n0x3cfeb4\n0x3cfec8"]
    BB48["Block 48\n0x3cfecc\n0x3cfed4"]
    BB49["Block 49\n0x3cfed8\n0x3cfeec"]
    BB50["Block 50\n0x3cfef0\n0x3cfef0"]
    BB51["Block 51\n0x3cfef4\n0x3cff08"]
    BB52["Block 52\n0x3cff0c\n0x3cff14"]
    BB53["Block 53\n0x3cff34\n0x3cff4c"]
    BB54["Block 54\n0x3cff4c\n0x3cff4c"]
    BB55["Block 55\n0x3cff50\n0x3cff68"]
    BB56["Block 56\n0x3cff1c\n0x3cff1c"]
    BB57["Block 57\n0x3cff6c\n0x3cff84"]
    BB58["Block 58\n0x3cff84\n0x3cff84"]
    BB59["Block 59\n0x3cff88\n0x3cffa4"]
    BB60["Block 60\n0x3cffa4\n0x3cffa4"]
    BB61["Block 61\n0x3cffa8\n0x3cffb0"]
    BB62["Block 62\n0x3cffb4\n0x3cffc8"]
    BB63["Block 63\n0x3cffcc\n0x3cffd4"]
    BB64["Block 64\n0x3cffd8\n0x3cffec"]
    BB65["Block 65\n0x3cfff0\n0x3cfff8"]
    BB66["Block 66\n0x3cfffc\n0x3d0010"]
    BB67["Block 67\n0x3d0014\n0x3d001c"]
    BB68["Block 68\n0x3d0020\n0x3d0034"]
    BB69["Block 69\n0x3d0038\n0x3d0040"]
    BB70["Block 70\n0x3d0044\n0x3d0058"]
    BB71["Block 71\n0x3d005c\n0x3d0064"]
    BB72["Block 72\n0x3d0068\n0x3d007c"]
    BB73["Block 73\n0x3d0080\n0x3d0080"]
    BB74["Block 74\n0x3d0084\n0x3d0098"]
    BB75["Block 75\n0x3d009c\n0x3d00a4"]
    BB76["Block 76\n0x3d00e4\n0x3d00fc"]
    BB77["Block 77\n0x3d00fc\n0x3d00fc"]
    BB78["Block 78\n0x3d0100\n0x3d0118"]
    BB79["Block 79\n0x3d0118\n0x3d0118"]
    BB80["Block 80\n0x3d011c\n0x3d0138"]
    BB81["Block 81\n0x3d0138\n0x3d0138"]
    BB82["Block 82\n0x3d00b8\n0x3d00cc"]
    BB83["Block 83\n0x3d00d0\n0x3d00e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB38
    BB16 -->|"branch false"| BB33
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB38
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB38
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB38
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB38
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB38
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB38
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB38
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB38
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB83
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB83
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB83
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cfc78 | 0x3cfca4 | 0 | 2 |
| 1 | 0x3cfcd4 | 0x3d00e0 | 1 | 0 |
| 2 | 0x3cfca8 | 0x3cfcac | 1 | 2 |
| 3 | 0x3cfcdc | 0x3d00e0 | 1 | 0 |
| 4 | 0x3cfcb0 | 0x3cfcb4 | 1 | 2 |
| 5 | 0x3cfcb8 | 0x3cfcc0 | 1 | 2 |
| 6 | 0x3cfcc4 | 0x3cfcc4 | 2 | 2 |
| 7 | 0x3cfce4 | 0x3cfd08 | 1 | 2 |
| 8 | 0x3cfd0c | 0x3cfd0c | 2 | 2 |
| 9 | 0x3cfd10 | 0x3cfd14 | 1 | 1 |
| 10 | 0x3cfcc8 | 0x3cfcd0 | 2 | 1 |
| 11 | 0x3cfd18 | 0x3cfd20 | 2 | 1 |
| 12 | 0x3cfd24 | 0x3cfd2c | 2 | 2 |
| 13 | 0x3cfd68 | 0x3cfd70 | 1 | 2 |
| 14 | 0x3cfdb4 | 0x3cfdbc | 1 | 2 |
| 15 | 0x3cfdf4 | 0x3cfdf8 | 1 | 1 |
| 16 | 0x3cfdc0 | 0x3cfdc8 | 1 | 2 |
| 17 | 0x3cfdcc | 0x3cfdd0 | 1 | 1 |
| 18 | 0x3cfd74 | 0x3cfd7c | 1 | 2 |
| 19 | 0x3cfde4 | 0x3cfde8 | 1 | 1 |
| 20 | 0x3cfd80 | 0x3cfd88 | 1 | 2 |
| 21 | 0x3cfd8c | 0x3cfd90 | 1 | 1 |
| 22 | 0x3cfd30 | 0x3cfd38 | 1 | 2 |
| 23 | 0x3cfd94 | 0x3cfd9c | 1 | 2 |
| 24 | 0x3cfdec | 0x3cfdf0 | 1 | 1 |
| 25 | 0x3cfda0 | 0x3cfda8 | 1 | 2 |
| 26 | 0x3cfdac | 0x3cfdb0 | 1 | 1 |
| 27 | 0x3cfd3c | 0x3cfd44 | 1 | 2 |
| 28 | 0x3cfdd4 | 0x3cfdd8 | 1 | 1 |
| 29 | 0x3cfd48 | 0x3cfd50 | 1 | 2 |
| 30 | 0x3cfddc | 0x3cfde0 | 1 | 1 |
| 31 | 0x3cfd54 | 0x3cfd5c | 1 | 2 |
| 32 | 0x3cfd60 | 0x3cfd64 | 1 | 1 |
| 33 | 0x3cfdfc | 0x3cfe04 | 4 | 2 |
| 34 | 0x3d00d0 | 0x3d00e0 | 1 | 0 |
| 35 | 0x3cfe08 | 0x3cfe0c | 1 | 2 |
| 36 | 0x3d00d0 | 0x3d00e0 | 1 | 0 |
| 37 | 0x3cfe10 | 0x3cfe10 | 1 | 1 |
| 38 | 0x3cfe14 | 0x3cfe20 | 10 | 2 |
| 39 | 0x3cfe24 | 0x3cfe38 | 1 | 1 |
| 40 | 0x3cfe3c | 0x3cfe44 | 2 | 2 |
| 41 | 0x3cfe48 | 0x3cfe5c | 1 | 1 |
| 42 | 0x3cfe60 | 0x3cfe68 | 2 | 2 |
| 43 | 0x3cfe6c | 0x3cfe80 | 1 | 1 |
| 44 | 0x3cfe84 | 0x3cfe8c | 2 | 2 |
| 45 | 0x3cfe90 | 0x3cfea4 | 1 | 1 |
| 46 | 0x3cfea8 | 0x3cfeb0 | 2 | 2 |
| 47 | 0x3cfeb4 | 0x3cfec8 | 1 | 1 |
| 48 | 0x3cfecc | 0x3cfed4 | 2 | 2 |
| 49 | 0x3cfed8 | 0x3cfeec | 1 | 1 |
| 50 | 0x3cfef0 | 0x3cfef0 | 2 | 2 |
| 51 | 0x3cfef4 | 0x3cff08 | 1 | 1 |
| 52 | 0x3cff0c | 0x3cff14 | 2 | 2 |
| 53 | 0x3cff34 | 0x3cff4c | 1 | 1 |
| 54 | 0x3cff4c | 0x3cff4c | 2 | 2 |
| 55 | 0x3cff50 | 0x3cff68 | 1 | 1 |
| 56 | 0x3cff1c | 0x3cff1c | 2 | 2 |
| 57 | 0x3cff6c | 0x3cff84 | 1 | 1 |
| 58 | 0x3cff84 | 0x3cff84 | 2 | 2 |
| 59 | 0x3cff88 | 0x3cffa4 | 1 | 1 |
| 60 | 0x3cffa4 | 0x3cffa4 | 2 | 2 |
| 61 | 0x3cffa8 | 0x3cffb0 | 1 | 2 |
| 62 | 0x3cffb4 | 0x3cffc8 | 1 | 1 |
| 63 | 0x3cffcc | 0x3cffd4 | 2 | 2 |
| 64 | 0x3cffd8 | 0x3cffec | 1 | 1 |
| 65 | 0x3cfff0 | 0x3cfff8 | 2 | 2 |
| 66 | 0x3cfffc | 0x3d0010 | 1 | 1 |
| 67 | 0x3d0014 | 0x3d001c | 2 | 2 |
| 68 | 0x3d0020 | 0x3d0034 | 1 | 1 |
| 69 | 0x3d0038 | 0x3d0040 | 2 | 2 |
| 70 | 0x3d0044 | 0x3d0058 | 1 | 1 |
| 71 | 0x3d005c | 0x3d0064 | 2 | 2 |
| 72 | 0x3d0068 | 0x3d007c | 1 | 1 |
| 73 | 0x3d0080 | 0x3d0080 | 2 | 2 |
| 74 | 0x3d0084 | 0x3d0098 | 1 | 1 |
| 75 | 0x3d009c | 0x3d00a4 | 2 | 2 |
| 76 | 0x3d00e4 | 0x3d00fc | 1 | 1 |
| 77 | 0x3d00fc | 0x3d00fc | 2 | 2 |
| 78 | 0x3d0100 | 0x3d0118 | 1 | 1 |
| 79 | 0x3d0118 | 0x3d0118 | 2 | 2 |
| 80 | 0x3d011c | 0x3d0138 | 1 | 1 |
| 81 | 0x3d0138 | 0x3d0138 | 2 | 2 |
| 82 | 0x3d00b8 | 0x3d00cc | 1 | 1 |
| 83 | 0x3d00d0 | 0x3d00e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 85 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x3cfc78\n0x3cfca7"]
    BB1["Block 1\n0x3cfca8\n0x3cfcaf"]
    BB2["Block 2\n0x3cfcb0\n0x3cfcb7"]
    BB3["Block 3\n0x3cfcb8\n0x3cfcc3"]
    BB4["Block 4\n0x3cfcc4\n0x3cfcc7"]
    BB5["Block 5\n0x3cfcc8\n0x3cfcd3"]
    BB6["Block 6\n0x3cfcd4\n0x3cfcdb"]
    BB7["Block 7\n0x3cfcdc\n0x3cfce3"]
    BB8["Block 8\n0x3cfce4\n0x3cfd03"]
    BB9["Block 9\n0x3cfd04\n0x3cfd0b"]
    BB10["Block 10\n0x3cfd0c\n0x3cfd0f"]
    BB11["Block 11\n0x3cfd10\n0x3cfd17"]
    BB12["Block 12\n0x3cfd18\n0x3cfd23"]
    BB13["Block 13\n0x3cfd24\n0x3cfd2f"]
    BB14["Block 14\n0x3cfd30\n0x3cfd3b"]
    BB15["Block 15\n0x3cfd3c\n0x3cfd47"]
    BB16["Block 16\n0x3cfd48\n0x3cfd53"]
    BB17["Block 17\n0x3cfd54\n0x3cfd5f"]
    BB18["Block 18\n0x3cfd60\n0x3cfd67"]
    BB19["Block 19\n0x3cfd68\n0x3cfd73"]
    BB20["Block 20\n0x3cfd74\n0x3cfd7f"]
    BB21["Block 21\n0x3cfd80\n0x3cfd8b"]
    BB22["Block 22\n0x3cfd8c\n0x3cfd93"]
    BB23["Block 23\n0x3cfd94\n0x3cfd9f"]
    BB24["Block 24\n0x3cfda0\n0x3cfdab"]
    BB25["Block 25\n0x3cfdac\n0x3cfdb3"]
    BB26["Block 26\n0x3cfdb4\n0x3cfdbf"]
    BB27["Block 27\n0x3cfdc0\n0x3cfdcb"]
    BB28["Block 28\n0x3cfdcc\n0x3cfdd3"]
    BB29["Block 29\n0x3cfdd4\n0x3cfddb"]
    BB30["Block 30\n0x3cfddc\n0x3cfde3"]
    BB31["Block 31\n0x3cfde4\n0x3cfdeb"]
    BB32["Block 32\n0x3cfdec\n0x3cfdf3"]
    BB33["Block 33\n0x3cfdf4\n0x3cfdfb"]
    BB34["Block 34\n0x3cfdfc\n0x3cfe07"]
    BB35["Block 35\n0x3cfe08\n0x3cfe0f"]
    BB36["Block 36\n0x3cfe10\n0x3cfe13"]
    BB37["Block 37\n0x3cfe14\n0x3cfe23"]
    BB38["Block 38\n0x3cfe24\n0x3cfe3b"]
    BB39["Block 39\n0x3cfe3c\n0x3cfe47"]
    BB40["Block 40\n0x3cfe48\n0x3cfe5f"]
    BB41["Block 41\n0x3cfe60\n0x3cfe6b"]
    BB42["Block 42\n0x3cfe6c\n0x3cfe83"]
    BB43["Block 43\n0x3cfe84\n0x3cfe8f"]
    BB44["Block 44\n0x3cfe90\n0x3cfea7"]
    BB45["Block 45\n0x3cfea8\n0x3cfeb3"]
    BB46["Block 46\n0x3cfeb4\n0x3cfecb"]
    BB47["Block 47\n0x3cfecc\n0x3cfed7"]
    BB48["Block 48\n0x3cfed8\n0x3cfeef"]
    BB49["Block 49\n0x3cfef0\n0x3cfef3"]
    BB50["Block 50\n0x3cfef4\n0x3cff0b"]
    BB51["Block 51\n0x3cff0c\n0x3cff17"]
    BB52["Block 52\n0x3cff18\n0x3cff1b"]
    BB53["Block 53\n0x3cff1c\n0x3cff1f"]
    BB54["Block 54\n0x3cff20\n0x3cff23"]
    BB55["Block 55\n0x3cff24\n0x3cff2b"]
    BB56["Block 56\n0x3cff2c\n0x3cff33"]
    BB57["Block 57\n0x3cff34\n0x3cff4f"]
    BB58["Block 58\n0x3cff50\n0x3cff6b"]
    BB59["Block 59\n0x3cff6c\n0x3cff87"]
    BB60["Block 60\n0x3cff88\n0x3cffa7"]
    BB61["Block 61\n0x3cffa8\n0x3cffb3"]
    BB62["Block 62\n0x3cffb4\n0x3cffcb"]
    BB63["Block 63\n0x3cffcc\n0x3cffd7"]
    BB64["Block 64\n0x3cffd8\n0x3cffef"]
    BB65["Block 65\n0x3cfff0\n0x3cfffb"]
    BB66["Block 66\n0x3cfffc\n0x3d0013"]
    BB67["Block 67\n0x3d0014\n0x3d001f"]
    BB68["Block 68\n0x3d0020\n0x3d0037"]
    BB69["Block 69\n0x3d0038\n0x3d0043"]
    BB70["Block 70\n0x3d0044\n0x3d005b"]
    BB71["Block 71\n0x3d005c\n0x3d0067"]
    BB72["Block 72\n0x3d0068\n0x3d007f"]
    BB73["Block 73\n0x3d0080\n0x3d0083"]
    BB74["Block 74\n0x3d0084\n0x3d009b"]
    BB75["Block 75\n0x3d009c\n0x3d00a7"]
    BB76["Block 76\n0x3d00a8\n0x3d00ab"]
    BB77["Block 77\n0x3d00ac\n0x3d00af"]
    BB78["Block 78\n0x3d00b0\n0x3d00b7"]
    BB79["Block 79\n0x3d00b8\n0x3d00cf"]
    BB80["Block 80\n0x3d00d0\n0x3d00e3"]
    BB81["Block 81\n0x3d00e4\n0x3d00ff"]
    BB82["Block 82\n0x3d0100\n0x3d011b"]
    BB83["Block 83\n0x3d011c\n0x3d013b"]
    BB84["Block 84\n0x3d013c\n0x3d013f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"UNCONDITIONAL JUMP"| BB80
    BB7 -->|"UNCONDITIONAL JUMP"| BB80
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB29
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB30
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB34
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB37
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB37
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB37
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB37
    BB29 -->|"UNCONDITIONAL JUMP"| BB37
    BB30 -->|"UNCONDITIONAL JUMP"| BB37
    BB31 -->|"UNCONDITIONAL JUMP"| BB37
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"CONDITIONAL JUMP"| BB80
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB80
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB57
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB58
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB59
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB60
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB61
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB80
    BB57 -->|"CONDITIONAL JUMP"| BB53
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB54
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB55
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB56
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB81
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB82
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB83
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB81 -->|"CONDITIONAL JUMP"| BB77
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB78
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB79
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB80
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cfc78 | 0x3cfca7 | 12 |
| 1 | 0x3cfca8 | 0x3cfcaf | 2 |
| 2 | 0x3cfcb0 | 0x3cfcb7 | 2 |
| 3 | 0x3cfcb8 | 0x3cfcc3 | 3 |
| 4 | 0x3cfcc4 | 0x3cfcc7 | 1 |
| 5 | 0x3cfcc8 | 0x3cfcd3 | 3 |
| 6 | 0x3cfcd4 | 0x3cfcdb | 2 |
| 7 | 0x3cfcdc | 0x3cfce3 | 2 |
| 8 | 0x3cfce4 | 0x3cfd03 | 8 |
| 9 | 0x3cfd04 | 0x3cfd0b | 2 |
| 10 | 0x3cfd0c | 0x3cfd0f | 1 |
| 11 | 0x3cfd10 | 0x3cfd17 | 2 |
| 12 | 0x3cfd18 | 0x3cfd23 | 3 |
| 13 | 0x3cfd24 | 0x3cfd2f | 3 |
| 14 | 0x3cfd30 | 0x3cfd3b | 3 |
| 15 | 0x3cfd3c | 0x3cfd47 | 3 |
| 16 | 0x3cfd48 | 0x3cfd53 | 3 |
| 17 | 0x3cfd54 | 0x3cfd5f | 3 |
| 18 | 0x3cfd60 | 0x3cfd67 | 2 |
| 19 | 0x3cfd68 | 0x3cfd73 | 3 |
| 20 | 0x3cfd74 | 0x3cfd7f | 3 |
| 21 | 0x3cfd80 | 0x3cfd8b | 3 |
| 22 | 0x3cfd8c | 0x3cfd93 | 2 |
| 23 | 0x3cfd94 | 0x3cfd9f | 3 |
| 24 | 0x3cfda0 | 0x3cfdab | 3 |
| 25 | 0x3cfdac | 0x3cfdb3 | 2 |
| 26 | 0x3cfdb4 | 0x3cfdbf | 3 |
| 27 | 0x3cfdc0 | 0x3cfdcb | 3 |
| 28 | 0x3cfdcc | 0x3cfdd3 | 2 |
| 29 | 0x3cfdd4 | 0x3cfddb | 2 |
| 30 | 0x3cfddc | 0x3cfde3 | 2 |
| 31 | 0x3cfde4 | 0x3cfdeb | 2 |
| 32 | 0x3cfdec | 0x3cfdf3 | 2 |
| 33 | 0x3cfdf4 | 0x3cfdfb | 2 |
| 34 | 0x3cfdfc | 0x3cfe07 | 3 |
| 35 | 0x3cfe08 | 0x3cfe0f | 2 |
| 36 | 0x3cfe10 | 0x3cfe13 | 1 |
| 37 | 0x3cfe14 | 0x3cfe23 | 4 |
| 38 | 0x3cfe24 | 0x3cfe3b | 6 |
| 39 | 0x3cfe3c | 0x3cfe47 | 3 |
| 40 | 0x3cfe48 | 0x3cfe5f | 6 |
| 41 | 0x3cfe60 | 0x3cfe6b | 3 |
| 42 | 0x3cfe6c | 0x3cfe83 | 6 |
| 43 | 0x3cfe84 | 0x3cfe8f | 3 |
| 44 | 0x3cfe90 | 0x3cfea7 | 6 |
| 45 | 0x3cfea8 | 0x3cfeb3 | 3 |
| 46 | 0x3cfeb4 | 0x3cfecb | 6 |
| 47 | 0x3cfecc | 0x3cfed7 | 3 |
| 48 | 0x3cfed8 | 0x3cfeef | 6 |
| 49 | 0x3cfef0 | 0x3cfef3 | 1 |
| 50 | 0x3cfef4 | 0x3cff0b | 6 |
| 51 | 0x3cff0c | 0x3cff17 | 3 |
| 52 | 0x3cff18 | 0x3cff1b | 1 |
| 53 | 0x3cff1c | 0x3cff1f | 1 |
| 54 | 0x3cff20 | 0x3cff23 | 1 |
| 55 | 0x3cff24 | 0x3cff2b | 2 |
| 56 | 0x3cff2c | 0x3cff33 | 2 |
| 57 | 0x3cff34 | 0x3cff4f | 7 |
| 58 | 0x3cff50 | 0x3cff6b | 7 |
| 59 | 0x3cff6c | 0x3cff87 | 7 |
| 60 | 0x3cff88 | 0x3cffa7 | 8 |
| 61 | 0x3cffa8 | 0x3cffb3 | 3 |
| 62 | 0x3cffb4 | 0x3cffcb | 6 |
| 63 | 0x3cffcc | 0x3cffd7 | 3 |
| 64 | 0x3cffd8 | 0x3cffef | 6 |
| 65 | 0x3cfff0 | 0x3cfffb | 3 |
| 66 | 0x3cfffc | 0x3d0013 | 6 |
| 67 | 0x3d0014 | 0x3d001f | 3 |
| 68 | 0x3d0020 | 0x3d0037 | 6 |
| 69 | 0x3d0038 | 0x3d0043 | 3 |
| 70 | 0x3d0044 | 0x3d005b | 6 |
| 71 | 0x3d005c | 0x3d0067 | 3 |
| 72 | 0x3d0068 | 0x3d007f | 6 |
| 73 | 0x3d0080 | 0x3d0083 | 1 |
| 74 | 0x3d0084 | 0x3d009b | 6 |
| 75 | 0x3d009c | 0x3d00a7 | 3 |
| 76 | 0x3d00a8 | 0x3d00ab | 1 |
| 77 | 0x3d00ac | 0x3d00af | 1 |
| 78 | 0x3d00b0 | 0x3d00b7 | 2 |
| 79 | 0x3d00b8 | 0x3d00cf | 6 |
| 80 | 0x3d00d0 | 0x3d00e3 | 5 |
| 81 | 0x3d00e4 | 0x3d00ff | 7 |
| 82 | 0x3d0100 | 0x3d011b | 7 |
| 83 | 0x3d011c | 0x3d013b | 8 |
| 84 | 0x3d013c | 0x3d013f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 4 | 10 |
| 4 | 11 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 13 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 12 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 22 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 12 | 33 |
| 33 | 35 |
| 35 | 37 |
| 12 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 77 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 12 | 83 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rate | long |
| parameter | channels | int |
| parameter | encodings | int |
| parameter | mp | mpg123_pars * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x1000074f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000084f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_fmt["mpg123_fmt"]
    mpg123_format_caller["mpg123_format"]
    mpg123_format_caller --> mpg123_fmt
    fprintf_callee["fprintf"]
    mpg123_fmt -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_format` | `—` | `0x3cfc3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3cfd04` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b8f8` | — | — | INDIRECTION | No | Yes |
| `0x89adb8` | — | — | DATA | No | Yes |
| `0x3cfc58` | mpg123_format | — | UNCONDITIONAL_CALL | Yes | Yes |
