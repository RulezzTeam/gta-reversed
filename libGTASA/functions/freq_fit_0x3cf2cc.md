# Function: `freq_fit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cf2cc` |
| **Signature** | `int freq_fit(mpg123_handle * fr, audioformat * nf, int f0, int f2)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 475 |
| **Body Range** | `0x3cf2cc` .. `0x3cfa37` |

## Function Metadata

**Comment:**

format.c:154
DWARF DIE: 1ef2aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cf2cc
 * Signature: int freq_fit(mpg123_handle * fr, audioformat * nf, int f0, int f2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: audioformat * | audioformat
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* format.c:154
   DWARF DIE: 1ef2aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int freq_fit(mpg123_handle *fr,audioformat *nf,int f0,int f2)

{
  int *piVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  
                    /* Begin: inline long INT123_frame_freq(mpg123_handle * fr) */
  piVar1 = &(fr->p).down_sample;
                    /* Begin: inline int cap_fit(mpg123_handle * fr, audioformat * nf, int f0, int
                       f2)
                       Unresolved local var: int i@[???]
                       Unresolved local var: int rn@[???]
                       Unresolved local var: int c@[???] */
  lVar5 = freqs[fr->sampling_frequency] >> ((ulong)(uint)*piVar1 & 0x3f);
                    /* Begin: inline int rate2num(mpg123_pars * mp, long r) */
  iVar4 = nf->channels + -1;
  nf->rate = lVar5;
  if (lVar5 < 0x5622) {
    if (lVar5 < 12000) {
      if (lVar5 == 8000) {
        lVar7 = 0;
      }
      else {
        if (lVar5 != 0x2b11) goto LAB_003cf420;
        lVar7 = 1;
      }
      goto joined_r0x003cf418;
    }
    if (lVar5 == 12000) {
      lVar7 = 2;
      goto joined_r0x003cf418;
    }
    if (lVar5 == 16000) {
      lVar7 = 3;
      goto joined_r0x003cf418;
    }
LAB_003cf420:
    lVar7 = (fr->p).force_rate;
    if ((lVar7 != 0) && (lVar7 == lVar5)) {
      lVar7 = 9;
      goto joined_r0x003cf418;
    }
  }
  else {
    if (lVar5 < 32000) {
      if (lVar5 == 0x5622) {
        lVar7 = 4;
      }
      else {
        if (lVar5 != 24000) goto LAB_003cf420;
        lVar7 = 5;
      }
    }
    else if (lVar5 == 32000) {
      lVar7 = 6;
    }
    else if (lVar5 == 0xac44) {
      lVar7 = 7;
    }
    else {
      if (lVar5 != 48000) goto LAB_003cf420;
      lVar7 = 8;
    }
joined_r0x003cf418:
    if (f0 < f2) {
      lVar9 = (long)f0;
      pcVar6 = (fr->p).audio_caps[(long)nf->channels + -1][lVar7] + lVar9;
      do {
        if (*pcVar6 != '\0') goto LAB_003cf65c;
        lVar9 = lVar9 + 1;
        pcVar6 = pcVar6 + 1;
      } while (lVar9 < f2);
    }
  }
  lVar7 = lVar5 >> 1;
                    /* Begin: inline int cap_fit(mpg123_handle * fr, audioformat * nf, int f0, int
                       f2)
                       Unresolved local var: int c@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int rn@[???]
                       Begin: inline int rate2num(mpg123_pars * mp, long r) */
  nf->rate = lVar7;
  if (lVar7 < 0x5622) {
    if (lVar7 < 12000) {
      if (lVar7 == 8000) {
        lVar7 = 0;
      }
      else {
        if (lVar7 != 0x2b11) goto LAB_003cf5a8;
        lVar7 = 1;
      }
      goto joined_r0x003cf5a0;
    }
    if (lVar7 == 12000) {
      lVar7 = 2;
      goto joined_r0x003cf5a0;
    }
    if (lVar7 == 16000) {
      lVar7 = 3;
      goto joined_r0x003cf5a0;
    }
LAB_003cf5a8:
    lVar9 = (fr->p).force_rate;
    if ((lVar9 != 0) && (lVar9 == lVar7)) {
      lVar7 = 9;
      goto joined_r0x003cf5a0;
    }
  }
  else {
    if (lVar7 < 32000) {
      if (lVar7 == 0x5622) {
        lVar7 = 4;
      }
      else {
        if (lVar7 != 24000) goto LAB_003cf5a8;
        lVar7 = 5;
      }
    }
    else if (lVar7 == 32000) {
      lVar7 = 6;
    }
    else if (lVar7 == 0xac44) {
      lVar7 = 7;
    }
    else {
      if (lVar7 != 48000) goto LAB_003cf5a8;
      lVar7 = 8;
    }
joined_r0x003cf5a0:
    if (f0 < f2) {
      lVar9 = (long)f0;
      pcVar6 = (fr->p).audio_caps[iVar4][lVar7] + lVar9;
      do {
        if (*pcVar6 != '\0') goto LAB_003cf65c;
        lVar9 = lVar9 + 1;
        pcVar6 = pcVar6 + 1;
      } while (lVar9 < f2);
    }
  }
  lVar5 = lVar5 >> 2;
                    /* Begin: inline int cap_fit(mpg123_handle * fr, audioformat * nf, int f0, int
                       f2)
                       Unresolved local var: int c@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int rn@[???]
                       Begin: inline int rate2num(mpg123_pars * mp, long r) */
  nf->rate = lVar5;
  if (lVar5 < 0x5622) {
    if (lVar5 < 12000) {
      if (lVar5 == 8000) {
        lVar5 = 0;
      }
      else {
        if (lVar5 != 0x2b11) goto LAB_003cf740;
        lVar5 = 1;
      }
    }
    else if (lVar5 == 12000) {
      lVar5 = 2;
    }
    else if (lVar5 == 16000) {
      lVar5 = 3;
    }
    else {
LAB_003cf740:
      lVar7 = (fr->p).force_rate;
      if ((lVar7 == 0) || (lVar7 != lVar5)) goto LAB_003cf7a0;
      lVar5 = 9;
    }
  }
  else if (lVar5 < 32000) {
    if (lVar5 == 0x5622) {
      lVar5 = 4;
    }
    else {
      if (lVar5 != 24000) goto LAB_003cf740;
      lVar5 = 5;
    }
  }
  else if (lVar5 == 32000) {
    lVar5 = 6;
  }
  else if (lVar5 == 0xac44) {
    lVar5 = 7;
  }
  else {
    if (lVar5 != 48000) goto LAB_003cf740;
    lVar5 = 8;
  }
  if (f0 < f2) {
    lVar7 = (long)f0;
    pcVar6 = (fr->p).audio_caps[iVar4][lVar5] + lVar7;
    do {
      if (*pcVar6 != '\0') {
        iVar4 = my_encodings[lVar7];
        goto LAB_003cf7d8;
      }
      lVar7 = lVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (lVar7 < f2);
  }
LAB_003cf7a0:
  if ((fr->p).force_rate != 0) {
    return 0;
  }
  if (*piVar1 != 0) {
    return 0;
  }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int i@[DW_OP_reg2(x2)]
                       Unresolved local var: int c@[???]
                       Unresolved local var: int rn@[???]
                       Unresolved local var: int rrn@[???]
                       Begin: inline long INT123_frame_freq(mpg123_handle * fr) */
  lVar5 = freqs[fr->sampling_frequency];
                    /* Begin: inline int rate2num(mpg123_pars * mp, long r) */
  if (lVar5 < 0x5622) {
    if (lVar5 < 12000) {
      if (lVar5 == 8000) {
        lVar5 = 0;
      }
      else {
        if (lVar5 != 0x2b11) {
          return 0;
        }
        lVar5 = 1;
      }
    }
    else if (lVar5 == 12000) {
      lVar5 = 2;
    }
    else {
      if (lVar5 != 16000) {
        return 0;
      }
      lVar5 = 3;
    }
  }
  else if (lVar5 < 32000) {
    if (lVar5 == 0x5622) {
      lVar5 = 4;
    }
    else {
      if (lVar5 != 24000) {
        return 0;
      }
      lVar5 = 5;
    }
  }
  else if (lVar5 == 32000) {
    lVar5 = 6;
  }
  else if (lVar5 == 0xac44) {
    lVar5 = 7;
  }
  else {
    if (lVar5 != 48000) {
      return 0;
    }
    lVar5 = 8;
  }
  if (f2 <= f0) {
    return 0;
  }
  lVar3 = (long)f0;
  pcVar6 = (fr->p).audio_caps[iVar4][lVar5 + 1] + lVar3;
  lVar7 = lVar5;
  pcVar8 = pcVar6;
  lVar9 = lVar3;
  do {
    while (lVar7 < 8) {
      cVar2 = *pcVar6;
      lVar7 = lVar7 + 1;
      pcVar6 = pcVar6 + 0xc;
      if (cVar2 != '\0') {
        lVar5 = my_rates[lVar7];
        iVar4 = my_encodings[lVar9];
LAB_003cf9fc:
        nf->rate = lVar5;
        nf->encoding = iVar4;
        return 1;
      }
    }
    lVar9 = lVar9 + 1;
    pcVar6 = pcVar8 + 1;
    lVar7 = lVar5;
    pcVar8 = pcVar6;
  } while (lVar9 < f2);
  if (f2 <= f0) {
    return 0;
  }
  lVar7 = (long)f0;
  pcVar6 = (fr->p).audio_caps[(long)iVar4 + -1][lVar5 + 9] + lVar3;
  lVar9 = lVar5;
  pcVar8 = pcVar6;
  do {
    while (lVar3 = lVar9 + -1, lVar9 < 1) {
      lVar7 = lVar7 + 1;
      pcVar6 = pcVar8 + 1;
      lVar9 = lVar5;
      pcVar8 = pcVar6;
      if (f2 <= lVar7) {
        return 0;
      }
    }
    cVar2 = *pcVar6;
    lVar9 = lVar3;
    pcVar6 = pcVar6 + -0xc;
  } while (cVar2 == '\0');
  lVar5 = my_rates[lVar3];
  iVar4 = my_encodings[lVar7];
  goto LAB_003cf9fc;
LAB_003cf65c:
  iVar4 = my_encodings[lVar9];
LAB_003cf7d8:
  nf->encoding = iVar4;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cf2d0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3cf2d4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2 | `0x3cf2d4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x3cf2e4` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3cf2e4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3cf2e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6 | `0x3cf2e8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000871, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x3cf2e8` | **CAST** | `(unique, 0x10000871, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 8 | `0x3cf2ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3cf2ec` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3cf2ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002bf, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3cf2f0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x3cf2f0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3cf2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3cf2f4` | **INT_AND** | `(unique, 0x26000, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 15 | `0x3cf2f4` | **INT_SRIGHT** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (unique, 0x26000, 8)` | Signed (arithmetic) right bit shift |
| 16 | `0x3cf300` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x3cf304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8)` | Store value to memory address |
| 18 | `0x3cf304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3cf308` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4060, 8), (const, 0x5622, 8)` | Signed integer less-than (<) |
| 20 | `0x3cf308` | **CBRANCH** | `` | `(ram, 0x3cf34c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3cf314` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4060, 8), (const, 0x7d00, 8)` | Signed integer less-than (<) |
| 22 | `0x3cf314` | **CBRANCH** | `` | `(ram, 0x3cf380, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3cf31c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x7d00, 8)` | Integer equality comparison (==) |
| 24 | `0x3cf320` | **CBRANCH** | `` | `(ram, 0x3cf3d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3cf328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0xac44, 8)` | Integer equality comparison (==) |
| 26 | `0x3cf32c` | **CBRANCH** | `` | `(ram, 0x3cf3e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3cf334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0xbb80, 8)` | Integer inequality comparison (!=) |
| 28 | `0x3cf338` | **CBRANCH** | `` | `(ram, 0x3cf420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3cf33c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 30 | `0x3cf354` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4060, 8), (const, 0x2ee0, 8)` | Signed integer less-than (<) |
| 31 | `0x3cf354` | **CBRANCH** | `` | `(ram, 0x3cf3a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3cf35c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x1f40, 8)` | Integer equality comparison (==) |
| 33 | `0x3cf360` | **CBRANCH** | `` | `(ram, 0x3cf3f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3cf368` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x2b11, 8)` | Integer inequality comparison (!=) |
| 35 | `0x3cf36c` | **CBRANCH** | `` | `(ram, 0x3cf420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3cf370` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 37 | `0x3cf384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x5622, 8)` | Integer equality comparison (==) |
| 38 | `0x3cf388` | **CBRANCH** | `` | `(ram, 0x3cf400, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3cf390` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x5dc0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x3cf394` | **CBRANCH** | `` | `(ram, 0x3cf420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3cf398` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 42 | `0x3cf3ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x2ee0, 8)` | Integer equality comparison (==) |
| 43 | `0x3cf3b0` | **CBRANCH** | `` | `(ram, 0x3cf410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3cf3b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x3e80, 8)` | Integer equality comparison (==) |
| 45 | `0x3cf3bc` | **CBRANCH** | `` | `(ram, 0x3cf420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3cf3c0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 47 | `0x3cf3d0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 48 | `0x3cf3e0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 49 | `0x3cf3f0` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x3cf400` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 51 | `0x3cf410` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 52 | `0x3cf418` | **INT_SLESS** | `(unique, 0x100007bb, 1)` | `(register, 0x4010, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 53 | `0x3cf418` | **CBRANCH** | `` | `(ram, 0x3cf440, 1), (unique, 0x100007bb, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3cf418` | **MULTIEQUAL** | `(unique, 0x100007b3, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3cf424` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x3cf424` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3cf424` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100002ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3cf428` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x3cf428` | **CBRANCH** | `` | `(ram, 0x3cf480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3cf42c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 61 | `0x3cf430` | **CBRANCH** | `` | `(ram, 0x3cf480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3cf434` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 63 | `0x3cf44c` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x3cf460` | **INT_SEXT** | `(register, 0x4078, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x3cf464` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3cf464` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000327, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3cf464` | **INT_ADD** | `(unique, 0x100005fe, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 68 | `0x3cf464` | **PTRADD** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000518, 8), (unique, 0x100005fe, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3cf464` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3cf464` | **PTRADD** | `(unique, 0x100006f7, 8)` | `(unique, 0x10000616, 8), (unique, 0x100007b3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3cf464` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(unique, 0x100006f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3cf464` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006ff, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3cf468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 74 | `0x3cf468` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3cf468` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3cf46c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x3cf46c` | **CBRANCH** | `` | `(ram, 0x3cf65c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3cf470` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x3cf478` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3cf47c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 81 | `0x3cf47c` | **CBRANCH** | `` | `(ram, 0x3cf468, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3cf480` | **INT_SRIGHT** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Signed (arithmetic) right bit shift |
| 83 | `0x3cf48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8)` | Store value to memory address |
| 84 | `0x3cf48c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3cf490` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4068, 8), (const, 0x5622, 8)` | Signed integer less-than (<) |
| 86 | `0x3cf490` | **CBRANCH** | `` | `(ram, 0x3cf4d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3cf49c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4068, 8), (const, 0x7d00, 8)` | Signed integer less-than (<) |
| 88 | `0x3cf49c` | **CBRANCH** | `` | `(ram, 0x3cf508, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3cf4a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x7d00, 8)` | Integer equality comparison (==) |
| 90 | `0x3cf4a8` | **CBRANCH** | `` | `(ram, 0x3cf558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3cf4b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0xac44, 8)` | Integer equality comparison (==) |
| 92 | `0x3cf4b4` | **CBRANCH** | `` | `(ram, 0x3cf568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3cf4bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0xbb80, 8)` | Integer inequality comparison (!=) |
| 94 | `0x3cf4c0` | **CBRANCH** | `` | `(ram, 0x3cf5a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3cf4c4` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 96 | `0x3cf4dc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4068, 8), (const, 0x2ee0, 8)` | Signed integer less-than (<) |
| 97 | `0x3cf4dc` | **CBRANCH** | `` | `(ram, 0x3cf530, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3cf4e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x1f40, 8)` | Integer equality comparison (==) |
| 99 | `0x3cf4e8` | **CBRANCH** | `` | `(ram, 0x3cf578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3cf4f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x2b11, 8)` | Integer inequality comparison (!=) |
| 101 | `0x3cf4f4` | **CBRANCH** | `` | `(ram, 0x3cf5a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3cf4f8` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 103 | `0x3cf50c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x5622, 8)` | Integer equality comparison (==) |
| 104 | `0x3cf510` | **CBRANCH** | `` | `(ram, 0x3cf588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3cf518` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x5dc0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x3cf51c` | **CBRANCH** | `` | `(ram, 0x3cf5a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3cf520` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 108 | `0x3cf534` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x2ee0, 8)` | Integer equality comparison (==) |
| 109 | `0x3cf538` | **CBRANCH** | `` | `(ram, 0x3cf598, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3cf540` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x3e80, 8)` | Integer equality comparison (==) |
| 111 | `0x3cf544` | **CBRANCH** | `` | `(ram, 0x3cf5a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3cf548` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 113 | `0x3cf558` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 114 | `0x3cf568` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 115 | `0x3cf578` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 116 | `0x3cf588` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 117 | `0x3cf598` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 118 | `0x3cf5a0` | **INT_SLESS** | `(unique, 0x100007c4, 1)` | `(register, 0x4010, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 119 | `0x3cf5a0` | **CBRANCH** | `` | `(ram, 0x3cf5c8, 1), (unique, 0x100007c4, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3cf5a0` | **MULTIEQUAL** | `(unique, 0x100007bc, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3cf5ac` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 122 | `0x3cf5ac` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3cf5ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000033f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3cf5b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x3cf5b0` | **CBRANCH** | `` | `(ram, 0x3cf608, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3cf5b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4068, 8)` | Integer equality comparison (==) |
| 127 | `0x3cf5b8` | **CBRANCH** | `` | `(ram, 0x3cf608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3cf5bc` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 129 | `0x3cf5d4` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 130 | `0x3cf5d8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 131 | `0x3cf5e8` | **INT_SEXT** | `(register, 0x4078, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x3cf5ec` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3cf5ec` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x1000035f, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3cf5ec` | **PTRADD** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000538, 8), (unique, 0x6db00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3cf5ec` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x1000062e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3cf5ec` | **PTRADD** | `(unique, 0x1000070f, 8)` | `(unique, 0x10000636, 8), (unique, 0x100007bc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3cf5ec` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(unique, 0x1000070f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3cf5ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000717, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3cf5f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 140 | `0x3cf5f0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3cf5f0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3cf5f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x3cf5f4` | **CBRANCH** | `` | `(ram, 0x3cf65c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3cf5f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 145 | `0x3cf600` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3cf604` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 147 | `0x3cf604` | **CBRANCH** | `` | `(ram, 0x3cf5f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3cf608` | **INT_SRIGHT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 149 | `0x3cf614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8)` | Store value to memory address |
| 150 | `0x3cf614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3cf618` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4060, 8), (const, 0x5622, 8)` | Signed integer less-than (<) |
| 152 | `0x3cf618` | **CBRANCH** | `` | `(ram, 0x3cf66c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3cf624` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4060, 8), (const, 0x7d00, 8)` | Signed integer less-than (<) |
| 154 | `0x3cf624` | **CBRANCH** | `` | `(ram, 0x3cf6a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3cf62c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x7d00, 8)` | Integer equality comparison (==) |
| 156 | `0x3cf630` | **CBRANCH** | `` | `(ram, 0x3cf6f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3cf638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0xac44, 8)` | Integer equality comparison (==) |
| 158 | `0x3cf63c` | **CBRANCH** | `` | `(ram, 0x3cf700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3cf644` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0xbb80, 8)` | Integer inequality comparison (!=) |
| 160 | `0x3cf648` | **CBRANCH** | `` | `(ram, 0x3cf740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x3cf64c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 162 | `0x3cf65c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3cf664` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 164 | `0x3cf664` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(const, 0x0, 8), (const, 0x81a934, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3cf664` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000029f, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3cf668` | **BRANCH** | `` | `(ram, 0x3cf7d8, 1)` | Unconditional jump to target address |
| 167 | `0x3cf674` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4060, 8), (const, 0x2ee0, 8)` | Signed integer less-than (<) |
| 168 | `0x3cf674` | **CBRANCH** | `` | `(ram, 0x3cf6c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3cf67c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x1f40, 8)` | Integer equality comparison (==) |
| 170 | `0x3cf680` | **CBRANCH** | `` | `(ram, 0x3cf710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x3cf688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x2b11, 8)` | Integer inequality comparison (!=) |
| 172 | `0x3cf68c` | **CBRANCH** | `` | `(ram, 0x3cf740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x3cf690` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 174 | `0x3cf6a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x5622, 8)` | Integer equality comparison (==) |
| 175 | `0x3cf6a8` | **CBRANCH** | `` | `(ram, 0x3cf720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x3cf6b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x5dc0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x3cf6b4` | **CBRANCH** | `` | `(ram, 0x3cf740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x3cf6b8` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 179 | `0x3cf6cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x2ee0, 8)` | Integer equality comparison (==) |
| 180 | `0x3cf6d0` | **CBRANCH** | `` | `(ram, 0x3cf730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x3cf6d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x3e80, 8)` | Integer equality comparison (==) |
| 182 | `0x3cf6dc` | **CBRANCH** | `` | `(ram, 0x3cf740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x3cf6e0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 184 | `0x3cf6f0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 185 | `0x3cf700` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 186 | `0x3cf710` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 187 | `0x3cf720` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 188 | `0x3cf730` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 189 | `0x3cf738` | **INT_SLESS** | `(unique, 0x100007cd, 1)` | `(register, 0x4010, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 190 | `0x3cf738` | **CBRANCH** | `` | `(ram, 0x3cf760, 1), (unique, 0x100007cd, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3cf738` | **MULTIEQUAL** | `(unique, 0x100007c5, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3cf744` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 193 | `0x3cf744` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3cf744` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000037f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3cf748` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 196 | `0x3cf748` | **CBRANCH** | `` | `(ram, 0x3cf7a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 197 | `0x3cf74c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 198 | `0x3cf750` | **CBRANCH** | `` | `(ram, 0x3cf7a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3cf754` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 200 | `0x3cf76c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 201 | `0x3cf770` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 202 | `0x3cf780` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 203 | `0x3cf784` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3cf784` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x1000039f, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3cf784` | **PTRADD** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000558, 8), (unique, 0x6db00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3cf784` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x1000064e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3cf784` | **PTRADD** | `(unique, 0x10000727, 8)` | `(unique, 0x10000656, 8), (unique, 0x100007c5, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3cf784` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0x10000727, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3cf784` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000072f, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3cf788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 211 | `0x3cf788` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3cf788` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3cf78c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 214 | `0x3cf78c` | **CBRANCH** | `` | `(ram, 0x3cf7cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3cf790` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 216 | `0x3cf798` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3cf79c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 218 | `0x3cf79c` | **CBRANCH** | `` | `(ram, 0x3cf788, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 219 | `0x3cf7a4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 220 | `0x3cf7a4` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3cf7a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100003af, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3cf7a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 223 | `0x3cf7a8` | **CBRANCH** | `` | `(ram, 0x3cf7b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 224 | `0x3cf7b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 225 | `0x3cf7b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 226 | `0x3cf7b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 227 | `0x3cf7bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 228 | `0x3cf7bc` | **CBRANCH** | `` | `(ram, 0x3cf7e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 229 | `0x3cf7c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 230 | `0x3cf7c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 231 | `0x3cf7d4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 232 | `0x3cf7d4` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(const, 0x0, 8), (const, 0x81a934, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3cf7d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a7, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x3cf7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8), (register, 0x4040, 4)` | Store value to memory address |
| 235 | `0x3cf7d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3cf7d8` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3cf7e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 238 | `0x3cf7e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 239 | `0x3cf7e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 240 | `0x3cf7e8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 241 | `0x3cf7ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 242 | `0x3cf7ec` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3cf7ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c7, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3cf7fc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 8), (const, 0x5622, 8)` | Signed integer less-than (<) |
| 245 | `0x3cf7fc` | **CBRANCH** | `` | `(ram, 0x3cf840, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3cf808` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 8), (const, 0x7d00, 8)` | Signed integer less-than (<) |
| 247 | `0x3cf808` | **CBRANCH** | `` | `(ram, 0x3cf874, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x3cf810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x7d00, 8)` | Integer equality comparison (==) |
| 249 | `0x3cf814` | **CBRANCH** | `` | `(ram, 0x3cf8c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x3cf81c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0xac44, 8)` | Integer equality comparison (==) |
| 251 | `0x3cf820` | **CBRANCH** | `` | `(ram, 0x3cf8d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x3cf828` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0xbb80, 8)` | Integer inequality comparison (!=) |
| 253 | `0x3cf82c` | **CBRANCH** | `` | `(ram, 0x3cf9d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3cf830` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 255 | `0x3cf838` | **INT_SLESSEQUAL** | `(unique, 0x10000787, 1)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Signed integer less-than-or-equal (<=) |
| 256 | `0x3cf838` | **CBRANCH** | `` | `(ram, 0x3cf910, 1), (unique, 0x10000787, 1)` | Conditional branch based on boolean condition |
| 257 | `0x3cf838` | **MULTIEQUAL** | `(unique, 0x1000077f, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3cf848` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4050, 8), (const, 0x2ee0, 8)` | Signed integer less-than (<) |
| 259 | `0x3cf848` | **CBRANCH** | `` | `(ram, 0x3cf89c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 260 | `0x3cf850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x1f40, 8)` | Integer equality comparison (==) |
| 261 | `0x3cf854` | **CBRANCH** | `` | `(ram, 0x3cf8e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x3cf85c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x2b11, 8)` | Integer inequality comparison (!=) |
| 263 | `0x3cf860` | **CBRANCH** | `` | `(ram, 0x3cf9d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3cf864` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 265 | `0x3cf878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x5622, 8)` | Integer equality comparison (==) |
| 266 | `0x3cf87c` | **CBRANCH** | `` | `(ram, 0x3cf8f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x3cf884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x5dc0, 8)` | Integer inequality comparison (!=) |
| 268 | `0x3cf888` | **CBRANCH** | `` | `(ram, 0x3cf9d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3cf88c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 270 | `0x3cf8a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x2ee0, 8)` | Integer equality comparison (==) |
| 271 | `0x3cf8a4` | **CBRANCH** | `` | `(ram, 0x3cf904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x3cf8ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x3e80, 8)` | Integer inequality comparison (!=) |
| 273 | `0x3cf8b0` | **CBRANCH** | `` | `(ram, 0x3cf9d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x3cf8b4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 275 | `0x3cf8c4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 276 | `0x3cf8d4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 277 | `0x3cf8e4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 278 | `0x3cf8f4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 279 | `0x3cf904` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 280 | `0x3cf91c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 281 | `0x3cf920` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 282 | `0x3cf924` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 283 | `0x3cf934` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 284 | `0x3cf938` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3cf938` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x100003e7, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3cf938` | **PTRADD** | `(unique, 0x10000676, 8)` | `(unique, 0x10000578, 8), (unique, 0x6db00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3cf938` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3cf938` | **INT_ADD** | `(unique, 0x1000073f, 8)` | `(unique, 0x1000077f, 8), (const, 0x1, 8)` | Integer addition |
| 289 | `0x3cf938` | **PTRADD** | `(unique, 0x10000747, 8)` | `(unique, 0x1000067e, 8), (unique, 0x1000073f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x3cf938` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3cf938` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000074f, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x3cf93c` | **COPY** | `(unique, 0x10000819, 8)` | `(unique, 0x1000077f, 8)` | Direct copy/assignment of a value |
| 293 | `0x3cf93c` | **COPY** | `(unique, 0x10000839, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 294 | `0x3cf93c` | **COPY** | `(unique, 0x10000851, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 295 | `0x3cf948` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000811, 8), (unique, 0x10000819, 8), (unique, 0x10000821...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3cf948` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000829, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3cf948` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000831, 8), (unique, 0x10000839, 8), (unique, 0x10000841...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3cf948` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000849, 8), (unique, 0x10000851, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3cf94c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Signed integer less-than (<) |
| 300 | `0x3cf94c` | **CBRANCH** | `` | `(ram, 0x3cf960, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 301 | `0x3cf950` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3cf950` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 303 | `0x3cf954` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 304 | `0x3cf958` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 305 | `0x3cf958` | **CBRANCH** | `` | `(ram, 0x3cf948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 306 | `0x3cf958` | **COPY** | `(unique, 0x10000811, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 307 | `0x3cf958` | **COPY** | `(unique, 0x10000829, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 308 | `0x3cf958` | **COPY** | `(unique, 0x10000831, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 309 | `0x3cf958` | **COPY** | `(unique, 0x10000849, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 310 | `0x3cf960` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 311 | `0x3cf968` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x3cf96c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 313 | `0x3cf96c` | **CBRANCH** | `` | `(ram, 0x3cf940, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 314 | `0x3cf96c` | **COPY** | `(unique, 0x10000821, 8)` | `(unique, 0x1000077f, 8)` | Direct copy/assignment of a value |
| 315 | `0x3cf96c` | **COPY** | `(unique, 0x10000841, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 316 | `0x3cf974` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Signed integer less-than-or-equal (<=) |
| 317 | `0x3cf974` | **CBRANCH** | `` | `(ram, 0x3cfa10, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 318 | `0x3cf994` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 319 | `0x3cf998` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 320 | `0x3cf99c` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3cf99c` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000407, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3cf99c` | **INT_ADD** | `(unique, 0x1000068e, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 323 | `0x3cf99c` | **PTRADD** | `(unique, 0x100006a6, 8)` | `(unique, 0x10000590, 8), (unique, 0x1000068e, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x3cf99c` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x100006a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3cf99c` | **INT_ADD** | `(unique, 0x1000075f, 8)` | `(unique, 0x1000077f, 8), (const, 0x9, 8)` | Integer addition |
| 326 | `0x3cf99c` | **PTRADD** | `(unique, 0x10000767, 8)` | `(unique, 0x100006ae, 8), (unique, 0x1000075f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x3cf99c` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000767, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3cf99c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000076f, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3cf99c` | **COPY** | `(unique, 0x100007f9, 8)` | `(unique, 0x1000077f, 8)` | Direct copy/assignment of a value |
| 330 | `0x3cf99c` | **COPY** | `(unique, 0x10000861, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 331 | `0x3cf9a8` | **INT_ADD** | `(unique, 0x7b000, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 332 | `0x3cf9a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100007f1, 8), (unique, 0x100007f9, 8), (unique, 0x10000801...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x3cf9a8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000809, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3cf9a8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000859, 8), (unique, 0x10000861, 8), (unique, 0x10000869...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3cf9a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3cf9ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 337 | `0x3cf9ac` | **CBRANCH** | `` | `(ram, 0x3cf9bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 338 | `0x3cf9b0` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x3cf9b0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 340 | `0x3cf9b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 341 | `0x3cf9b4` | **CBRANCH** | `` | `(ram, 0x3cf9a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 342 | `0x3cf9b4` | **COPY** | `(unique, 0x100007f1, 8)` | `(unique, 0x7b000, 8)` | Direct copy/assignment of a value |
| 343 | `0x3cf9b4` | **COPY** | `(unique, 0x10000809, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 344 | `0x3cf9b4` | **COPY** | `(unique, 0x10000859, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 345 | `0x3cf9bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 346 | `0x3cf9c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x3cf9cc` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 348 | `0x3cf9cc` | **CBRANCH** | `` | `(ram, 0x3cf9a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 349 | `0x3cf9cc` | **COPY** | `(unique, 0x10000801, 8)` | `(unique, 0x1000077f, 8)` | Direct copy/assignment of a value |
| 350 | `0x3cf9cc` | **COPY** | `(unique, 0x10000869, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 351 | `0x3cf9d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 352 | `0x3cf9d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 353 | `0x3cf9d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 354 | `0x3cf9d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 355 | `0x3cf9d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 356 | `0x3cf9d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 357 | `0x3cf9d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 358 | `0x3cf9d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 359 | `0x3cf9d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 360 | `0x3cf9d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 361 | `0x3cf9e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 362 | `0x3cf9e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 363 | `0x3cf9f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 364 | `0x3cf9f4` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(const, 0x0, 8), (const, 0x81a8c0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3cf9f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000028f, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x3cf9f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 367 | `0x3cf9f8` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(const, 0x0, 8), (const, 0x81a934, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x3cf9f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002af, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x3cf9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 370 | `0x3cf9fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3cf9fc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3cf9fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x3cfa08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042f, 8), (register, 0x4048, 4)` | Store value to memory address |
| 374 | `0x3cfa08` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x3cfa0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 376 | `0x3cfa0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 377 | `0x3cfa18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 378 | `0x3cfa18` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 379 | `0x3cfa2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 380 | `0x3cfa2c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(const, 0x0, 8), (const, 0x81a8c0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x3cfa2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000297, 8), (unique, 0x7b000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x3cfa30` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 383 | `0x3cfa30` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(const, 0x0, 8), (const, 0x81a934, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x3cfa30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002b7, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x3cfa34` | **BRANCH** | `` | `(ram, 0x3cf9fc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x1000077f, 8) | ? | — | 2969 | 3077 | 108 |
| lVar5 | (unique, 0x100007c5, 8) | ? | — | 2966 | 3026 | 60 |
| lVar5 | (register, 0x4040, 8) | ? | — | 474 | 2506 | 2032 |
| lVar5 | (register, 0x4040, 8) | ? | — | 466 | 2506 | 2040 |
| lVar5 | (register, 0x4040, 8) | ? | — | 592 | 2506 | 1914 |
| lVar5 | (register, 0x4050, 8) | ? | — | 298 | 793 | 495 |
| lVar5 | (register, 0x4050, 8) | ? | — | 361 | 2977 | 2616 |
| lVar5 | (register, 0x4050, 8) | ? | — | 815 | 2977 | 2162 |
| lVar5 | (register, 0x4050, 8) | ? | — | 802 | 2977 | 2175 |
| lVar5 | (register, 0x4050, 8) | ? | — | 764 | 2977 | 2213 |
| lVar5 | (register, 0x4050, 8) | ? | — | 751 | 2977 | 2226 |
| lVar5 | (register, 0x4050, 8) | ? | — | 701 | 2977 | 2276 |
| lVar5 | (register, 0x4050, 8) | ? | — | 688 | 2977 | 2289 |
| lVar5 | (register, 0x4050, 8) | ? | — | 652 | 2977 | 2325 |
| lVar5 | (register, 0x4050, 8) | ? | — | 637 | 2977 | 2340 |
| lVar5 | (register, 0x4060, 8) | ? | — | 192 | 1101 | 909 |
| lVar5 | (register, 0x4060, 8) | ? | — | 39 | 1692 | 1653 |
| lVar5 | (register, 0x4060, 8) | ? | — | 1123 | 3026 | 1903 |
| lVar5 | (register, 0x4060, 8) | ? | — | 255 | 3026 | 2771 |
| lVar5 | (register, 0x4060, 8) | ? | — | 1009 | 3026 | 2017 |
| lVar5 | (register, 0x4060, 8) | ? | — | 996 | 3026 | 2030 |
| lVar5 | (register, 0x4060, 8) | ? | — | 1110 | 3026 | 1916 |
| lVar5 | (register, 0x4060, 8) | ? | — | 931 | 3026 | 2095 |
| lVar5 | (register, 0x4060, 8) | ? | — | 1072 | 3026 | 1954 |
| lVar5 | (register, 0x4060, 8) | ? | — | 945 | 3026 | 2081 |
| lVar5 | (register, 0x4060, 8) | ? | — | 1059 | 3026 | 1967 |
| lVar5 | (register, 0x4060, 8) | ? | — | 960 | 3026 | 2066 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1497 | 2553 | 1056 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1195 | 2550 | 1355 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 886 | 2534 | 1648 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 500 | 3081 | 2581 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 621 | 3086 | 2465 |
| pcVar6 | (unique, 0x24100, 8) | ? | — | 2553 | 2962 | 409 |
| pcVar6 | (unique, 0x24100, 8) | ? | — | 2550 | 2965 | 415 |
| pcVar6 | (unique, 0x24100, 8) | ? | — | 2534 | 2968 | 434 |
| pcVar6 | (unique, 0x24100, 8) | ? | — | 2572 | 3080 | 508 |
| pcVar6 | (unique, 0x24100, 8) | ? | — | 2536 | 3085 | 549 |
| pcVar6 | (unique, 0x10000809, 8) | ? | — | 2536 | 3074 | 538 |
| pcVar6 | (unique, 0x10000829, 8) | ? | — | 2572 | 3078 | 506 |
| pcVar6 | (register, 0x4060, 8) | ? | — | 863 | 2534 | 1671 |
| pcVar6 | (register, 0x4068, 8) | ? | — | 1474 | 2553 | 1079 |
| pcVar6 | (register, 0x4068, 8) | ? | — | 1172 | 2550 | 1378 |
| pcVar6 | (register, 0x4068, 8) | ? | — | 566 | 2536 | 1970 |
| pcVar6 | (register, 0x4078, 8) | ? | — | 433 | 2572 | 2139 |
| fr | (register, 0x4000, 8) | ? | — | 2756 | 2795 | 39 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 870 | 2546 | 1676 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 439 | 3075 | 2636 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 603 | 2747 | 2144 |
| lVar7 | (unique, 0x100007b3, 8) | ? | — | 2960 | 3022 | 62 |
| lVar7 | (unique, 0x100007bc, 8) | ? | — | 2963 | 3024 | 61 |
| lVar7 | (unique, 0x10000811, 8) | ? | — | 2560 | 3075 | 515 |
| lVar7 | (unique, 0x10000819, 8) | ? | — | 2560 | 3076 | 516 |
| lVar7 | (unique, 0x10000821, 8) | ? | — | 2560 | 3077 | 517 |
| lVar7 | (register, 0x4048, 8) | ? | — | 603 | 2802 | 2199 |
| lVar7 | (register, 0x4048, 8) | ? | — | 541 | 2747 | 2206 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1714 | 3022 | 1308 |
| lVar7 | (register, 0x4068, 8) | ? | — | 103 | 3022 | 2919 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1600 | 3022 | 1422 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1587 | 3022 | 1435 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1701 | 3022 | 1321 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1522 | 3022 | 1500 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1663 | 3022 | 1359 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1536 | 3022 | 1486 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1650 | 3022 | 1372 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1551 | 3022 | 1471 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1508 | 1515 | 7 |
| lVar7 | (register, 0x4068, 8) | ? | — | 116 | 1405 | 1289 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1427 | 3024 | 1597 |
| lVar7 | (register, 0x4068, 8) | ? | — | 179 | 3024 | 2845 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1313 | 3024 | 1711 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1300 | 3024 | 1724 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1414 | 3024 | 1610 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1235 | 3024 | 1789 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1376 | 3024 | 1648 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1249 | 3024 | 1775 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1363 | 3024 | 1661 |
| lVar7 | (register, 0x4068, 8) | ? | — | 1264 | 3024 | 1760 |
| lVar7 | (register, 0x4068, 8) | ? | — | 917 | 924 | 7 |
| lVar7 | (register, 0x4068, 8) | ? | — | 870 | 2786 | 1916 |
| lVar7 | (register, 0x4068, 8) | ? | — | 834 | 2968 | 2134 |
| lVar7 | (register, 0x4070, 8) | ? | — | 430 | 2560 | 2130 |
| nf | (register, 0x4008, 8) | ? | — | 2760 | 2800 | 40 |
| pcVar8 | (unique, 0x10000831, 8) | ? | — | 2744 | 3079 | 335 |
| pcVar8 | (unique, 0x10000839, 8) | ? | — | 2744 | 3080 | 336 |
| pcVar8 | (unique, 0x10000841, 8) | ? | — | 2744 | 3081 | 337 |
| pcVar8 | (unique, 0x10000859, 8) | ? | — | 2746 | 3084 | 338 |
| pcVar8 | (unique, 0x10000861, 8) | ? | — | 2746 | 3085 | 339 |
| pcVar8 | (unique, 0x10000869, 8) | ? | — | 2746 | 3086 | 340 |
| pcVar8 | (register, 0x4058, 8) | ? | — | 621 | 3084 | 2463 |
| pcVar8 | (register, 0x4068, 8) | ? | — | 500 | 3079 | 2579 |
| f0 | (register, 0x4010, 4) | ? | — | 371 | 1724 | 1353 |
| piVar1 | (unique, 0x24100, 8) | ? | — | 28 | 2849 | 2821 |
| cVar2 | (unique, 0x49f00, 1) | ? | — | 434 | 443 | 9 |
| cVar2 | (unique, 0x49f00, 1) | ? | — | 567 | 569 | 2 |
| f2 | (register, 0x4018, 4) | ? | — | 371 | 1724 | 1353 |
| lVar3 | (unique, 0x7b000, 8) | ? | — | 555 | 3071 | 2516 |
| lVar3 | (register, 0x4040, 8) | ? | — | 386 | 3083 | 2697 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 904 | 2662 | 1758 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 1213 | 2662 | 1449 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 471 | 2718 | 2247 |
| iVar4 | (unique, 0x49a00, 4) | ? | — | 597 | 2718 | 2121 |
| iVar4 | (register, 0x4040, 4) | ? | — | 907 | 2662 | 1755 |
| iVar4 | (register, 0x4048, 4) | ? | — | 50 | 1144 | 1094 |
| iVar4 | (register, 0x4048, 4) | ? | — | 478 | 2718 | 2240 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 1179 | 2565 | 1386 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 1481 | 2570 | 1089 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 484 | 2745 | 2261 |
| lVar9 | (unique, 0x100007f1, 8) | ? | — | 2509 | 3071 | 562 |
| lVar9 | (unique, 0x100007f9, 8) | ? | — | 2509 | 3072 | 563 |
| lVar9 | (unique, 0x10000801, 8) | ? | — | 2509 | 3073 | 564 |
| lVar9 | (unique, 0x10000849, 8) | ? | — | 2745 | 3082 | 337 |
| lVar9 | (unique, 0x10000851, 8) | ? | — | 2745 | 3083 | 338 |
| lVar9 | (register, 0x4040, 8) | ? | — | 555 | 2509 | 1954 |
| lVar9 | (register, 0x4048, 8) | ? | — | 484 | 3082 | 2598 |
| lVar9 | (register, 0x4070, 8) | ? | — | 2566 | 2777 | 211 |
| lVar9 | (register, 0x4070, 8) | ? | — | 1179 | 2566 | 1387 |
| lVar9 | (register, 0x4070, 8) | ? | — | 1143 | 2965 | 1822 |
| lVar9 | (register, 0x4070, 8) | ? | — | 1481 | 2570 | 1089 |
| lVar9 | (register, 0x4070, 8) | ? | — | 1447 | 2962 | 1515 |
| lVar9 | (register, 0x4070, 8) | ? | — | 1221 | 1228 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| nf | audioformat * | 1 |
| f0 | int | 1 |
| f2 | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (unique, 0x1000077f, 8) | 0x3cf838 | INT_ADD@0x3cf938, COPY@0x3cf93c, COPY@0x3cf96c, INT_ADD@0x3cf99c, COPY@0x3cf99c, COPY@0... |
| lVar5 | (unique, 0x100007c5, 8) | 0x3cf738 | PTRADD@0x3cf784 |
| lVar5 | (register, 0x4040, 8) | 0x3cf9fc | STORE@0x3cf9fc |
| pcVar6 | (register, 0x4060, 8) | 0x3cf788 | LOAD@0x3cf788, PTRADD@0x3cf798 |
| pcVar6 | (register, 0x4068, 8) | 0x3cf468 | LOAD@0x3cf468, PTRADD@0x3cf478 |
| pcVar6 | (register, 0x4068, 8) | 0x3cf5f0 | LOAD@0x3cf5f0, PTRADD@0x3cf600 |
| pcVar6 | (register, 0x4068, 8) | 0x3cf9a8 | PTRADD@0x3cf9b0, LOAD@0x3cf9b0 |
| pcVar6 | (register, 0x4078, 8) | 0x3cf948 | PTRADD@0x3cf950, LOAD@0x3cf950 |
| lVar7 | (unique, 0x100007b3, 8) | 0x3cf418 | PTRADD@0x3cf464 |
| lVar7 | (unique, 0x100007bc, 8) | 0x3cf5a0 | PTRADD@0x3cf5ec |
| lVar7 | (register, 0x4048, 8) | 0x3cf9a8 | MULTIEQUAL@0x3cf9a8, PTRADD@0x3cfa30, INT_ADD@0x3cf9bc |
| lVar7 | (register, 0x4068, 8) | 0x3cf788 | PTRADD@0x3cf7d4, INT_ADD@0x3cf790 |
| lVar7 | (register, 0x4070, 8) | 0x3cf948 | INT_SLESS@0x3cf94c, INT_ADD@0x3cf954 |
| pcVar8 | (register, 0x4058, 8) | 0x3cf9a8 | COPY@0x3cf9b4, PTRADD@0x3cf9c8 |
| pcVar8 | (register, 0x4068, 8) | 0x3cf948 | COPY@0x3cf958, PTRADD@0x3cf968 |
| iVar4 | (register, 0x4040, 4) | 0x3cf7d8 | STORE@0x3cf7d8 |
| iVar4 | (register, 0x4048, 4) | 0x3cf9fc | STORE@0x3cfa08 |
| lVar9 | (register, 0x4040, 8) | 0x3cf9a8 | INT_ADD@0x3cf9a8, INT_SLESS@0x3cf9ac |
| lVar9 | (register, 0x4048, 8) | 0x3cf948 | COPY@0x3cf958, PTRADD@0x3cf9f8, INT_ADD@0x3cf960 |
| lVar9 | (register, 0x4070, 8) | 0x3cf65c | PTRADD@0x3cf664 |
| lVar9 | (register, 0x4070, 8) | 0x3cf5f0 | MULTIEQUAL@0x3cf65c, INT_ADD@0x3cf5f8 |
| lVar9 | (register, 0x4070, 8) | 0x3cf468 | INT_ADD@0x3cf470, MULTIEQUAL@0x3cf65c |

### SSA Def-Use Graph

Nodes: 120 | Edges: 366

## Decompiler AST

Nodes: 905 | Edges: 904

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cf2cc | — |
| block_1 | BlockNode | B1 | 0x3cf34c | — |
| block_2 | BlockNode | B2 | 0x3cf358 | — |
| block_3 | BlockNode | B3 | 0x3cf3f0 | — |
| block_4 | BlockNode | B4 | 0x3cf364 | — |
| block_5 | BlockNode | B5 | 0x3cf370 | — |
| block_6 | BlockNode | B6 | 0x3cf3a8 | — |
| block_7 | BlockNode | B7 | 0x3cf410 | — |
| block_8 | BlockNode | B8 | 0x3cf3b4 | — |
| block_9 | BlockNode | B9 | 0x3cf3c0 | — |
| block_10 | BlockNode | B10 | 0x3cf30c | — |
| block_11 | BlockNode | B11 | 0x3cf380 | — |
| block_12 | BlockNode | B12 | 0x3cf400 | — |
| block_13 | BlockNode | B13 | 0x3cf38c | — |
| block_14 | BlockNode | B14 | 0x3cf398 | — |
| block_15 | BlockNode | B15 | 0x3cf318 | — |
| block_16 | BlockNode | B16 | 0x3cf3d0 | — |
| block_17 | BlockNode | B17 | 0x3cf324 | — |
| block_18 | BlockNode | B18 | 0x3cf3e0 | — |
| block_19 | BlockNode | B19 | 0x3cf330 | — |
| block_20 | BlockNode | B20 | 0x3cf420 | — |
| block_21 | BlockNode | B21 | 0x3cf42c | — |
| block_22 | BlockNode | B22 | 0x3cf434 | — |
| block_23 | BlockNode | B23 | 0x3cf33c | — |
| block_24 | BlockNode | B24 | 0x3cf418 | — |
| block_25 | BlockNode | B25 | 0x3cf440 | — |
| block_26 | BlockNode | B26 | 0x3cf468 | — |
| block_27 | BlockNode | B27 | 0x3cf470 | — |
| block_28 | BlockNode | B28 | 0x3cf480 | — |
| block_29 | BlockNode | B29 | 0x3cf4d4 | — |
| block_30 | BlockNode | B30 | 0x3cf4e0 | — |
| block_31 | BlockNode | B31 | 0x3cf578 | — |
| block_32 | BlockNode | B32 | 0x3cf4ec | — |
| block_33 | BlockNode | B33 | 0x3cf4f8 | — |
| block_34 | BlockNode | B34 | 0x3cf530 | — |
| block_35 | BlockNode | B35 | 0x3cf598 | — |
| block_36 | BlockNode | B36 | 0x3cf53c | — |
| block_37 | BlockNode | B37 | 0x3cf548 | — |
| block_38 | BlockNode | B38 | 0x3cf494 | — |
| block_39 | BlockNode | B39 | 0x3cf508 | — |
| block_40 | BlockNode | B40 | 0x3cf588 | — |
| block_41 | BlockNode | B41 | 0x3cf514 | — |
| block_42 | BlockNode | B42 | 0x3cf520 | — |
| block_43 | BlockNode | B43 | 0x3cf4a0 | — |
| block_44 | BlockNode | B44 | 0x3cf558 | — |
| block_45 | BlockNode | B45 | 0x3cf4ac | — |
| block_46 | BlockNode | B46 | 0x3cf568 | — |
| block_47 | BlockNode | B47 | 0x3cf4b8 | — |
| block_48 | BlockNode | B48 | 0x3cf5a8 | — |
| block_49 | BlockNode | B49 | 0x3cf5b4 | — |
| block_50 | BlockNode | B50 | 0x3cf5bc | — |
| block_51 | BlockNode | B51 | 0x3cf4c4 | — |
| block_52 | BlockNode | B52 | 0x3cf5a0 | — |
| block_53 | BlockNode | B53 | 0x3cf5c8 | — |
| block_54 | BlockNode | B54 | 0x3cf5f0 | — |
| block_55 | BlockNode | B55 | 0x3cf65c | — |
| block_56 | BlockNode | B56 | 0x3cf5f8 | — |
| block_57 | BlockNode | B57 | 0x3cf608 | — |
| block_58 | BlockNode | B58 | 0x3cf66c | — |
| block_59 | BlockNode | B59 | 0x3cf678 | — |
| block_60 | BlockNode | B60 | 0x3cf710 | — |
| block_61 | BlockNode | B61 | 0x3cf684 | — |
| block_62 | BlockNode | B62 | 0x3cf690 | — |
| block_63 | BlockNode | B63 | 0x3cf6c8 | — |
| block_64 | BlockNode | B64 | 0x3cf730 | — |
| block_65 | BlockNode | B65 | 0x3cf6d4 | — |
| block_66 | BlockNode | B66 | 0x3cf6e0 | — |
| block_67 | BlockNode | B67 | 0x3cf61c | — |
| block_68 | BlockNode | B68 | 0x3cf6a0 | — |
| block_69 | BlockNode | B69 | 0x3cf720 | — |
| block_70 | BlockNode | B70 | 0x3cf6ac | — |
| block_71 | BlockNode | B71 | 0x3cf6b8 | — |
| block_72 | BlockNode | B72 | 0x3cf628 | — |
| block_73 | BlockNode | B73 | 0x3cf6f0 | — |
| block_74 | BlockNode | B74 | 0x3cf634 | — |
| block_75 | BlockNode | B75 | 0x3cf700 | — |
| block_76 | BlockNode | B76 | 0x3cf640 | — |
| block_77 | BlockNode | B77 | 0x3cf740 | — |
| block_78 | BlockNode | B78 | 0x3cf74c | — |
| block_79 | BlockNode | B79 | 0x3cf754 | — |
| block_80 | BlockNode | B80 | 0x3cf64c | — |
| block_81 | BlockNode | B81 | 0x3cf738 | — |
| block_82 | BlockNode | B82 | 0x3cf760 | — |
| block_83 | BlockNode | B83 | 0x3cf788 | — |
| block_84 | BlockNode | B84 | 0x3cf7cc | — |
| block_85 | BlockNode | B85 | 0x3cf7d8 | — |
| block_86 | BlockNode | B86 | 0x3cf790 | — |
| block_87 | BlockNode | B87 | 0x3cf7a0 | — |
| block_88 | BlockNode | B88 | 0x3cf7ac | — |
| block_89 | BlockNode | B89 | 0x3cf7b8 | — |
| block_90 | BlockNode | B90 | 0x3cf7c0 | — |
| block_91 | BlockNode | B91 | 0x3cf7e8 | — |
| block_92 | BlockNode | B92 | 0x3cf840 | — |
| block_93 | BlockNode | B93 | 0x3cf89c | — |
| block_94 | BlockNode | B94 | 0x3cf904 | — |
| block_95 | BlockNode | B95 | 0x3cf8a8 | — |
| block_96 | BlockNode | B96 | 0x3cf9d0 | — |
| block_97 | BlockNode | B97 | 0x3cf8b4 | — |
| block_98 | BlockNode | B98 | 0x3cf84c | — |
| block_99 | BlockNode | B99 | 0x3cf8e4 | — |
| block_100 | BlockNode | B100 | 0x3cf858 | — |
| block_101 | BlockNode | B101 | 0x3cf9d0 | — |
| block_102 | BlockNode | B102 | 0x3cf864 | — |
| block_103 | BlockNode | B103 | 0x3cf800 | — |
| block_104 | BlockNode | B104 | 0x3cf874 | — |
| block_105 | BlockNode | B105 | 0x3cf8f4 | — |
| block_106 | BlockNode | B106 | 0x3cf880 | — |
| block_107 | BlockNode | B107 | 0x3cf9d0 | — |
| block_108 | BlockNode | B108 | 0x3cf88c | — |
| block_109 | BlockNode | B109 | 0x3cf80c | — |
| block_110 | BlockNode | B110 | 0x3cf8c4 | — |
| block_111 | BlockNode | B111 | 0x3cf818 | — |
| block_112 | BlockNode | B112 | 0x3cf8d4 | — |
| block_113 | BlockNode | B113 | 0x3cf824 | — |
| block_114 | BlockNode | B114 | 0x3cf9d0 | — |
| block_115 | BlockNode | B115 | 0x3cf830 | — |
| block_116 | BlockNode | B116 | 0x3cf838 | — |
| block_117 | BlockNode | B117 | 0x3cf9d8 | — |
| block_118 | BlockNode | B118 | 0x3cf910 | — |
| block_119 | BlockNode | B119 | 0x3cf948 | — |
| block_120 | BlockNode | B120 | 0x3cf950 | — |
| block_121 | BlockNode | B121 | 0x3cf95c | — |
| block_122 | BlockNode | B122 | 0x3cf960 | — |
| block_123 | BlockNode | B123 | 0x3cf970 | — |
| block_124 | BlockNode | B124 | 0x3cfa10 | — |
| block_125 | BlockNode | B125 | 0x3cf978 | — |
| block_126 | BlockNode | B126 | 0x3cf9a8 | — |
| block_127 | BlockNode | B127 | 0x3cf9b0 | — |
| block_128 | BlockNode | B128 | 0x3cf9b8 | — |
| block_129 | BlockNode | B129 | 0x3cf9fc | — |
| block_130 | BlockNode | B130 | 0x3cf9bc | — |
| block_131 | BlockNode | B131 | 0x3cf9d0 | — |
| stmt_0 | StmtNode | assignment | 0x3cf2d0 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9448, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3cf2d4 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cf2d4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cf2e4 | 3 |
| expr_7 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cf2e4 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002d7, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3cf2e8 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cf2e8 | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (unique, 0x10000871, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cf2e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000871, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x3cf2ec | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cf2ec | 9 |
| expr_19 | ExprNode | (unique, 0x100002bf, 8) (const, 0x0, 8), (const, 0x81b3b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cf2ec | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002bf, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | load | 0x3cf2f0 | 11 |
| expr_23 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cf2f0 | 12 |
| expr_25 | ExprNode | (register, 0x4068, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cf2f0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cf2f4 | 14 |
| expr_29 | ExprNode | (unique, 0x26000, 8) (register, 0x4060, 8), (const, 0x3f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cf2f4 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x4048, 8), (unique, 0x26000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cf300 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | store | 0x3cf304 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cf304 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cf308 | 19 |
| expr_39 | ExprNode | (unique, 0x2b00, 1) (register, 0x4060, 8), (const, 0x5622, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3cf308 | 20 |
| expr_41 | ExprNode | None (ram, 0x3cf34c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cf314 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x4060, 8), (const, 0x7d00, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3cf314 | 22 |
| expr_45 | ExprNode | None (ram, 0x3cf380, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cf31c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x7d00, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3cf320 | 24 |
| expr_49 | ExprNode | None (ram, 0x3cf3d0, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cf328 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0xac44, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3cf32c | 26 |
| expr_53 | ExprNode | None (ram, 0x3cf3e0, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cf334 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0xbb80, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3cf338 | 28 |
| expr_57 | ExprNode | None (ram, 0x3cf420, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cf33c | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cf354 | 30 |
| expr_61 | ExprNode | (unique, 0x2800, 1) (register, 0x4060, 8), (const, 0x2ee0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3cf354 | 31 |
| expr_63 | ExprNode | None (ram, 0x3cf3a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cf35c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x1f40, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3cf360 | 33 |
| expr_67 | ExprNode | None (ram, 0x3cf3f0, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cf368 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x2b11, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3cf36c | 35 |
| expr_71 | ExprNode | None (ram, 0x3cf420, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cf370 | 36 |
| expr_73 | ExprNode | (register, 0x4068, 8) (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cf384 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x5622, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3cf388 | 38 |
| expr_77 | ExprNode | None (ram, 0x3cf400, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cf390 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x5dc0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3cf394 | 40 |
| expr_81 | ExprNode | None (ram, 0x3cf420, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cf398 | 41 |
| expr_83 | ExprNode | (register, 0x4068, 8) (const, 0x5, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cf3ac | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x2ee0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3cf3b0 | 43 |
| expr_87 | ExprNode | None (ram, 0x3cf410, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cf3b8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x3e80, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3cf3bc | 45 |
| expr_91 | ExprNode | None (ram, 0x3cf420, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cf3c0 | 46 |
| expr_93 | ExprNode | (register, 0x4068, 8) (const, 0x3, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cf3d0 | 47 |
| expr_95 | ExprNode | (register, 0x4068, 8) (const, 0x6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cf3e0 | 48 |
| expr_97 | ExprNode | (register, 0x4068, 8) (const, 0x7, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cf3f0 | 49 |
| expr_99 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cf400 | 50 |
| expr_101 | ExprNode | (register, 0x4068, 8) (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cf410 | 51 |
| expr_103 | ExprNode | (register, 0x4068, 8) (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cf418 | 52 |
| expr_105 | ExprNode | (unique, 0x100007bb, 1) (register, 0x4010, 4), (register, 0x4018, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3cf418 | 53 |
| expr_107 | ExprNode | None (ram, 0x3cf440, 1), (unique, 0x100007bb, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cf418 | 54 |
| expr_109 | ExprNode | (unique, 0x100007b3, 8) (register, 0x4068, 8), (register, 0x4068, 8), (regist... | — | — |
| stmt_110 | StmtNode | load | 0x3cf424 | 55 |
| expr_111 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cf424 | 56 |
| expr_113 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3cf424 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ff, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cf428 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x3cf428 | 59 |
| expr_119 | ExprNode | None (ram, 0x3cf480, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cf42c | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4060, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3cf430 | 61 |
| expr_123 | ExprNode | None (ram, 0x3cf480, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cf434 | 62 |
| expr_125 | ExprNode | (register, 0x4068, 8) (const, 0x9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cf44c | 63 |
| expr_127 | ExprNode | (register, 0x4070, 8) (register, 0x4010, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cf460 | 64 |
| expr_129 | ExprNode | (register, 0x4078, 8) (register, 0x4018, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3cf464 | 65 |
| expr_131 | ExprNode | (unique, 0x10000327, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cf464 | 66 |
| expr_133 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000327, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3cf464 | 67 |
| expr_135 | ExprNode | (unique, 0x100005fe, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cf464 | 68 |
| expr_137 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x10000518, 8), (unique, 0x100005fe, 8), (co... | — | — |
| stmt_138 | StmtNode | assignment | 0x3cf464 | 69 |
| expr_139 | ExprNode | (unique, 0x10000616, 8) (unique, 0x1000060e, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cf464 | 70 |
| expr_141 | ExprNode | (unique, 0x100006f7, 8) (unique, 0x10000616, 8), (unique, 0x100007b3, 8), (co... | — | — |
| stmt_142 | StmtNode | assignment | 0x3cf464 | 71 |
| expr_143 | ExprNode | (unique, 0x100006ff, 8) (unique, 0x100006f7, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cf464 | 72 |
| expr_145 | ExprNode | (unique, 0x24100, 8) (unique, 0x100006ff, 8), (register, 0x4070, 8), (const, ... | — | — |
| stmt_146 | StmtNode | load | 0x3cf468 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3cf468 | 74 |
| expr_149 | ExprNode | (register, 0x4068, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3cf468 | 75 |
| expr_151 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3cf46c | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x3cf46c | 77 |
| expr_155 | ExprNode | None (ram, 0x3cf65c, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3cf470 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3cf478 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3cf47c | 80 |
| expr_161 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4078, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3cf47c | 81 |
| expr_163 | ExprNode | None (ram, 0x3cf468, 1), (unique, 0x2400, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cf480 | 82 |
| expr_165 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | store | 0x3cf48c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3cf48c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3cf490 | 85 |
| expr_171 | ExprNode | (unique, 0x2b00, 1) (register, 0x4068, 8), (const, 0x5622, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x3cf490 | 86 |
| expr_173 | ExprNode | None (ram, 0x3cf4d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3cf49c | 87 |
| expr_175 | ExprNode | (unique, 0x2b00, 1) (register, 0x4068, 8), (const, 0x7d00, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x3cf49c | 88 |
| expr_177 | ExprNode | None (ram, 0x3cf508, 1), (unique, 0x2b00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3cf4a4 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x7d00, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x3cf4a8 | 90 |
| expr_181 | ExprNode | None (ram, 0x3cf558, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3cf4b0 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0xac44, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x3cf4b4 | 92 |
| expr_185 | ExprNode | None (ram, 0x3cf568, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3cf4bc | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0xbb80, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x3cf4c0 | 94 |
| expr_189 | ExprNode | None (ram, 0x3cf5a8, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cf4c4 | 95 |
| expr_191 | ExprNode | (register, 0x4068, 8) (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3cf4dc | 96 |
| expr_193 | ExprNode | (unique, 0x2800, 1) (register, 0x4068, 8), (const, 0x2ee0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x3cf4dc | 97 |
| expr_195 | ExprNode | None (ram, 0x3cf530, 1), (unique, 0x2800, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3cf4e4 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x1f40, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x3cf4e8 | 99 |
| expr_199 | ExprNode | None (ram, 0x3cf578, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3cf4f0 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x2b11, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x3cf4f4 | 101 |
| expr_203 | ExprNode | None (ram, 0x3cf5a8, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cf4f8 | 102 |
| expr_205 | ExprNode | (register, 0x4068, 8) (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cf50c | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x5622, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x3cf510 | 104 |
| expr_209 | ExprNode | None (ram, 0x3cf588, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3cf518 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x5dc0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x3cf51c | 106 |
| expr_213 | ExprNode | None (ram, 0x3cf5a8, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3cf520 | 107 |
| expr_215 | ExprNode | (register, 0x4068, 8) (const, 0x5, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3cf534 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x2ee0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3cf538 | 109 |
| expr_219 | ExprNode | None (ram, 0x3cf598, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cf540 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x3e80, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x3cf544 | 111 |
| expr_223 | ExprNode | None (ram, 0x3cf5a8, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cf548 | 112 |
| expr_225 | ExprNode | (register, 0x4068, 8) (const, 0x3, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cf558 | 113 |
| expr_227 | ExprNode | (register, 0x4068, 8) (const, 0x6, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3cf568 | 114 |
| expr_229 | ExprNode | (register, 0x4068, 8) (const, 0x7, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3cf578 | 115 |
| expr_231 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3cf588 | 116 |
| expr_233 | ExprNode | (register, 0x4068, 8) (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3cf598 | 117 |
| expr_235 | ExprNode | (register, 0x4068, 8) (const, 0x2, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3cf5a0 | 118 |
| expr_237 | ExprNode | (unique, 0x100007c4, 1) (register, 0x4010, 4), (register, 0x4018, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x3cf5a0 | 119 |
| expr_239 | ExprNode | None (ram, 0x3cf5c8, 1), (unique, 0x100007c4, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3cf5a0 | 120 |
| expr_241 | ExprNode | (unique, 0x100007bc, 8) (register, 0x4068, 8), (register, 0x4068, 8), (regist... | — | — |
| stmt_242 | StmtNode | load | 0x3cf5ac | 121 |
| expr_243 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3cf5ac | 122 |
| expr_245 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cf5ac | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000033f, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3cf5b0 | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3cf5b0 | 125 |
| expr_251 | ExprNode | None (ram, 0x3cf608, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3cf5b4 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4068, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x3cf5b8 | 127 |
| expr_255 | ExprNode | None (ram, 0x3cf608, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3cf5bc | 128 |
| expr_257 | ExprNode | (register, 0x4068, 8) (const, 0x9, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3cf5d4 | 129 |
| expr_259 | ExprNode | (register, 0x4070, 8) (register, 0x4010, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3cf5d8 | 130 |
| expr_261 | ExprNode | (unique, 0x6db00, 8) (register, 0x4048, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cf5e8 | 131 |
| expr_263 | ExprNode | (register, 0x4078, 8) (register, 0x4018, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3cf5ec | 132 |
| expr_265 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3cf5ec | 133 |
| expr_267 | ExprNode | (unique, 0x10000538, 8) (unique, 0x1000035f, 8), (const, 0x38, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3cf5ec | 134 |
| expr_269 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x10000538, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_270 | StmtNode | assignment | 0x3cf5ec | 135 |
| expr_271 | ExprNode | (unique, 0x10000636, 8) (unique, 0x1000062e, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cf5ec | 136 |
| expr_273 | ExprNode | (unique, 0x1000070f, 8) (unique, 0x10000636, 8), (unique, 0x100007bc, 8), (co... | — | — |
| stmt_274 | StmtNode | assignment | 0x3cf5ec | 137 |
| expr_275 | ExprNode | (unique, 0x10000717, 8) (unique, 0x1000070f, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3cf5ec | 138 |
| expr_277 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000717, 8), (register, 0x4070, 8), (const, ... | — | — |
| stmt_278 | StmtNode | load | 0x3cf5f0 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cf5f0 | 140 |
| expr_281 | ExprNode | (register, 0x4068, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3cf5f0 | 141 |
| expr_283 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3cf5f4 | 142 |
| expr_285 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x3cf5f4 | 143 |
| expr_287 | ExprNode | None (ram, 0x3cf65c, 1), (unique, 0x31300, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3cf5f8 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3cf600 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3cf604 | 146 |
| expr_293 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4078, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x3cf604 | 147 |
| expr_295 | ExprNode | None (ram, 0x3cf5f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3cf608 | 148 |
| expr_297 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3cf614 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3cf614 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3cf618 | 151 |
| expr_303 | ExprNode | (unique, 0x2b00, 1) (register, 0x4060, 8), (const, 0x5622, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x3cf618 | 152 |
| expr_305 | ExprNode | None (ram, 0x3cf66c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cf624 | 153 |
| expr_307 | ExprNode | (unique, 0x2b00, 1) (register, 0x4060, 8), (const, 0x7d00, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x3cf624 | 154 |
| expr_309 | ExprNode | None (ram, 0x3cf6a0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3cf62c | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x7d00, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x3cf630 | 156 |
| expr_313 | ExprNode | None (ram, 0x3cf6f0, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3cf638 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0xac44, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x3cf63c | 158 |
| expr_317 | ExprNode | None (ram, 0x3cf700, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3cf644 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0xbb80, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x3cf648 | 160 |
| expr_321 | ExprNode | None (ram, 0x3cf740, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3cf64c | 161 |
| expr_323 | ExprNode | (register, 0x4060, 8) (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3cf65c | 162 |
| expr_325 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3cf664 | 163 |
| expr_327 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3cf664 | 164 |
| expr_329 | ExprNode | (unique, 0x1000029f, 8) (const, 0x0, 8), (const, 0x81a934, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3cf664 | 165 |
| expr_331 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000029f, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_332 | StmtNode | branch | 0x3cf668 | 166 |
| expr_333 | ExprNode | None (ram, 0x3cf7d8, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3cf674 | 167 |
| expr_335 | ExprNode | (unique, 0x2800, 1) (register, 0x4060, 8), (const, 0x2ee0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x3cf674 | 168 |
| expr_337 | ExprNode | None (ram, 0x3cf6c8, 1), (unique, 0x2800, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3cf67c | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x1f40, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x3cf680 | 170 |
| expr_341 | ExprNode | None (ram, 0x3cf710, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3cf688 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x2b11, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x3cf68c | 172 |
| expr_345 | ExprNode | None (ram, 0x3cf740, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3cf690 | 173 |
| expr_347 | ExprNode | (register, 0x4060, 8) (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3cf6a4 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x5622, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x3cf6a8 | 175 |
| expr_351 | ExprNode | None (ram, 0x3cf720, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3cf6b0 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x5dc0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x3cf6b4 | 177 |
| expr_355 | ExprNode | None (ram, 0x3cf740, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3cf6b8 | 178 |
| expr_357 | ExprNode | (register, 0x4060, 8) (const, 0x5, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3cf6cc | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x2ee0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x3cf6d0 | 180 |
| expr_361 | ExprNode | None (ram, 0x3cf730, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3cf6d8 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x3e80, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x3cf6dc | 182 |
| expr_365 | ExprNode | None (ram, 0x3cf740, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3cf6e0 | 183 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cf2d0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 1 | 0x3cf2d4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 2 | 0x3cf2d4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x3cf2e4 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 4 | 0x3cf2e4 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x100002d7, 8), (const, 0x18, 8) | inferred |
| 5 | 0x3cf2e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 6 | 0x3cf2e8 | (register, 0x4060, 8) = int_zext((unique, 0x10000871, 4)) | (register, 0x4060, 8) | (unique, 0x10000871, 4) | inferred |
| 7 | 0x3cf2e8 | (unique, 0x10000871, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000871, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x3cf2ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3cf2ec | (unique, 0x100002bf, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x100002bf, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 10 | 0x3cf2ec | (unique, 0xe300, 8) = ptradd((unique, 0x100002bf, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002bf, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3cf2f0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x3cf2f0 | (register, 0x4068, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4068, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x3cf2f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3cf2f4 | (unique, 0x26000, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x26000, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 15 | 0x3cf2f4 | (register, 0x4060, 8) = int_sright((register, 0x4048, 8), (unique, 0x26000, 8)) | (register, 0x4060, 8) | (register, 0x4048, 8), (unique, 0x26000, 8) | inferred |
| 16 | 0x3cf300 | (register, 0x4048, 4) = (unique, 0x4cd00, 4) + (const, 0xffffffff, 4) | (register, 0x4048, 4) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | exact |
| 17 | 0x3cf304 | *((unique, 0xc200, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | exact |
| 18 | 0x3cf304 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 19 | 0x3cf308 | (unique, 0x2b00, 1) = int_sless((register, 0x4060, 8), (const, 0x5622, 8)) | (unique, 0x2b00, 1) | (register, 0x4060, 8), (const, 0x5622, 8) | inferred |
| 20 | 0x3cf308 | if ((unique, 0x2b00, 1)) goto (ram, 0x3cf34c, 1) |  | (ram, 0x3cf34c, 1), (unique, 0x2b00, 1) | inferred |
| 21 | 0x3cf314 | (unique, 0x2b00, 1) = int_sless((register, 0x4060, 8), (const, 0x7d00, 8)) | (unique, 0x2b00, 1) | (register, 0x4060, 8), (const, 0x7d00, 8) | inferred |
| 22 | 0x3cf314 | if ((unique, 0x2b00, 1)) goto (ram, 0x3cf380, 1) |  | (ram, 0x3cf380, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x3cf31c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (const, 0x7d00, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x7d00, 8) | inferred |
| 24 | 0x3cf320 | if ((register, 0x108, 1)) goto (ram, 0x3cf3d0, 1) |  | (ram, 0x3cf3d0, 1), (register, 0x108, 1) | inferred |
| 25 | 0x3cf328 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (const, 0xac44, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0xac44, 8) | inferred |
| 26 | 0x3cf32c | if ((register, 0x108, 1)) goto (ram, 0x3cf3e0, 1) |  | (ram, 0x3cf3e0, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3cf334 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0xbb80, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0xbb80, 8) | inferred |
| 28 | 0x3cf338 | if ((register, 0x108, 1)) goto (ram, 0x3cf420, 1) |  | (ram, 0x3cf420, 1), (register, 0x108, 1) | inferred |
| 29 | 0x3cf33c | (register, 0x4068, 8) = copy((const, 0x8, 8)) | (register, 0x4068, 8) | (const, 0x8, 8) | inferred |
| 30 | 0x3cf354 | (unique, 0x2800, 1) = int_sless((register, 0x4060, 8), (const, 0x2ee0, 8)) | (unique, 0x2800, 1) | (register, 0x4060, 8), (const, 0x2ee0, 8) | inferred |
| 31 | 0x3cf354 | if ((unique, 0x2800, 1)) goto (ram, 0x3cf3a8, 1) |  | (ram, 0x3cf3a8, 1), (unique, 0x2800, 1) | inferred |
| 32 | 0x3cf35c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (const, 0x1f40, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x1f40, 8) | inferred |
| 33 | 0x3cf360 | if ((register, 0x108, 1)) goto (ram, 0x3cf3f0, 1) |  | (ram, 0x3cf3f0, 1), (register, 0x108, 1) | inferred |
| 34 | 0x3cf368 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x2b11, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x2b11, 8) | inferred |
| 35 | 0x3cf36c | if ((register, 0x108, 1)) goto (ram, 0x3cf420, 1) |  | (ram, 0x3cf420, 1), (register, 0x108, 1) | inferred |
| 36 | 0x3cf370 | (register, 0x4068, 8) = copy((const, 0x1, 8)) | (register, 0x4068, 8) | (const, 0x1, 8) | inferred |
| 37 | 0x3cf384 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (const, 0x5622, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x5622, 8) | inferred |
| 38 | 0x3cf388 | if ((register, 0x108, 1)) goto (ram, 0x3cf400, 1) |  | (ram, 0x3cf400, 1), (register, 0x108, 1) | inferred |
| 39 | 0x3cf390 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x5dc0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x5dc0, 8) | inferred |
| 40 | 0x3cf394 | if ((register, 0x108, 1)) goto (ram, 0x3cf420, 1) |  | (ram, 0x3cf420, 1), (register, 0x108, 1) | inferred |
| 41 | 0x3cf398 | (register, 0x4068, 8) = copy((const, 0x5, 8)) | (register, 0x4068, 8) | (const, 0x5, 8) | inferred |
| 42 | 0x3cf3ac | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (const, 0x2ee0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x2ee0, 8) | inferred |
| 43 | 0x3cf3b0 | if ((register, 0x108, 1)) goto (ram, 0x3cf410, 1) |  | (ram, 0x3cf410, 1), (register, 0x108, 1) | inferred |
| 44 | 0x3cf3b8 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (const, 0x3e80, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x3e80, 8) | inferred |
| 45 | 0x3cf3bc | if ((register, 0x108, 1)) goto (ram, 0x3cf420, 1) |  | (ram, 0x3cf420, 1), (register, 0x108, 1) | inferred |
| 46 | 0x3cf3c0 | (register, 0x4068, 8) = copy((const, 0x3, 8)) | (register, 0x4068, 8) | (const, 0x3, 8) | inferred |
| 47 | 0x3cf3d0 | (register, 0x4068, 8) = copy((const, 0x6, 8)) | (register, 0x4068, 8) | (const, 0x6, 8) | inferred |
| 48 | 0x3cf3e0 | (register, 0x4068, 8) = copy((const, 0x7, 8)) | (register, 0x4068, 8) | (const, 0x7, 8) | inferred |
| 49 | 0x3cf3f0 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x3cf400 | (register, 0x4068, 8) = copy((const, 0x4, 8)) | (register, 0x4068, 8) | (const, 0x4, 8) | inferred |
| 51 | 0x3cf410 | (register, 0x4068, 8) = copy((const, 0x2, 8)) | (register, 0x4068, 8) | (const, 0x2, 8) | inferred |
| 52 | 0x3cf418 | (unique, 0x100007bb, 1) = int_sless((register, 0x4010, 4), (register, 0x4018, 4)) | (unique, 0x100007bb, 1) | (register, 0x4010, 4), (register, 0x4018, 4) | inferred |
| 53 | 0x3cf418 | if ((unique, 0x100007bb, 1)) goto (ram, 0x3cf440, 1) |  | (ram, 0x3cf440, 1), (unique, 0x100007bb, 1) | inferred |
| 54 | 0x3cf418 | (unique, 0x100007b3, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (unique, 0x100007b3, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)... | inferred |
| 55 | 0x3cf424 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x3cf424 | (unique, 0x100002ff, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100002ff, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 57 | 0x3cf424 | (unique, 0xe300, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ff, 8), (const, 0x10, 8) | inferred |
| 58 | 0x3cf428 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3cf428 | if ((unique, 0x31600, 1)) goto (ram, 0x3cf480, 1) |  | (ram, 0x3cf480, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x3cf42c | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4060, 8) | inferred |
| 61 | 0x3cf430 | if ((register, 0x108, 1)) goto (ram, 0x3cf480, 1) |  | (ram, 0x3cf480, 1), (register, 0x108, 1) | inferred |
| 62 | 0x3cf434 | (register, 0x4068, 8) = copy((const, 0x9, 8)) | (register, 0x4068, 8) | (const, 0x9, 8) | inferred |
| 63 | 0x3cf44c | (register, 0x4070, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4070, 8) | (register, 0x4010, 4) | inferred |
| 64 | 0x3cf460 | (register, 0x4078, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4078, 8) | (register, 0x4018, 4) | inferred |
| 65 | 0x3cf464 | (unique, 0x10000327, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 66 | 0x3cf464 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x38, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000327, 8), (const, 0x38, 8) | inferred |
| 67 | 0x3cf464 | (unique, 0x100005fe, 8) = (register, 0x4068, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100005fe, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8) | exact |
| 68 | 0x3cf464 | (unique, 0x1000060e, 8) = ptradd((unique, 0x10000518, 8), (unique, 0x100005fe, 8), (const, 0x78, 8)) | (unique, 0x1000060e, 8) | (unique, 0x10000518, 8), (unique, 0x100005fe, 8), (const, 0x78, 8) | inferred |
| 69 | 0x3cf464 | (unique, 0x10000616, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3cf464 | (unique, 0x100006f7, 8) = ptradd((unique, 0x10000616, 8), (unique, 0x100007b3, 8), (const, 0xc, 8)) | (unique, 0x100006f7, 8) | (unique, 0x10000616, 8), (unique, 0x100007b3, 8), (const, 0xc, 8) | inferred |
| 71 | 0x3cf464 | (unique, 0x100006ff, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x0, 8)) | (unique, 0x100006ff, 8) | (unique, 0x100006f7, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3cf464 | (unique, 0x24100, 8) = ptradd((unique, 0x100006ff, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100006ff, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3cf468 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 74 | 0x3cf468 | (register, 0x4068, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x3cf468 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x3cf46c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 77 | 0x3cf46c | if ((unique, 0x31300, 1)) goto (ram, 0x3cf65c, 1) |  | (ram, 0x3cf65c, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x3cf470 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 79 | 0x3cf478 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 80 | 0x3cf47c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4078, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4078, 8) | inferred |
| 81 | 0x3cf47c | if ((unique, 0x2400, 1)) goto (ram, 0x3cf468, 1) |  | (ram, 0x3cf468, 1), (unique, 0x2400, 1) | inferred |
| 82 | 0x3cf480 | (register, 0x4068, 8) = int_sright((register, 0x4060, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3cf48c | *((unique, 0xc200, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8) | exact |
| 84 | 0x3cf48c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 85 | 0x3cf490 | (unique, 0x2b00, 1) = int_sless((register, 0x4068, 8), (const, 0x5622, 8)) | (unique, 0x2b00, 1) | (register, 0x4068, 8), (const, 0x5622, 8) | inferred |
| 86 | 0x3cf490 | if ((unique, 0x2b00, 1)) goto (ram, 0x3cf4d4, 1) |  | (ram, 0x3cf4d4, 1), (unique, 0x2b00, 1) | inferred |
| 87 | 0x3cf49c | (unique, 0x2b00, 1) = int_sless((register, 0x4068, 8), (const, 0x7d00, 8)) | (unique, 0x2b00, 1) | (register, 0x4068, 8), (const, 0x7d00, 8) | inferred |
| 88 | 0x3cf49c | if ((unique, 0x2b00, 1)) goto (ram, 0x3cf508, 1) |  | (ram, 0x3cf508, 1), (unique, 0x2b00, 1) | inferred |
| 89 | 0x3cf4a4 | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (const, 0x7d00, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x7d00, 8) | inferred |
| 90 | 0x3cf4a8 | if ((register, 0x108, 1)) goto (ram, 0x3cf558, 1) |  | (ram, 0x3cf558, 1), (register, 0x108, 1) | inferred |
| 91 | 0x3cf4b0 | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (const, 0xac44, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0xac44, 8) | inferred |
| 92 | 0x3cf4b4 | if ((register, 0x108, 1)) goto (ram, 0x3cf568, 1) |  | (ram, 0x3cf568, 1), (register, 0x108, 1) | inferred |
| 93 | 0x3cf4bc | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0xbb80, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0xbb80, 8) | inferred |
| 94 | 0x3cf4c0 | if ((register, 0x108, 1)) goto (ram, 0x3cf5a8, 1) |  | (ram, 0x3cf5a8, 1), (register, 0x108, 1) | inferred |
| 95 | 0x3cf4c4 | (register, 0x4068, 8) = copy((const, 0x8, 8)) | (register, 0x4068, 8) | (const, 0x8, 8) | inferred |
| 96 | 0x3cf4dc | (unique, 0x2800, 1) = int_sless((register, 0x4068, 8), (const, 0x2ee0, 8)) | (unique, 0x2800, 1) | (register, 0x4068, 8), (const, 0x2ee0, 8) | inferred |
| 97 | 0x3cf4dc | if ((unique, 0x2800, 1)) goto (ram, 0x3cf530, 1) |  | (ram, 0x3cf530, 1), (unique, 0x2800, 1) | inferred |
| 98 | 0x3cf4e4 | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (const, 0x1f40, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x1f40, 8) | inferred |
| 99 | 0x3cf4e8 | if ((register, 0x108, 1)) goto (ram, 0x3cf578, 1) |  | (ram, 0x3cf578, 1), (register, 0x108, 1) | inferred |
| 100 | 0x3cf4f0 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x2b11, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x2b11, 8) | inferred |
| 101 | 0x3cf4f4 | if ((register, 0x108, 1)) goto (ram, 0x3cf5a8, 1) |  | (ram, 0x3cf5a8, 1), (register, 0x108, 1) | inferred |
| 102 | 0x3cf4f8 | (register, 0x4068, 8) = copy((const, 0x1, 8)) | (register, 0x4068, 8) | (const, 0x1, 8) | inferred |
| 103 | 0x3cf50c | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (const, 0x5622, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x5622, 8) | inferred |
| 104 | 0x3cf510 | if ((register, 0x108, 1)) goto (ram, 0x3cf588, 1) |  | (ram, 0x3cf588, 1), (register, 0x108, 1) | inferred |
| 105 | 0x3cf518 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x5dc0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x5dc0, 8) | inferred |
| 106 | 0x3cf51c | if ((register, 0x108, 1)) goto (ram, 0x3cf5a8, 1) |  | (ram, 0x3cf5a8, 1), (register, 0x108, 1) | inferred |
| 107 | 0x3cf520 | (register, 0x4068, 8) = copy((const, 0x5, 8)) | (register, 0x4068, 8) | (const, 0x5, 8) | inferred |
| 108 | 0x3cf534 | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (const, 0x2ee0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x2ee0, 8) | inferred |
| 109 | 0x3cf538 | if ((register, 0x108, 1)) goto (ram, 0x3cf598, 1) |  | (ram, 0x3cf598, 1), (register, 0x108, 1) | inferred |
| 110 | 0x3cf540 | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (const, 0x3e80, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x3e80, 8) | inferred |
| 111 | 0x3cf544 | if ((register, 0x108, 1)) goto (ram, 0x3cf5a8, 1) |  | (ram, 0x3cf5a8, 1), (register, 0x108, 1) | inferred |
| 112 | 0x3cf548 | (register, 0x4068, 8) = copy((const, 0x3, 8)) | (register, 0x4068, 8) | (const, 0x3, 8) | inferred |
| 113 | 0x3cf558 | (register, 0x4068, 8) = copy((const, 0x6, 8)) | (register, 0x4068, 8) | (const, 0x6, 8) | inferred |
| 114 | 0x3cf568 | (register, 0x4068, 8) = copy((const, 0x7, 8)) | (register, 0x4068, 8) | (const, 0x7, 8) | inferred |
| 115 | 0x3cf578 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 116 | 0x3cf588 | (register, 0x4068, 8) = copy((const, 0x4, 8)) | (register, 0x4068, 8) | (const, 0x4, 8) | inferred |
| 117 | 0x3cf598 | (register, 0x4068, 8) = copy((const, 0x2, 8)) | (register, 0x4068, 8) | (const, 0x2, 8) | inferred |
| 118 | 0x3cf5a0 | (unique, 0x100007c4, 1) = int_sless((register, 0x4010, 4), (register, 0x4018, 4)) | (unique, 0x100007c4, 1) | (register, 0x4010, 4), (register, 0x4018, 4) | inferred |
| 119 | 0x3cf5a0 | if ((unique, 0x100007c4, 1)) goto (ram, 0x3cf5c8, 1) |  | (ram, 0x3cf5c8, 1), (unique, 0x100007c4, 1) | inferred |
| 120 | 0x3cf5a0 | (unique, 0x100007bc, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (unique, 0x100007bc, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)... | inferred |
| 121 | 0x3cf5ac | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 122 | 0x3cf5ac | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 123 | 0x3cf5ac | (unique, 0xe300, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000033f, 8), (const, 0x10, 8) | inferred |
| 124 | 0x3cf5b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 125 | 0x3cf5b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3cf608, 1) |  | (ram, 0x3cf608, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x3cf5b4 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4068, 8) | inferred |
| 127 | 0x3cf5b8 | if ((register, 0x108, 1)) goto (ram, 0x3cf608, 1) |  | (ram, 0x3cf608, 1), (register, 0x108, 1) | inferred |
| 128 | 0x3cf5bc | (register, 0x4068, 8) = copy((const, 0x9, 8)) | (register, 0x4068, 8) | (const, 0x9, 8) | inferred |
| 129 | 0x3cf5d4 | (register, 0x4070, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4070, 8) | (register, 0x4010, 4) | inferred |
| 130 | 0x3cf5d8 | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 131 | 0x3cf5e8 | (register, 0x4078, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4078, 8) | (register, 0x4018, 4) | inferred |
| 132 | 0x3cf5ec | (unique, 0x1000035f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 133 | 0x3cf5ec | (unique, 0x10000538, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x38, 8)) | (unique, 0x10000538, 8) | (unique, 0x1000035f, 8), (const, 0x38, 8) | inferred |
| 134 | 0x3cf5ec | (unique, 0x1000062e, 8) = ptradd((unique, 0x10000538, 8), (unique, 0x6db00, 8), (const, 0x78, 8)) | (unique, 0x1000062e, 8) | (unique, 0x10000538, 8), (unique, 0x6db00, 8), (const, 0x78, 8) | inferred |
| 135 | 0x3cf5ec | (unique, 0x10000636, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x1000062e, 8), (const, 0x0, 8) | inferred |
| 136 | 0x3cf5ec | (unique, 0x1000070f, 8) = ptradd((unique, 0x10000636, 8), (unique, 0x100007bc, 8), (const, 0xc, 8)) | (unique, 0x1000070f, 8) | (unique, 0x10000636, 8), (unique, 0x100007bc, 8), (const, 0xc, 8) | inferred |
| 137 | 0x3cf5ec | (unique, 0x10000717, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x0, 8)) | (unique, 0x10000717, 8) | (unique, 0x1000070f, 8), (const, 0x0, 8) | inferred |
| 138 | 0x3cf5ec | (unique, 0x24100, 8) = ptradd((unique, 0x10000717, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000717, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 139 | 0x3cf5f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 140 | 0x3cf5f0 | (register, 0x4068, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 141 | 0x3cf5f0 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 142 | 0x3cf5f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 143 | 0x3cf5f4 | if ((unique, 0x31300, 1)) goto (ram, 0x3cf65c, 1) |  | (ram, 0x3cf65c, 1), (unique, 0x31300, 1) | inferred |
| 144 | 0x3cf5f8 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 145 | 0x3cf600 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3cf604 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4078, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4078, 8) | inferred |
| 147 | 0x3cf604 | if ((unique, 0x2400, 1)) goto (ram, 0x3cf5f0, 1) |  | (ram, 0x3cf5f0, 1), (unique, 0x2400, 1) | inferred |
| 148 | 0x3cf608 | (register, 0x4060, 8) = int_sright((register, 0x4060, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 149 | 0x3cf614 | *((unique, 0xc200, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | exact |
| 150 | 0x3cf614 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 151 | 0x3cf618 | (unique, 0x2b00, 1) = int_sless((register, 0x4060, 8), (const, 0x5622, 8)) | (unique, 0x2b00, 1) | (register, 0x4060, 8), (const, 0x5622, 8) | inferred |
| 152 | 0x3cf618 | if ((unique, 0x2b00, 1)) goto (ram, 0x3cf66c, 1) |  | (ram, 0x3cf66c, 1), (unique, 0x2b00, 1) | inferred |
| 153 | 0x3cf624 | (unique, 0x2b00, 1) = int_sless((register, 0x4060, 8), (const, 0x7d00, 8)) | (unique, 0x2b00, 1) | (register, 0x4060, 8), (const, 0x7d00, 8) | inferred |
| 154 | 0x3cf624 | if ((unique, 0x2b00, 1)) goto (ram, 0x3cf6a0, 1) |  | (ram, 0x3cf6a0, 1), (unique, 0x2b00, 1) | inferred |
| 155 | 0x3cf62c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (const, 0x7d00, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x7d00, 8) | inferred |
| 156 | 0x3cf630 | if ((register, 0x108, 1)) goto (ram, 0x3cf6f0, 1) |  | (ram, 0x3cf6f0, 1), (register, 0x108, 1) | inferred |
| 157 | 0x3cf638 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (const, 0xac44, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0xac44, 8) | inferred |
| 158 | 0x3cf63c | if ((register, 0x108, 1)) goto (ram, 0x3cf700, 1) |  | (ram, 0x3cf700, 1), (register, 0x108, 1) | inferred |
| 159 | 0x3cf644 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0xbb80, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0xbb80, 8) | inferred |
| 160 | 0x3cf648 | if ((register, 0x108, 1)) goto (ram, 0x3cf740, 1) |  | (ram, 0x3cf740, 1), (register, 0x108, 1) | inferred |
| 161 | 0x3cf64c | (register, 0x4060, 8) = copy((const, 0x8, 8)) | (register, 0x4060, 8) | (const, 0x8, 8) | inferred |
| 162 | 0x3cf65c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 163 | 0x3cf664 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 164 | 0x3cf664 | (unique, 0x1000029f, 8) = ptrsub((const, 0x0, 8), (const, 0x81a934, 8)) | (unique, 0x1000029f, 8) | (const, 0x0, 8), (const, 0x81a934, 8) | inferred |
| 165 | 0x3cf664 | (unique, 0xe300, 8) = ptradd((unique, 0x1000029f, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000029f, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 166 | 0x3cf668 | branch((ram, 0x3cf7d8, 1)) |  | (ram, 0x3cf7d8, 1) | inferred |
| 167 | 0x3cf674 | (unique, 0x2800, 1) = int_sless((register, 0x4060, 8), (const, 0x2ee0, 8)) | (unique, 0x2800, 1) | (register, 0x4060, 8), (const, 0x2ee0, 8) | inferred |
| 168 | 0x3cf674 | if ((unique, 0x2800, 1)) goto (ram, 0x3cf6c8, 1) |  | (ram, 0x3cf6c8, 1), (unique, 0x2800, 1) | inferred |
| 169 | 0x3cf67c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (const, 0x1f40, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x1f40, 8) | inferred |
| 170 | 0x3cf680 | if ((register, 0x108, 1)) goto (ram, 0x3cf710, 1) |  | (ram, 0x3cf710, 1), (register, 0x108, 1) | inferred |
| 171 | 0x3cf688 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x2b11, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x2b11, 8) | inferred |
| 172 | 0x3cf68c | if ((register, 0x108, 1)) goto (ram, 0x3cf740, 1) |  | (ram, 0x3cf740, 1), (register, 0x108, 1) | inferred |
| 173 | 0x3cf690 | (register, 0x4060, 8) = copy((const, 0x1, 8)) | (register, 0x4060, 8) | (const, 0x1, 8) | inferred |
| 174 | 0x3cf6a4 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (const, 0x5622, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x5622, 8) | inferred |
| 175 | 0x3cf6a8 | if ((register, 0x108, 1)) goto (ram, 0x3cf720, 1) |  | (ram, 0x3cf720, 1), (register, 0x108, 1) | inferred |
| 176 | 0x3cf6b0 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x5dc0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x5dc0, 8) | inferred |
| 177 | 0x3cf6b4 | if ((register, 0x108, 1)) goto (ram, 0x3cf740, 1) |  | (ram, 0x3cf740, 1), (register, 0x108, 1) | inferred |
| 178 | 0x3cf6b8 | (register, 0x4060, 8) = copy((const, 0x5, 8)) | (register, 0x4060, 8) | (const, 0x5, 8) | inferred |
| 179 | 0x3cf6cc | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (const, 0x2ee0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x2ee0, 8) | inferred |
| 180 | 0x3cf6d0 | if ((register, 0x108, 1)) goto (ram, 0x3cf730, 1) |  | (ram, 0x3cf730, 1), (register, 0x108, 1) | inferred |
| 181 | 0x3cf6d8 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (const, 0x3e80, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x3e80, 8) | inferred |
| 182 | 0x3cf6dc | if ((register, 0x108, 1)) goto (ram, 0x3cf740, 1) |  | (ram, 0x3cf740, 1), (register, 0x108, 1) | inferred |
| 183 | 0x3cf6e0 | (register, 0x4060, 8) = copy((const, 0x3, 8)) | (register, 0x4060, 8) | (const, 0x3, 8) | inferred |
| 184 | 0x3cf6f0 | (register, 0x4060, 8) = copy((const, 0x6, 8)) | (register, 0x4060, 8) | (const, 0x6, 8) | inferred |
| 185 | 0x3cf700 | (register, 0x4060, 8) = copy((const, 0x7, 8)) | (register, 0x4060, 8) | (const, 0x7, 8) | inferred |
| 186 | 0x3cf710 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 187 | 0x3cf720 | (register, 0x4060, 8) = copy((const, 0x4, 8)) | (register, 0x4060, 8) | (const, 0x4, 8) | inferred |
| 188 | 0x3cf730 | (register, 0x4060, 8) = copy((const, 0x2, 8)) | (register, 0x4060, 8) | (const, 0x2, 8) | inferred |
| 189 | 0x3cf738 | (unique, 0x100007cd, 1) = int_sless((register, 0x4010, 4), (register, 0x4018, 4)) | (unique, 0x100007cd, 1) | (register, 0x4010, 4), (register, 0x4018, 4) | inferred |
| 190 | 0x3cf738 | if ((unique, 0x100007cd, 1)) goto (ram, 0x3cf760, 1) |  | (ram, 0x3cf760, 1), (unique, 0x100007cd, 1) | inferred |
| 191 | 0x3cf738 | (unique, 0x100007c5, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)) | (unique, 0x100007c5, 8) | (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)... | inferred |
| 192 | 0x3cf744 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 193 | 0x3cf744 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 194 | 0x3cf744 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000037f, 8), (const, 0x10, 8) | inferred |
| 195 | 0x3cf748 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3cf748 | if ((unique, 0x31600, 1)) goto (ram, 0x3cf7a0, 1) |  | (ram, 0x3cf7a0, 1), (unique, 0x31600, 1) | inferred |
| 197 | 0x3cf74c | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4060, 8) | inferred |
| 198 | 0x3cf750 | if ((register, 0x108, 1)) goto (ram, 0x3cf7a0, 1) |  | (ram, 0x3cf7a0, 1), (register, 0x108, 1) | inferred |
| 199 | 0x3cf754 | (register, 0x4060, 8) = copy((const, 0x9, 8)) | (register, 0x4060, 8) | (const, 0x9, 8) | inferred |
| 200 | 0x3cf76c | (register, 0x4068, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4068, 8) | (register, 0x4010, 4) | inferred |
| 201 | 0x3cf770 | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 202 | 0x3cf780 | (register, 0x4070, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4070, 8) | (register, 0x4018, 4) | inferred |
| 203 | 0x3cf784 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 204 | 0x3cf784 | (unique, 0x10000558, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x38, 8)) | (unique, 0x10000558, 8) | (unique, 0x1000039f, 8), (const, 0x38, 8) | inferred |
| 205 | 0x3cf784 | (unique, 0x1000064e, 8) = ptradd((unique, 0x10000558, 8), (unique, 0x6db00, 8), (const, 0x78, 8)) | (unique, 0x1000064e, 8) | (unique, 0x10000558, 8), (unique, 0x6db00, 8), (const, 0x78, 8) | inferred |
| 206 | 0x3cf784 | (unique, 0x10000656, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x1000064e, 8), (const, 0x0, 8) | inferred |
| 207 | 0x3cf784 | (unique, 0x10000727, 8) = ptradd((unique, 0x10000656, 8), (unique, 0x100007c5, 8), (const, 0xc, 8)) | (unique, 0x10000727, 8) | (unique, 0x10000656, 8), (unique, 0x100007c5, 8), (const, 0xc, 8) | inferred |
| 208 | 0x3cf784 | (unique, 0x1000072f, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (unique, 0x10000727, 8), (const, 0x0, 8) | inferred |
| 209 | 0x3cf784 | (unique, 0x24100, 8) = ptradd((unique, 0x1000072f, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000072f, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 210 | 0x3cf788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 211 | 0x3cf788 | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 212 | 0x3cf788 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 213 | 0x3cf78c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 214 | 0x3cf78c | if ((unique, 0x31300, 1)) goto (ram, 0x3cf7cc, 1) |  | (ram, 0x3cf7cc, 1), (unique, 0x31300, 1) | inferred |
| 215 | 0x3cf790 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 216 | 0x3cf798 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 217 | 0x3cf79c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4070, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 218 | 0x3cf79c | if ((unique, 0x2400, 1)) goto (ram, 0x3cf788, 1) |  | (ram, 0x3cf788, 1), (unique, 0x2400, 1) | inferred |
| 219 | 0x3cf7a4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 220 | 0x3cf7a4 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 221 | 0x3cf7a4 | (unique, 0xe300, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100003af, 8), (const, 0x10, 8) | inferred |
| 222 | 0x3cf7a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 223 | 0x3cf7a8 | if ((unique, 0x31600, 1)) goto (ram, 0x3cf7b8, 1) |  | (ram, 0x3cf7b8, 1), (unique, 0x31600, 1) | inferred |
| 224 | 0x3cf7b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 225 | 0x3cf7b4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 226 | 0x3cf7b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 227 | 0x3cf7bc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 228 | 0x3cf7bc | if ((unique, 0x31500, 1)) goto (ram, 0x3cf7e8, 1) |  | (ram, 0x3cf7e8, 1), (unique, 0x31500, 1) | inferred |
| 229 | 0x3cf7c8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 230 | 0x3cf7c8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 231 | 0x3cf7d4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 232 | 0x3cf7d4 | (unique, 0x100002a7, 8) = ptrsub((const, 0x0, 8), (const, 0x81a934, 8)) | (unique, 0x100002a7, 8) | (const, 0x0, 8), (const, 0x81a934, 8) | inferred |
| 233 | 0x3cf7d4 | (unique, 0xe300, 8) = ptradd((unique, 0x100002a7, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a7, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 234 | 0x3cf7d8 | *((unique, 0x100003c7, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c7, 8), (register, 0x4040, 4) | exact |
| 235 | 0x3cf7d8 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 236 | 0x3cf7d8 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 237 | 0x3cf7e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 238 | 0x3cf7e4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 239 | 0x3cf7e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 240 | 0x3cf7e8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 241 | 0x3cf7ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 242 | 0x3cf7ec | (unique, 0x100002c7, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x100002c7, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 243 | 0x3cf7ec | (unique, 0xe300, 8) = ptradd((unique, 0x100002c7, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c7, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 244 | 0x3cf7fc | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 8), (const, 0x5622, 8)) | (unique, 0x2b00, 1) | (register, 0x4050, 8), (const, 0x5622, 8) | inferred |
| 245 | 0x3cf7fc | if ((unique, 0x2b00, 1)) goto (ram, 0x3cf840, 1) |  | (ram, 0x3cf840, 1), (unique, 0x2b00, 1) | inferred |
| 246 | 0x3cf808 | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 8), (const, 0x7d00, 8)) | (unique, 0x2b00, 1) | (register, 0x4050, 8), (const, 0x7d00, 8) | inferred |
| 247 | 0x3cf808 | if ((unique, 0x2b00, 1)) goto (ram, 0x3cf874, 1) |  | (ram, 0x3cf874, 1), (unique, 0x2b00, 1) | inferred |
| 248 | 0x3cf810 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (const, 0x7d00, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x7d00, 8) | inferred |
| 249 | 0x3cf814 | if ((register, 0x108, 1)) goto (ram, 0x3cf8c4, 1) |  | (ram, 0x3cf8c4, 1), (register, 0x108, 1) | inferred |
| 250 | 0x3cf81c | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (const, 0xac44, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0xac44, 8) | inferred |
| 251 | 0x3cf820 | if ((register, 0x108, 1)) goto (ram, 0x3cf8d4, 1) |  | (ram, 0x3cf8d4, 1), (register, 0x108, 1) | inferred |
| 252 | 0x3cf828 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0xbb80, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0xbb80, 8) | inferred |
| 253 | 0x3cf82c | if ((register, 0x108, 1)) goto (ram, 0x3cf9d0, 1) |  | (ram, 0x3cf9d0, 1), (register, 0x108, 1) | inferred |
| 254 | 0x3cf830 | (register, 0x4050, 8) = copy((const, 0x8, 8)) | (register, 0x4050, 8) | (const, 0x8, 8) | inferred |
| 255 | 0x3cf838 | (unique, 0x10000787, 1) = int_slessequal((register, 0x4018, 4), (register, 0x4010, 4)) | (unique, 0x10000787, 1) | (register, 0x4018, 4), (register, 0x4010, 4) | inferred |
| 256 | 0x3cf838 | if ((unique, 0x10000787, 1)) goto (ram, 0x3cf910, 1) |  | (ram, 0x3cf910, 1), (unique, 0x10000787, 1) | inferred |
| 257 | 0x3cf838 | (unique, 0x1000077f, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x1000077f, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 258 | 0x3cf848 | (unique, 0x2800, 1) = int_sless((register, 0x4050, 8), (const, 0x2ee0, 8)) | (unique, 0x2800, 1) | (register, 0x4050, 8), (const, 0x2ee0, 8) | inferred |
| 259 | 0x3cf848 | if ((unique, 0x2800, 1)) goto (ram, 0x3cf89c, 1) |  | (ram, 0x3cf89c, 1), (unique, 0x2800, 1) | inferred |
| 260 | 0x3cf850 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (const, 0x1f40, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x1f40, 8) | inferred |
| 261 | 0x3cf854 | if ((register, 0x108, 1)) goto (ram, 0x3cf8e4, 1) |  | (ram, 0x3cf8e4, 1), (register, 0x108, 1) | inferred |
| 262 | 0x3cf85c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x2b11, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x2b11, 8) | inferred |
| 263 | 0x3cf860 | if ((register, 0x108, 1)) goto (ram, 0x3cf9d0, 1) |  | (ram, 0x3cf9d0, 1), (register, 0x108, 1) | inferred |
| 264 | 0x3cf864 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 265 | 0x3cf878 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (const, 0x5622, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x5622, 8) | inferred |
| 266 | 0x3cf87c | if ((register, 0x108, 1)) goto (ram, 0x3cf8f4, 1) |  | (ram, 0x3cf8f4, 1), (register, 0x108, 1) | inferred |
| 267 | 0x3cf884 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x5dc0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x5dc0, 8) | inferred |
| 268 | 0x3cf888 | if ((register, 0x108, 1)) goto (ram, 0x3cf9d0, 1) |  | (ram, 0x3cf9d0, 1), (register, 0x108, 1) | inferred |
| 269 | 0x3cf88c | (register, 0x4050, 8) = copy((const, 0x5, 8)) | (register, 0x4050, 8) | (const, 0x5, 8) | inferred |
| 270 | 0x3cf8a0 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (const, 0x2ee0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x2ee0, 8) | inferred |
| 271 | 0x3cf8a4 | if ((register, 0x108, 1)) goto (ram, 0x3cf904, 1) |  | (ram, 0x3cf904, 1), (register, 0x108, 1) | inferred |
| 272 | 0x3cf8ac | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x3e80, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x3e80, 8) | inferred |
| 273 | 0x3cf8b0 | if ((register, 0x108, 1)) goto (ram, 0x3cf9d0, 1) |  | (ram, 0x3cf9d0, 1), (register, 0x108, 1) | inferred |
| 274 | 0x3cf8b4 | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 275 | 0x3cf8c4 | (register, 0x4050, 8) = copy((const, 0x6, 8)) | (register, 0x4050, 8) | (const, 0x6, 8) | inferred |
| 276 | 0x3cf8d4 | (register, 0x4050, 8) = copy((const, 0x7, 8)) | (register, 0x4050, 8) | (const, 0x7, 8) | inferred |
| 277 | 0x3cf8e4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 278 | 0x3cf8f4 | (register, 0x4050, 8) = copy((const, 0x4, 8)) | (register, 0x4050, 8) | (const, 0x4, 8) | inferred |
| 279 | 0x3cf904 | (register, 0x4050, 8) = copy((const, 0x2, 8)) | (register, 0x4050, 8) | (const, 0x2, 8) | inferred |
| 280 | 0x3cf91c | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 281 | 0x3cf920 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 282 | 0x3cf924 | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 283 | 0x3cf934 | (register, 0x4060, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4060, 8) | (register, 0x4018, 4) | inferred |
| 284 | 0x3cf938 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 285 | 0x3cf938 | (unique, 0x10000578, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x38, 8)) | (unique, 0x10000578, 8) | (unique, 0x100003e7, 8), (const, 0x38, 8) | inferred |
| 286 | 0x3cf938 | (unique, 0x10000676, 8) = ptradd((unique, 0x10000578, 8), (unique, 0x6db00, 8), (const, 0x78, 8)) | (unique, 0x10000676, 8) | (unique, 0x10000578, 8), (unique, 0x6db00, 8), (const, 0x78, 8) | inferred |
| 287 | 0x3cf938 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x10000676, 8), (const, 0x0, 8) | inferred |
| 288 | 0x3cf938 | (unique, 0x1000073f, 8) = (unique, 0x1000077f, 8) + (const, 0x1, 8) | (unique, 0x1000073f, 8) | (unique, 0x1000077f, 8), (const, 0x1, 8) | exact |
| 289 | 0x3cf938 | (unique, 0x10000747, 8) = ptradd((unique, 0x1000067e, 8), (unique, 0x1000073f, 8), (const, 0xc, 8)) | (unique, 0x10000747, 8) | (unique, 0x1000067e, 8), (unique, 0x1000073f, 8), (const, 0xc, 8) | inferred |
| 290 | 0x3cf938 | (unique, 0x1000074f, 8) = ptrsub((unique, 0x10000747, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (unique, 0x10000747, 8), (const, 0x0, 8) | inferred |
| 291 | 0x3cf938 | (unique, 0x24100, 8) = ptradd((unique, 0x1000074f, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000074f, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 292 | 0x3cf93c | (unique, 0x10000819, 8) = copy((unique, 0x1000077f, 8)) | (unique, 0x10000819, 8) | (unique, 0x1000077f, 8) | inferred |
| 293 | 0x3cf93c | (unique, 0x10000839, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000839, 8) | (unique, 0x24100, 8) | inferred |
| 294 | 0x3cf93c | (unique, 0x10000851, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000851, 8) | (register, 0x4040, 8) | inferred |
| 295 | 0x3cf948 | (register, 0x4070, 8) = phi((unique, 0x10000811, 8), (unique, 0x10000819, 8), (unique, 0x10000821, 8)) | (register, 0x4070, 8) | (unique, 0x10000811, 8), (unique, 0x10000819, 8), (unique, 0x100008... | inferred |
| 296 | 0x3cf948 | (register, 0x4078, 8) = phi((unique, 0x10000829, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x10000829, 8), (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 297 | 0x3cf948 | (register, 0x4068, 8) = phi((unique, 0x10000831, 8), (unique, 0x10000839, 8), (unique, 0x10000841, 8)) | (register, 0x4068, 8) | (unique, 0x10000831, 8), (unique, 0x10000839, 8), (unique, 0x100008... | inferred |
| 298 | 0x3cf948 | (register, 0x4048, 8) = phi((unique, 0x10000849, 8), (unique, 0x10000851, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x10000849, 8), (unique, 0x10000851, 8), (unique, 0x23700, 8) | inferred |
| 299 | 0x3cf94c | (unique, 0x2800, 1) = int_sless((register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0x2800, 1) | (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 300 | 0x3cf94c | if ((unique, 0x2800, 1)) goto (ram, 0x3cf960, 1) |  | (ram, 0x3cf960, 1), (unique, 0x2800, 1) | inferred |
| 301 | 0x3cf950 | (register, 0x4078, 8) = ptradd((register, 0x4078, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 302 | 0x3cf950 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 303 | 0x3cf954 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 304 | 0x3cf958 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 305 | 0x3cf958 | if ((unique, 0x31500, 1)) goto (ram, 0x3cf948, 1) |  | (ram, 0x3cf948, 1), (unique, 0x31500, 1) | inferred |
| 306 | 0x3cf958 | (unique, 0x10000811, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000811, 8) | (unique, 0x23700, 8) | inferred |
| 307 | 0x3cf958 | (unique, 0x10000829, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000829, 8) | (register, 0x4078, 8) | inferred |
| 308 | 0x3cf958 | (unique, 0x10000831, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000831, 8) | (register, 0x4068, 8) | inferred |
| 309 | 0x3cf958 | (unique, 0x10000849, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000849, 8) | (register, 0x4048, 8) | inferred |
| 310 | 0x3cf960 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 311 | 0x3cf968 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 312 | 0x3cf96c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 313 | 0x3cf96c | if ((unique, 0x2400, 1)) goto (ram, 0x3cf940, 1) |  | (ram, 0x3cf940, 1), (unique, 0x2400, 1) | inferred |
| 314 | 0x3cf96c | (unique, 0x10000821, 8) = copy((unique, 0x1000077f, 8)) | (unique, 0x10000821, 8) | (unique, 0x1000077f, 8) | inferred |
| 315 | 0x3cf96c | (unique, 0x10000841, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000841, 8) | (unique, 0x23700, 8) | inferred |
| 316 | 0x3cf974 | (unique, 0x2200, 1) = int_slessequal((register, 0x4018, 4), (register, 0x4010, 4)) | (unique, 0x2200, 1) | (register, 0x4018, 4), (register, 0x4010, 4) | inferred |
| 317 | 0x3cf974 | if ((unique, 0x2200, 1)) goto (ram, 0x3cfa10, 1) |  | (ram, 0x3cfa10, 1), (unique, 0x2200, 1) | inferred |
| 318 | 0x3cf994 | (register, 0x4048, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 319 | 0x3cf998 | (register, 0x4060, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4060, 8) | (register, 0x4018, 4) | inferred |
| 320 | 0x3cf99c | (unique, 0x10000407, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 321 | 0x3cf99c | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x38, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000407, 8), (const, 0x38, 8) | inferred |
| 322 | 0x3cf99c | (unique, 0x1000068e, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000068e, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 323 | 0x3cf99c | (unique, 0x100006a6, 8) = ptradd((unique, 0x10000590, 8), (unique, 0x1000068e, 8), (const, 0x78, 8)) | (unique, 0x100006a6, 8) | (unique, 0x10000590, 8), (unique, 0x1000068e, 8), (const, 0x78, 8) | inferred |
| 324 | 0x3cf99c | (unique, 0x100006ae, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (unique, 0x100006a6, 8), (const, 0x0, 8) | inferred |
| 325 | 0x3cf99c | (unique, 0x1000075f, 8) = (unique, 0x1000077f, 8) + (const, 0x9, 8) | (unique, 0x1000075f, 8) | (unique, 0x1000077f, 8), (const, 0x9, 8) | exact |
| 326 | 0x3cf99c | (unique, 0x10000767, 8) = ptradd((unique, 0x100006ae, 8), (unique, 0x1000075f, 8), (const, 0xc, 8)) | (unique, 0x10000767, 8) | (unique, 0x100006ae, 8), (unique, 0x1000075f, 8), (const, 0xc, 8) | inferred |
| 327 | 0x3cf99c | (unique, 0x1000076f, 8) = ptrsub((unique, 0x10000767, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x10000767, 8), (const, 0x0, 8) | inferred |
| 328 | 0x3cf99c | (unique, 0x24100, 8) = ptradd((unique, 0x1000076f, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000076f, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 329 | 0x3cf99c | (unique, 0x100007f9, 8) = copy((unique, 0x1000077f, 8)) | (unique, 0x100007f9, 8) | (unique, 0x1000077f, 8) | inferred |
| 330 | 0x3cf99c | (unique, 0x10000861, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000861, 8) | (unique, 0x24100, 8) | inferred |
| 331 | 0x3cf9a8 | (unique, 0x7b000, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x7b000, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 332 | 0x3cf9a8 | (register, 0x4040, 8) = phi((unique, 0x100007f1, 8), (unique, 0x100007f9, 8), (unique, 0x10000801, 8)) | (register, 0x4040, 8) | (unique, 0x100007f1, 8), (unique, 0x100007f9, 8), (unique, 0x100008... | inferred |
| 333 | 0x3cf9a8 | (register, 0x4068, 8) = phi((unique, 0x10000809, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x10000809, 8), (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 334 | 0x3cf9a8 | (register, 0x4058, 8) = phi((unique, 0x10000859, 8), (unique, 0x10000861, 8), (unique, 0x10000869, 8)) | (register, 0x4058, 8) | (unique, 0x10000859, 8), (unique, 0x10000861, 8), (unique, 0x100008... | inferred |
| 335 | 0x3cf9a8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 336 | 0x3cf9ac | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 337 | 0x3cf9ac | if ((unique, 0x2400, 1)) goto (ram, 0x3cf9bc, 1) |  | (ram, 0x3cf9bc, 1), (unique, 0x2400, 1) | inferred |
| 338 | 0x3cf9b0 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 339 | 0x3cf9b0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 340 | 0x3cf9b4 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 341 | 0x3cf9b4 | if ((unique, 0x31500, 1)) goto (ram, 0x3cf9a8, 1) |  | (ram, 0x3cf9a8, 1), (unique, 0x31500, 1) | inferred |
| 342 | 0x3cf9b4 | (unique, 0x100007f1, 8) = copy((unique, 0x7b000, 8)) | (unique, 0x100007f1, 8) | (unique, 0x7b000, 8) | inferred |
| 343 | 0x3cf9b4 | (unique, 0x10000809, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000809, 8) | (register, 0x4068, 8) | inferred |
| 344 | 0x3cf9b4 | (unique, 0x10000859, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000859, 8) | (register, 0x4058, 8) | inferred |
| 345 | 0x3cf9bc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 346 | 0x3cf9c8 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 347 | 0x3cf9cc | (unique, 0x2400, 1) = int_slessequal((register, 0x4060, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 348 | 0x3cf9cc | if ((unique, 0x2400, 1)) goto (ram, 0x3cf9a0, 1) |  | (ram, 0x3cf9a0, 1), (unique, 0x2400, 1) | inferred |
| 349 | 0x3cf9cc | (unique, 0x10000801, 8) = copy((unique, 0x1000077f, 8)) | (unique, 0x10000801, 8) | (unique, 0x1000077f, 8) | inferred |
| 350 | 0x3cf9cc | (unique, 0x10000869, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000869, 8) | (unique, 0x23700, 8) | inferred |
| 351 | 0x3cf9d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 352 | 0x3cf9d4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 353 | 0x3cf9d4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 354 | 0x3cf9d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 355 | 0x3cf9d4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 356 | 0x3cf9d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 357 | 0x3cf9d4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 358 | 0x3cf9d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 359 | 0x3cf9d4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 360 | 0x3cf9d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 361 | 0x3cf9e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 362 | 0x3cf9e0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 363 | 0x3cf9f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 364 | 0x3cf9f4 | (unique, 0x1000028f, 8) = ptrsub((const, 0x0, 8), (const, 0x81a8c0, 8)) | (unique, 0x1000028f, 8) | (const, 0x0, 8), (const, 0x81a8c0, 8) | inferred |
| 365 | 0x3cf9f4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000028f, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000028f, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 366 | 0x3cf9f8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 367 | 0x3cf9f8 | (unique, 0x100002af, 8) = ptrsub((const, 0x0, 8), (const, 0x81a934, 8)) | (unique, 0x100002af, 8) | (const, 0x0, 8), (const, 0x81a934, 8) | inferred |
| 368 | 0x3cf9f8 | (unique, 0xe300, 8) = ptradd((unique, 0x100002af, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002af, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 369 | 0x3cf9fc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 370 | 0x3cf9fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 371 | 0x3cf9fc | (register, 0x4048, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4048, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 372 | 0x3cf9fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 373 | 0x3cfa08 | *((unique, 0x1000042f, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042f, 8), (register, 0x4048, 4) | exact |
| 374 | 0x3cfa08 | (unique, 0x1000042f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 375 | 0x3cfa0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 376 | 0x3cfa0c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 377 | 0x3cfa18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 378 | 0x3cfa18 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 379 | 0x3cfa2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 380 | 0x3cfa2c | (unique, 0x10000297, 8) = ptrsub((const, 0x0, 8), (const, 0x81a8c0, 8)) | (unique, 0x10000297, 8) | (const, 0x0, 8), (const, 0x81a8c0, 8) | inferred |
| 381 | 0x3cfa2c | (unique, 0xe300, 8) = ptradd((unique, 0x10000297, 8), (unique, 0x7b000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000297, 8), (unique, 0x7b000, 8), (const, 0x8, 8) | inferred |
| 382 | 0x3cfa30 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 383 | 0x3cfa30 | (unique, 0x100002b7, 8) = ptrsub((const, 0x0, 8), (const, 0x81a934, 8)) | (unique, 0x100002b7, 8) | (const, 0x0, 8), (const, 0x81a934, 8) | inferred |
| 384 | 0x3cfa30 | (unique, 0xe300, 8) = ptradd((unique, 0x100002b7, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002b7, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 385 | 0x3cfa34 | branch((ram, 0x3cf9fc, 1)) |  | (ram, 0x3cf9fc, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 132 | **Edges:** 194

```mermaid
flowchart TD
    BB0["Block 0\n0x3cf2cc\n0x3cf308"]
    BB1["Block 1\n0x3cf34c\n0x3cf354"]
    BB2["Block 2\n0x3cf358\n0x3cf360"]
    BB3["Block 3\n0x3cf3f0\n0x3cf3f8"]
    BB4["Block 4\n0x3cf364\n0x3cf36c"]
    BB5["Block 5\n0x3cf370\n0x3cf378"]
    BB6["Block 6\n0x3cf3a8\n0x3cf3b0"]
    BB7["Block 7\n0x3cf410\n0x3cf418"]
    BB8["Block 8\n0x3cf3b4\n0x3cf3bc"]
    BB9["Block 9\n0x3cf3c0\n0x3cf3c8"]
    BB10["Block 10\n0x3cf30c\n0x3cf314"]
    BB11["Block 11\n0x3cf380\n0x3cf388"]
    BB12["Block 12\n0x3cf400\n0x3cf408"]
    BB13["Block 13\n0x3cf38c\n0x3cf394"]
    BB14["Block 14\n0x3cf398\n0x3cf3a0"]
    BB15["Block 15\n0x3cf318\n0x3cf320"]
    BB16["Block 16\n0x3cf3d0\n0x3cf3d8"]
    BB17["Block 17\n0x3cf324\n0x3cf32c"]
    BB18["Block 18\n0x3cf3e0\n0x3cf3e8"]
    BB19["Block 19\n0x3cf330\n0x3cf338"]
    BB20["Block 20\n0x3cf420\n0x3cf428"]
    BB21["Block 21\n0x3cf42c\n0x3cf430"]
    BB22["Block 22\n0x3cf434\n0x3cf43c"]
    BB23["Block 23\n0x3cf33c\n0x3cf344"]
    BB24["Block 24\n0x3cf418\n0x3cf418"]
    BB25["Block 25\n0x3cf440\n0x3cf464"]
    BB26["Block 26\n0x3cf468\n0x3cf46c"]
    BB27["Block 27\n0x3cf470\n0x3cf47c"]
    BB28["Block 28\n0x3cf480\n0x3cf490"]
    BB29["Block 29\n0x3cf4d4\n0x3cf4dc"]
    BB30["Block 30\n0x3cf4e0\n0x3cf4e8"]
    BB31["Block 31\n0x3cf578\n0x3cf580"]
    BB32["Block 32\n0x3cf4ec\n0x3cf4f4"]
    BB33["Block 33\n0x3cf4f8\n0x3cf500"]
    BB34["Block 34\n0x3cf530\n0x3cf538"]
    BB35["Block 35\n0x3cf598\n0x3cf5a0"]
    BB36["Block 36\n0x3cf53c\n0x3cf544"]
    BB37["Block 37\n0x3cf548\n0x3cf550"]
    BB38["Block 38\n0x3cf494\n0x3cf49c"]
    BB39["Block 39\n0x3cf508\n0x3cf510"]
    BB40["Block 40\n0x3cf588\n0x3cf590"]
    BB41["Block 41\n0x3cf514\n0x3cf51c"]
    BB42["Block 42\n0x3cf520\n0x3cf528"]
    BB43["Block 43\n0x3cf4a0\n0x3cf4a8"]
    BB44["Block 44\n0x3cf558\n0x3cf560"]
    BB45["Block 45\n0x3cf4ac\n0x3cf4b4"]
    BB46["Block 46\n0x3cf568\n0x3cf570"]
    BB47["Block 47\n0x3cf4b8\n0x3cf4c0"]
    BB48["Block 48\n0x3cf5a8\n0x3cf5b0"]
    BB49["Block 49\n0x3cf5b4\n0x3cf5b8"]
    BB50["Block 50\n0x3cf5bc\n0x3cf5c4"]
    BB51["Block 51\n0x3cf4c4\n0x3cf4cc"]
    BB52["Block 52\n0x3cf5a0\n0x3cf5a0"]
    BB53["Block 53\n0x3cf5c8\n0x3cf5ec"]
    BB54["Block 54\n0x3cf5f0\n0x3cf5f4"]
    BB55["Block 55\n0x3cf65c\n0x3cf668"]
    BB56["Block 56\n0x3cf5f8\n0x3cf604"]
    BB57["Block 57\n0x3cf608\n0x3cf618"]
    BB58["Block 58\n0x3cf66c\n0x3cf674"]
    BB59["Block 59\n0x3cf678\n0x3cf680"]
    BB60["Block 60\n0x3cf710\n0x3cf718"]
    BB61["Block 61\n0x3cf684\n0x3cf68c"]
    BB62["Block 62\n0x3cf690\n0x3cf698"]
    BB63["Block 63\n0x3cf6c8\n0x3cf6d0"]
    BB64["Block 64\n0x3cf730\n0x3cf738"]
    BB65["Block 65\n0x3cf6d4\n0x3cf6dc"]
    BB66["Block 66\n0x3cf6e0\n0x3cf6e8"]
    BB67["Block 67\n0x3cf61c\n0x3cf624"]
    BB68["Block 68\n0x3cf6a0\n0x3cf6a8"]
    BB69["Block 69\n0x3cf720\n0x3cf728"]
    BB70["Block 70\n0x3cf6ac\n0x3cf6b4"]
    BB71["Block 71\n0x3cf6b8\n0x3cf6c0"]
    BB72["Block 72\n0x3cf628\n0x3cf630"]
    BB73["Block 73\n0x3cf6f0\n0x3cf6f8"]
    BB74["Block 74\n0x3cf634\n0x3cf63c"]
    BB75["Block 75\n0x3cf700\n0x3cf708"]
    BB76["Block 76\n0x3cf640\n0x3cf648"]
    BB77["Block 77\n0x3cf740\n0x3cf748"]
    BB78["Block 78\n0x3cf74c\n0x3cf750"]
    BB79["Block 79\n0x3cf754\n0x3cf75c"]
    BB80["Block 80\n0x3cf64c\n0x3cf654"]
    BB81["Block 81\n0x3cf738\n0x3cf738"]
    BB82["Block 82\n0x3cf760\n0x3cf784"]
    BB83["Block 83\n0x3cf788\n0x3cf78c"]
    BB84["Block 84\n0x3cf7cc\n0x3cf7d4"]
    BB85["Block 85\n0x3cf7d8\n0x3cf7e4"]
    BB86["Block 86\n0x3cf790\n0x3cf79c"]
    BB87["Block 87\n0x3cf7a0\n0x3cf7a8"]
    BB88["Block 88\n0x3cf7ac\n0x3cf7b4"]
    BB89["Block 89\n0x3cf7b8\n0x3cf7bc"]
    BB90["Block 90\n0x3cf7c0\n0x3cf7c8"]
    BB91["Block 91\n0x3cf7e8\n0x3cf7fc"]
    BB92["Block 92\n0x3cf840\n0x3cf848"]
    BB93["Block 93\n0x3cf89c\n0x3cf8a4"]
    BB94["Block 94\n0x3cf904\n0x3cf90c"]
    BB95["Block 95\n0x3cf8a8\n0x3cf8b0"]
    BB96["Block 96\n0x3cf9d0\n0x3cf9d4"]
    BB97["Block 97\n0x3cf8b4\n0x3cf8bc"]
    BB98["Block 98\n0x3cf84c\n0x3cf854"]
    BB99["Block 99\n0x3cf8e4\n0x3cf8ec"]
    BB100["Block 100\n0x3cf858\n0x3cf860"]
    BB101["Block 101\n0x3cf9d0\n0x3cf9d4"]
    BB102["Block 102\n0x3cf864\n0x3cf86c"]
    BB103["Block 103\n0x3cf800\n0x3cf808"]
    BB104["Block 104\n0x3cf874\n0x3cf87c"]
    BB105["Block 105\n0x3cf8f4\n0x3cf8fc"]
    BB106["Block 106\n0x3cf880\n0x3cf888"]
    BB107["Block 107\n0x3cf9d0\n0x3cf9d4"]
    BB108["Block 108\n0x3cf88c\n0x3cf894"]
    BB109["Block 109\n0x3cf80c\n0x3cf814"]
    BB110["Block 110\n0x3cf8c4\n0x3cf8cc"]
    BB111["Block 111\n0x3cf818\n0x3cf820"]
    BB112["Block 112\n0x3cf8d4\n0x3cf8dc"]
    BB113["Block 113\n0x3cf824\n0x3cf82c"]
    BB114["Block 114\n0x3cf9d0\n0x3cf9d4"]
    BB115["Block 115\n0x3cf830\n0x3cf838"]
    BB116["Block 116\n0x3cf838\n0x3cf838"]
    BB117["Block 117\n0x3cf9d8\n0x3cf9e0"]
    BB118["Block 118\n0x3cf910\n0x3cf93c"]
    BB119["Block 119\n0x3cf948\n0x3cf94c"]
    BB120["Block 120\n0x3cf950\n0x3cf958"]
    BB121["Block 121\n0x3cf95c\n0x3cf9f8"]
    BB122["Block 122\n0x3cf960\n0x3cf96c"]
    BB123["Block 123\n0x3cf970\n0x3cf974"]
    BB124["Block 124\n0x3cfa10\n0x3cfa18"]
    BB125["Block 125\n0x3cf978\n0x3cf99c"]
    BB126["Block 126\n0x3cf9a8\n0x3cf9ac"]
    BB127["Block 127\n0x3cf9b0\n0x3cf9b4"]
    BB128["Block 128\n0x3cf9b8\n0x3cfa34"]
    BB129["Block 129\n0x3cf9fc\n0x3cfa0c"]
    BB130["Block 130\n0x3cf9bc\n0x3cf9cc"]
    BB131["Block 131\n0x3cf9d0\n0x3cf9d4"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB24
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB20
    BB5 -->|"fallthrough"| BB24
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB24
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB24
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB24
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"fallthrough"| BB24
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB24
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB55
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB26
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB52
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB48
    BB33 -->|"fallthrough"| BB52
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB52
    BB36 -->|"branch false"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB52
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB52
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"fallthrough"| BB52
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB52
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB52
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB57
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB57
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB85
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB54
    BB57 -->|"branch false"| BB67
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB63
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB81
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB77
    BB62 -->|"fallthrough"| BB81
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB81
    BB65 -->|"branch false"| BB77
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB81
    BB67 -->|"branch false"| BB72
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB81
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB77
    BB71 -->|"fallthrough"| BB81
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB81
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB81
    BB76 -->|"branch false"| BB80
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB87
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB87
    BB79 -->|"fallthrough"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB87
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB83
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB91 -->|"branch false"| BB103
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB98
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB116
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB131
    BB97 -->|"fallthrough"| BB116
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB116
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB131
    BB102 -->|"fallthrough"| BB116
    BB103 -->|"branch false"| BB109
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB116
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB131
    BB108 -->|"fallthrough"| BB116
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB116
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB116
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB131
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB122
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB119
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB129
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB119
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB130
    BB127 -->|"branch false"| BB128
    BB127 -->|"branch true"| BB126
    BB128 -->|"fallthrough"| BB129
    BB130 -->|"branch false"| BB126
    BB130 -->|"branch true"| BB131
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cf2cc | 0x3cf308 | 0 | 2 |
| 1 | 0x3cf34c | 0x3cf354 | 1 | 2 |
| 2 | 0x3cf358 | 0x3cf360 | 1 | 2 |
| 3 | 0x3cf3f0 | 0x3cf3f8 | 1 | 1 |
| 4 | 0x3cf364 | 0x3cf36c | 1 | 2 |
| 5 | 0x3cf370 | 0x3cf378 | 1 | 1 |
| 6 | 0x3cf3a8 | 0x3cf3b0 | 1 | 2 |
| 7 | 0x3cf410 | 0x3cf418 | 1 | 1 |
| 8 | 0x3cf3b4 | 0x3cf3bc | 1 | 2 |
| 9 | 0x3cf3c0 | 0x3cf3c8 | 1 | 1 |
| 10 | 0x3cf30c | 0x3cf314 | 1 | 2 |
| 11 | 0x3cf380 | 0x3cf388 | 1 | 2 |
| 12 | 0x3cf400 | 0x3cf408 | 1 | 1 |
| 13 | 0x3cf38c | 0x3cf394 | 1 | 2 |
| 14 | 0x3cf398 | 0x3cf3a0 | 1 | 1 |
| 15 | 0x3cf318 | 0x3cf320 | 1 | 2 |
| 16 | 0x3cf3d0 | 0x3cf3d8 | 1 | 1 |
| 17 | 0x3cf324 | 0x3cf32c | 1 | 2 |
| 18 | 0x3cf3e0 | 0x3cf3e8 | 1 | 1 |
| 19 | 0x3cf330 | 0x3cf338 | 1 | 2 |
| 20 | 0x3cf420 | 0x3cf428 | 4 | 2 |
| 21 | 0x3cf42c | 0x3cf430 | 1 | 2 |
| 22 | 0x3cf434 | 0x3cf43c | 1 | 1 |
| 23 | 0x3cf33c | 0x3cf344 | 1 | 1 |
| 24 | 0x3cf418 | 0x3cf418 | 10 | 2 |
| 25 | 0x3cf440 | 0x3cf464 | 1 | 1 |
| 26 | 0x3cf468 | 0x3cf46c | 2 | 2 |
| 27 | 0x3cf470 | 0x3cf47c | 1 | 2 |
| 28 | 0x3cf480 | 0x3cf490 | 4 | 2 |
| 29 | 0x3cf4d4 | 0x3cf4dc | 1 | 2 |
| 30 | 0x3cf4e0 | 0x3cf4e8 | 1 | 2 |
| 31 | 0x3cf578 | 0x3cf580 | 1 | 1 |
| 32 | 0x3cf4ec | 0x3cf4f4 | 1 | 2 |
| 33 | 0x3cf4f8 | 0x3cf500 | 1 | 1 |
| 34 | 0x3cf530 | 0x3cf538 | 1 | 2 |
| 35 | 0x3cf598 | 0x3cf5a0 | 1 | 1 |
| 36 | 0x3cf53c | 0x3cf544 | 1 | 2 |
| 37 | 0x3cf548 | 0x3cf550 | 1 | 1 |
| 38 | 0x3cf494 | 0x3cf49c | 1 | 2 |
| 39 | 0x3cf508 | 0x3cf510 | 1 | 2 |
| 40 | 0x3cf588 | 0x3cf590 | 1 | 1 |
| 41 | 0x3cf514 | 0x3cf51c | 1 | 2 |
| 42 | 0x3cf520 | 0x3cf528 | 1 | 1 |
| 43 | 0x3cf4a0 | 0x3cf4a8 | 1 | 2 |
| 44 | 0x3cf558 | 0x3cf560 | 1 | 1 |
| 45 | 0x3cf4ac | 0x3cf4b4 | 1 | 2 |
| 46 | 0x3cf568 | 0x3cf570 | 1 | 1 |
| 47 | 0x3cf4b8 | 0x3cf4c0 | 1 | 2 |
| 48 | 0x3cf5a8 | 0x3cf5b0 | 4 | 2 |
| 49 | 0x3cf5b4 | 0x3cf5b8 | 1 | 2 |
| 50 | 0x3cf5bc | 0x3cf5c4 | 1 | 1 |
| 51 | 0x3cf4c4 | 0x3cf4cc | 1 | 1 |
| 52 | 0x3cf5a0 | 0x3cf5a0 | 10 | 2 |
| 53 | 0x3cf5c8 | 0x3cf5ec | 1 | 1 |
| 54 | 0x3cf5f0 | 0x3cf5f4 | 2 | 2 |
| 55 | 0x3cf65c | 0x3cf668 | 2 | 1 |
| 56 | 0x3cf5f8 | 0x3cf604 | 1 | 2 |
| 57 | 0x3cf608 | 0x3cf618 | 4 | 2 |
| 58 | 0x3cf66c | 0x3cf674 | 1 | 2 |
| 59 | 0x3cf678 | 0x3cf680 | 1 | 2 |
| 60 | 0x3cf710 | 0x3cf718 | 1 | 1 |
| 61 | 0x3cf684 | 0x3cf68c | 1 | 2 |
| 62 | 0x3cf690 | 0x3cf698 | 1 | 1 |
| 63 | 0x3cf6c8 | 0x3cf6d0 | 1 | 2 |
| 64 | 0x3cf730 | 0x3cf738 | 1 | 1 |
| 65 | 0x3cf6d4 | 0x3cf6dc | 1 | 2 |
| 66 | 0x3cf6e0 | 0x3cf6e8 | 1 | 1 |
| 67 | 0x3cf61c | 0x3cf624 | 1 | 2 |
| 68 | 0x3cf6a0 | 0x3cf6a8 | 1 | 2 |
| 69 | 0x3cf720 | 0x3cf728 | 1 | 1 |
| 70 | 0x3cf6ac | 0x3cf6b4 | 1 | 2 |
| 71 | 0x3cf6b8 | 0x3cf6c0 | 1 | 1 |
| 72 | 0x3cf628 | 0x3cf630 | 1 | 2 |
| 73 | 0x3cf6f0 | 0x3cf6f8 | 1 | 1 |
| 74 | 0x3cf634 | 0x3cf63c | 1 | 2 |
| 75 | 0x3cf700 | 0x3cf708 | 1 | 1 |
| 76 | 0x3cf640 | 0x3cf648 | 1 | 2 |
| 77 | 0x3cf740 | 0x3cf748 | 4 | 2 |
| 78 | 0x3cf74c | 0x3cf750 | 1 | 2 |
| 79 | 0x3cf754 | 0x3cf75c | 1 | 1 |
| 80 | 0x3cf64c | 0x3cf654 | 1 | 1 |
| 81 | 0x3cf738 | 0x3cf738 | 10 | 2 |
| 82 | 0x3cf760 | 0x3cf784 | 1 | 1 |
| 83 | 0x3cf788 | 0x3cf78c | 2 | 2 |
| 84 | 0x3cf7cc | 0x3cf7d4 | 1 | 1 |
| 85 | 0x3cf7d8 | 0x3cf7e4 | 2 | 0 |
| 86 | 0x3cf790 | 0x3cf79c | 1 | 2 |
| 87 | 0x3cf7a0 | 0x3cf7a8 | 4 | 2 |
| 88 | 0x3cf7ac | 0x3cf7b4 | 1 | 0 |
| 89 | 0x3cf7b8 | 0x3cf7bc | 1 | 2 |
| 90 | 0x3cf7c0 | 0x3cf7c8 | 1 | 0 |
| 91 | 0x3cf7e8 | 0x3cf7fc | 1 | 2 |
| 92 | 0x3cf840 | 0x3cf848 | 1 | 2 |
| 93 | 0x3cf89c | 0x3cf8a4 | 1 | 2 |
| 94 | 0x3cf904 | 0x3cf90c | 1 | 1 |
| 95 | 0x3cf8a8 | 0x3cf8b0 | 1 | 2 |
| 96 | 0x3cf9d0 | 0x3cf9d4 | 1 | 0 |
| 97 | 0x3cf8b4 | 0x3cf8bc | 1 | 1 |
| 98 | 0x3cf84c | 0x3cf854 | 1 | 2 |
| 99 | 0x3cf8e4 | 0x3cf8ec | 1 | 1 |
| 100 | 0x3cf858 | 0x3cf860 | 1 | 2 |
| 101 | 0x3cf9d0 | 0x3cf9d4 | 1 | 0 |
| 102 | 0x3cf864 | 0x3cf86c | 1 | 1 |
| 103 | 0x3cf800 | 0x3cf808 | 1 | 2 |
| 104 | 0x3cf874 | 0x3cf87c | 1 | 2 |
| 105 | 0x3cf8f4 | 0x3cf8fc | 1 | 1 |
| 106 | 0x3cf880 | 0x3cf888 | 1 | 2 |
| 107 | 0x3cf9d0 | 0x3cf9d4 | 1 | 0 |
| 108 | 0x3cf88c | 0x3cf894 | 1 | 1 |
| 109 | 0x3cf80c | 0x3cf814 | 1 | 2 |
| 110 | 0x3cf8c4 | 0x3cf8cc | 1 | 1 |
| 111 | 0x3cf818 | 0x3cf820 | 1 | 2 |
| 112 | 0x3cf8d4 | 0x3cf8dc | 1 | 1 |
| 113 | 0x3cf824 | 0x3cf82c | 1 | 2 |
| 114 | 0x3cf9d0 | 0x3cf9d4 | 1 | 0 |
| 115 | 0x3cf830 | 0x3cf838 | 1 | 1 |
| 116 | 0x3cf838 | 0x3cf838 | 9 | 2 |
| 117 | 0x3cf9d8 | 0x3cf9e0 | 1 | 0 |
| 118 | 0x3cf910 | 0x3cf93c | 1 | 1 |
| 119 | 0x3cf948 | 0x3cf94c | 3 | 2 |
| 120 | 0x3cf950 | 0x3cf958 | 1 | 2 |
| 121 | 0x3cf95c | 0x3cf9f8 | 1 | 1 |
| 122 | 0x3cf960 | 0x3cf96c | 1 | 2 |
| 123 | 0x3cf970 | 0x3cf974 | 1 | 2 |
| 124 | 0x3cfa10 | 0x3cfa18 | 1 | 0 |
| 125 | 0x3cf978 | 0x3cf99c | 1 | 1 |
| 126 | 0x3cf9a8 | 0x3cf9ac | 3 | 2 |
| 127 | 0x3cf9b0 | 0x3cf9b4 | 1 | 2 |
| 128 | 0x3cf9b8 | 0x3cfa34 | 1 | 1 |
| 129 | 0x3cf9fc | 0x3cfa0c | 2 | 0 |
| 130 | 0x3cf9bc | 0x3cf9cc | 1 | 2 |
| 131 | 0x3cf9d0 | 0x3cf9d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 163 | **Edges:** 264

```mermaid
flowchart TD
    BB0["Block 0\n0x3cf2cc\n0x3cf30b"]
    BB1["Block 1\n0x3cf30c\n0x3cf317"]
    BB2["Block 2\n0x3cf318\n0x3cf323"]
    BB3["Block 3\n0x3cf324\n0x3cf32f"]
    BB4["Block 4\n0x3cf330\n0x3cf33b"]
    BB5["Block 5\n0x3cf33c\n0x3cf347"]
    BB6["Block 6\n0x3cf348\n0x3cf34b"]
    BB7["Block 7\n0x3cf34c\n0x3cf357"]
    BB8["Block 8\n0x3cf358\n0x3cf363"]
    BB9["Block 9\n0x3cf364\n0x3cf36f"]
    BB10["Block 10\n0x3cf370\n0x3cf37b"]
    BB11["Block 11\n0x3cf37c\n0x3cf37f"]
    BB12["Block 12\n0x3cf380\n0x3cf38b"]
    BB13["Block 13\n0x3cf38c\n0x3cf397"]
    BB14["Block 14\n0x3cf398\n0x3cf3a3"]
    BB15["Block 15\n0x3cf3a4\n0x3cf3a7"]
    BB16["Block 16\n0x3cf3a8\n0x3cf3b3"]
    BB17["Block 17\n0x3cf3b4\n0x3cf3bf"]
    BB18["Block 18\n0x3cf3c0\n0x3cf3cb"]
    BB19["Block 19\n0x3cf3cc\n0x3cf3cf"]
    BB20["Block 20\n0x3cf3d0\n0x3cf3db"]
    BB21["Block 21\n0x3cf3dc\n0x3cf3df"]
    BB22["Block 22\n0x3cf3e0\n0x3cf3eb"]
    BB23["Block 23\n0x3cf3ec\n0x3cf3ef"]
    BB24["Block 24\n0x3cf3f0\n0x3cf3fb"]
    BB25["Block 25\n0x3cf3fc\n0x3cf3ff"]
    BB26["Block 26\n0x3cf400\n0x3cf40b"]
    BB27["Block 27\n0x3cf40c\n0x3cf40f"]
    BB28["Block 28\n0x3cf410\n0x3cf41b"]
    BB29["Block 29\n0x3cf41c\n0x3cf41f"]
    BB30["Block 30\n0x3cf420\n0x3cf42b"]
    BB31["Block 31\n0x3cf42c\n0x3cf433"]
    BB32["Block 32\n0x3cf434\n0x3cf43f"]
    BB33["Block 33\n0x3cf440\n0x3cf467"]
    BB34["Block 34\n0x3cf468\n0x3cf46f"]
    BB35["Block 35\n0x3cf470\n0x3cf47f"]
    BB36["Block 36\n0x3cf480\n0x3cf493"]
    BB37["Block 37\n0x3cf494\n0x3cf49f"]
    BB38["Block 38\n0x3cf4a0\n0x3cf4ab"]
    BB39["Block 39\n0x3cf4ac\n0x3cf4b7"]
    BB40["Block 40\n0x3cf4b8\n0x3cf4c3"]
    BB41["Block 41\n0x3cf4c4\n0x3cf4cf"]
    BB42["Block 42\n0x3cf4d0\n0x3cf4d3"]
    BB43["Block 43\n0x3cf4d4\n0x3cf4df"]
    BB44["Block 44\n0x3cf4e0\n0x3cf4eb"]
    BB45["Block 45\n0x3cf4ec\n0x3cf4f7"]
    BB46["Block 46\n0x3cf4f8\n0x3cf503"]
    BB47["Block 47\n0x3cf504\n0x3cf507"]
    BB48["Block 48\n0x3cf508\n0x3cf513"]
    BB49["Block 49\n0x3cf514\n0x3cf51f"]
    BB50["Block 50\n0x3cf520\n0x3cf52b"]
    BB51["Block 51\n0x3cf52c\n0x3cf52f"]
    BB52["Block 52\n0x3cf530\n0x3cf53b"]
    BB53["Block 53\n0x3cf53c\n0x3cf547"]
    BB54["Block 54\n0x3cf548\n0x3cf553"]
    BB55["Block 55\n0x3cf554\n0x3cf557"]
    BB56["Block 56\n0x3cf558\n0x3cf563"]
    BB57["Block 57\n0x3cf564\n0x3cf567"]
    BB58["Block 58\n0x3cf568\n0x3cf573"]
    BB59["Block 59\n0x3cf574\n0x3cf577"]
    BB60["Block 60\n0x3cf578\n0x3cf583"]
    BB61["Block 61\n0x3cf584\n0x3cf587"]
    BB62["Block 62\n0x3cf588\n0x3cf593"]
    BB63["Block 63\n0x3cf594\n0x3cf597"]
    BB64["Block 64\n0x3cf598\n0x3cf5a3"]
    BB65["Block 65\n0x3cf5a4\n0x3cf5a7"]
    BB66["Block 66\n0x3cf5a8\n0x3cf5b3"]
    BB67["Block 67\n0x3cf5b4\n0x3cf5bb"]
    BB68["Block 68\n0x3cf5bc\n0x3cf5c7"]
    BB69["Block 69\n0x3cf5c8\n0x3cf5ef"]
    BB70["Block 70\n0x3cf5f0\n0x3cf5f7"]
    BB71["Block 71\n0x3cf5f8\n0x3cf607"]
    BB72["Block 72\n0x3cf608\n0x3cf61b"]
    BB73["Block 73\n0x3cf61c\n0x3cf627"]
    BB74["Block 74\n0x3cf628\n0x3cf633"]
    BB75["Block 75\n0x3cf634\n0x3cf63f"]
    BB76["Block 76\n0x3cf640\n0x3cf64b"]
    BB77["Block 77\n0x3cf64c\n0x3cf657"]
    BB78["Block 78\n0x3cf658\n0x3cf65b"]
    BB79["Block 79\n0x3cf65c\n0x3cf66b"]
    BB80["Block 80\n0x3cf66c\n0x3cf677"]
    BB81["Block 81\n0x3cf678\n0x3cf683"]
    BB82["Block 82\n0x3cf684\n0x3cf68f"]
    BB83["Block 83\n0x3cf690\n0x3cf69b"]
    BB84["Block 84\n0x3cf69c\n0x3cf69f"]
    BB85["Block 85\n0x3cf6a0\n0x3cf6ab"]
    BB86["Block 86\n0x3cf6ac\n0x3cf6b7"]
    BB87["Block 87\n0x3cf6b8\n0x3cf6c3"]
    BB88["Block 88\n0x3cf6c4\n0x3cf6c7"]
    BB89["Block 89\n0x3cf6c8\n0x3cf6d3"]
    BB90["Block 90\n0x3cf6d4\n0x3cf6df"]
    BB91["Block 91\n0x3cf6e0\n0x3cf6eb"]
    BB92["Block 92\n0x3cf6ec\n0x3cf6ef"]
    BB93["Block 93\n0x3cf6f0\n0x3cf6fb"]
    BB94["Block 94\n0x3cf6fc\n0x3cf6ff"]
    BB95["Block 95\n0x3cf700\n0x3cf70b"]
    BB96["Block 96\n0x3cf70c\n0x3cf70f"]
    BB97["Block 97\n0x3cf710\n0x3cf71b"]
    BB98["Block 98\n0x3cf71c\n0x3cf71f"]
    BB99["Block 99\n0x3cf720\n0x3cf72b"]
    BB100["Block 100\n0x3cf72c\n0x3cf72f"]
    BB101["Block 101\n0x3cf730\n0x3cf73b"]
    BB102["Block 102\n0x3cf73c\n0x3cf73f"]
    BB103["Block 103\n0x3cf740\n0x3cf74b"]
    BB104["Block 104\n0x3cf74c\n0x3cf753"]
    BB105["Block 105\n0x3cf754\n0x3cf75f"]
    BB106["Block 106\n0x3cf760\n0x3cf787"]
    BB107["Block 107\n0x3cf788\n0x3cf78f"]
    BB108["Block 108\n0x3cf790\n0x3cf79f"]
    BB109["Block 109\n0x3cf7a0\n0x3cf7ab"]
    BB110["Block 110\n0x3cf7ac\n0x3cf7b7"]
    BB111["Block 111\n0x3cf7b8\n0x3cf7bf"]
    BB112["Block 112\n0x3cf7c0\n0x3cf7cb"]
    BB113["Block 113\n0x3cf7cc\n0x3cf7d7"]
    BB114["Block 114\n0x3cf7d8\n0x3cf7e7"]
    BB115["Block 115\n0x3cf7e8\n0x3cf7ff"]
    BB116["Block 116\n0x3cf800\n0x3cf80b"]
    BB117["Block 117\n0x3cf80c\n0x3cf817"]
    BB118["Block 118\n0x3cf818\n0x3cf823"]
    BB119["Block 119\n0x3cf824\n0x3cf82f"]
    BB120["Block 120\n0x3cf830\n0x3cf83b"]
    BB121["Block 121\n0x3cf83c\n0x3cf83f"]
    BB122["Block 122\n0x3cf840\n0x3cf84b"]
    BB123["Block 123\n0x3cf84c\n0x3cf857"]
    BB124["Block 124\n0x3cf858\n0x3cf863"]
    BB125["Block 125\n0x3cf864\n0x3cf86f"]
    BB126["Block 126\n0x3cf870\n0x3cf873"]
    BB127["Block 127\n0x3cf874\n0x3cf87f"]
    BB128["Block 128\n0x3cf880\n0x3cf88b"]
    BB129["Block 129\n0x3cf88c\n0x3cf897"]
    BB130["Block 130\n0x3cf898\n0x3cf89b"]
    BB131["Block 131\n0x3cf89c\n0x3cf8a7"]
    BB132["Block 132\n0x3cf8a8\n0x3cf8b3"]
    BB133["Block 133\n0x3cf8b4\n0x3cf8bf"]
    BB134["Block 134\n0x3cf8c0\n0x3cf8c3"]
    BB135["Block 135\n0x3cf8c4\n0x3cf8cf"]
    BB136["Block 136\n0x3cf8d0\n0x3cf8d3"]
    BB137["Block 137\n0x3cf8d4\n0x3cf8df"]
    BB138["Block 138\n0x3cf8e0\n0x3cf8e3"]
    BB139["Block 139\n0x3cf8e4\n0x3cf8ef"]
    BB140["Block 140\n0x3cf8f0\n0x3cf8f3"]
    BB141["Block 141\n0x3cf8f4\n0x3cf8ff"]
    BB142["Block 142\n0x3cf900\n0x3cf903"]
    BB143["Block 143\n0x3cf904\n0x3cf90f"]
    BB144["Block 144\n0x3cf910\n0x3cf93f"]
    BB145["Block 145\n0x3cf940\n0x3cf947"]
    BB146["Block 146\n0x3cf948\n0x3cf94f"]
    BB147["Block 147\n0x3cf950\n0x3cf95b"]
    BB148["Block 148\n0x3cf95c\n0x3cf95f"]
    BB149["Block 149\n0x3cf960\n0x3cf96f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB30
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB33
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB36
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB30
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB33
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB36
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB33
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB36
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB33
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB36
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB36
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB36
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB36
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB36
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB36
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB79
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB34
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB48
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB56
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB58
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB66
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB69
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB72
    BB43 -->|"CONDITIONAL JUMP"| BB52
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB60
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB66
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB69
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB72
    BB48 -->|"CONDITIONAL JUMP"| BB62
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB66
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB69
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB72
    BB52 -->|"CONDITIONAL JUMP"| BB64
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB66
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB69
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB72
    BB56 -->|"CONDITIONAL JUMP"| BB69
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB72
    BB58 -->|"CONDITIONAL JUMP"| BB69
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB72
    BB60 -->|"CONDITIONAL JUMP"| BB69
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB72
    BB62 -->|"CONDITIONAL JUMP"| BB69
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB72
    BB64 -->|"CONDITIONAL JUMP"| BB69
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB72
    BB66 -->|"CONDITIONAL JUMP"| BB72
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB72
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB72
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB79
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB70
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB80
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB85
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB93
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB95
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB103
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB106
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB109
    BB79 -->|"UNCONDITIONAL JUMP"| BB114
    BB80 -->|"CONDITIONAL JUMP"| BB89
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB97
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB103
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB106
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB109
    BB85 -->|"CONDITIONAL JUMP"| BB99
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB103
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB106
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB109
    BB89 -->|"CONDITIONAL JUMP"| BB101
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB103
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB106
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB109
    BB93 -->|"CONDITIONAL JUMP"| BB106
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB109
    BB95 -->|"CONDITIONAL JUMP"| BB106
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB109
    BB97 -->|"CONDITIONAL JUMP"| BB106
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB109
    BB99 -->|"CONDITIONAL JUMP"| BB106
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB109
    BB101 -->|"CONDITIONAL JUMP"| BB106
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB109
    BB103 -->|"CONDITIONAL JUMP"| BB109
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB109
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB109
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB113
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB107
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB111
    BB109 -->|"FALL THROUGH"| BB110
    BB111 -->|"CONDITIONAL JUMP"| BB115
    BB111 -->|"FALL THROUGH"| BB112
    BB113 -->|"FALL THROUGH"| BB114
    BB115 -->|"CONDITIONAL JUMP"| BB122
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB127
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB135
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB137
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB144
    BB120 -->|"FALL THROUGH"| BB121
    BB122 -->|"CONDITIONAL JUMP"| BB131
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB139
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB144
    BB125 -->|"FALL THROUGH"| BB126
    BB127 -->|"CONDITIONAL JUMP"| BB141
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB144
    BB129 -->|"FALL THROUGH"| BB130
    BB131 -->|"CONDITIONAL JUMP"| BB143
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB144
    BB133 -->|"FALL THROUGH"| BB134
    BB135 -->|"CONDITIONAL JUMP"| BB144
    BB135 -->|"FALL THROUGH"| BB136
    BB137 -->|"CONDITIONAL JUMP"| BB144
    BB137 -->|"FALL THROUGH"| BB138
    BB139 -->|"CONDITIONAL JUMP"| BB144
    BB139 -->|"FALL THROUGH"| BB140
    BB141 -->|"CONDITIONAL JUMP"| BB144
    BB141 -->|"FALL THROUGH"| BB142
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"CONDITIONAL JUMP"| BB149
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"CONDITIONAL JUMP"| BB146
    BB147 -->|"FALL THROUGH"| BB148
    BB149 -->|"CONDITIONAL JUMP"| BB145
    MORE["... 13 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cf2cc | 0x3cf30b | 16 |
| 1 | 0x3cf30c | 0x3cf317 | 3 |
| 2 | 0x3cf318 | 0x3cf323 | 3 |
| 3 | 0x3cf324 | 0x3cf32f | 3 |
| 4 | 0x3cf330 | 0x3cf33b | 3 |
| 5 | 0x3cf33c | 0x3cf347 | 3 |
| 6 | 0x3cf348 | 0x3cf34b | 1 |
| 7 | 0x3cf34c | 0x3cf357 | 3 |
| 8 | 0x3cf358 | 0x3cf363 | 3 |
| 9 | 0x3cf364 | 0x3cf36f | 3 |
| 10 | 0x3cf370 | 0x3cf37b | 3 |
| 11 | 0x3cf37c | 0x3cf37f | 1 |
| 12 | 0x3cf380 | 0x3cf38b | 3 |
| 13 | 0x3cf38c | 0x3cf397 | 3 |
| 14 | 0x3cf398 | 0x3cf3a3 | 3 |
| 15 | 0x3cf3a4 | 0x3cf3a7 | 1 |
| 16 | 0x3cf3a8 | 0x3cf3b3 | 3 |
| 17 | 0x3cf3b4 | 0x3cf3bf | 3 |
| 18 | 0x3cf3c0 | 0x3cf3cb | 3 |
| 19 | 0x3cf3cc | 0x3cf3cf | 1 |
| 20 | 0x3cf3d0 | 0x3cf3db | 3 |
| 21 | 0x3cf3dc | 0x3cf3df | 1 |
| 22 | 0x3cf3e0 | 0x3cf3eb | 3 |
| 23 | 0x3cf3ec | 0x3cf3ef | 1 |
| 24 | 0x3cf3f0 | 0x3cf3fb | 3 |
| 25 | 0x3cf3fc | 0x3cf3ff | 1 |
| 26 | 0x3cf400 | 0x3cf40b | 3 |
| 27 | 0x3cf40c | 0x3cf40f | 1 |
| 28 | 0x3cf410 | 0x3cf41b | 3 |
| 29 | 0x3cf41c | 0x3cf41f | 1 |
| 30 | 0x3cf420 | 0x3cf42b | 3 |
| 31 | 0x3cf42c | 0x3cf433 | 2 |
| 32 | 0x3cf434 | 0x3cf43f | 3 |
| 33 | 0x3cf440 | 0x3cf467 | 10 |
| 34 | 0x3cf468 | 0x3cf46f | 2 |
| 35 | 0x3cf470 | 0x3cf47f | 4 |
| 36 | 0x3cf480 | 0x3cf493 | 5 |
| 37 | 0x3cf494 | 0x3cf49f | 3 |
| 38 | 0x3cf4a0 | 0x3cf4ab | 3 |
| 39 | 0x3cf4ac | 0x3cf4b7 | 3 |
| 40 | 0x3cf4b8 | 0x3cf4c3 | 3 |
| 41 | 0x3cf4c4 | 0x3cf4cf | 3 |
| 42 | 0x3cf4d0 | 0x3cf4d3 | 1 |
| 43 | 0x3cf4d4 | 0x3cf4df | 3 |
| 44 | 0x3cf4e0 | 0x3cf4eb | 3 |
| 45 | 0x3cf4ec | 0x3cf4f7 | 3 |
| 46 | 0x3cf4f8 | 0x3cf503 | 3 |
| 47 | 0x3cf504 | 0x3cf507 | 1 |
| 48 | 0x3cf508 | 0x3cf513 | 3 |
| 49 | 0x3cf514 | 0x3cf51f | 3 |
| 50 | 0x3cf520 | 0x3cf52b | 3 |
| 51 | 0x3cf52c | 0x3cf52f | 1 |
| 52 | 0x3cf530 | 0x3cf53b | 3 |
| 53 | 0x3cf53c | 0x3cf547 | 3 |
| 54 | 0x3cf548 | 0x3cf553 | 3 |
| 55 | 0x3cf554 | 0x3cf557 | 1 |
| 56 | 0x3cf558 | 0x3cf563 | 3 |
| 57 | 0x3cf564 | 0x3cf567 | 1 |
| 58 | 0x3cf568 | 0x3cf573 | 3 |
| 59 | 0x3cf574 | 0x3cf577 | 1 |
| 60 | 0x3cf578 | 0x3cf583 | 3 |
| 61 | 0x3cf584 | 0x3cf587 | 1 |
| 62 | 0x3cf588 | 0x3cf593 | 3 |
| 63 | 0x3cf594 | 0x3cf597 | 1 |
| 64 | 0x3cf598 | 0x3cf5a3 | 3 |
| 65 | 0x3cf5a4 | 0x3cf5a7 | 1 |
| 66 | 0x3cf5a8 | 0x3cf5b3 | 3 |
| 67 | 0x3cf5b4 | 0x3cf5bb | 2 |
| 68 | 0x3cf5bc | 0x3cf5c7 | 3 |
| 69 | 0x3cf5c8 | 0x3cf5ef | 10 |
| 70 | 0x3cf5f0 | 0x3cf5f7 | 2 |
| 71 | 0x3cf5f8 | 0x3cf607 | 4 |
| 72 | 0x3cf608 | 0x3cf61b | 5 |
| 73 | 0x3cf61c | 0x3cf627 | 3 |
| 74 | 0x3cf628 | 0x3cf633 | 3 |
| 75 | 0x3cf634 | 0x3cf63f | 3 |
| 76 | 0x3cf640 | 0x3cf64b | 3 |
| 77 | 0x3cf64c | 0x3cf657 | 3 |
| 78 | 0x3cf658 | 0x3cf65b | 1 |
| 79 | 0x3cf65c | 0x3cf66b | 4 |
| 80 | 0x3cf66c | 0x3cf677 | 3 |
| 81 | 0x3cf678 | 0x3cf683 | 3 |
| 82 | 0x3cf684 | 0x3cf68f | 3 |
| 83 | 0x3cf690 | 0x3cf69b | 3 |
| 84 | 0x3cf69c | 0x3cf69f | 1 |
| 85 | 0x3cf6a0 | 0x3cf6ab | 3 |
| 86 | 0x3cf6ac | 0x3cf6b7 | 3 |
| 87 | 0x3cf6b8 | 0x3cf6c3 | 3 |
| 88 | 0x3cf6c4 | 0x3cf6c7 | 1 |
| 89 | 0x3cf6c8 | 0x3cf6d3 | 3 |
| 90 | 0x3cf6d4 | 0x3cf6df | 3 |
| 91 | 0x3cf6e0 | 0x3cf6eb | 3 |
| 92 | 0x3cf6ec | 0x3cf6ef | 1 |
| 93 | 0x3cf6f0 | 0x3cf6fb | 3 |
| 94 | 0x3cf6fc | 0x3cf6ff | 1 |
| 95 | 0x3cf700 | 0x3cf70b | 3 |
| 96 | 0x3cf70c | 0x3cf70f | 1 |
| 97 | 0x3cf710 | 0x3cf71b | 3 |
| 98 | 0x3cf71c | 0x3cf71f | 1 |
| 99 | 0x3cf720 | 0x3cf72b | 3 |
| 100 | 0x3cf72c | 0x3cf72f | 1 |
| 101 | 0x3cf730 | 0x3cf73b | 3 |
| 102 | 0x3cf73c | 0x3cf73f | 1 |
| 103 | 0x3cf740 | 0x3cf74b | 3 |
| 104 | 0x3cf74c | 0x3cf753 | 2 |
| 105 | 0x3cf754 | 0x3cf75f | 3 |
| 106 | 0x3cf760 | 0x3cf787 | 10 |
| 107 | 0x3cf788 | 0x3cf78f | 2 |
| 108 | 0x3cf790 | 0x3cf79f | 4 |
| 109 | 0x3cf7a0 | 0x3cf7ab | 3 |
| 110 | 0x3cf7ac | 0x3cf7b7 | 3 |
| 111 | 0x3cf7b8 | 0x3cf7bf | 2 |
| 112 | 0x3cf7c0 | 0x3cf7cb | 3 |
| 113 | 0x3cf7cc | 0x3cf7d7 | 3 |
| 114 | 0x3cf7d8 | 0x3cf7e7 | 4 |
| 115 | 0x3cf7e8 | 0x3cf7ff | 6 |
| 116 | 0x3cf800 | 0x3cf80b | 3 |
| 117 | 0x3cf80c | 0x3cf817 | 3 |
| 118 | 0x3cf818 | 0x3cf823 | 3 |
| 119 | 0x3cf824 | 0x3cf82f | 3 |
| 120 | 0x3cf830 | 0x3cf83b | 3 |
| 121 | 0x3cf83c | 0x3cf83f | 1 |
| 122 | 0x3cf840 | 0x3cf84b | 3 |
| 123 | 0x3cf84c | 0x3cf857 | 3 |
| 124 | 0x3cf858 | 0x3cf863 | 3 |
| 125 | 0x3cf864 | 0x3cf86f | 3 |
| 126 | 0x3cf870 | 0x3cf873 | 1 |
| 127 | 0x3cf874 | 0x3cf87f | 3 |
| 128 | 0x3cf880 | 0x3cf88b | 3 |
| 129 | 0x3cf88c | 0x3cf897 | 3 |
| 130 | 0x3cf898 | 0x3cf89b | 1 |
| 131 | 0x3cf89c | 0x3cf8a7 | 3 |
| 132 | 0x3cf8a8 | 0x3cf8b3 | 3 |
| 133 | 0x3cf8b4 | 0x3cf8bf | 3 |
| 134 | 0x3cf8c0 | 0x3cf8c3 | 1 |
| 135 | 0x3cf8c4 | 0x3cf8cf | 3 |
| 136 | 0x3cf8d0 | 0x3cf8d3 | 1 |
| 137 | 0x3cf8d4 | 0x3cf8df | 3 |
| 138 | 0x3cf8e0 | 0x3cf8e3 | 1 |
| 139 | 0x3cf8e4 | 0x3cf8ef | 3 |
| 140 | 0x3cf8f0 | 0x3cf8f3 | 1 |
| 141 | 0x3cf8f4 | 0x3cf8ff | 3 |
| 142 | 0x3cf900 | 0x3cf903 | 1 |
| 143 | 0x3cf904 | 0x3cf90f | 3 |
| 144 | 0x3cf910 | 0x3cf93f | 12 |
| 145 | 0x3cf940 | 0x3cf947 | 2 |
| 146 | 0x3cf948 | 0x3cf94f | 2 |
| 147 | 0x3cf950 | 0x3cf95b | 3 |
| 148 | 0x3cf95c | 0x3cf95f | 1 |
| 149 | 0x3cf960 | 0x3cf96f | 4 |
| 150 | 0x3cf970 | 0x3cf977 | 2 |
| 151 | 0x3cf978 | 0x3cf99f | 10 |
| 152 | 0x3cf9a0 | 0x3cf9a7 | 2 |
| 153 | 0x3cf9a8 | 0x3cf9af | 2 |
| 154 | 0x3cf9b0 | 0x3cf9b7 | 2 |
| 155 | 0x3cf9b8 | 0x3cf9bb | 1 |
| 156 | 0x3cf9bc | 0x3cf9cf | 5 |
| 157 | 0x3cf9d0 | 0x3cf9d7 | 2 |
| 158 | 0x3cf9d8 | 0x3cf9e3 | 3 |
| 159 | 0x3cf9e4 | 0x3cf9fb | 6 |
| 160 | 0x3cf9fc | 0x3cfa0f | 5 |
| 161 | 0x3cfa10 | 0x3cfa1b | 3 |
| 162 | 0x3cfa1c | 0x3cfa37 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 10 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 0 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 0 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 0 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 29 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 28 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 38 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 28 | 48 |
| 48 | 49 |
| 49 | 50 |
| 47 | 51 |
| 28 | 52 |
| 52 | 53 |
| 53 | 54 |
| 0 | 55 |
| 54 | 56 |
| 28 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 58 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 57 | 67 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 67 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 74 | 76 |
| 57 | 77 |
| 77 | 78 |
| 78 | 79 |
| 76 | 80 |
| 57 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 0 | 85 |
| 83 | 86 |
| 57 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 97 |
| 92 | 98 |
| 98 | 99 |
| 98 | 100 |
| 100 | 102 |
| 91 | 103 |
| 103 | 104 |
| 104 | 105 |
| 104 | 106 |
| 106 | 108 |
| 103 | 109 |
| 109 | 110 |
| 109 | 111 |
| 111 | 112 |
| 111 | 113 |
| 113 | 115 |
| 91 | 116 |
| 116 | 117 |
| 116 | 118 |
| 118 | 119 |
| 119 | 120 |
| 120 | 121 |
| 119 | 122 |
| 122 | 123 |
| 123 | 124 |
| 123 | 125 |
| 125 | 126 |
| 126 | 127 |
| 127 | 128 |
| 119 | 129 |
| 126 | 130 |
| 91 | 131 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | nf | audioformat * |
| parameter | f0 | int |
| parameter | f2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100003c7, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000042f, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    freq_fit["freq_fit"]
    INT123_frame_output_format_caller["INT123_frame_output_format"]
    INT123_frame_output_format_caller --> freq_fit
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_frame_output_format` | `—` | `0x3cea1c` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b8c0` | — | — | INDIRECTION | No | Yes |
| `0x89ace8` | — | — | DATA | No | Yes |
| `0x3ceaf8` | INT123_frame_output_format | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ceb18` | INT123_frame_output_format | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cf1a0` | INT123_frame_output_format | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cf1b8` | INT123_frame_output_format | — | UNCONDITIONAL_CALL | Yes | Yes |
