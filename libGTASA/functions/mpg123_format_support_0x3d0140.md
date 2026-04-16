# Function: `mpg123_format_support`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d0140` |
| **Signature** | `int mpg123_format_support(mpg123_handle * mh, long rate, int encoding)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 177 |
| **Body Range** | `0x3d0140` .. `0x3d0403` |

## Function Metadata

**Comment:**

format.c:382
DWARF DIE: 1ef73a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d0140
 * Signature: int mpg123_format_support(mpg123_handle * mh, long rate, int encoding)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* format.c:382
   DWARF DIE: 1ef73a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_format_support(mpg123_handle *mh,long rate,int encoding)

{
  int iVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  
  if (mh == (mpg123_handle *)0x0) {
    return 0;
  }
                    /* Begin: inline int mpg123_fmt_support(mpg123_pars * mp, long rate, int
                       encoding)
                       Unresolved local var: int ch@[???]
                       Unresolved local var: int enci@[???]
                       Unresolved local var: int ratei@[???]
                       Begin: inline int rate2num(mpg123_pars * mp, long r) */
  if (rate < 0x5622) {
    if (rate < 12000) {
      if (rate == 8000) {
        iVar1 = 0;
        goto joined_r0x003d0318;
      }
      if (rate == 0x2b11) {
        iVar1 = 1;
        goto joined_r0x003d0318;
      }
    }
    else {
      if (rate == 12000) {
        iVar1 = 2;
        goto joined_r0x003d0318;
      }
      if (rate == 16000) {
        iVar1 = 3;
        goto joined_r0x003d0318;
      }
    }
  }
  else if (rate < 32000) {
    if (rate == 0x5622) {
      iVar1 = 4;
      goto joined_r0x003d0318;
    }
    if (rate == 24000) {
      iVar1 = 5;
      goto joined_r0x003d0318;
    }
  }
  else {
    if (rate == 32000) {
      iVar1 = 6;
      goto joined_r0x003d0318;
    }
    if (rate == 0xac44) {
      iVar1 = 7;
      goto joined_r0x003d0318;
    }
    if (rate == 48000) {
      iVar1 = 8;
                    /* Begin: inline int enc2num(int encoding) */
      goto joined_r0x003d0318;
    }
  }
  lVar2 = (mh->p).force_rate;
  iVar1 = 9;
  if (lVar2 != rate || lVar2 == 0) {
    iVar1 = -1;
  }
joined_r0x003d0318:
  if (encoding < 0x200) {
    if (encoding < 0x60) {
      if (encoding == 1) {
        iVar3 = 9;
      }
      else if (encoding == 4) {
        iVar3 = 10;
      }
      else {
        if (encoding != 8) {
          return 0;
        }
        iVar3 = 0xb;
      }
    }
    else if (encoding == 0x60) {
      iVar3 = 1;
    }
    else if (encoding == 0x82) {
      iVar3 = 8;
    }
    else {
      if (encoding != 0xd0) {
        return 0;
      }
      iVar3 = 0;
    }
  }
  else if (encoding < 0x2100) {
    if (encoding == 0x200) {
      iVar3 = 6;
    }
    else if (encoding == 0x400) {
      iVar3 = 7;
    }
    else {
      if (encoding != 0x1180) {
        return 0;
      }
      iVar3 = 2;
    }
  }
  else if (encoding == 0x2100) {
    iVar3 = 3;
  }
  else if (encoding == 0x5080) {
    iVar3 = 4;
  }
  else {
    if (encoding != 0x6000) {
      return 0;
    }
    iVar3 = 5;
  }
  if (iVar1 < 0) {
    return 0;
  }
  uVar4 = (uint)((mh->p).audio_caps[0][iVar1][iVar3] != '\0');
  if ((mh->p).audio_caps[1][iVar1][iVar3] != '\0') {
    uVar4 = uVar4 | 2;
  }
  return uVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d0140` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3d0140` | **CBRANCH** | `` | `(ram, 0x3d03d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3d014c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 8), (const, 0x5622, 8)` | Signed integer less-than (<) |
| 3 | `0x3d014c` | **CBRANCH** | `` | `(ram, 0x3d0190, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3d0158` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 8), (const, 0x7d00, 8)` | Signed integer less-than (<) |
| 5 | `0x3d0158` | **CBRANCH** | `` | `(ram, 0x3d01c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3d0160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x7d00, 8)` | Integer equality comparison (==) |
| 7 | `0x3d0164` | **CBRANCH** | `` | `(ram, 0x3d0214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3d016c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0xac44, 8)` | Integer equality comparison (==) |
| 9 | `0x3d0170` | **CBRANCH** | `` | `(ram, 0x3d0288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3d0178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0xbb80, 8)` | Integer equality comparison (==) |
| 11 | `0x3d017c` | **CBRANCH** | `` | `(ram, 0x3d0320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3d0180` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 13 | `0x3d0198` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 8), (const, 0x2ee0, 8)` | Signed integer less-than (<) |
| 14 | `0x3d0198` | **CBRANCH** | `` | `(ram, 0x3d01ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3d01a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x1f40, 8)` | Integer equality comparison (==) |
| 16 | `0x3d01a4` | **CBRANCH** | `` | `(ram, 0x3d02f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3d01ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x2b11, 8)` | Integer equality comparison (==) |
| 18 | `0x3d01b0` | **CBRANCH** | `` | `(ram, 0x3d0320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3d01b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 20 | `0x3d01c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x5622, 8)` | Integer equality comparison (==) |
| 21 | `0x3d01cc` | **CBRANCH** | `` | `(ram, 0x3d0300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3d01d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x5dc0, 8)` | Integer equality comparison (==) |
| 23 | `0x3d01d8` | **CBRANCH** | `` | `(ram, 0x3d0320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3d01dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 25 | `0x3d01f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x2ee0, 8)` | Integer equality comparison (==) |
| 26 | `0x3d01f4` | **CBRANCH** | `` | `(ram, 0x3d0310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3d01fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x3e80, 8)` | Integer equality comparison (==) |
| 28 | `0x3d0200` | **CBRANCH** | `` | `(ram, 0x3d0320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3d0204` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 30 | `0x3d0214` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 31 | `0x3d0228` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4010, 4), (const, 0x2100, 4)` | Signed integer less-than (<) |
| 32 | `0x3d0228` | **CBRANCH** | `` | `(ram, 0x3d0258, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3d022c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| 34 | `0x3d0230` | **CBRANCH** | `` | `(ram, 0x3d0344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3d0234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| 36 | `0x3d0238` | **CBRANCH** | `` | `(ram, 0x3d0354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3d0240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1180, 4)` | Integer inequality comparison (!=) |
| 38 | `0x3d0244` | **CBRANCH** | `` | `(ram, 0x3d03f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3d0248` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 40 | `0x3d0250` | **INT_SLESS** | `(unique, 0x100002ae, 1)` | `(unique, 0x100002c4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 41 | `0x3d0250` | **CBRANCH** | `` | `(ram, 0x3d03a0, 1), (unique, 0x100002ae, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3d0250` | **MULTIEQUAL** | `(unique, 0x100002b3, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3d025c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2100, 4)` | Integer equality comparison (==) |
| 44 | `0x3d0260` | **CBRANCH** | `` | `(ram, 0x3d0364, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3d0268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x5080, 4)` | Integer equality comparison (==) |
| 46 | `0x3d026c` | **CBRANCH** | `` | `(ram, 0x3d0374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3d0270` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x6000, 4)` | Integer inequality comparison (!=) |
| 48 | `0x3d0274` | **CBRANCH** | `` | `(ram, 0x3d03f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3d0278` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 50 | `0x3d0288` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 51 | `0x3d0298` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4010, 4), (const, 0x60, 4)` | Signed integer less-than (<) |
| 52 | `0x3d0298` | **CBRANCH** | `` | `(ram, 0x3d02c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3d029c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 54 | `0x3d02a0` | **CBRANCH** | `` | `(ram, 0x3d0384, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3d02a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 56 | `0x3d02a8` | **CBRANCH** | `` | `(ram, 0x3d0394, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3d02ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 58 | `0x3d02b0` | **CBRANCH** | `` | `(ram, 0x3d03f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3d02b4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 60 | `0x3d02c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 61 | `0x3d02c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x3d02c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x3d02c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 64 | `0x3d02c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x3d02c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 66 | `0x3d02c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x3d02c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 68 | `0x3d02c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x3d02c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 70 | `0x3d02c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x60, 4)` | Integer equality comparison (==) |
| 71 | `0x3d02cc` | **CBRANCH** | `` | `(ram, 0x3d03d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3d02d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x82, 4)` | Integer equality comparison (==) |
| 73 | `0x3d02d4` | **CBRANCH** | `` | `(ram, 0x3d03e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3d02d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xd0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x3d02dc` | **CBRANCH** | `` | `(ram, 0x3d03f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3d02e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x3d02f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x3d0300` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 79 | `0x3d0310` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 80 | `0x3d0318` | **INT_SLESS** | `(unique, 0x100002c3, 1)` | `(register, 0x4010, 4), (const, 0x200, 4)` | Signed integer less-than (<) |
| 81 | `0x3d0318` | **CBRANCH** | `` | `(ram, 0x3d0220, 1), (unique, 0x100002c3, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3d0318` | **MULTIEQUAL** | `(unique, 0x100002c4, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3d0324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 84 | `0x3d0324` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3d0324` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000013c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3d0328` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 87 | `0x3d032c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x3d0334` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000117, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3d0334` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 90 | `0x3d0334` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 91 | `0x3d0334` | **BOOL_OR** | `(unique, 0x10000117, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 92 | `0x3d0344` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 93 | `0x3d0354` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 94 | `0x3d0364` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 95 | `0x3d0374` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 96 | `0x3d0384` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 97 | `0x3d0394` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 98 | `0x3d03a4` | **INT_SEXT** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c4, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x3d03a4` | **INT_SEXT** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002c4, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x3d03ac` | **INT_SEXT** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002b3, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x3d03ac` | **INT_SEXT** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002b3, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x3d03b0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x3d03b0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3d03b0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x1000016c, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3d03b0` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3d03b0` | **PTRADD** | `(unique, 0x10000274, 8)` | `(unique, 0x10000238, 8), (unique, 0x100002d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3d03b0` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3d03b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000027c, 8), (unique, 0x100002e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3d03b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x3d03b8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3d03b8` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x10000184, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3d03b8` | **PTRADD** | `(unique, 0x10000248, 8)` | `(unique, 0x100001fe, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3d03b8` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3d03b8` | **PTRADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000250, 8), (unique, 0x100002d8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3d03b8` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3d03b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000294, 8), (unique, 0x100002e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3d03bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x3d03c4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Bitwise OR |
| 119 | `0x3d03c4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x3d03c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x3d03cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3d03cc` | **COPY** | `(unique, 0x100002f0, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 123 | `0x3d03cc` | **COPY** | `(unique, 0x100002f4, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 124 | `0x3d03d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 125 | `0x3d03d0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 126 | `0x3d03d0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100002f0, 4), (unique, 0x100002f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3d03d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x3d03d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 129 | `0x3d03d4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 130 | `0x3d03e4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BOOL_OR | Boolean OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 0 | 1259 | 1259 |
| rate | (register, 0x4008, 8) | ? | — | 13 | 663 | 650 |
| encoding | (register, 0x4010, 4) | ? | — | 90 | 701 | 611 |
| lVar2 | (register, 0x4040, 8) | ? | — | 435 | 1202 | 767 |
| iVar1 | (unique, 0x3cc00, 4) | ? | — | 472 | 1369 | 897 |
| iVar1 | (unique, 0x100002c4, 4) | ? | — | 340 | 1379 | 1039 |
| iVar1 | (register, 0x4040, 4) | ? | — | 1146 | 1369 | 223 |
| iVar1 | (register, 0x4040, 4) | ? | — | 1154 | 1369 | 215 |
| iVar1 | (register, 0x4040, 4) | ? | — | 1063 | 1369 | 306 |
| iVar1 | (register, 0x4040, 4) | ? | — | 1147 | 1369 | 222 |
| iVar1 | (register, 0x4040, 4) | ? | — | 1150 | 1369 | 219 |
| iVar1 | (register, 0x4040, 4) | ? | — | 1148 | 1369 | 221 |
| iVar1 | (register, 0x4040, 4) | ? | — | 1149 | 1369 | 220 |
| iVar1 | (register, 0x4040, 4) | ? | — | 1141 | 1369 | 228 |
| iVar1 | (register, 0x4040, 4) | ? | — | 1151 | 1369 | 218 |
| iVar1 | (register, 0x4040, 4) | ? | — | 1152 | 1369 | 217 |
| uVar4 | (unique, 0x100002f0, 4) | ? | — | 1244 | 1382 | 138 |
| uVar4 | (unique, 0x100002f4, 4) | ? | — | 1244 | 1383 | 139 |
| uVar4 | (register, 0x4000, 4) | ? | — | 971 | 1244 | 273 |
| uVar4 | (register, 0x4048, 4) | ? | — | 181 | 1382 | 1201 |
| iVar3 | (unique, 0x100002b3, 4) | ? | — | 1344 | 1381 | 37 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1177 | 1344 | 167 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1176 | 1344 | 168 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1181 | 1344 | 163 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1178 | 1344 | 166 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1184 | 1344 | 160 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1186 | 1344 | 158 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1180 | 1344 | 164 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1173 | 1344 | 171 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1179 | 1344 | 165 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1183 | 1344 | 161 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1175 | 1344 | 169 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1182 | 1344 | 162 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| rate | long | 1 |
| encoding | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar4 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x100002c4, 4) | 0x3d0318 | INT_SLESS@0x3d0250, INT_SEXT@0x3d03a4, INT_SEXT@0x3d03a4 |
| uVar4 | (register, 0x4000, 4) | 0x3d03d0 | COPY@0x3d03d0 |
| iVar3 | (unique, 0x100002b3, 4) | 0x3d0250 | INT_SEXT@0x3d03ac, INT_SEXT@0x3d03ac |

### SSA Def-Use Graph

Nodes: 33 | Edges: 97

## Decompiler AST

Nodes: 324 | Edges: 323

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d0140 | — |
| block_1 | BlockNode | B1 | 0x3d03d0 | — |
| block_2 | BlockNode | B2 | 0x3d0144 | — |
| block_3 | BlockNode | B3 | 0x3d0190 | — |
| block_4 | BlockNode | B4 | 0x3d019c | — |
| block_5 | BlockNode | B5 | 0x3d02f0 | — |
| block_6 | BlockNode | B6 | 0x3d01a8 | — |
| block_7 | BlockNode | B7 | 0x3d01b4 | — |
| block_8 | BlockNode | B8 | 0x3d01ec | — |
| block_9 | BlockNode | B9 | 0x3d0310 | — |
| block_10 | BlockNode | B10 | 0x3d01f8 | — |
| block_11 | BlockNode | B11 | 0x3d0204 | — |
| block_12 | BlockNode | B12 | 0x3d0150 | — |
| block_13 | BlockNode | B13 | 0x3d01c4 | — |
| block_14 | BlockNode | B14 | 0x3d01d0 | — |
| block_15 | BlockNode | B15 | 0x3d01dc | — |
| block_16 | BlockNode | B16 | 0x3d0300 | — |
| block_17 | BlockNode | B17 | 0x3d015c | — |
| block_18 | BlockNode | B18 | 0x3d0214 | — |
| block_19 | BlockNode | B19 | 0x3d0168 | — |
| block_20 | BlockNode | B20 | 0x3d0174 | — |
| block_21 | BlockNode | B21 | 0x3d0180 | — |
| block_22 | BlockNode | B22 | 0x3d0320 | — |
| block_23 | BlockNode | B23 | 0x3d0334 | — |
| block_24 | BlockNode | B24 | 0x3d0288 | — |
| block_25 | BlockNode | B25 | 0x3d0318 | — |
| block_26 | BlockNode | B26 | 0x3d0294 | — |
| block_27 | BlockNode | B27 | 0x3d029c | — |
| block_28 | BlockNode | B28 | 0x3d0384 | — |
| block_29 | BlockNode | B29 | 0x3d02a4 | — |
| block_30 | BlockNode | B30 | 0x3d0394 | — |
| block_31 | BlockNode | B31 | 0x3d02ac | — |
| block_32 | BlockNode | B32 | 0x3d02c0 | — |
| block_33 | BlockNode | B33 | 0x3d02b4 | — |
| block_34 | BlockNode | B34 | 0x3d02c8 | — |
| block_35 | BlockNode | B35 | 0x3d03d4 | — |
| block_36 | BlockNode | B36 | 0x3d02d0 | — |
| block_37 | BlockNode | B37 | 0x3d02d8 | — |
| block_38 | BlockNode | B38 | 0x3d02c0 | — |
| block_39 | BlockNode | B39 | 0x3d02e0 | — |
| block_40 | BlockNode | B40 | 0x3d03e4 | — |
| block_41 | BlockNode | B41 | 0x3d0220 | — |
| block_42 | BlockNode | B42 | 0x3d022c | — |
| block_43 | BlockNode | B43 | 0x3d0234 | — |
| block_44 | BlockNode | B44 | 0x3d0354 | — |
| block_45 | BlockNode | B45 | 0x3d023c | — |
| block_46 | BlockNode | B46 | 0x3d02c0 | — |
| block_47 | BlockNode | B47 | 0x3d0248 | — |
| block_48 | BlockNode | B48 | 0x3d0344 | — |
| block_49 | BlockNode | B49 | 0x3d0258 | — |
| block_50 | BlockNode | B50 | 0x3d0364 | — |
| block_51 | BlockNode | B51 | 0x3d0264 | — |
| block_52 | BlockNode | B52 | 0x3d0270 | — |
| block_53 | BlockNode | B53 | 0x3d02c0 | — |
| block_54 | BlockNode | B54 | 0x3d0278 | — |
| block_55 | BlockNode | B55 | 0x3d0374 | — |
| block_56 | BlockNode | B56 | 0x3d0250 | — |
| block_57 | BlockNode | B57 | 0x3d03a0 | — |
| block_58 | BlockNode | B58 | 0x3d03cc | — |
| block_59 | BlockNode | B59 | 0x3d03d0 | — |
| block_60 | BlockNode | B60 | 0x3d02c0 | — |
| stmt_0 | StmtNode | assignment | 0x3d0140 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3d0140 | 1 |
| expr_3 | ExprNode | None (ram, 0x3d03d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d014c | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 8), (const, 0x5622, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3d014c | 3 |
| expr_7 | ExprNode | None (ram, 0x3d0190, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d0158 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 8), (const, 0x7d00, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3d0158 | 5 |
| expr_11 | ExprNode | None (ram, 0x3d01c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d0160 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x7d00, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3d0164 | 7 |
| expr_15 | ExprNode | None (ram, 0x3d0214, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d016c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0xac44, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3d0170 | 9 |
| expr_19 | ExprNode | None (ram, 0x3d0288, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d0178 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0xbb80, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3d017c | 11 |
| expr_23 | ExprNode | None (ram, 0x3d0320, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d0180 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d0198 | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 8), (const, 0x2ee0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3d0198 | 14 |
| expr_29 | ExprNode | None (ram, 0x3d01ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d01a0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x1f40, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3d01a4 | 16 |
| expr_33 | ExprNode | None (ram, 0x3d02f0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d01ac | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x2b11, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3d01b0 | 18 |
| expr_37 | ExprNode | None (ram, 0x3d0320, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d01b4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d01c8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x5622, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3d01cc | 21 |
| expr_43 | ExprNode | None (ram, 0x3d0300, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d01d4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x5dc0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3d01d8 | 23 |
| expr_47 | ExprNode | None (ram, 0x3d0320, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d01dc | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d01f0 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x2ee0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3d01f4 | 26 |
| expr_53 | ExprNode | None (ram, 0x3d0310, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d01fc | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x3e80, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3d0200 | 28 |
| expr_57 | ExprNode | None (ram, 0x3d0320, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d0204 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d0214 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0x6, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d0228 | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (register, 0x4010, 4), (const, 0x2100, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3d0228 | 32 |
| expr_65 | ExprNode | None (ram, 0x3d0258, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d022c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x200, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3d0230 | 34 |
| expr_69 | ExprNode | None (ram, 0x3d0344, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d0234 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x400, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3d0238 | 36 |
| expr_73 | ExprNode | None (ram, 0x3d0354, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d0240 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1180, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3d0244 | 38 |
| expr_77 | ExprNode | None (ram, 0x3d03f4, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d0248 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d0250 | 40 |
| expr_81 | ExprNode | (unique, 0x100002ae, 1) (unique, 0x100002c4, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3d0250 | 41 |
| expr_83 | ExprNode | None (ram, 0x3d03a0, 1), (unique, 0x100002ae, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d0250 | 42 |
| expr_85 | ExprNode | (unique, 0x100002b3, 4) (register, 0x4048, 4), (register, 0x4048, 4), (regist... | — | — |
| stmt_86 | StmtNode | assignment | 0x3d025c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2100, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3d0260 | 44 |
| expr_89 | ExprNode | None (ram, 0x3d0364, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d0268 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x5080, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x3d026c | 46 |
| expr_93 | ExprNode | None (ram, 0x3d0374, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d0270 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x6000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3d0274 | 48 |
| expr_97 | ExprNode | None (ram, 0x3d03f4, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d0278 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 4) (const, 0x5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d0288 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d0298 | 51 |
| expr_103 | ExprNode | (unique, 0x2800, 1) (register, 0x4010, 4), (const, 0x60, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3d0298 | 52 |
| expr_105 | ExprNode | None (ram, 0x3d02c8, 1), (unique, 0x2800, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d029c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3d02a0 | 54 |
| expr_109 | ExprNode | None (ram, 0x3d0384, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d02a4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3d02a8 | 56 |
| expr_113 | ExprNode | None (ram, 0x3d0394, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3d02ac | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x3d02b0 | 58 |
| expr_117 | ExprNode | None (ram, 0x3d03f4, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d02b4 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (const, 0xb, 4) | — | — |
| stmt_120 | StmtNode | return | 0x3d02c4 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d02c4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d02c4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | return | 0x3d02c4 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d02c4 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | return | 0x3d02c4 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d02c4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | return | 0x3d02c4 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d02c4 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | return | 0x3d02c4 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d02c8 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x60, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3d02cc | 71 |
| expr_143 | ExprNode | None (ram, 0x3d03d4, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3d02d0 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x82, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x3d02d4 | 73 |
| expr_147 | ExprNode | None (ram, 0x3d03e4, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d02d8 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xd0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3d02dc | 75 |
| expr_151 | ExprNode | None (ram, 0x3d03f4, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3d02e0 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d02f0 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3d0300 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d0310 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d0318 | 80 |
| expr_161 | ExprNode | (unique, 0x100002c3, 1) (register, 0x4010, 4), (const, 0x200, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3d0318 | 81 |
| expr_163 | ExprNode | None (ram, 0x3d0220, 1), (unique, 0x100002c3, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d0318 | 82 |
| expr_165 | ExprNode | (unique, 0x100002c4, 4) (register, 0x4040, 4), (register, 0x4040, 4), (regist... | — | — |
| stmt_166 | StmtNode | load | 0x3d0324 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d0324 | 84 |
| expr_169 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d0324 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013c, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d0328 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d032c | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x3d0334 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (unique, 0x10000117, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3d0334 | 89 |
| expr_179 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d0334 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 4) (const, 0x9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3d0334 | 91 |
| expr_183 | ExprNode | (unique, 0x10000117, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d0344 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3d0354 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 4) (const, 0x7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3d0364 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3d0374 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3d0384 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 4) (const, 0x9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3d0394 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 4) (const, 0xa, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3d03a4 | 98 |
| expr_197 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3d03a4 | 99 |
| expr_199 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002c4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3d03ac | 100 |
| expr_201 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002b3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3d03ac | 101 |
| expr_203 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002b3, 4) | — | — |
| stmt_204 | StmtNode | load | 0x3d03b0 | 102 |
| expr_205 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3d03b0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3d03b0 | 104 |
| expr_209 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x1000016c, 8), (const, 0x38, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3d03b0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d03b0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000238, 8), (unique, 0x100002d0, 8), (co... | — | — |
| stmt_214 | StmtNode | assignment | 0x3d03b0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3d03b0 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000027c, 8), (unique, 0x100002e0, 8), (const,... | — | — |
| stmt_218 | StmtNode | load | 0x3d03b8 | 109 |
| expr_219 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3d03b8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3d03b8 | 111 |
| expr_223 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x10000184, 8), (const, 0x38, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3d03b8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100001fe, 8), (const, 0x1, 8), (const, 0x7... | — | — |
| stmt_226 | StmtNode | assignment | 0x3d03b8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3d03b8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000250, 8), (unique, 0x100002d8, 8), (co... | — | — |
| stmt_230 | StmtNode | assignment | 0x3d03b8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3d03b8 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000294, 8), (unique, 0x100002e8, 8), (const,... | — | — |
| stmt_234 | StmtNode | assignment | 0x3d03bc | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3d03c4 | 118 |
| expr_237 | ExprNode | (unique, 0x59b00, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3d03c4 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3d03c8 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x3d03cc | 121 |
| expr_243 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3d03cc | 122 |
| expr_245 | ExprNode | (unique, 0x100002f0, 4) (register, 0x4048, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3d03cc | 123 |
| expr_247 | ExprNode | (unique, 0x100002f4, 4) (unique, 0x59b00, 4) | — | — |
| stmt_248 | StmtNode | return | 0x3d03d0 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3d03d0 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3d03d0 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (unique, 0x100002f0, 4), (unique, 0x100002f4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3d03d0 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | return | 0x3d03d0 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3d03d4 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3d03e4 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 4) (const, 0x8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d0140 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3d0140 | if ((unique, 0x31600, 1)) goto (ram, 0x3d03d0, 1) |  | (ram, 0x3d03d0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3d014c | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 8), (const, 0x5622, 8)) | (unique, 0x2b00, 1) | (register, 0x4008, 8), (const, 0x5622, 8) | inferred |
| 3 | 0x3d014c | if ((unique, 0x2b00, 1)) goto (ram, 0x3d0190, 1) |  | (ram, 0x3d0190, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x3d0158 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 8), (const, 0x7d00, 8)) | (unique, 0x2b00, 1) | (register, 0x4008, 8), (const, 0x7d00, 8) | inferred |
| 5 | 0x3d0158 | if ((unique, 0x2b00, 1)) goto (ram, 0x3d01c4, 1) |  | (ram, 0x3d01c4, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x3d0160 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x7d00, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x7d00, 8) | inferred |
| 7 | 0x3d0164 | if ((register, 0x108, 1)) goto (ram, 0x3d0214, 1) |  | (ram, 0x3d0214, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3d016c | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0xac44, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0xac44, 8) | inferred |
| 9 | 0x3d0170 | if ((register, 0x108, 1)) goto (ram, 0x3d0288, 1) |  | (ram, 0x3d0288, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3d0178 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0xbb80, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0xbb80, 8) | inferred |
| 11 | 0x3d017c | if ((register, 0x108, 1)) goto (ram, 0x3d0320, 1) |  | (ram, 0x3d0320, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3d0180 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 13 | 0x3d0198 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 8), (const, 0x2ee0, 8)) | (unique, 0x2800, 1) | (register, 0x4008, 8), (const, 0x2ee0, 8) | inferred |
| 14 | 0x3d0198 | if ((unique, 0x2800, 1)) goto (ram, 0x3d01ec, 1) |  | (ram, 0x3d01ec, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x3d01a0 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x1f40, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x1f40, 8) | inferred |
| 16 | 0x3d01a4 | if ((register, 0x108, 1)) goto (ram, 0x3d02f0, 1) |  | (ram, 0x3d02f0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3d01ac | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x2b11, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x2b11, 8) | inferred |
| 18 | 0x3d01b0 | if ((register, 0x108, 1)) goto (ram, 0x3d0320, 1) |  | (ram, 0x3d0320, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3d01b4 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 20 | 0x3d01c8 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x5622, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x5622, 8) | inferred |
| 21 | 0x3d01cc | if ((register, 0x108, 1)) goto (ram, 0x3d0300, 1) |  | (ram, 0x3d0300, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3d01d4 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x5dc0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x5dc0, 8) | inferred |
| 23 | 0x3d01d8 | if ((register, 0x108, 1)) goto (ram, 0x3d0320, 1) |  | (ram, 0x3d0320, 1), (register, 0x108, 1) | inferred |
| 24 | 0x3d01dc | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 25 | 0x3d01f0 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x2ee0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x2ee0, 8) | inferred |
| 26 | 0x3d01f4 | if ((register, 0x108, 1)) goto (ram, 0x3d0310, 1) |  | (ram, 0x3d0310, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3d01fc | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x3e80, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x3e80, 8) | inferred |
| 28 | 0x3d0200 | if ((register, 0x108, 1)) goto (ram, 0x3d0320, 1) |  | (ram, 0x3d0320, 1), (register, 0x108, 1) | inferred |
| 29 | 0x3d0204 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 30 | 0x3d0214 | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 31 | 0x3d0228 | (unique, 0x2800, 1) = int_sless((register, 0x4010, 4), (const, 0x2100, 4)) | (unique, 0x2800, 1) | (register, 0x4010, 4), (const, 0x2100, 4) | inferred |
| 32 | 0x3d0228 | if ((unique, 0x2800, 1)) goto (ram, 0x3d0258, 1) |  | (ram, 0x3d0258, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x3d022c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x200, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x200, 4) | inferred |
| 34 | 0x3d0230 | if ((register, 0x108, 1)) goto (ram, 0x3d0344, 1) |  | (ram, 0x3d0344, 1), (register, 0x108, 1) | inferred |
| 35 | 0x3d0234 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x400, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x400, 4) | inferred |
| 36 | 0x3d0238 | if ((register, 0x108, 1)) goto (ram, 0x3d0354, 1) |  | (ram, 0x3d0354, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3d0240 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1180, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1180, 4) | inferred |
| 38 | 0x3d0244 | if ((register, 0x108, 1)) goto (ram, 0x3d03f4, 1) |  | (ram, 0x3d03f4, 1), (register, 0x108, 1) | inferred |
| 39 | 0x3d0248 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 40 | 0x3d0250 | (unique, 0x100002ae, 1) = int_sless((unique, 0x100002c4, 4), (const, 0x0, 4)) | (unique, 0x100002ae, 1) | (unique, 0x100002c4, 4), (const, 0x0, 4) | inferred |
| 41 | 0x3d0250 | if ((unique, 0x100002ae, 1)) goto (ram, 0x3d03a0, 1) |  | (ram, 0x3d03a0, 1), (unique, 0x100002ae, 1) | inferred |
| 42 | 0x3d0250 | (unique, 0x100002b3, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (unique, 0x100002b3, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 43 | 0x3d025c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2100, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2100, 4) | inferred |
| 44 | 0x3d0260 | if ((register, 0x108, 1)) goto (ram, 0x3d0364, 1) |  | (ram, 0x3d0364, 1), (register, 0x108, 1) | inferred |
| 45 | 0x3d0268 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x5080, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x5080, 4) | inferred |
| 46 | 0x3d026c | if ((register, 0x108, 1)) goto (ram, 0x3d0374, 1) |  | (ram, 0x3d0374, 1), (register, 0x108, 1) | inferred |
| 47 | 0x3d0270 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x6000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x6000, 4) | inferred |
| 48 | 0x3d0274 | if ((register, 0x108, 1)) goto (ram, 0x3d03f4, 1) |  | (ram, 0x3d03f4, 1), (register, 0x108, 1) | inferred |
| 49 | 0x3d0278 | (register, 0x4048, 4) = copy((const, 0x5, 4)) | (register, 0x4048, 4) | (const, 0x5, 4) | inferred |
| 50 | 0x3d0288 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 51 | 0x3d0298 | (unique, 0x2800, 1) = int_sless((register, 0x4010, 4), (const, 0x60, 4)) | (unique, 0x2800, 1) | (register, 0x4010, 4), (const, 0x60, 4) | inferred |
| 52 | 0x3d0298 | if ((unique, 0x2800, 1)) goto (ram, 0x3d02c8, 1) |  | (ram, 0x3d02c8, 1), (unique, 0x2800, 1) | inferred |
| 53 | 0x3d029c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 54 | 0x3d02a0 | if ((register, 0x108, 1)) goto (ram, 0x3d0384, 1) |  | (ram, 0x3d0384, 1), (register, 0x108, 1) | inferred |
| 55 | 0x3d02a4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x4, 4) | inferred |
| 56 | 0x3d02a8 | if ((register, 0x108, 1)) goto (ram, 0x3d0394, 1) |  | (ram, 0x3d0394, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3d02ac | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x8, 4) | inferred |
| 58 | 0x3d02b0 | if ((register, 0x108, 1)) goto (ram, 0x3d03f4, 1) |  | (ram, 0x3d03f4, 1), (register, 0x108, 1) | inferred |
| 59 | 0x3d02b4 | (register, 0x4048, 4) = copy((const, 0xb, 4)) | (register, 0x4048, 4) | (const, 0xb, 4) | inferred |
| 60 | 0x3d02c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 61 | 0x3d02c4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x3d02c4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x3d02c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 64 | 0x3d02c4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x3d02c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 66 | 0x3d02c4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x3d02c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 68 | 0x3d02c4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x3d02c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 70 | 0x3d02c8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x60, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x60, 4) | inferred |
| 71 | 0x3d02cc | if ((register, 0x108, 1)) goto (ram, 0x3d03d4, 1) |  | (ram, 0x3d03d4, 1), (register, 0x108, 1) | inferred |
| 72 | 0x3d02d0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x82, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x82, 4) | inferred |
| 73 | 0x3d02d4 | if ((register, 0x108, 1)) goto (ram, 0x3d03e4, 1) |  | (ram, 0x3d03e4, 1), (register, 0x108, 1) | inferred |
| 74 | 0x3d02d8 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xd0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xd0, 4) | inferred |
| 75 | 0x3d02dc | if ((register, 0x108, 1)) goto (ram, 0x3d03f4, 1) |  | (ram, 0x3d03f4, 1), (register, 0x108, 1) | inferred |
| 76 | 0x3d02e0 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x3d02f0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x3d0300 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 79 | 0x3d0310 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 80 | 0x3d0318 | (unique, 0x100002c3, 1) = int_sless((register, 0x4010, 4), (const, 0x200, 4)) | (unique, 0x100002c3, 1) | (register, 0x4010, 4), (const, 0x200, 4) | inferred |
| 81 | 0x3d0318 | if ((unique, 0x100002c3, 1)) goto (ram, 0x3d0220, 1) |  | (ram, 0x3d0220, 1), (unique, 0x100002c3, 1) | inferred |
| 82 | 0x3d0318 | (unique, 0x100002c4, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3cc00, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (unique, 0x100002c4, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 83 | 0x3d0324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 84 | 0x3d0324 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 85 | 0x3d0324 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013c, 8), (const, 0x10, 8) | inferred |
| 86 | 0x3d0328 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 87 | 0x3d032c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x3d0334 | if ((unique, 0x10000117, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000117, 1) | inferred |
| 89 | 0x3d0334 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 90 | 0x3d0334 | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 91 | 0x3d0334 | (unique, 0x10000117, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000117, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 92 | 0x3d0344 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 93 | 0x3d0354 | (register, 0x4048, 4) = copy((const, 0x7, 4)) | (register, 0x4048, 4) | (const, 0x7, 4) | inferred |
| 94 | 0x3d0364 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 95 | 0x3d0374 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 96 | 0x3d0384 | (register, 0x4048, 4) = copy((const, 0x9, 4)) | (register, 0x4048, 4) | (const, 0x9, 4) | inferred |
| 97 | 0x3d0394 | (register, 0x4048, 4) = copy((const, 0xa, 4)) | (register, 0x4048, 4) | (const, 0xa, 4) | inferred |
| 98 | 0x3d03a4 | (unique, 0x100002d0, 8) = int_sext((unique, 0x100002c4, 4)) | (unique, 0x100002d0, 8) | (unique, 0x100002c4, 4) | inferred |
| 99 | 0x3d03a4 | (unique, 0x100002d8, 8) = int_sext((unique, 0x100002c4, 4)) | (unique, 0x100002d8, 8) | (unique, 0x100002c4, 4) | inferred |
| 100 | 0x3d03ac | (unique, 0x100002e0, 8) = int_sext((unique, 0x100002b3, 4)) | (unique, 0x100002e0, 8) | (unique, 0x100002b3, 4) | inferred |
| 101 | 0x3d03ac | (unique, 0x100002e8, 8) = int_sext((unique, 0x100002b3, 4)) | (unique, 0x100002e8, 8) | (unique, 0x100002b3, 4) | inferred |
| 102 | 0x3d03b0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x3d03b0 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 104 | 0x3d03b0 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x38, 8)) | (unique, 0x100001e6, 8) | (unique, 0x1000016c, 8), (const, 0x38, 8) | inferred |
| 105 | 0x3d03b0 | (unique, 0x10000238, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 106 | 0x3d03b0 | (unique, 0x10000274, 8) = ptradd((unique, 0x10000238, 8), (unique, 0x100002d0, 8), (const, 0xc, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000238, 8), (unique, 0x100002d0, 8), (const, 0xc, 8) | inferred |
| 107 | 0x3d03b0 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3d03b0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000027c, 8), (unique, 0x100002e0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000027c, 8), (unique, 0x100002e0, 8), (const, 0x1, 8) | inferred |
| 109 | 0x3d03b8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x3d03b8 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 111 | 0x3d03b8 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x38, 8)) | (unique, 0x100001fe, 8) | (unique, 0x10000184, 8), (const, 0x38, 8) | inferred |
| 112 | 0x3d03b8 | (unique, 0x10000248, 8) = ptradd((unique, 0x100001fe, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x10000248, 8) | (unique, 0x100001fe, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 113 | 0x3d03b8 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 114 | 0x3d03b8 | (unique, 0x1000028c, 8) = ptradd((unique, 0x10000250, 8), (unique, 0x100002d8, 8), (const, 0xc, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000250, 8), (unique, 0x100002d8, 8), (const, 0xc, 8) | inferred |
| 115 | 0x3d03b8 | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 116 | 0x3d03b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000294, 8), (unique, 0x100002e8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000294, 8), (unique, 0x100002e8, 8), (const, 0x1, 8) | inferred |
| 117 | 0x3d03bc | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 118 | 0x3d03c4 | (unique, 0x59b00, 4) = int_or((register, 0x4048, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 119 | 0x3d03c4 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 120 | 0x3d03c8 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 121 | 0x3d03cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 122 | 0x3d03cc | (unique, 0x100002f0, 4) = copy((register, 0x4048, 4)) | (unique, 0x100002f0, 4) | (register, 0x4048, 4) | inferred |
| 123 | 0x3d03cc | (unique, 0x100002f4, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x100002f4, 4) | (unique, 0x59b00, 4) | inferred |
| 124 | 0x3d03d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 125 | 0x3d03d0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 126 | 0x3d03d0 | (register, 0x4000, 4) = phi((unique, 0x100002f0, 4), (unique, 0x100002f4, 4)) | (register, 0x4000, 4) | (unique, 0x100002f0, 4), (unique, 0x100002f4, 4) | inferred |
| 127 | 0x3d03d0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x3d03d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 129 | 0x3d03d4 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 130 | 0x3d03e4 | (register, 0x4048, 4) = copy((const, 0x8, 4)) | (register, 0x4048, 4) | (const, 0x8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0140\n0x3d0140"]
    BB1["Block 1\n0x3d03d0\n0x3d03d0"]
    BB2["Block 2\n0x3d0144\n0x3d014c"]
    BB3["Block 3\n0x3d0190\n0x3d0198"]
    BB4["Block 4\n0x3d019c\n0x3d01a4"]
    BB5["Block 5\n0x3d02f0\n0x3d02f8"]
    BB6["Block 6\n0x3d01a8\n0x3d01b0"]
    BB7["Block 7\n0x3d01b4\n0x3d01bc"]
    BB8["Block 8\n0x3d01ec\n0x3d01f4"]
    BB9["Block 9\n0x3d0310\n0x3d0318"]
    BB10["Block 10\n0x3d01f8\n0x3d0200"]
    BB11["Block 11\n0x3d0204\n0x3d020c"]
    BB12["Block 12\n0x3d0150\n0x3d0158"]
    BB13["Block 13\n0x3d01c4\n0x3d01cc"]
    BB14["Block 14\n0x3d01d0\n0x3d01d8"]
    BB15["Block 15\n0x3d01dc\n0x3d01e4"]
    BB16["Block 16\n0x3d0300\n0x3d0308"]
    BB17["Block 17\n0x3d015c\n0x3d0164"]
    BB18["Block 18\n0x3d0214\n0x3d021c"]
    BB19["Block 19\n0x3d0168\n0x3d0170"]
    BB20["Block 20\n0x3d0174\n0x3d017c"]
    BB21["Block 21\n0x3d0180\n0x3d0188"]
    BB22["Block 22\n0x3d0320\n0x3d0334"]
    BB23["Block 23\n0x3d0334\n0x3d0334"]
    BB24["Block 24\n0x3d0288\n0x3d0290"]
    BB25["Block 25\n0x3d0318\n0x3d0318"]
    BB26["Block 26\n0x3d0294\n0x3d0298"]
    BB27["Block 27\n0x3d029c\n0x3d02a0"]
    BB28["Block 28\n0x3d0384\n0x3d038c"]
    BB29["Block 29\n0x3d02a4\n0x3d02a8"]
    BB30["Block 30\n0x3d0394\n0x3d039c"]
    BB31["Block 31\n0x3d02ac\n0x3d02b0"]
    BB32["Block 32\n0x3d02c0\n0x3d02c4"]
    BB33["Block 33\n0x3d02b4\n0x3d02bc"]
    BB34["Block 34\n0x3d02c8\n0x3d02cc"]
    BB35["Block 35\n0x3d03d4\n0x3d03dc"]
    BB36["Block 36\n0x3d02d0\n0x3d02d4"]
    BB37["Block 37\n0x3d02d8\n0x3d02dc"]
    BB38["Block 38\n0x3d02c0\n0x3d02c4"]
    BB39["Block 39\n0x3d02e0\n0x3d02e8"]
    BB40["Block 40\n0x3d03e4\n0x3d03ec"]
    BB41["Block 41\n0x3d0220\n0x3d0228"]
    BB42["Block 42\n0x3d022c\n0x3d0230"]
    BB43["Block 43\n0x3d0234\n0x3d0238"]
    BB44["Block 44\n0x3d0354\n0x3d035c"]
    BB45["Block 45\n0x3d023c\n0x3d0244"]
    BB46["Block 46\n0x3d02c0\n0x3d02c4"]
    BB47["Block 47\n0x3d0248\n0x3d0250"]
    BB48["Block 48\n0x3d0344\n0x3d034c"]
    BB49["Block 49\n0x3d0258\n0x3d0260"]
    BB50["Block 50\n0x3d0364\n0x3d036c"]
    BB51["Block 51\n0x3d0264\n0x3d026c"]
    BB52["Block 52\n0x3d0270\n0x3d0274"]
    BB53["Block 53\n0x3d02c0\n0x3d02c4"]
    BB54["Block 54\n0x3d0278\n0x3d0280"]
    BB55["Block 55\n0x3d0374\n0x3d037c"]
    BB56["Block 56\n0x3d0250\n0x3d0250"]
    BB57["Block 57\n0x3d03a0\n0x3d03cc"]
    BB58["Block 58\n0x3d03cc\n0x3d03cc"]
    BB59["Block 59\n0x3d03d0\n0x3d03d0"]
    BB60["Block 60\n0x3d02c0\n0x3d02c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB59
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB25
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB25
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB25
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB25
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB25
    BB16 -->|"fallthrough"| BB25
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB56
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB56
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB60
    BB33 -->|"fallthrough"| BB56
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB56
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB60
    BB39 -->|"fallthrough"| BB56
    BB40 -->|"fallthrough"| BB56
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB48
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB56
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB60
    BB47 -->|"fallthrough"| BB56
    BB48 -->|"fallthrough"| BB56
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB56
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB55
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB60
    BB54 -->|"fallthrough"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB60
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d0140 | 0x3d0140 | 0 | 2 |
| 1 | 0x3d03d0 | 0x3d03d0 | 1 | 0 |
| 2 | 0x3d0144 | 0x3d014c | 1 | 2 |
| 3 | 0x3d0190 | 0x3d0198 | 1 | 2 |
| 4 | 0x3d019c | 0x3d01a4 | 1 | 2 |
| 5 | 0x3d02f0 | 0x3d02f8 | 1 | 1 |
| 6 | 0x3d01a8 | 0x3d01b0 | 1 | 2 |
| 7 | 0x3d01b4 | 0x3d01bc | 1 | 1 |
| 8 | 0x3d01ec | 0x3d01f4 | 1 | 2 |
| 9 | 0x3d0310 | 0x3d0318 | 1 | 1 |
| 10 | 0x3d01f8 | 0x3d0200 | 1 | 2 |
| 11 | 0x3d0204 | 0x3d020c | 1 | 1 |
| 12 | 0x3d0150 | 0x3d0158 | 1 | 2 |
| 13 | 0x3d01c4 | 0x3d01cc | 1 | 2 |
| 14 | 0x3d01d0 | 0x3d01d8 | 1 | 2 |
| 15 | 0x3d01dc | 0x3d01e4 | 1 | 1 |
| 16 | 0x3d0300 | 0x3d0308 | 1 | 1 |
| 17 | 0x3d015c | 0x3d0164 | 1 | 2 |
| 18 | 0x3d0214 | 0x3d021c | 1 | 1 |
| 19 | 0x3d0168 | 0x3d0170 | 1 | 2 |
| 20 | 0x3d0174 | 0x3d017c | 1 | 2 |
| 21 | 0x3d0180 | 0x3d0188 | 1 | 1 |
| 22 | 0x3d0320 | 0x3d0334 | 4 | 2 |
| 23 | 0x3d0334 | 0x3d0334 | 1 | 1 |
| 24 | 0x3d0288 | 0x3d0290 | 1 | 1 |
| 25 | 0x3d0318 | 0x3d0318 | 11 | 2 |
| 26 | 0x3d0294 | 0x3d0298 | 1 | 2 |
| 27 | 0x3d029c | 0x3d02a0 | 1 | 2 |
| 28 | 0x3d0384 | 0x3d038c | 1 | 1 |
| 29 | 0x3d02a4 | 0x3d02a8 | 1 | 2 |
| 30 | 0x3d0394 | 0x3d039c | 1 | 1 |
| 31 | 0x3d02ac | 0x3d02b0 | 1 | 2 |
| 32 | 0x3d02c0 | 0x3d02c4 | 1 | 0 |
| 33 | 0x3d02b4 | 0x3d02bc | 1 | 1 |
| 34 | 0x3d02c8 | 0x3d02cc | 1 | 2 |
| 35 | 0x3d03d4 | 0x3d03dc | 1 | 1 |
| 36 | 0x3d02d0 | 0x3d02d4 | 1 | 2 |
| 37 | 0x3d02d8 | 0x3d02dc | 1 | 2 |
| 38 | 0x3d02c0 | 0x3d02c4 | 1 | 0 |
| 39 | 0x3d02e0 | 0x3d02e8 | 1 | 1 |
| 40 | 0x3d03e4 | 0x3d03ec | 1 | 1 |
| 41 | 0x3d0220 | 0x3d0228 | 1 | 2 |
| 42 | 0x3d022c | 0x3d0230 | 1 | 2 |
| 43 | 0x3d0234 | 0x3d0238 | 1 | 2 |
| 44 | 0x3d0354 | 0x3d035c | 1 | 1 |
| 45 | 0x3d023c | 0x3d0244 | 1 | 2 |
| 46 | 0x3d02c0 | 0x3d02c4 | 1 | 0 |
| 47 | 0x3d0248 | 0x3d0250 | 1 | 1 |
| 48 | 0x3d0344 | 0x3d034c | 1 | 1 |
| 49 | 0x3d0258 | 0x3d0260 | 1 | 2 |
| 50 | 0x3d0364 | 0x3d036c | 1 | 1 |
| 51 | 0x3d0264 | 0x3d026c | 1 | 2 |
| 52 | 0x3d0270 | 0x3d0274 | 1 | 2 |
| 53 | 0x3d02c0 | 0x3d02c4 | 1 | 0 |
| 54 | 0x3d0278 | 0x3d0280 | 1 | 1 |
| 55 | 0x3d0374 | 0x3d037c | 1 | 1 |
| 56 | 0x3d0250 | 0x3d0250 | 12 | 2 |
| 57 | 0x3d03a0 | 0x3d03cc | 1 | 2 |
| 58 | 0x3d03cc | 0x3d03cc | 1 | 1 |
| 59 | 0x3d03d0 | 0x3d03d0 | 2 | 0 |
| 60 | 0x3d02c0 | 0x3d02c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 72 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0140\n0x3d0143"]
    BB1["Block 1\n0x3d0144\n0x3d014f"]
    BB2["Block 2\n0x3d0150\n0x3d015b"]
    BB3["Block 3\n0x3d015c\n0x3d0167"]
    BB4["Block 4\n0x3d0168\n0x3d0173"]
    BB5["Block 5\n0x3d0174\n0x3d017f"]
    BB6["Block 6\n0x3d0180\n0x3d018b"]
    BB7["Block 7\n0x3d018c\n0x3d018f"]
    BB8["Block 8\n0x3d0190\n0x3d019b"]
    BB9["Block 9\n0x3d019c\n0x3d01a7"]
    BB10["Block 10\n0x3d01a8\n0x3d01b3"]
    BB11["Block 11\n0x3d01b4\n0x3d01bf"]
    BB12["Block 12\n0x3d01c0\n0x3d01c3"]
    BB13["Block 13\n0x3d01c4\n0x3d01cf"]
    BB14["Block 14\n0x3d01d0\n0x3d01db"]
    BB15["Block 15\n0x3d01dc\n0x3d01e7"]
    BB16["Block 16\n0x3d01e8\n0x3d01eb"]
    BB17["Block 17\n0x3d01ec\n0x3d01f7"]
    BB18["Block 18\n0x3d01f8\n0x3d0203"]
    BB19["Block 19\n0x3d0204\n0x3d020f"]
    BB20["Block 20\n0x3d0210\n0x3d0213"]
    BB21["Block 21\n0x3d0214\n0x3d021f"]
    BB22["Block 22\n0x3d0220\n0x3d022b"]
    BB23["Block 23\n0x3d022c\n0x3d0233"]
    BB24["Block 24\n0x3d0234\n0x3d023b"]
    BB25["Block 25\n0x3d023c\n0x3d0247"]
    BB26["Block 26\n0x3d0248\n0x3d0253"]
    BB27["Block 27\n0x3d0254\n0x3d0257"]
    BB28["Block 28\n0x3d0258\n0x3d0263"]
    BB29["Block 29\n0x3d0264\n0x3d026f"]
    BB30["Block 30\n0x3d0270\n0x3d0277"]
    BB31["Block 31\n0x3d0278\n0x3d0283"]
    BB32["Block 32\n0x3d0284\n0x3d0287"]
    BB33["Block 33\n0x3d0288\n0x3d0293"]
    BB34["Block 34\n0x3d0294\n0x3d029b"]
    BB35["Block 35\n0x3d029c\n0x3d02a3"]
    BB36["Block 36\n0x3d02a4\n0x3d02ab"]
    BB37["Block 37\n0x3d02ac\n0x3d02b3"]
    BB38["Block 38\n0x3d02b4\n0x3d02bf"]
    BB39["Block 39\n0x3d02c0\n0x3d02c7"]
    BB40["Block 40\n0x3d02c8\n0x3d02cf"]
    BB41["Block 41\n0x3d02d0\n0x3d02d7"]
    BB42["Block 42\n0x3d02d8\n0x3d02df"]
    BB43["Block 43\n0x3d02e0\n0x3d02eb"]
    BB44["Block 44\n0x3d02ec\n0x3d02ef"]
    BB45["Block 45\n0x3d02f0\n0x3d02fb"]
    BB46["Block 46\n0x3d02fc\n0x3d02ff"]
    BB47["Block 47\n0x3d0300\n0x3d030b"]
    BB48["Block 48\n0x3d030c\n0x3d030f"]
    BB49["Block 49\n0x3d0310\n0x3d031b"]
    BB50["Block 50\n0x3d031c\n0x3d031f"]
    BB51["Block 51\n0x3d0320\n0x3d033f"]
    BB52["Block 52\n0x3d0340\n0x3d0343"]
    BB53["Block 53\n0x3d0344\n0x3d034f"]
    BB54["Block 54\n0x3d0350\n0x3d0353"]
    BB55["Block 55\n0x3d0354\n0x3d035f"]
    BB56["Block 56\n0x3d0360\n0x3d0363"]
    BB57["Block 57\n0x3d0364\n0x3d036f"]
    BB58["Block 58\n0x3d0370\n0x3d0373"]
    BB59["Block 59\n0x3d0374\n0x3d037f"]
    BB60["Block 60\n0x3d0380\n0x3d0383"]
    BB61["Block 61\n0x3d0384\n0x3d038f"]
    BB62["Block 62\n0x3d0390\n0x3d0393"]
    BB63["Block 63\n0x3d0394\n0x3d039f"]
    BB64["Block 64\n0x3d03a0\n0x3d03cf"]
    BB65["Block 65\n0x3d03d0\n0x3d03d3"]
    BB66["Block 66\n0x3d03d4\n0x3d03df"]
    BB67["Block 67\n0x3d03e0\n0x3d03e3"]
    BB68["Block 68\n0x3d03e4\n0x3d03ef"]
    BB69["Block 69\n0x3d03f0\n0x3d03f3"]
    BB70["Block 70\n0x3d03f4\n0x3d03ff"]
    BB71["Block 71\n0x3d0400\n0x3d0403"]
    BB0 -->|"CONDITIONAL JUMP"| BB65
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB33
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB51
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB34
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB45
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB51
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB34
    BB13 -->|"CONDITIONAL JUMP"| BB47
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB51
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB34
    BB17 -->|"CONDITIONAL JUMP"| BB49
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB51
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB34
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB53
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB55
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB70
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB64
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB39
    BB28 -->|"CONDITIONAL JUMP"| BB57
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB59
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB70
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB64
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB39
    BB33 -->|"CONDITIONAL JUMP"| BB22
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB61
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB63
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB70
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB64
    BB38 -->|"FALL THROUGH"| BB39
    BB40 -->|"CONDITIONAL JUMP"| BB66
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB68
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB70
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB64
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB39
    BB45 -->|"CONDITIONAL JUMP"| BB22
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB34
    BB47 -->|"CONDITIONAL JUMP"| BB22
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB34
    BB49 -->|"CONDITIONAL JUMP"| BB22
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB34
    BB51 -->|"CONDITIONAL JUMP"| BB22
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB34
    BB53 -->|"CONDITIONAL JUMP"| BB64
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB39
    BB55 -->|"CONDITIONAL JUMP"| BB64
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB39
    BB57 -->|"CONDITIONAL JUMP"| BB64
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB39
    BB59 -->|"CONDITIONAL JUMP"| BB64
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB39
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB39
    BB63 -->|"CONDITIONAL JUMP"| BB39
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB66 -->|"CONDITIONAL JUMP"| BB64
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB39
    BB68 -->|"CONDITIONAL JUMP"| BB64
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB39
    BB70 -->|"CONDITIONAL JUMP"| BB64
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d0140 | 0x3d0143 | 1 |
| 1 | 0x3d0144 | 0x3d014f | 3 |
| 2 | 0x3d0150 | 0x3d015b | 3 |
| 3 | 0x3d015c | 0x3d0167 | 3 |
| 4 | 0x3d0168 | 0x3d0173 | 3 |
| 5 | 0x3d0174 | 0x3d017f | 3 |
| 6 | 0x3d0180 | 0x3d018b | 3 |
| 7 | 0x3d018c | 0x3d018f | 1 |
| 8 | 0x3d0190 | 0x3d019b | 3 |
| 9 | 0x3d019c | 0x3d01a7 | 3 |
| 10 | 0x3d01a8 | 0x3d01b3 | 3 |
| 11 | 0x3d01b4 | 0x3d01bf | 3 |
| 12 | 0x3d01c0 | 0x3d01c3 | 1 |
| 13 | 0x3d01c4 | 0x3d01cf | 3 |
| 14 | 0x3d01d0 | 0x3d01db | 3 |
| 15 | 0x3d01dc | 0x3d01e7 | 3 |
| 16 | 0x3d01e8 | 0x3d01eb | 1 |
| 17 | 0x3d01ec | 0x3d01f7 | 3 |
| 18 | 0x3d01f8 | 0x3d0203 | 3 |
| 19 | 0x3d0204 | 0x3d020f | 3 |
| 20 | 0x3d0210 | 0x3d0213 | 1 |
| 21 | 0x3d0214 | 0x3d021f | 3 |
| 22 | 0x3d0220 | 0x3d022b | 3 |
| 23 | 0x3d022c | 0x3d0233 | 2 |
| 24 | 0x3d0234 | 0x3d023b | 2 |
| 25 | 0x3d023c | 0x3d0247 | 3 |
| 26 | 0x3d0248 | 0x3d0253 | 3 |
| 27 | 0x3d0254 | 0x3d0257 | 1 |
| 28 | 0x3d0258 | 0x3d0263 | 3 |
| 29 | 0x3d0264 | 0x3d026f | 3 |
| 30 | 0x3d0270 | 0x3d0277 | 2 |
| 31 | 0x3d0278 | 0x3d0283 | 3 |
| 32 | 0x3d0284 | 0x3d0287 | 1 |
| 33 | 0x3d0288 | 0x3d0293 | 3 |
| 34 | 0x3d0294 | 0x3d029b | 2 |
| 35 | 0x3d029c | 0x3d02a3 | 2 |
| 36 | 0x3d02a4 | 0x3d02ab | 2 |
| 37 | 0x3d02ac | 0x3d02b3 | 2 |
| 38 | 0x3d02b4 | 0x3d02bf | 3 |
| 39 | 0x3d02c0 | 0x3d02c7 | 2 |
| 40 | 0x3d02c8 | 0x3d02cf | 2 |
| 41 | 0x3d02d0 | 0x3d02d7 | 2 |
| 42 | 0x3d02d8 | 0x3d02df | 2 |
| 43 | 0x3d02e0 | 0x3d02eb | 3 |
| 44 | 0x3d02ec | 0x3d02ef | 1 |
| 45 | 0x3d02f0 | 0x3d02fb | 3 |
| 46 | 0x3d02fc | 0x3d02ff | 1 |
| 47 | 0x3d0300 | 0x3d030b | 3 |
| 48 | 0x3d030c | 0x3d030f | 1 |
| 49 | 0x3d0310 | 0x3d031b | 3 |
| 50 | 0x3d031c | 0x3d031f | 1 |
| 51 | 0x3d0320 | 0x3d033f | 8 |
| 52 | 0x3d0340 | 0x3d0343 | 1 |
| 53 | 0x3d0344 | 0x3d034f | 3 |
| 54 | 0x3d0350 | 0x3d0353 | 1 |
| 55 | 0x3d0354 | 0x3d035f | 3 |
| 56 | 0x3d0360 | 0x3d0363 | 1 |
| 57 | 0x3d0364 | 0x3d036f | 3 |
| 58 | 0x3d0370 | 0x3d0373 | 1 |
| 59 | 0x3d0374 | 0x3d037f | 3 |
| 60 | 0x3d0380 | 0x3d0383 | 1 |
| 61 | 0x3d0384 | 0x3d038f | 3 |
| 62 | 0x3d0390 | 0x3d0393 | 1 |
| 63 | 0x3d0394 | 0x3d039f | 3 |
| 64 | 0x3d03a0 | 0x3d03cf | 12 |
| 65 | 0x3d03d0 | 0x3d03d3 | 1 |
| 66 | 0x3d03d4 | 0x3d03df | 3 |
| 67 | 0x3d03e0 | 0x3d03e3 | 1 |
| 68 | 0x3d03e4 | 0x3d03ef | 3 |
| 69 | 0x3d03f0 | 0x3d03f3 | 1 |
| 70 | 0x3d03f4 | 0x3d03ff | 3 |
| 71 | 0x3d0400 | 0x3d0403 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 2 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 12 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 2 | 22 |
| 22 | 23 |
| 19 | 24 |
| 2 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 33 |
| 26 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 39 |
| 36 | 40 |
| 25 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 47 |
| 42 | 48 |
| 41 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 52 | 54 |
| 51 | 55 |
| 25 | 56 |
| 56 | 57 |
| 57 | 58 |
| 0 | 59 |
| 25 | 60 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | rate | long |
| parameter | encoding | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b900` | — | — | INDIRECTION | No | Yes |
| `0x89ade0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3d03d0` | mpg123_format_support | mpg123_format_support | — | CONDITIONAL_JUMP | No | Yes |
