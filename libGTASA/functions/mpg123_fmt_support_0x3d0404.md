# Function: `mpg123_fmt_support`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d0404` |
| **Signature** | `int mpg123_fmt_support(mpg123_pars * mp, long rate, int encoding)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x3d0404` .. `0x3d06d3` |

## Function Metadata

**Comment:**

format.c:388
DWARF DIE: 1ef7de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d0404
 * Signature: int mpg123_fmt_support(mpg123_pars * mp, long rate, int encoding)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_pars * | mpg123_pars
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* format.c:388
   DWARF DIE: 1ef7de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int mpg123_fmt_support(mpg123_pars *mp,long rate,int encoding)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
                    /* Unresolved local var: int ch@[???]
                       Unresolved local var: int enci@[???]
                       Unresolved local var: int ratei@[???]
                       Begin: inline int rate2num(mpg123_pars * mp, long r) */
  if (rate < 0x5622) {
    if (rate < 12000) {
      if (rate == 8000) {
        uVar1 = 0;
      }
      else {
        if (rate != 0x2b11) {
LAB_003d05dc:
          if (((mp == (mpg123_pars *)0x0) || (mp->force_rate == 0)) || (mp->force_rate != rate)) {
            uVar1 = 0xffffffff;
          }
          else {
            uVar1 = 9;
          }
          goto joined_r0x003d04cc;
        }
        uVar1 = 1;
      }
      goto joined_r0x003d05c4;
    }
    if (rate == 12000) {
      uVar1 = 2;
      goto joined_r0x003d05c4;
    }
    if (rate != 16000) goto LAB_003d05dc;
    uVar1 = 3;
joined_r0x003d04cc:
    if (0x1ff < encoding) goto LAB_003d04e0;
LAB_003d0554:
    if (encoding < 0x60) {
      if (encoding == 1) {
        uVar3 = 9;
        goto joined_r0x003d0628;
      }
      if (encoding == 4) {
        uVar3 = 10;
        goto joined_r0x003d0628;
      }
      if (encoding == 8) {
        uVar3 = 0xb;
        goto joined_r0x003d0628;
      }
    }
    else {
      if (encoding == 0x60) {
        uVar3 = 1;
        goto joined_r0x003d0628;
      }
      if (encoding == 0x82) {
        uVar3 = 8;
        goto joined_r0x003d0628;
      }
      if (encoding == 0xd0) {
        uVar3 = 0;
        goto joined_r0x003d0628;
      }
    }
  }
  else {
    if (rate < 32000) {
      if (rate == 0x5622) {
        uVar1 = 4;
      }
      else {
        if (rate != 24000) goto LAB_003d05dc;
        uVar1 = 5;
      }
    }
    else if (rate == 32000) {
      uVar1 = 6;
    }
    else if (rate == 0xac44) {
      uVar1 = 7;
    }
    else {
      if (rate != 48000) goto LAB_003d05dc;
      uVar1 = 8;
                    /* Begin: inline int enc2num(int encoding) */
    }
joined_r0x003d05c4:
    if (encoding < 0x200) goto LAB_003d0554;
LAB_003d04e0:
    if (encoding < 0x2100) {
      if (encoding == 0x200) {
        uVar3 = 6;
        goto joined_r0x003d0628;
      }
      if (encoding == 0x400) {
        uVar3 = 7;
        goto joined_r0x003d0628;
      }
      if (encoding == 0x1180) {
        uVar3 = 2;
        goto joined_r0x003d0628;
      }
    }
    else {
      if (encoding == 0x2100) {
        uVar3 = 3;
        goto joined_r0x003d0628;
      }
      if (encoding == 0x5080) {
        uVar3 = 4;
        goto joined_r0x003d0628;
      }
      if (encoding == 0x6000) {
        uVar3 = 5;
        goto joined_r0x003d0628;
      }
    }
  }
  uVar3 = 0xffffffff;
joined_r0x003d0628:
  uVar2 = 0;
  if ((mp != (mpg123_pars *)0x0) && (uVar2 = 0, -1 < (int)(uVar3 | uVar1))) {
    uVar2 = (uint)(mp->audio_caps[0][(int)uVar1][(int)uVar3] != '\0');
    if (mp->audio_caps[1][(int)uVar1][(int)uVar3] != '\0') {
      uVar2 = uVar2 | 2;
    }
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d040c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 8), (const, 0x5622, 8)` | Signed integer less-than (<) |
| 1 | `0x3d040c` | **CBRANCH** | `` | `(ram, 0x3d0450, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3d0418` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 8), (const, 0x7d00, 8)` | Signed integer less-than (<) |
| 3 | `0x3d0418` | **CBRANCH** | `` | `(ram, 0x3d0484, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3d0420` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x7d00, 8)` | Integer equality comparison (==) |
| 5 | `0x3d0424` | **CBRANCH** | `` | `(ram, 0x3d04d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3d042c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0xac44, 8)` | Integer equality comparison (==) |
| 7 | `0x3d0430` | **CBRANCH** | `` | `(ram, 0x3d0548, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3d0438` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0xbb80, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3d043c` | **CBRANCH** | `` | `(ram, 0x3d05dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3d0440` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 11 | `0x3d0458` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 8), (const, 0x2ee0, 8)` | Signed integer less-than (<) |
| 12 | `0x3d0458` | **CBRANCH** | `` | `(ram, 0x3d04ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3d0460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x1f40, 8)` | Integer equality comparison (==) |
| 14 | `0x3d0464` | **CBRANCH** | `` | `(ram, 0x3d05ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3d046c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x2b11, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3d0470` | **CBRANCH** | `` | `(ram, 0x3d05dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3d0474` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 18 | `0x3d0488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x5622, 8)` | Integer equality comparison (==) |
| 19 | `0x3d048c` | **CBRANCH** | `` | `(ram, 0x3d05bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3d0494` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x5dc0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x3d0498` | **CBRANCH** | `` | `(ram, 0x3d05dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3d049c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 23 | `0x3d04b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x2ee0, 8)` | Integer equality comparison (==) |
| 24 | `0x3d04b4` | **CBRANCH** | `` | `(ram, 0x3d05cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3d04bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x3e80, 8)` | Integer inequality comparison (!=) |
| 26 | `0x3d04c0` | **CBRANCH** | `` | `(ram, 0x3d05dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3d04c4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 28 | `0x3d04cc` | **INT_SLESS** | `(unique, 0x10000297, 1)` | `(const, 0x1ff, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 29 | `0x3d04cc` | **CBRANCH** | `` | `(ram, 0x3d04e0, 1), (unique, 0x10000297, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3d04cc` | **MULTIEQUAL** | `(unique, 0x10000298, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3d04d4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 32 | `0x3d04e0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3d04e8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4010, 4), (const, 0x2100, 4)` | Signed integer less-than (<) |
| 34 | `0x3d04e8` | **CBRANCH** | `` | `(ram, 0x3d0518, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3d04ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| 36 | `0x3d04f0` | **CBRANCH** | `` | `(ram, 0x3d0600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3d04f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| 38 | `0x3d04f8` | **CBRANCH** | `` | `(ram, 0x3d0610, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3d0500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1180, 4)` | Integer equality comparison (==) |
| 40 | `0x3d0504` | **CBRANCH** | `` | `(ram, 0x3d0680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3d0508` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 42 | `0x3d051c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2100, 4)` | Integer equality comparison (==) |
| 43 | `0x3d0520` | **CBRANCH** | `` | `(ram, 0x3d0620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3d0528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x5080, 4)` | Integer equality comparison (==) |
| 45 | `0x3d052c` | **CBRANCH** | `` | `(ram, 0x3d0630, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3d0530` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x6000, 4)` | Integer equality comparison (==) |
| 47 | `0x3d0534` | **CBRANCH** | `` | `(ram, 0x3d0680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3d0538` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 49 | `0x3d0548` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 50 | `0x3d0554` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3d0558` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4010, 4), (const, 0x60, 4)` | Signed integer less-than (<) |
| 52 | `0x3d0558` | **CBRANCH** | `` | `(ram, 0x3d0584, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3d055c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 54 | `0x3d0560` | **CBRANCH** | `` | `(ram, 0x3d0640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3d0564` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 56 | `0x3d0568` | **CBRANCH** | `` | `(ram, 0x3d0650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3d056c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 58 | `0x3d0570` | **CBRANCH** | `` | `(ram, 0x3d0680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3d0574` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 60 | `0x3d0584` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x60, 4)` | Integer equality comparison (==) |
| 61 | `0x3d0588` | **CBRANCH** | `` | `(ram, 0x3d0660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3d058c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x82, 4)` | Integer equality comparison (==) |
| 63 | `0x3d0590` | **CBRANCH** | `` | `(ram, 0x3d0670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3d0594` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xd0, 4)` | Integer equality comparison (==) |
| 65 | `0x3d0598` | **CBRANCH** | `` | `(ram, 0x3d0680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3d059c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x3d05ac` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x3d05bc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 69 | `0x3d05c4` | **INT_SLESS** | `(unique, 0x10000292, 1)` | `(register, 0x4010, 4), (const, 0x200, 4)` | Signed integer less-than (<) |
| 70 | `0x3d05c4` | **CBRANCH** | `` | `(ram, 0x3d04e0, 1), (unique, 0x10000292, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3d05c4` | **MULTIEQUAL** | `(unique, 0x10000293, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3d05cc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 73 | `0x3d05dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x3d05dc` | **CBRANCH** | `` | `(ram, 0x3d06c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3d05e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x3d05e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3d05e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x3d05e4` | **CBRANCH** | `` | `(ram, 0x3d06c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3d05e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 80 | `0x3d05ec` | **CBRANCH** | `` | `(ram, 0x3d06c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3d05f0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 82 | `0x3d0600` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 83 | `0x3d0610` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 84 | `0x3d0620` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 85 | `0x3d0628` | **INT_NOTEQUAL** | `(unique, 0x1000026b, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x3d0628` | **CBRANCH** | `` | `(ram, 0x3d068c, 1), (unique, 0x1000026b, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3d0628` | **MULTIEQUAL** | `(unique, 0x1000026c, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3d0628` | **COPY** | `(unique, 0x10000270, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x3d0628` | **MULTIEQUAL** | `(unique, 0x10000274, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3d0628` | **COPY** | `(unique, 0x100002d8, 4)` | `(unique, 0x10000270, 4)` | Direct copy/assignment of a value |
| 91 | `0x3d0630` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 92 | `0x3d0640` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 93 | `0x3d0650` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 94 | `0x3d0660` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 95 | `0x3d0670` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 96 | `0x3d0680` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3d0680` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 98 | `0x3d068c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x10000274, 4), (unique, 0x1000026c, 4)` | Bitwise OR |
| 99 | `0x3d068c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x3d0690` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100002e4, 4)` | Signed integer less-than (<) |
| 101 | `0x3d0690` | **CBRANCH** | `` | `(ram, 0x3d06bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3d0690` | **COPY** | `(unique, 0x100002d4, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 103 | `0x3d0690` | **CAST** | `(unique, 0x100002e4, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 104 | `0x3d0698` | **INT_SEXT** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002e8, 4)` | Sign-extend integer to a larger bit-width |
| 105 | `0x3d0698` | **INT_SEXT** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002f0, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x3d0698` | **CAST** | `(unique, 0x100002e8, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| 107 | `0x3d0698` | **CAST** | `(unique, 0x100002f0, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| 108 | `0x3d069c` | **INT_SEXT** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002ec, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x3d069c` | **INT_SEXT** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002f4, 4)` | Sign-extend integer to a larger bit-width |
| 110 | `0x3d069c` | **CAST** | `(unique, 0x100002ec, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| 111 | `0x3d069c` | **CAST** | `(unique, 0x100002f4, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| 112 | `0x3d06a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x3d06a0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3d06a0` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3d06a0` | **PTRADD** | `(unique, 0x10000216, 8)` | `(unique, 0x100001b1, 8), (unique, 0x100002b4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3d06a0` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3d06a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021e, 8), (unique, 0x100002c4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3d06a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x3d06a4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3d06a4` | **PTRADD** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000138, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3d06a4` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3d06a4` | **PTRADD** | `(unique, 0x1000022e, 8)` | `(unique, 0x100001c9, 8), (unique, 0x100002bc, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x3d06a4` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3d06a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000236, 8), (unique, 0x100002cc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3d06a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x3d06b0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Bitwise OR |
| 127 | `0x3d06b0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x3d06b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x3d06b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3d06b8` | **COPY** | `(unique, 0x100002dc, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 131 | `0x3d06b8` | **COPY** | `(unique, 0x100002e0, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 132 | `0x3d06bc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100002d4, 4), (unique, 0x100002d8, 4), (unique, 0x100002dc...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3d06c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 134 | `0x3d06c0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 135 | `0x3d06c4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mp | (register, 0x4000, 8) | ? | — | 383 | 1063 | 680 |
| rate | (register, 0x4008, 8) | ? | — | 11 | 609 | 598 |
| encoding | (register, 0x4010, 4) | ? | — | 88 | 631 | 543 |
| uVar2 | (unique, 0x100002d4, 4) | ? | — | 978 | 1221 | 243 |
| uVar2 | (unique, 0x100002d8, 4) | ? | — | 978 | 1222 | 244 |
| uVar2 | (unique, 0x100002dc, 4) | ? | — | 978 | 1223 | 245 |
| uVar2 | (unique, 0x100002e0, 4) | ? | — | 978 | 1224 | 246 |
| uVar2 | (register, 0x4040, 4) | ? | — | 819 | 978 | 159 |
| uVar2 | (register, 0x4048, 4) | ? | — | 175 | 1223 | 1048 |
| uVar1 | (unique, 0x0, 4) | ? | — | 576 | 1190 | 614 |
| uVar1 | (unique, 0x59b00, 4) | ? | — | 436 | 1190 | 754 |
| uVar1 | (unique, 0x1000026c, 4) | ? | — | 133 | 1228 | 1095 |
| uVar1 | (unique, 0x10000293, 4) | ? | — | 956 | 1190 | 234 |
| uVar1 | (unique, 0x10000298, 4) | ? | — | 956 | 1192 | 236 |
| uVar1 | (register, 0x4048, 4) | ? | — | 959 | 1160 | 201 |
| uVar1 | (register, 0x4048, 4) | ? | — | 957 | 1160 | 203 |
| uVar1 | (register, 0x4048, 4) | ? | — | 956 | 1160 | 204 |
| uVar1 | (register, 0x4048, 4) | ? | — | 963 | 1190 | 227 |
| uVar1 | (register, 0x4048, 4) | ? | — | 960 | 1190 | 230 |
| uVar1 | (register, 0x4048, 4) | ? | — | 969 | 1190 | 221 |
| uVar1 | (register, 0x4048, 4) | ? | — | 962 | 1190 | 228 |
| uVar1 | (register, 0x4048, 4) | ? | — | 964 | 1190 | 226 |
| uVar1 | (register, 0x4048, 4) | ? | — | 965 | 1190 | 225 |
| uVar1 | (register, 0x4048, 4) | ? | — | 968 | 1192 | 224 |
| uVar1 | (register, 0x4048, 4) | ? | — | 955 | 1192 | 237 |
| uVar1 | (register, 0x4048, 4) | ? | — | 967 | 1192 | 225 |
| uVar3 | (unique, 0x10000274, 4) | ? | — | 133 | 1229 | 1096 |
| uVar3 | (register, 0x4050, 4) | ? | — | 1007 | 1162 | 155 |
| uVar3 | (register, 0x4050, 4) | ? | — | 1012 | 1162 | 150 |
| uVar3 | (register, 0x4050, 4) | ? | — | 1009 | 1162 | 153 |
| uVar3 | (register, 0x4050, 4) | ? | — | 1015 | 1162 | 147 |
| uVar3 | (register, 0x4050, 4) | ? | — | 1010 | 1162 | 152 |
| uVar3 | (register, 0x4050, 4) | ? | — | 1014 | 1162 | 148 |
| uVar3 | (register, 0x4050, 4) | ? | — | 1006 | 1162 | 156 |
| uVar3 | (register, 0x4050, 4) | ? | — | 1003 | 1162 | 159 |
| uVar3 | (register, 0x4050, 4) | ? | — | 1005 | 1162 | 157 |
| uVar3 | (register, 0x4050, 4) | ? | — | 1013 | 1162 | 149 |
| uVar3 | (register, 0x4050, 4) | ? | — | 1011 | 1162 | 151 |
| uVar3 | (register, 0x4050, 4) | ? | — | 1008 | 1162 | 154 |
| uVar3 | (register, 0x4050, 4) | ? | — | 1016 | 1162 | 146 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mp | mpg123_pars * | 1 |
| rate | long | 1 |
| encoding | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | 0x3d06bc | COPY@0x3d06c0 |
| uVar1 | (unique, 0x1000026c, 4) | 0x3d0628 | INT_OR@0x3d068c, CAST@0x3d0698, CAST@0x3d0698 |
| uVar1 | (unique, 0x10000293, 4) | 0x3d05c4 | MULTIEQUAL@0x3d04e0, MULTIEQUAL@0x3d0554 |
| uVar1 | (unique, 0x10000298, 4) | 0x3d04cc | MULTIEQUAL@0x3d04e0, MULTIEQUAL@0x3d0554 |
| uVar1 | (register, 0x4048, 4) | 0x3d0680 | MULTIEQUAL@0x3d0628 |
| uVar1 | (register, 0x4048, 4) | 0x3d0554 | MULTIEQUAL@0x3d0680, MULTIEQUAL@0x3d0680, MULTIEQUAL@0x3d0628, MULTIEQUAL@0x3d0628, MUL... |
| uVar1 | (register, 0x4048, 4) | 0x3d04e0 | MULTIEQUAL@0x3d0680, MULTIEQUAL@0x3d0680, MULTIEQUAL@0x3d0628, MULTIEQUAL@0x3d0628, MUL... |
| uVar3 | (unique, 0x10000274, 4) | 0x3d0628 | INT_OR@0x3d068c, CAST@0x3d069c, CAST@0x3d069c |

### SSA Def-Use Graph

Nodes: 40 | Edges: 129

## Decompiler AST

Nodes: 333 | Edges: 332

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d0404 | — |
| block_1 | BlockNode | B1 | 0x3d0450 | — |
| block_2 | BlockNode | B2 | 0x3d04ac | — |
| block_3 | BlockNode | B3 | 0x3d05cc | — |
| block_4 | BlockNode | B4 | 0x3d04b8 | — |
| block_5 | BlockNode | B5 | 0x3d04c4 | — |
| block_6 | BlockNode | B6 | 0x3d045c | — |
| block_7 | BlockNode | B7 | 0x3d05ac | — |
| block_8 | BlockNode | B8 | 0x3d0468 | — |
| block_9 | BlockNode | B9 | 0x3d0474 | — |
| block_10 | BlockNode | B10 | 0x3d0410 | — |
| block_11 | BlockNode | B11 | 0x3d0484 | — |
| block_12 | BlockNode | B12 | 0x3d0490 | — |
| block_13 | BlockNode | B13 | 0x3d049c | — |
| block_14 | BlockNode | B14 | 0x3d05bc | — |
| block_15 | BlockNode | B15 | 0x3d041c | — |
| block_16 | BlockNode | B16 | 0x3d04d4 | — |
| block_17 | BlockNode | B17 | 0x3d0428 | — |
| block_18 | BlockNode | B18 | 0x3d0434 | — |
| block_19 | BlockNode | B19 | 0x3d0440 | — |
| block_20 | BlockNode | B20 | 0x3d05dc | — |
| block_21 | BlockNode | B21 | 0x3d05e0 | — |
| block_22 | BlockNode | B22 | 0x3d05e8 | — |
| block_23 | BlockNode | B23 | 0x3d06c4 | — |
| block_24 | BlockNode | B24 | 0x3d05f0 | — |
| block_25 | BlockNode | B25 | 0x3d04cc | — |
| block_26 | BlockNode | B26 | 0x3d0548 | — |
| block_27 | BlockNode | B27 | 0x3d05c4 | — |
| block_28 | BlockNode | B28 | 0x3d04e0 | — |
| block_29 | BlockNode | B29 | 0x3d04ec | — |
| block_30 | BlockNode | B30 | 0x3d04f4 | — |
| block_31 | BlockNode | B31 | 0x3d04fc | — |
| block_32 | BlockNode | B32 | 0x3d0508 | — |
| block_33 | BlockNode | B33 | 0x3d0610 | — |
| block_34 | BlockNode | B34 | 0x3d0600 | — |
| block_35 | BlockNode | B35 | 0x3d0518 | — |
| block_36 | BlockNode | B36 | 0x3d0524 | — |
| block_37 | BlockNode | B37 | 0x3d0530 | — |
| block_38 | BlockNode | B38 | 0x3d0538 | — |
| block_39 | BlockNode | B39 | 0x3d0630 | — |
| block_40 | BlockNode | B40 | 0x3d0620 | — |
| block_41 | BlockNode | B41 | 0x3d0554 | — |
| block_42 | BlockNode | B42 | 0x3d055c | — |
| block_43 | BlockNode | B43 | 0x3d0640 | — |
| block_44 | BlockNode | B44 | 0x3d0564 | — |
| block_45 | BlockNode | B45 | 0x3d0650 | — |
| block_46 | BlockNode | B46 | 0x3d056c | — |
| block_47 | BlockNode | B47 | 0x3d0574 | — |
| block_48 | BlockNode | B48 | 0x3d0584 | — |
| block_49 | BlockNode | B49 | 0x3d058c | — |
| block_50 | BlockNode | B50 | 0x3d0670 | — |
| block_51 | BlockNode | B51 | 0x3d0594 | — |
| block_52 | BlockNode | B52 | 0x3d0680 | — |
| block_53 | BlockNode | B53 | 0x3d059c | — |
| block_54 | BlockNode | B54 | 0x3d0660 | — |
| block_55 | BlockNode | B55 | 0x3d0628 | — |
| block_56 | BlockNode | B56 | 0x3d068c | — |
| block_57 | BlockNode | B57 | 0x3d0694 | — |
| block_58 | BlockNode | B58 | 0x3d06b8 | — |
| block_59 | BlockNode | B59 | 0x3d06bc | — |
| stmt_0 | StmtNode | assignment | 0x3d040c | 0 |
| expr_1 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 8), (const, 0x5622, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3d040c | 1 |
| expr_3 | ExprNode | None (ram, 0x3d0450, 1), (unique, 0x2b00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d0418 | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 8), (const, 0x7d00, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3d0418 | 3 |
| expr_7 | ExprNode | None (ram, 0x3d0484, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d0420 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x7d00, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3d0424 | 5 |
| expr_11 | ExprNode | None (ram, 0x3d04d4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d042c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0xac44, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3d0430 | 7 |
| expr_15 | ExprNode | None (ram, 0x3d0548, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d0438 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0xbb80, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3d043c | 9 |
| expr_19 | ExprNode | None (ram, 0x3d05dc, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d0440 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d0458 | 11 |
| expr_23 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 8), (const, 0x2ee0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3d0458 | 12 |
| expr_25 | ExprNode | None (ram, 0x3d04ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d0460 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x1f40, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3d0464 | 14 |
| expr_29 | ExprNode | None (ram, 0x3d05ac, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d046c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x2b11, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3d0470 | 16 |
| expr_33 | ExprNode | None (ram, 0x3d05dc, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d0474 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d0488 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x5622, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3d048c | 19 |
| expr_39 | ExprNode | None (ram, 0x3d05bc, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d0494 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x5dc0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3d0498 | 21 |
| expr_43 | ExprNode | None (ram, 0x3d05dc, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d049c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x5, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d04b0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x2ee0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3d04b4 | 24 |
| expr_49 | ExprNode | None (ram, 0x3d05cc, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d04bc | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x3e80, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3d04c0 | 26 |
| expr_53 | ExprNode | None (ram, 0x3d05dc, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d04c4 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d04cc | 28 |
| expr_57 | ExprNode | (unique, 0x10000297, 1) (const, 0x1ff, 4), (register, 0x4010, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3d04cc | 29 |
| expr_59 | ExprNode | None (ram, 0x3d04e0, 1), (unique, 0x10000297, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d04cc | 30 |
| expr_61 | ExprNode | (unique, 0x10000298, 4) (register, 0x4048, 4), (register, 0x4048, 4), (regist... | — | — |
| stmt_62 | StmtNode | assignment | 0x3d04d4 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d04e0 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (unique, 0x10000293, 4), (unique, 0x10000298, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d04e8 | 33 |
| expr_67 | ExprNode | (unique, 0x2800, 1) (register, 0x4010, 4), (const, 0x2100, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3d04e8 | 34 |
| expr_69 | ExprNode | None (ram, 0x3d0518, 1), (unique, 0x2800, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d04ec | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x200, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3d04f0 | 36 |
| expr_73 | ExprNode | None (ram, 0x3d0600, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d04f4 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x400, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3d04f8 | 38 |
| expr_77 | ExprNode | None (ram, 0x3d0610, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d0500 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1180, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x3d0504 | 40 |
| expr_81 | ExprNode | None (ram, 0x3d0680, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d0508 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d051c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2100, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3d0520 | 43 |
| expr_87 | ExprNode | None (ram, 0x3d0620, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d0528 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x5080, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3d052c | 45 |
| expr_91 | ExprNode | None (ram, 0x3d0630, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d0530 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x6000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3d0534 | 47 |
| expr_95 | ExprNode | None (ram, 0x3d0680, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d0538 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 4) (const, 0x5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d0548 | 49 |
| expr_99 | ExprNode | (unique, 0x59b00, 4) (const, 0x7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d0554 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (unique, 0x10000293, 4), (unique, 0x10000298, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d0558 | 51 |
| expr_103 | ExprNode | (unique, 0x2800, 1) (register, 0x4010, 4), (const, 0x60, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3d0558 | 52 |
| expr_105 | ExprNode | None (ram, 0x3d0584, 1), (unique, 0x2800, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d055c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3d0560 | 54 |
| expr_109 | ExprNode | None (ram, 0x3d0640, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d0564 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3d0568 | 56 |
| expr_113 | ExprNode | None (ram, 0x3d0650, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3d056c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x3d0570 | 58 |
| expr_117 | ExprNode | None (ram, 0x3d0680, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d0574 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 4) (const, 0xb, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d0584 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x60, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3d0588 | 61 |
| expr_123 | ExprNode | None (ram, 0x3d0660, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d058c | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x82, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3d0590 | 63 |
| expr_127 | ExprNode | None (ram, 0x3d0670, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d0594 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xd0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x3d0598 | 65 |
| expr_131 | ExprNode | None (ram, 0x3d0680, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d059c | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3d05ac | 67 |
| expr_135 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d05bc | 68 |
| expr_137 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d05c4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000292, 1) (register, 0x4010, 4), (const, 0x200, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3d05c4 | 70 |
| expr_141 | ExprNode | None (ram, 0x3d04e0, 1), (unique, 0x10000292, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d05c4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000293, 4) (register, 0x4048, 4), (register, 0x4048, 4), (regist... | — | — |
| stmt_144 | StmtNode | assignment | 0x3d05cc | 72 |
| expr_145 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d05dc | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3d05dc | 74 |
| expr_149 | ExprNode | None (ram, 0x3d06c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x3d05e0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3d05e0 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d05e4 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x3d05e4 | 78 |
| expr_157 | ExprNode | None (ram, 0x3d06c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d05e8 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x3d05ec | 80 |
| expr_161 | ExprNode | None (ram, 0x3d06c4, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d05f0 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 4) (const, 0x9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d0600 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 4) (const, 0x6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d0610 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 4) (const, 0x7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d0620 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 4) (const, 0x3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d0628 | 85 |
| expr_171 | ExprNode | (unique, 0x1000026b, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x3d0628 | 86 |
| expr_173 | ExprNode | None (ram, 0x3d068c, 1), (unique, 0x1000026b, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d0628 | 87 |
| expr_175 | ExprNode | (unique, 0x1000026c, 4) (register, 0x4048, 4), (register, 0x4048, 4), (regist... | — | — |
| stmt_176 | StmtNode | assignment | 0x3d0628 | 88 |
| expr_177 | ExprNode | (unique, 0x10000270, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3d0628 | 89 |
| expr_179 | ExprNode | (unique, 0x10000274, 4) (register, 0x4050, 4), (register, 0x4050, 4), (regist... | — | — |
| stmt_180 | StmtNode | assignment | 0x3d0628 | 90 |
| expr_181 | ExprNode | (unique, 0x100002d8, 4) (unique, 0x10000270, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3d0630 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 4) (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d0640 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 4) (const, 0x9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3d0650 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 4) (const, 0xa, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3d0660 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3d0670 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 4) (const, 0x8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3d0680 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_194 | StmtNode | assignment | 0x3d0680 | 97 |
| expr_195 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3d068c | 98 |
| expr_197 | ExprNode | (unique, 0x5a100, 4) (unique, 0x10000274, 4), (unique, 0x1000026c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3d068c | 99 |
| expr_199 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3d0690 | 100 |
| expr_201 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100002e4, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x3d0690 | 101 |
| expr_203 | ExprNode | None (ram, 0x3d06bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d0690 | 102 |
| expr_205 | ExprNode | (unique, 0x100002d4, 4) (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3d0690 | 103 |
| expr_207 | ExprNode | (unique, 0x100002e4, 4) (unique, 0x5a100, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3d0698 | 104 |
| expr_209 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002e8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3d0698 | 105 |
| expr_211 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002f0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d0698 | 106 |
| expr_213 | ExprNode | (unique, 0x100002e8, 4) (unique, 0x1000026c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3d0698 | 107 |
| expr_215 | ExprNode | (unique, 0x100002f0, 4) (unique, 0x1000026c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3d069c | 108 |
| expr_217 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002ec, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3d069c | 109 |
| expr_219 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002f4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3d069c | 110 |
| expr_221 | ExprNode | (unique, 0x100002ec, 4) (unique, 0x10000274, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3d069c | 111 |
| expr_223 | ExprNode | (unique, 0x100002f4, 4) (unique, 0x10000274, 4) | — | — |
| stmt_224 | StmtNode | load | 0x3d06a0 | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3d06a0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3d06a0 | 114 |
| expr_229 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3d06a0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100001b1, 8), (unique, 0x100002b4, 8), (co... | — | — |
| stmt_232 | StmtNode | assignment | 0x3d06a0 | 116 |
| expr_233 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3d06a0 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021e, 8), (unique, 0x100002c4, 8), (const,... | — | — |
| stmt_236 | StmtNode | load | 0x3d06a4 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3d06a4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3d06a4 | 120 |
| expr_241 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000138, 8), (const, 0x1, 8), (const, 0x7... | — | — |
| stmt_242 | StmtNode | assignment | 0x3d06a4 | 121 |
| expr_243 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3d06a4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100001c9, 8), (unique, 0x100002bc, 8), (co... | — | — |
| stmt_246 | StmtNode | assignment | 0x3d06a4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3d06a4 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000236, 8), (unique, 0x100002cc, 8), (const,... | — | — |
| stmt_250 | StmtNode | assignment | 0x3d06a8 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3d06b0 | 126 |
| expr_253 | ExprNode | (unique, 0x59b00, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3d06b0 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3d06b4 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x3d06b8 | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3d06b8 | 130 |
| expr_261 | ExprNode | (unique, 0x100002dc, 4) (register, 0x4048, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3d06b8 | 131 |
| expr_263 | ExprNode | (unique, 0x100002e0, 4) (unique, 0x59b00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3d06bc | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (unique, 0x100002d4, 4), (unique, 0x100002d8, 4), (uniq... | — | — |
| stmt_266 | StmtNode | return | 0x3d06c0 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3d06c0 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3d06c4 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d040c | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 8), (const, 0x5622, 8)) | (unique, 0x2b00, 1) | (register, 0x4008, 8), (const, 0x5622, 8) | inferred |
| 1 | 0x3d040c | if ((unique, 0x2b00, 1)) goto (ram, 0x3d0450, 1) |  | (ram, 0x3d0450, 1), (unique, 0x2b00, 1) | inferred |
| 2 | 0x3d0418 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 8), (const, 0x7d00, 8)) | (unique, 0x2b00, 1) | (register, 0x4008, 8), (const, 0x7d00, 8) | inferred |
| 3 | 0x3d0418 | if ((unique, 0x2b00, 1)) goto (ram, 0x3d0484, 1) |  | (ram, 0x3d0484, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x3d0420 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x7d00, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x7d00, 8) | inferred |
| 5 | 0x3d0424 | if ((register, 0x108, 1)) goto (ram, 0x3d04d4, 1) |  | (ram, 0x3d04d4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3d042c | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0xac44, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0xac44, 8) | inferred |
| 7 | 0x3d0430 | if ((register, 0x108, 1)) goto (ram, 0x3d0548, 1) |  | (ram, 0x3d0548, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3d0438 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0xbb80, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0xbb80, 8) | inferred |
| 9 | 0x3d043c | if ((register, 0x108, 1)) goto (ram, 0x3d05dc, 1) |  | (ram, 0x3d05dc, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3d0440 | (register, 0x4048, 4) = copy((const, 0x8, 4)) | (register, 0x4048, 4) | (const, 0x8, 4) | inferred |
| 11 | 0x3d0458 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 8), (const, 0x2ee0, 8)) | (unique, 0x2800, 1) | (register, 0x4008, 8), (const, 0x2ee0, 8) | inferred |
| 12 | 0x3d0458 | if ((unique, 0x2800, 1)) goto (ram, 0x3d04ac, 1) |  | (ram, 0x3d04ac, 1), (unique, 0x2800, 1) | inferred |
| 13 | 0x3d0460 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x1f40, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x1f40, 8) | inferred |
| 14 | 0x3d0464 | if ((register, 0x108, 1)) goto (ram, 0x3d05ac, 1) |  | (ram, 0x3d05ac, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3d046c | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x2b11, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x2b11, 8) | inferred |
| 16 | 0x3d0470 | if ((register, 0x108, 1)) goto (ram, 0x3d05dc, 1) |  | (ram, 0x3d05dc, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3d0474 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 18 | 0x3d0488 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x5622, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x5622, 8) | inferred |
| 19 | 0x3d048c | if ((register, 0x108, 1)) goto (ram, 0x3d05bc, 1) |  | (ram, 0x3d05bc, 1), (register, 0x108, 1) | inferred |
| 20 | 0x3d0494 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x5dc0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x5dc0, 8) | inferred |
| 21 | 0x3d0498 | if ((register, 0x108, 1)) goto (ram, 0x3d05dc, 1) |  | (ram, 0x3d05dc, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3d049c | (register, 0x4048, 4) = copy((const, 0x5, 4)) | (register, 0x4048, 4) | (const, 0x5, 4) | inferred |
| 23 | 0x3d04b0 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x2ee0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x2ee0, 8) | inferred |
| 24 | 0x3d04b4 | if ((register, 0x108, 1)) goto (ram, 0x3d05cc, 1) |  | (ram, 0x3d05cc, 1), (register, 0x108, 1) | inferred |
| 25 | 0x3d04bc | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x3e80, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x3e80, 8) | inferred |
| 26 | 0x3d04c0 | if ((register, 0x108, 1)) goto (ram, 0x3d05dc, 1) |  | (ram, 0x3d05dc, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3d04c4 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 28 | 0x3d04cc | (unique, 0x10000297, 1) = int_sless((const, 0x1ff, 4), (register, 0x4010, 4)) | (unique, 0x10000297, 1) | (const, 0x1ff, 4), (register, 0x4010, 4) | inferred |
| 29 | 0x3d04cc | if ((unique, 0x10000297, 1)) goto (ram, 0x3d04e0, 1) |  | (ram, 0x3d04e0, 1), (unique, 0x10000297, 1) | inferred |
| 30 | 0x3d04cc | (unique, 0x10000298, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (unique, 0x10000298, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 31 | 0x3d04d4 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 32 | 0x3d04e0 | (register, 0x4048, 4) = phi((unique, 0x10000293, 4), (unique, 0x10000298, 4)) | (register, 0x4048, 4) | (unique, 0x10000293, 4), (unique, 0x10000298, 4) | inferred |
| 33 | 0x3d04e8 | (unique, 0x2800, 1) = int_sless((register, 0x4010, 4), (const, 0x2100, 4)) | (unique, 0x2800, 1) | (register, 0x4010, 4), (const, 0x2100, 4) | inferred |
| 34 | 0x3d04e8 | if ((unique, 0x2800, 1)) goto (ram, 0x3d0518, 1) |  | (ram, 0x3d0518, 1), (unique, 0x2800, 1) | inferred |
| 35 | 0x3d04ec | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x200, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x200, 4) | inferred |
| 36 | 0x3d04f0 | if ((register, 0x108, 1)) goto (ram, 0x3d0600, 1) |  | (ram, 0x3d0600, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3d04f4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x400, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x400, 4) | inferred |
| 38 | 0x3d04f8 | if ((register, 0x108, 1)) goto (ram, 0x3d0610, 1) |  | (ram, 0x3d0610, 1), (register, 0x108, 1) | inferred |
| 39 | 0x3d0500 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1180, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1180, 4) | inferred |
| 40 | 0x3d0504 | if ((register, 0x108, 1)) goto (ram, 0x3d0680, 1) |  | (ram, 0x3d0680, 1), (register, 0x108, 1) | inferred |
| 41 | 0x3d0508 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 42 | 0x3d051c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2100, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2100, 4) | inferred |
| 43 | 0x3d0520 | if ((register, 0x108, 1)) goto (ram, 0x3d0620, 1) |  | (ram, 0x3d0620, 1), (register, 0x108, 1) | inferred |
| 44 | 0x3d0528 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x5080, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x5080, 4) | inferred |
| 45 | 0x3d052c | if ((register, 0x108, 1)) goto (ram, 0x3d0630, 1) |  | (ram, 0x3d0630, 1), (register, 0x108, 1) | inferred |
| 46 | 0x3d0530 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x6000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x6000, 4) | inferred |
| 47 | 0x3d0534 | if ((register, 0x108, 1)) goto (ram, 0x3d0680, 1) |  | (ram, 0x3d0680, 1), (register, 0x108, 1) | inferred |
| 48 | 0x3d0538 | (register, 0x4050, 4) = copy((const, 0x5, 4)) | (register, 0x4050, 4) | (const, 0x5, 4) | inferred |
| 49 | 0x3d0548 | (unique, 0x59b00, 4) = copy((const, 0x7, 4)) | (unique, 0x59b00, 4) | (const, 0x7, 4) | inferred |
| 50 | 0x3d0554 | (register, 0x4048, 4) = phi((unique, 0x10000293, 4), (unique, 0x10000298, 4)) | (register, 0x4048, 4) | (unique, 0x10000293, 4), (unique, 0x10000298, 4) | inferred |
| 51 | 0x3d0558 | (unique, 0x2800, 1) = int_sless((register, 0x4010, 4), (const, 0x60, 4)) | (unique, 0x2800, 1) | (register, 0x4010, 4), (const, 0x60, 4) | inferred |
| 52 | 0x3d0558 | if ((unique, 0x2800, 1)) goto (ram, 0x3d0584, 1) |  | (ram, 0x3d0584, 1), (unique, 0x2800, 1) | inferred |
| 53 | 0x3d055c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 54 | 0x3d0560 | if ((register, 0x108, 1)) goto (ram, 0x3d0640, 1) |  | (ram, 0x3d0640, 1), (register, 0x108, 1) | inferred |
| 55 | 0x3d0564 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x4, 4) | inferred |
| 56 | 0x3d0568 | if ((register, 0x108, 1)) goto (ram, 0x3d0650, 1) |  | (ram, 0x3d0650, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3d056c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x8, 4) | inferred |
| 58 | 0x3d0570 | if ((register, 0x108, 1)) goto (ram, 0x3d0680, 1) |  | (ram, 0x3d0680, 1), (register, 0x108, 1) | inferred |
| 59 | 0x3d0574 | (register, 0x4050, 4) = copy((const, 0xb, 4)) | (register, 0x4050, 4) | (const, 0xb, 4) | inferred |
| 60 | 0x3d0584 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x60, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x60, 4) | inferred |
| 61 | 0x3d0588 | if ((register, 0x108, 1)) goto (ram, 0x3d0660, 1) |  | (ram, 0x3d0660, 1), (register, 0x108, 1) | inferred |
| 62 | 0x3d058c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x82, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x82, 4) | inferred |
| 63 | 0x3d0590 | if ((register, 0x108, 1)) goto (ram, 0x3d0670, 1) |  | (ram, 0x3d0670, 1), (register, 0x108, 1) | inferred |
| 64 | 0x3d0594 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xd0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xd0, 4) | inferred |
| 65 | 0x3d0598 | if ((register, 0x108, 1)) goto (ram, 0x3d0680, 1) |  | (ram, 0x3d0680, 1), (register, 0x108, 1) | inferred |
| 66 | 0x3d059c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x3d05ac | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x3d05bc | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 69 | 0x3d05c4 | (unique, 0x10000292, 1) = int_sless((register, 0x4010, 4), (const, 0x200, 4)) | (unique, 0x10000292, 1) | (register, 0x4010, 4), (const, 0x200, 4) | inferred |
| 70 | 0x3d05c4 | if ((unique, 0x10000292, 1)) goto (ram, 0x3d04e0, 1) |  | (ram, 0x3d04e0, 1), (unique, 0x10000292, 1) | inferred |
| 71 | 0x3d05c4 | (unique, 0x10000293, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x0, 4), (register, 0x4048, 4), (unique, 0x59b00, 4)) | (unique, 0x10000293, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 72 | 0x3d05cc | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 73 | 0x3d05dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3d05dc | if ((unique, 0x31600, 1)) goto (ram, 0x3d06c4, 1) |  | (ram, 0x3d06c4, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x3d05e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x3d05e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 77 | 0x3d05e4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x3d05e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3d06c4, 1) |  | (ram, 0x3d06c4, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x3d05e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 80 | 0x3d05ec | if ((register, 0x108, 1)) goto (ram, 0x3d06c4, 1) |  | (ram, 0x3d06c4, 1), (register, 0x108, 1) | inferred |
| 81 | 0x3d05f0 | (register, 0x4048, 4) = copy((const, 0x9, 4)) | (register, 0x4048, 4) | (const, 0x9, 4) | inferred |
| 82 | 0x3d0600 | (register, 0x4050, 4) = copy((const, 0x6, 4)) | (register, 0x4050, 4) | (const, 0x6, 4) | inferred |
| 83 | 0x3d0610 | (register, 0x4050, 4) = copy((const, 0x7, 4)) | (register, 0x4050, 4) | (const, 0x7, 4) | inferred |
| 84 | 0x3d0620 | (register, 0x4050, 4) = copy((const, 0x3, 4)) | (register, 0x4050, 4) | (const, 0x3, 4) | inferred |
| 85 | 0x3d0628 | (unique, 0x1000026b, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3d0628 | if ((unique, 0x1000026b, 1)) goto (ram, 0x3d068c, 1) |  | (ram, 0x3d068c, 1), (unique, 0x1000026b, 1) | inferred |
| 87 | 0x3d0628 | (unique, 0x1000026c, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (unique, 0x1000026c, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 88 | 0x3d0628 | (unique, 0x10000270, 4) = copy((const, 0x0, 4)) | (unique, 0x10000270, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x3d0628 | (unique, 0x10000274, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (unique, 0x10000274, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)... | inferred |
| 90 | 0x3d0628 | (unique, 0x100002d8, 4) = copy((unique, 0x10000270, 4)) | (unique, 0x100002d8, 4) | (unique, 0x10000270, 4) | inferred |
| 91 | 0x3d0630 | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 92 | 0x3d0640 | (register, 0x4050, 4) = copy((const, 0x9, 4)) | (register, 0x4050, 4) | (const, 0x9, 4) | inferred |
| 93 | 0x3d0650 | (register, 0x4050, 4) = copy((const, 0xa, 4)) | (register, 0x4050, 4) | (const, 0xa, 4) | inferred |
| 94 | 0x3d0660 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 95 | 0x3d0670 | (register, 0x4050, 4) = copy((const, 0x8, 4)) | (register, 0x4050, 4) | (const, 0x8, 4) | inferred |
| 96 | 0x3d0680 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 97 | 0x3d0680 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 98 | 0x3d068c | (unique, 0x5a100, 4) = int_or((unique, 0x10000274, 4), (unique, 0x1000026c, 4)) | (unique, 0x5a100, 4) | (unique, 0x10000274, 4), (unique, 0x1000026c, 4) | inferred |
| 99 | 0x3d068c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x3d0690 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100002e4, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100002e4, 4) | inferred |
| 101 | 0x3d0690 | if ((unique, 0x30c00, 1)) goto (ram, 0x3d06bc, 1) |  | (ram, 0x3d06bc, 1), (unique, 0x30c00, 1) | inferred |
| 102 | 0x3d0690 | (unique, 0x100002d4, 4) = copy((register, 0x4040, 4)) | (unique, 0x100002d4, 4) | (register, 0x4040, 4) | inferred |
| 103 | 0x3d0690 | (unique, 0x100002e4, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x100002e4, 4) | (unique, 0x5a100, 4) | inferred |
| 104 | 0x3d0698 | (unique, 0x100002b4, 8) = int_sext((unique, 0x100002e8, 4)) | (unique, 0x100002b4, 8) | (unique, 0x100002e8, 4) | inferred |
| 105 | 0x3d0698 | (unique, 0x100002bc, 8) = int_sext((unique, 0x100002f0, 4)) | (unique, 0x100002bc, 8) | (unique, 0x100002f0, 4) | inferred |
| 106 | 0x3d0698 | (unique, 0x100002e8, 4) = cast((unique, 0x1000026c, 4)) | (unique, 0x100002e8, 4) | (unique, 0x1000026c, 4) | inferred |
| 107 | 0x3d0698 | (unique, 0x100002f0, 4) = cast((unique, 0x1000026c, 4)) | (unique, 0x100002f0, 4) | (unique, 0x1000026c, 4) | inferred |
| 108 | 0x3d069c | (unique, 0x100002c4, 8) = int_sext((unique, 0x100002ec, 4)) | (unique, 0x100002c4, 8) | (unique, 0x100002ec, 4) | inferred |
| 109 | 0x3d069c | (unique, 0x100002cc, 8) = int_sext((unique, 0x100002f4, 4)) | (unique, 0x100002cc, 8) | (unique, 0x100002f4, 4) | inferred |
| 110 | 0x3d069c | (unique, 0x100002ec, 4) = cast((unique, 0x10000274, 4)) | (unique, 0x100002ec, 4) | (unique, 0x10000274, 4) | inferred |
| 111 | 0x3d069c | (unique, 0x100002f4, 4) = cast((unique, 0x10000274, 4)) | (unique, 0x100002f4, 4) | (unique, 0x10000274, 4) | inferred |
| 112 | 0x3d06a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x3d06a0 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 114 | 0x3d06a0 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3d06a0 | (unique, 0x10000216, 8) = ptradd((unique, 0x100001b1, 8), (unique, 0x100002b4, 8), (const, 0xc, 8)) | (unique, 0x10000216, 8) | (unique, 0x100001b1, 8), (unique, 0x100002b4, 8), (const, 0xc, 8) | inferred |
| 116 | 0x3d06a0 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3d06a0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000021e, 8), (unique, 0x100002c4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021e, 8), (unique, 0x100002c4, 8), (const, 0x1, 8) | inferred |
| 118 | 0x3d06a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x3d06a4 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 120 | 0x3d06a4 | (unique, 0x100001c1, 8) = ptradd((unique, 0x10000138, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000138, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 121 | 0x3d06a4 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3d06a4 | (unique, 0x1000022e, 8) = ptradd((unique, 0x100001c9, 8), (unique, 0x100002bc, 8), (const, 0xc, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100001c9, 8), (unique, 0x100002bc, 8), (const, 0xc, 8) | inferred |
| 123 | 0x3d06a4 | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 124 | 0x3d06a4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000236, 8), (unique, 0x100002cc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000236, 8), (unique, 0x100002cc, 8), (const, 0x1, 8) | inferred |
| 125 | 0x3d06a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 126 | 0x3d06b0 | (unique, 0x59b00, 4) = int_or((register, 0x4048, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 127 | 0x3d06b0 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 128 | 0x3d06b4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 129 | 0x3d06b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 130 | 0x3d06b8 | (unique, 0x100002dc, 4) = copy((register, 0x4048, 4)) | (unique, 0x100002dc, 4) | (register, 0x4048, 4) | inferred |
| 131 | 0x3d06b8 | (unique, 0x100002e0, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x100002e0, 4) | (unique, 0x59b00, 4) | inferred |
| 132 | 0x3d06bc | (register, 0x4040, 4) = phi((unique, 0x100002d4, 4), (unique, 0x100002d8, 4), (unique, 0x100002dc, 4), (unique, 0x100002e0, 4)) | (register, 0x4040, 4) | (unique, 0x100002d4, 4), (unique, 0x100002d8, 4), (unique, 0x100002... | inferred |
| 133 | 0x3d06c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 134 | 0x3d06c0 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |
| 135 | 0x3d06c4 | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0404\n0x3d040c"]
    BB1["Block 1\n0x3d0450\n0x3d0458"]
    BB2["Block 2\n0x3d04ac\n0x3d04b4"]
    BB3["Block 3\n0x3d05cc\n0x3d05d4"]
    BB4["Block 4\n0x3d04b8\n0x3d04c0"]
    BB5["Block 5\n0x3d04c4\n0x3d04cc"]
    BB6["Block 6\n0x3d045c\n0x3d0464"]
    BB7["Block 7\n0x3d05ac\n0x3d05b4"]
    BB8["Block 8\n0x3d0468\n0x3d0470"]
    BB9["Block 9\n0x3d0474\n0x3d047c"]
    BB10["Block 10\n0x3d0410\n0x3d0418"]
    BB11["Block 11\n0x3d0484\n0x3d048c"]
    BB12["Block 12\n0x3d0490\n0x3d0498"]
    BB13["Block 13\n0x3d049c\n0x3d04a4"]
    BB14["Block 14\n0x3d05bc\n0x3d05c4"]
    BB15["Block 15\n0x3d041c\n0x3d0424"]
    BB16["Block 16\n0x3d04d4\n0x3d04dc"]
    BB17["Block 17\n0x3d0428\n0x3d0430"]
    BB18["Block 18\n0x3d0434\n0x3d043c"]
    BB19["Block 19\n0x3d0440\n0x3d0448"]
    BB20["Block 20\n0x3d05dc\n0x3d05dc"]
    BB21["Block 21\n0x3d05e0\n0x3d05e4"]
    BB22["Block 22\n0x3d05e8\n0x3d05ec"]
    BB23["Block 23\n0x3d06c4\n0x3d06cc"]
    BB24["Block 24\n0x3d05f0\n0x3d05f8"]
    BB25["Block 25\n0x3d04cc\n0x3d04cc"]
    BB26["Block 26\n0x3d0548\n0x3d0550"]
    BB27["Block 27\n0x3d05c4\n0x3d05c4"]
    BB28["Block 28\n0x3d04e0\n0x3d04e8"]
    BB29["Block 29\n0x3d04ec\n0x3d04f0"]
    BB30["Block 30\n0x3d04f4\n0x3d04f8"]
    BB31["Block 31\n0x3d04fc\n0x3d0504"]
    BB32["Block 32\n0x3d0508\n0x3d0510"]
    BB33["Block 33\n0x3d0610\n0x3d0618"]
    BB34["Block 34\n0x3d0600\n0x3d0608"]
    BB35["Block 35\n0x3d0518\n0x3d0520"]
    BB36["Block 36\n0x3d0524\n0x3d052c"]
    BB37["Block 37\n0x3d0530\n0x3d0534"]
    BB38["Block 38\n0x3d0538\n0x3d0540"]
    BB39["Block 39\n0x3d0630\n0x3d0638"]
    BB40["Block 40\n0x3d0620\n0x3d0628"]
    BB41["Block 41\n0x3d0554\n0x3d0558"]
    BB42["Block 42\n0x3d055c\n0x3d0560"]
    BB43["Block 43\n0x3d0640\n0x3d0648"]
    BB44["Block 44\n0x3d0564\n0x3d0568"]
    BB45["Block 45\n0x3d0650\n0x3d0658"]
    BB46["Block 46\n0x3d056c\n0x3d0570"]
    BB47["Block 47\n0x3d0574\n0x3d057c"]
    BB48["Block 48\n0x3d0584\n0x3d0588"]
    BB49["Block 49\n0x3d058c\n0x3d0590"]
    BB50["Block 50\n0x3d0670\n0x3d0678"]
    BB51["Block 51\n0x3d0594\n0x3d0598"]
    BB52["Block 52\n0x3d0680\n0x3d0688"]
    BB53["Block 53\n0x3d059c\n0x3d05a4"]
    BB54["Block 54\n0x3d0660\n0x3d0668"]
    BB55["Block 55\n0x3d0628\n0x3d0628"]
    BB56["Block 56\n0x3d068c\n0x3d0690"]
    BB57["Block 57\n0x3d0694\n0x3d06b8"]
    BB58["Block 58\n0x3d06b8\n0x3d06b8"]
    BB59["Block 59\n0x3d06bc\n0x3d06c0"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB27
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB20
    BB5 -->|"fallthrough"| BB25
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB27
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"fallthrough"| BB27
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"fallthrough"| BB27
    BB14 -->|"fallthrough"| BB27
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB26
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB41
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB52
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB55
    BB33 -->|"fallthrough"| BB55
    BB34 -->|"fallthrough"| BB55
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB40
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB52
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB55
    BB39 -->|"fallthrough"| BB55
    BB40 -->|"fallthrough"| BB55
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB55
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB55
    BB46 -->|"branch false"| BB52
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB55
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB54
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB55
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB55
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB59
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d0404 | 0x3d040c | 0 | 2 |
| 1 | 0x3d0450 | 0x3d0458 | 1 | 2 |
| 2 | 0x3d04ac | 0x3d04b4 | 1 | 2 |
| 3 | 0x3d05cc | 0x3d05d4 | 1 | 1 |
| 4 | 0x3d04b8 | 0x3d04c0 | 1 | 2 |
| 5 | 0x3d04c4 | 0x3d04cc | 1 | 1 |
| 6 | 0x3d045c | 0x3d0464 | 1 | 2 |
| 7 | 0x3d05ac | 0x3d05b4 | 1 | 1 |
| 8 | 0x3d0468 | 0x3d0470 | 1 | 2 |
| 9 | 0x3d0474 | 0x3d047c | 1 | 1 |
| 10 | 0x3d0410 | 0x3d0418 | 1 | 2 |
| 11 | 0x3d0484 | 0x3d048c | 1 | 2 |
| 12 | 0x3d0490 | 0x3d0498 | 1 | 2 |
| 13 | 0x3d049c | 0x3d04a4 | 1 | 1 |
| 14 | 0x3d05bc | 0x3d05c4 | 1 | 1 |
| 15 | 0x3d041c | 0x3d0424 | 1 | 2 |
| 16 | 0x3d04d4 | 0x3d04dc | 1 | 1 |
| 17 | 0x3d0428 | 0x3d0430 | 1 | 2 |
| 18 | 0x3d0434 | 0x3d043c | 1 | 2 |
| 19 | 0x3d0440 | 0x3d0448 | 1 | 1 |
| 20 | 0x3d05dc | 0x3d05dc | 4 | 2 |
| 21 | 0x3d05e0 | 0x3d05e4 | 1 | 2 |
| 22 | 0x3d05e8 | 0x3d05ec | 1 | 2 |
| 23 | 0x3d06c4 | 0x3d06cc | 3 | 1 |
| 24 | 0x3d05f0 | 0x3d05f8 | 1 | 1 |
| 25 | 0x3d04cc | 0x3d04cc | 3 | 2 |
| 26 | 0x3d0548 | 0x3d0550 | 1 | 1 |
| 27 | 0x3d05c4 | 0x3d05c4 | 8 | 2 |
| 28 | 0x3d04e0 | 0x3d04e8 | 2 | 2 |
| 29 | 0x3d04ec | 0x3d04f0 | 1 | 2 |
| 30 | 0x3d04f4 | 0x3d04f8 | 1 | 2 |
| 31 | 0x3d04fc | 0x3d0504 | 1 | 2 |
| 32 | 0x3d0508 | 0x3d0510 | 1 | 1 |
| 33 | 0x3d0610 | 0x3d0618 | 1 | 1 |
| 34 | 0x3d0600 | 0x3d0608 | 1 | 1 |
| 35 | 0x3d0518 | 0x3d0520 | 1 | 2 |
| 36 | 0x3d0524 | 0x3d052c | 1 | 2 |
| 37 | 0x3d0530 | 0x3d0534 | 1 | 2 |
| 38 | 0x3d0538 | 0x3d0540 | 1 | 1 |
| 39 | 0x3d0630 | 0x3d0638 | 1 | 1 |
| 40 | 0x3d0620 | 0x3d0628 | 1 | 1 |
| 41 | 0x3d0554 | 0x3d0558 | 2 | 2 |
| 42 | 0x3d055c | 0x3d0560 | 1 | 2 |
| 43 | 0x3d0640 | 0x3d0648 | 1 | 1 |
| 44 | 0x3d0564 | 0x3d0568 | 1 | 2 |
| 45 | 0x3d0650 | 0x3d0658 | 1 | 1 |
| 46 | 0x3d056c | 0x3d0570 | 1 | 2 |
| 47 | 0x3d0574 | 0x3d057c | 1 | 1 |
| 48 | 0x3d0584 | 0x3d0588 | 1 | 2 |
| 49 | 0x3d058c | 0x3d0590 | 1 | 2 |
| 50 | 0x3d0670 | 0x3d0678 | 1 | 1 |
| 51 | 0x3d0594 | 0x3d0598 | 1 | 2 |
| 52 | 0x3d0680 | 0x3d0688 | 4 | 1 |
| 53 | 0x3d059c | 0x3d05a4 | 1 | 1 |
| 54 | 0x3d0660 | 0x3d0668 | 1 | 1 |
| 55 | 0x3d0628 | 0x3d0628 | 13 | 2 |
| 56 | 0x3d068c | 0x3d0690 | 1 | 2 |
| 57 | 0x3d0694 | 0x3d06b8 | 1 | 2 |
| 58 | 0x3d06b8 | 0x3d06b8 | 1 | 1 |
| 59 | 0x3d06bc | 0x3d06c0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 77 | **Edges:** 130

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0404\n0x3d040f"]
    BB1["Block 1\n0x3d0410\n0x3d041b"]
    BB2["Block 2\n0x3d041c\n0x3d0427"]
    BB3["Block 3\n0x3d0428\n0x3d0433"]
    BB4["Block 4\n0x3d0434\n0x3d043f"]
    BB5["Block 5\n0x3d0440\n0x3d044b"]
    BB6["Block 6\n0x3d044c\n0x3d044f"]
    BB7["Block 7\n0x3d0450\n0x3d045b"]
    BB8["Block 8\n0x3d045c\n0x3d0467"]
    BB9["Block 9\n0x3d0468\n0x3d0473"]
    BB10["Block 10\n0x3d0474\n0x3d047f"]
    BB11["Block 11\n0x3d0480\n0x3d0483"]
    BB12["Block 12\n0x3d0484\n0x3d048f"]
    BB13["Block 13\n0x3d0490\n0x3d049b"]
    BB14["Block 14\n0x3d049c\n0x3d04a7"]
    BB15["Block 15\n0x3d04a8\n0x3d04ab"]
    BB16["Block 16\n0x3d04ac\n0x3d04b7"]
    BB17["Block 17\n0x3d04b8\n0x3d04c3"]
    BB18["Block 18\n0x3d04c4\n0x3d04cf"]
    BB19["Block 19\n0x3d04d0\n0x3d04d3"]
    BB20["Block 20\n0x3d04d4\n0x3d04df"]
    BB21["Block 21\n0x3d04e0\n0x3d04eb"]
    BB22["Block 22\n0x3d04ec\n0x3d04f3"]
    BB23["Block 23\n0x3d04f4\n0x3d04fb"]
    BB24["Block 24\n0x3d04fc\n0x3d0507"]
    BB25["Block 25\n0x3d0508\n0x3d0513"]
    BB26["Block 26\n0x3d0514\n0x3d0517"]
    BB27["Block 27\n0x3d0518\n0x3d0523"]
    BB28["Block 28\n0x3d0524\n0x3d052f"]
    BB29["Block 29\n0x3d0530\n0x3d0537"]
    BB30["Block 30\n0x3d0538\n0x3d0543"]
    BB31["Block 31\n0x3d0544\n0x3d0547"]
    BB32["Block 32\n0x3d0548\n0x3d0553"]
    BB33["Block 33\n0x3d0554\n0x3d055b"]
    BB34["Block 34\n0x3d055c\n0x3d0563"]
    BB35["Block 35\n0x3d0564\n0x3d056b"]
    BB36["Block 36\n0x3d056c\n0x3d0573"]
    BB37["Block 37\n0x3d0574\n0x3d057f"]
    BB38["Block 38\n0x3d0580\n0x3d0583"]
    BB39["Block 39\n0x3d0584\n0x3d058b"]
    BB40["Block 40\n0x3d058c\n0x3d0593"]
    BB41["Block 41\n0x3d0594\n0x3d059b"]
    BB42["Block 42\n0x3d059c\n0x3d05a7"]
    BB43["Block 43\n0x3d05a8\n0x3d05ab"]
    BB44["Block 44\n0x3d05ac\n0x3d05b7"]
    BB45["Block 45\n0x3d05b8\n0x3d05bb"]
    BB46["Block 46\n0x3d05bc\n0x3d05c7"]
    BB47["Block 47\n0x3d05c8\n0x3d05cb"]
    BB48["Block 48\n0x3d05cc\n0x3d05d7"]
    BB49["Block 49\n0x3d05d8\n0x3d05db"]
    BB50["Block 50\n0x3d05dc\n0x3d05df"]
    BB51["Block 51\n0x3d05e0\n0x3d05e7"]
    BB52["Block 52\n0x3d05e8\n0x3d05ef"]
    BB53["Block 53\n0x3d05f0\n0x3d05fb"]
    BB54["Block 54\n0x3d05fc\n0x3d05ff"]
    BB55["Block 55\n0x3d0600\n0x3d060b"]
    BB56["Block 56\n0x3d060c\n0x3d060f"]
    BB57["Block 57\n0x3d0610\n0x3d061b"]
    BB58["Block 58\n0x3d061c\n0x3d061f"]
    BB59["Block 59\n0x3d0620\n0x3d062b"]
    BB60["Block 60\n0x3d062c\n0x3d062f"]
    BB61["Block 61\n0x3d0630\n0x3d063b"]
    BB62["Block 62\n0x3d063c\n0x3d063f"]
    BB63["Block 63\n0x3d0640\n0x3d064b"]
    BB64["Block 64\n0x3d064c\n0x3d064f"]
    BB65["Block 65\n0x3d0650\n0x3d065b"]
    BB66["Block 66\n0x3d065c\n0x3d065f"]
    BB67["Block 67\n0x3d0660\n0x3d066b"]
    BB68["Block 68\n0x3d066c\n0x3d066f"]
    BB69["Block 69\n0x3d0670\n0x3d067b"]
    BB70["Block 70\n0x3d067c\n0x3d067f"]
    BB71["Block 71\n0x3d0680\n0x3d068b"]
    BB72["Block 72\n0x3d068c\n0x3d0693"]
    BB73["Block 73\n0x3d0694\n0x3d06bb"]
    BB74["Block 74\n0x3d06bc\n0x3d06c3"]
    BB75["Block 75\n0x3d06c4\n0x3d06cf"]
    BB76["Block 76\n0x3d06d0\n0x3d06d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB50
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB33
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB44
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB50
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB33
    BB12 -->|"CONDITIONAL JUMP"| BB46
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB50
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB33
    BB16 -->|"CONDITIONAL JUMP"| BB48
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB50
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB33
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB55
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB57
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB71
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB72
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB74
    BB27 -->|"CONDITIONAL JUMP"| BB59
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB61
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB71
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB72
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB74
    BB32 -->|"CONDITIONAL JUMP"| BB21
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB63
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB65
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB71
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB72
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB74
    BB39 -->|"CONDITIONAL JUMP"| BB67
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB69
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB71
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB72
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB74
    BB44 -->|"CONDITIONAL JUMP"| BB21
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB33
    BB46 -->|"CONDITIONAL JUMP"| BB21
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB33
    BB48 -->|"CONDITIONAL JUMP"| BB21
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB33
    BB50 -->|"CONDITIONAL JUMP"| BB75
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB75
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB75
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB21
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB33
    BB55 -->|"CONDITIONAL JUMP"| BB72
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB74
    BB57 -->|"CONDITIONAL JUMP"| BB72
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB74
    BB59 -->|"CONDITIONAL JUMP"| BB72
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB74
    BB61 -->|"CONDITIONAL JUMP"| BB72
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB74
    BB63 -->|"CONDITIONAL JUMP"| BB72
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB74
    BB65 -->|"CONDITIONAL JUMP"| BB72
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB74
    BB67 -->|"CONDITIONAL JUMP"| BB72
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB74
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB74
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB75 -->|"CONDITIONAL JUMP"| BB21
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d0404 | 0x3d040f | 3 |
| 1 | 0x3d0410 | 0x3d041b | 3 |
| 2 | 0x3d041c | 0x3d0427 | 3 |
| 3 | 0x3d0428 | 0x3d0433 | 3 |
| 4 | 0x3d0434 | 0x3d043f | 3 |
| 5 | 0x3d0440 | 0x3d044b | 3 |
| 6 | 0x3d044c | 0x3d044f | 1 |
| 7 | 0x3d0450 | 0x3d045b | 3 |
| 8 | 0x3d045c | 0x3d0467 | 3 |
| 9 | 0x3d0468 | 0x3d0473 | 3 |
| 10 | 0x3d0474 | 0x3d047f | 3 |
| 11 | 0x3d0480 | 0x3d0483 | 1 |
| 12 | 0x3d0484 | 0x3d048f | 3 |
| 13 | 0x3d0490 | 0x3d049b | 3 |
| 14 | 0x3d049c | 0x3d04a7 | 3 |
| 15 | 0x3d04a8 | 0x3d04ab | 1 |
| 16 | 0x3d04ac | 0x3d04b7 | 3 |
| 17 | 0x3d04b8 | 0x3d04c3 | 3 |
| 18 | 0x3d04c4 | 0x3d04cf | 3 |
| 19 | 0x3d04d0 | 0x3d04d3 | 1 |
| 20 | 0x3d04d4 | 0x3d04df | 3 |
| 21 | 0x3d04e0 | 0x3d04eb | 3 |
| 22 | 0x3d04ec | 0x3d04f3 | 2 |
| 23 | 0x3d04f4 | 0x3d04fb | 2 |
| 24 | 0x3d04fc | 0x3d0507 | 3 |
| 25 | 0x3d0508 | 0x3d0513 | 3 |
| 26 | 0x3d0514 | 0x3d0517 | 1 |
| 27 | 0x3d0518 | 0x3d0523 | 3 |
| 28 | 0x3d0524 | 0x3d052f | 3 |
| 29 | 0x3d0530 | 0x3d0537 | 2 |
| 30 | 0x3d0538 | 0x3d0543 | 3 |
| 31 | 0x3d0544 | 0x3d0547 | 1 |
| 32 | 0x3d0548 | 0x3d0553 | 3 |
| 33 | 0x3d0554 | 0x3d055b | 2 |
| 34 | 0x3d055c | 0x3d0563 | 2 |
| 35 | 0x3d0564 | 0x3d056b | 2 |
| 36 | 0x3d056c | 0x3d0573 | 2 |
| 37 | 0x3d0574 | 0x3d057f | 3 |
| 38 | 0x3d0580 | 0x3d0583 | 1 |
| 39 | 0x3d0584 | 0x3d058b | 2 |
| 40 | 0x3d058c | 0x3d0593 | 2 |
| 41 | 0x3d0594 | 0x3d059b | 2 |
| 42 | 0x3d059c | 0x3d05a7 | 3 |
| 43 | 0x3d05a8 | 0x3d05ab | 1 |
| 44 | 0x3d05ac | 0x3d05b7 | 3 |
| 45 | 0x3d05b8 | 0x3d05bb | 1 |
| 46 | 0x3d05bc | 0x3d05c7 | 3 |
| 47 | 0x3d05c8 | 0x3d05cb | 1 |
| 48 | 0x3d05cc | 0x3d05d7 | 3 |
| 49 | 0x3d05d8 | 0x3d05db | 1 |
| 50 | 0x3d05dc | 0x3d05df | 1 |
| 51 | 0x3d05e0 | 0x3d05e7 | 2 |
| 52 | 0x3d05e8 | 0x3d05ef | 2 |
| 53 | 0x3d05f0 | 0x3d05fb | 3 |
| 54 | 0x3d05fc | 0x3d05ff | 1 |
| 55 | 0x3d0600 | 0x3d060b | 3 |
| 56 | 0x3d060c | 0x3d060f | 1 |
| 57 | 0x3d0610 | 0x3d061b | 3 |
| 58 | 0x3d061c | 0x3d061f | 1 |
| 59 | 0x3d0620 | 0x3d062b | 3 |
| 60 | 0x3d062c | 0x3d062f | 1 |
| 61 | 0x3d0630 | 0x3d063b | 3 |
| 62 | 0x3d063c | 0x3d063f | 1 |
| 63 | 0x3d0640 | 0x3d064b | 3 |
| 64 | 0x3d064c | 0x3d064f | 1 |
| 65 | 0x3d0650 | 0x3d065b | 3 |
| 66 | 0x3d065c | 0x3d065f | 1 |
| 67 | 0x3d0660 | 0x3d066b | 3 |
| 68 | 0x3d066c | 0x3d066f | 1 |
| 69 | 0x3d0670 | 0x3d067b | 3 |
| 70 | 0x3d067c | 0x3d067f | 1 |
| 71 | 0x3d0680 | 0x3d068b | 3 |
| 72 | 0x3d068c | 0x3d0693 | 2 |
| 73 | 0x3d0694 | 0x3d06bb | 10 |
| 74 | 0x3d06bc | 0x3d06c3 | 2 |
| 75 | 0x3d06c4 | 0x3d06cf | 3 |
| 76 | 0x3d06d0 | 0x3d06d3 | 1 |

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
| 12 | 13 |
| 11 | 14 |
| 10 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 0 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 22 | 24 |
| 0 | 25 |
| 17 | 26 |
| 0 | 27 |
| 0 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 29 | 34 |
| 28 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 35 | 40 |
| 0 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 41 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 0 | 52 |
| 51 | 53 |
| 48 | 54 |
| 0 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 55 | 59 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mp | mpg123_pars * |
| parameter | rate | long |
| parameter | encoding | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b908` | — | — | INDIRECTION | No | Yes |
| `0x89adf8` | — | — | DATA | No | Yes |
