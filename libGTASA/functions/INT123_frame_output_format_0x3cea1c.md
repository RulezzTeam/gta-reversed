# Function: `INT123_frame_output_format`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cea1c` |
| **Signature** | `int INT123_frame_output_format(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 556 |
| **Body Range** | `0x3cea1c` .. `0x3cf2cb` |

## Function Metadata

**Comment:**

format.c:196
DWARF DIE: 1ef0e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cea1c
 * Signature: int INT123_frame_output_format(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: freq_fit @ 0x3cf2cc | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: /DWARF/frame.h/audioformat
pack()
Structure audioformat {
   0   int   4   encoding   ""
   4   int  | /DWARF/frame.h/audioformat
pack()
Structure audioformat {
   0   int   4   encoding   ""
   4   int   4   encsize   ""
   8   int   4   channels   ""
   16   long   8   rate   ""
}
Length: 24 Alignment: 8
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: char * | char
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* format.c:196
   DWARF DIE: 1ef0e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_frame_output_format(mpg123_handle *fr)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  int *piVar4;
  uint f0;
  char *pcVar5;
  uint f2;
  int iVar6;
  char *pcVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  audioformat local_58;
  
                    /* Unresolved local var: mpg123_pars * p@[???]
                       Unresolved local var: int f2@[???]
                       Unresolved local var: int f0@[???]
                       Unresolved local var: audioformat nf@[???] */
  plVar2 = &(fr->p).flags;
  uVar10 = *plVar2;
  f0 = (uint)(uVar10 >> 1) & 8;
  if ((uVar10 & 0x400) != 0) {
    f0 = 6;
  }
  uVar14 = (ulong)f0;
  uVar9 = (uint)uVar10;
  iVar6 = fr->stereo;
  if ((uVar10 & 7) != 0) {
    iVar6 = 1;
  }
  if ((uVar10 & 8) != 0) {
    iVar6 = 2;
  }
  f2 = (uVar9 & 0x400) >> 8 ^ 0xc;
  local_58.channels = fr->stereo;
  if ((uVar10 & 0xf) != 0) {
    local_58.channels = iVar6;
  }
  lVar8 = (fr->p).force_rate;
  if (lVar8 == 0) {
    iVar6 = freq_fit(fr,&local_58,f0,2);
    if (iVar6 == 0) {
      uVar9 = f0;
      if (f0 < 3) {
        uVar9 = 2;
      }
      iVar6 = freq_fit(fr,&local_58,uVar9,f2);
      if (iVar6 == 0) {
        if (local_58.channels == 1) {
          if ((*plVar2 & 7) == 0) {
            local_58.channels = 2;
          }
        }
        else if ((local_58.channels == 2) && (((byte)*plVar2 >> 3 & 1) == 0)) {
          local_58.channels = 1;
        }
        iVar6 = freq_fit(fr,&local_58,f0,2);
        if ((iVar6 == 0) && (iVar6 = freq_fit(fr,&local_58,uVar9,f2), iVar6 == 0)) {
          uVar10 = *plVar2;
          if (((uint)uVar10 >> 5 & 1) == 0) {
            if (((uint)uVar10 >> 3 & 1) == 0) {
              pcVar7 = "mono, ";
              if ((uVar10 & 7) == 0) {
                pcVar7 = "";
              }
            }
            else {
              pcVar7 = "stereo, ";
            }
                    /* Begin: inline long INT123_frame_freq(mpg123_handle * fr) */
            lVar8 = freqs[fr->sampling_frequency];
            pcVar5 = "8bit, ";
            if ((uVar10 & 0x10) == 0) {
              pcVar5 = "";
            }
            fprintf(_stderr,
                    "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/format.c:%i] error: Unable to set up output format! Constraints: %s%s%li, %li or %liHz.\n"
                    ,0x109,pcVar7,pcVar5,lVar8,lVar8 >> 1,lVar8 >> 2);
          }
          goto LAB_003cf090;
        }
      }
    }
LAB_003cf0b4:
    plVar3 = &(fr->af).rate;
    piVar4 = &(fr->af).channels;
    if (((local_58.rate == *plVar3) && (local_58.channels == *piVar4)) &&
       (local_58.encoding == (fr->af).encoding)) {
      return 0;
    }
    *plVar3 = local_58.rate;
    *piVar4 = local_58.channels;
                    /* Begin: inline int mpg123_encsize(int encoding) */
    (fr->af).encoding = local_58.encoding;
    if ((local_58.encoding & 0xfU) == 0) {
      if (((uint)local_58.encoding >> 6 & 1) == 0) {
        if (((uint)local_58.encoding >> 0xe & 1) == 0) {
          iVar6 = 4;
          if ((local_58.encoding != 0x200) && (((uint)local_58.encoding >> 8 & 1) == 0)) {
            if (local_58.encoding != 0x400) {
              (fr->af).encsize = 0;
              if (((byte)*plVar2 >> 5 & 1) == 0) {
                fprintf(_stderr,
                        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/format.c:%i] error: Some unknown encoding??? (%i)\n"
                        ,0x121,local_58.encoding);
              }
              goto LAB_003cf090;
            }
            iVar6 = 8;
          }
        }
        else {
          iVar6 = 3;
        }
      }
      else {
        iVar6 = 2;
      }
    }
    else {
      iVar6 = 1;
    }
    (fr->af).encsize = iVar6;
    iVar6 = 1;
  }
  else {
                    /* Begin: inline int cap_fit(mpg123_handle * fr, audioformat * nf, int f0, int
                       f2)
                       Unresolved local var: int i@[???]
                       Unresolved local var: int rn@[???]
                       Begin: inline int rate2num(mpg123_pars * mp, long r) */
    if (lVar8 < 0x5622) {
      if (lVar8 < 12000) {
        if (lVar8 == 8000) {
          lVar12 = 0;
        }
        else if (lVar8 == 0x2b11) {
          lVar12 = 1;
        }
        else {
LAB_003cebd8:
          lVar12 = 9;
        }
      }
      else if (lVar8 == 12000) {
        lVar12 = 2;
      }
      else {
        if (lVar8 != 16000) goto LAB_003cebd8;
        lVar12 = 3;
      }
    }
    else if (lVar8 < 32000) {
      if (lVar8 == 0x5622) {
        lVar12 = 4;
      }
      else {
        if (lVar8 != 24000) goto LAB_003cebd8;
        lVar12 = 5;
      }
    }
    else if (lVar8 == 32000) {
      lVar12 = 6;
    }
    else if (lVar8 == 0xac44) {
      lVar12 = 7;
    }
    else {
      if (lVar8 != 48000) goto LAB_003cebd8;
      lVar12 = 8;
    }
    local_58.rate = lVar8;
    if (f0 < 2) {
      pcVar7 = (fr->p).audio_caps[iVar6 + -1][lVar12] + uVar14;
      uVar13 = uVar14;
      do {
        if (*pcVar7 != '\0') {
          local_58.encoding = my_encodings[uVar13];
          goto LAB_003cf0b4;
        }
        pcVar7 = pcVar7 + 1;
        bVar1 = (long)uVar13 < 1;
        uVar13 = uVar13 + 1;
      } while (bVar1);
    }
                    /* Begin: inline int cap_fit(mpg123_handle * fr, audioformat * nf, int f0, int
                       f2)
                       Unresolved local var: int i@[???]
                       Unresolved local var: int rn@[???]
                       Begin: inline int rate2num(mpg123_pars * mp, long r) */
    uVar11 = f0;
    if (f0 < 3) {
      uVar11 = 2;
    }
    if (lVar8 < 0x5622) {
      if (lVar8 < 12000) {
        if (lVar8 == 8000) {
          lVar12 = 0;
        }
        else {
          if (lVar8 != 0x2b11) goto LAB_003ced60;
          lVar12 = 1;
        }
      }
      else if (lVar8 == 12000) {
        lVar12 = 2;
      }
      else if (lVar8 == 16000) {
        lVar12 = 3;
      }
      else {
LAB_003ced60:
        lVar12 = 9;
      }
    }
    else if (lVar8 < 32000) {
      if (lVar8 == 0x5622) {
        lVar12 = 4;
      }
      else {
        if (lVar8 != 24000) goto LAB_003ced60;
        lVar12 = 5;
      }
    }
    else if (lVar8 == 32000) {
      lVar12 = 6;
    }
    else if (lVar8 == 0xac44) {
      lVar12 = 7;
    }
    else {
      if (lVar8 != 48000) goto LAB_003ced60;
      lVar12 = 8;
    }
    if (uVar11 < f2) {
      uVar13 = (ulong)uVar11;
      pcVar7 = (fr->p).audio_caps[iVar6 + -1][lVar12] + uVar13;
      do {
        if (*pcVar7 != '\0') {
          local_58.encoding = my_encodings[uVar13];
          goto LAB_003cf0b4;
        }
        uVar13 = uVar13 + 1;
        pcVar7 = pcVar7 + 1;
      } while ((long)uVar13 < (long)(ulong)f2);
    }
    if (iVar6 == 1) {
      if ((uVar10 & 7) == 0) {
        iVar6 = 2;
        local_58.channels = iVar6;
      }
      else {
        iVar6 = 1;
      }
    }
    else if (iVar6 == 2) {
      if ((uVar9 >> 3 & 1) == 0) {
        iVar6 = 1;
        local_58.channels = iVar6;
      }
      else {
        iVar6 = 2;
      }
    }
                    /* Begin: inline int cap_fit(mpg123_handle * fr, audioformat * nf, int f0, int
                       f2)
                       Unresolved local var: int i@[???]
                       Unresolved local var: int rn@[???]
                       Begin: inline int rate2num(mpg123_pars * mp, long r) */
    if (lVar8 < 0x5622) {
      if (lVar8 < 12000) {
        if (lVar8 == 8000) {
          lVar12 = 0;
        }
        else if (lVar8 == 0x2b11) {
          lVar12 = 1;
        }
        else {
LAB_003ceecc:
          lVar12 = 9;
        }
      }
      else if (lVar8 == 12000) {
        lVar12 = 2;
      }
      else {
        if (lVar8 != 16000) goto LAB_003ceecc;
        lVar12 = 3;
      }
    }
    else if (lVar8 < 32000) {
      if (lVar8 == 0x5622) {
        lVar12 = 4;
      }
      else {
        if (lVar8 != 24000) goto LAB_003ceecc;
        lVar12 = 5;
      }
    }
    else if (lVar8 == 32000) {
      lVar12 = 6;
    }
    else if (lVar8 == 0xac44) {
      lVar12 = 7;
    }
    else {
      if (lVar8 != 48000) goto LAB_003ceecc;
      lVar12 = 8;
    }
    if (f0 < 2) {
      pcVar7 = (fr->p).audio_caps[iVar6 + -1][lVar12] + uVar14;
      do {
        if (*pcVar7 != '\0') {
          local_58.encoding = my_encodings[uVar14];
          goto LAB_003cf0b4;
        }
        pcVar7 = pcVar7 + 1;
        bVar1 = (long)uVar14 < 1;
        uVar14 = uVar14 + 1;
      } while (bVar1);
    }
                    /* Begin: inline int cap_fit(mpg123_handle * fr, audioformat * nf, int f0, int
                       f2)
                       Unresolved local var: int i@[???]
                       Unresolved local var: int rn@[???]
                       Begin: inline int rate2num(mpg123_pars * mp, long r) */
    if (lVar8 < 0x5622) {
      if (lVar8 < 12000) {
        if (lVar8 == 8000) {
          lVar12 = 0;
        }
        else {
          if (lVar8 != 0x2b11) goto LAB_003cf044;
          lVar12 = 1;
        }
      }
      else if (lVar8 == 12000) {
        lVar12 = 2;
      }
      else if (lVar8 == 16000) {
        lVar12 = 3;
      }
      else {
LAB_003cf044:
        lVar12 = 9;
      }
    }
    else if (lVar8 < 32000) {
      if (lVar8 == 0x5622) {
        lVar12 = 4;
      }
      else {
        if (lVar8 != 24000) goto LAB_003cf044;
        lVar12 = 5;
      }
    }
    else if (lVar8 == 32000) {
      lVar12 = 6;
    }
    else if (lVar8 == 0xac44) {
      lVar12 = 7;
    }
    else {
      if (lVar8 != 48000) goto LAB_003cf044;
      lVar12 = 8;
    }
    if (uVar11 < f2) {
      uVar14 = (ulong)uVar11;
      pcVar7 = (fr->p).audio_caps[iVar6 + -1][lVar12] + uVar14;
      do {
        if (*pcVar7 != '\0') {
          local_58.encoding = my_encodings[uVar14];
          goto LAB_003cf0b4;
        }
        uVar14 = uVar14 + 1;
        pcVar7 = pcVar7 + 1;
      } while ((long)uVar14 < (long)(ulong)f2);
    }
    if ((uVar9 >> 5 & 1) == 0) {
      pcVar7 = "mono, ";
      if ((uVar10 & 7) == 0) {
        pcVar7 = "";
      }
      if ((uVar10 & 8) != 0) {
        pcVar7 = "stereo, ";
      }
      pcVar5 = "8bit, ";
      if ((uVar10 & 0x10) == 0) {
        pcVar5 = "";
      }
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/format.c:%i] error: Unable to set up output format! Constraints: %s%s%liHz.\n"
              ,0xf0,pcVar7,pcVar5,lVar8);
    }
LAB_003cf090:
    iVar6 = -1;
    fr->err = 1;
  }
  return iVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cea3c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3cea3c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9410, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3cea44` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3cea44` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000313, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3cea50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5 | `0x3cea58` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 6 | `0x3cea5c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x400, 8)` | Bitwise AND |
| 7 | `0x3cea5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3cea60` | **SUBPIECE** | `(unique, 0x1000028f, 4)` | `(unique, 0x82400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3cea60` | **INT_AND** | `(unique, 0x1000029c, 4)` | `(unique, 0x1000028f, 4), (const, 0x8, 4)` | Bitwise AND |
| 10 | `0x3cea64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3cea64` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 12 | `0x3cea64` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x3cea64` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000029c, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3cea68` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x400, 4)` | Bitwise AND |
| 15 | `0x3cea68` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x3cea6c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 17 | `0x3cea6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x3cea70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3cea70` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 20 | `0x3cea70` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x100006f9, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3cea70` | **COPY** | `(unique, 0x100006f9, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 22 | `0x3cea74` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Bitwise AND |
| 23 | `0x3cea74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x3cea78` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x3cea7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3cea7c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 27 | `0x3cea7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3c500, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3cea80` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Bitwise AND |
| 29 | `0x3cea84` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x50c00, 4), (const, 0xc, 4)` | Bitwise exclusive OR |
| 30 | `0x3cea84` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3f800, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3cea88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x3cea88` | **CBRANCH** | `` | `(ram, 0x3cea90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3cea88` | **COPY** | `(unique, 0x10000749, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 34 | `0x3cea8c` | **COPY** | `(unique, 0x1000074d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 35 | `0x3cea90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000749, 4), (unique, 0x1000074d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3cea94` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x3cea94` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3cea94` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000323, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3cea98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x3cea98` | **CBRANCH** | `` | `(ram, 0x3ceae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3ceaa8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4028, 8), (const, 0x5622, 8)` | Signed integer less-than (<) |
| 42 | `0x3ceaa8` | **CBRANCH** | `` | `(ram, 0x3ceb44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3ceab4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4028, 8), (const, 0x7d00, 8)` | Signed integer less-than (<) |
| 44 | `0x3ceab4` | **CBRANCH** | `` | `(ram, 0x3ceb70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3ceabc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x7d00, 8)` | Integer equality comparison (==) |
| 46 | `0x3ceac0` | **CBRANCH** | `` | `(ram, 0x3cebb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3ceac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0xac44, 8)` | Integer equality comparison (==) |
| 48 | `0x3ceacc` | **CBRANCH** | `` | `(ram, 0x3cebb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3cead4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0xbb80, 8)` | Integer inequality comparison (!=) |
| 50 | `0x3cead8` | **CBRANCH** | `` | `(ram, 0x3cebd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3ceadc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 52 | `0x3ceae0` | **BRANCH** | `` | `(ram, 0x3cebdc, 1)` | Unconditional jump to target address |
| 53 | `0x3ceae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3ceaf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3cf2cc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 55 | `0x3ceaf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3ceaf8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3ceaf8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3ceaf8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3ceafc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x3ceafc` | **CBRANCH** | `` | `(ram, 0x3cf0b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3ceafc` | **COPY** | `(unique, 0x10000759, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 62 | `0x3ceb04` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 63 | `0x3ceb04` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3ceb04` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 65 | `0x3ceb04` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100006b5, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3ceb04` | **COPY** | `(unique, 0x100006b5, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 67 | `0x3ceb08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ceb18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3cf2cc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 69 | `0x3ceb18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3ceb18` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3ceb18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3ceb18` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3ceb1c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x3ceb1c` | **CBRANCH** | `` | `(ram, 0x3cf0b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3ceb1c` | **COPY** | `(unique, 0x10000761, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 76 | `0x3ceb24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 77 | `0x3ceb28` | **CBRANCH** | `` | `(ram, 0x3cf17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3ceb2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 79 | `0x3ceb30` | **CBRANCH** | `` | `(ram, 0x3cf190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3ceb34` | **LOAD** | `(unique, 0x10000699, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 81 | `0x3ceb34` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000699, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x3ceb38` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000298, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 83 | `0x3ceb38` | **CBRANCH** | `` | `(ram, 0x3cf190, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3ceb38` | **INT_RIGHT** | `(unique, 0x10000297, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x3ceb38` | **INT_AND** | `(unique, 0x10000298, 1)` | `(unique, 0x10000297, 1), (const, 0x1, 1)` | Bitwise AND |
| 86 | `0x3ceb3c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 87 | `0x3ceb40` | **BRANCH** | `` | `(ram, 0x3cf18c, 1)` | Unconditional jump to target address |
| 88 | `0x3ceb4c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4028, 8), (const, 0x2ee0, 8)` | Signed integer less-than (<) |
| 89 | `0x3ceb4c` | **CBRANCH** | `` | `(ram, 0x3ceb90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3ceb54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x1f40, 8)` | Integer equality comparison (==) |
| 91 | `0x3ceb58` | **CBRANCH** | `` | `(ram, 0x3cebc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3ceb60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x2b11, 8)` | Integer equality comparison (==) |
| 93 | `0x3ceb64` | **CBRANCH** | `` | `(ram, 0x3cebd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3ceb68` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 95 | `0x3ceb6c` | **BRANCH** | `` | `(ram, 0x3cebdc, 1)` | Unconditional jump to target address |
| 96 | `0x3ceb74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x5622, 8)` | Integer equality comparison (==) |
| 97 | `0x3ceb78` | **CBRANCH** | `` | `(ram, 0x3cebc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3ceb80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x5dc0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x3ceb84` | **CBRANCH** | `` | `(ram, 0x3cebd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3ceb88` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 101 | `0x3ceb8c` | **BRANCH** | `` | `(ram, 0x3cebdc, 1)` | Unconditional jump to target address |
| 102 | `0x3ceb94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x2ee0, 8)` | Integer equality comparison (==) |
| 103 | `0x3ceb98` | **CBRANCH** | `` | `(ram, 0x3cebd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3ceba0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x3e80, 8)` | Integer inequality comparison (!=) |
| 105 | `0x3ceba4` | **CBRANCH** | `` | `(ram, 0x3cebd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3ceba8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 107 | `0x3cebac` | **BRANCH** | `` | `(ram, 0x3cebdc, 1)` | Unconditional jump to target address |
| 108 | `0x3cebb0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 109 | `0x3cebb4` | **BRANCH** | `` | `(ram, 0x3cebdc, 1)` | Unconditional jump to target address |
| 110 | `0x3cebb8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 111 | `0x3cebbc` | **BRANCH** | `` | `(ram, 0x3cebdc, 1)` | Unconditional jump to target address |
| 112 | `0x3cebc0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 113 | `0x3cebc4` | **BRANCH** | `` | `(ram, 0x3cebdc, 1)` | Unconditional jump to target address |
| 114 | `0x3cebc8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 115 | `0x3cebcc` | **BRANCH** | `` | `(ram, 0x3cebdc, 1)` | Unconditional jump to target address |
| 116 | `0x3cebd0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 117 | `0x3cebd4` | **BRANCH** | `` | `(ram, 0x3cebdc, 1)` | Unconditional jump to target address |
| 118 | `0x3cebd8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 119 | `0x3cebdc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3cebe0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 121 | `0x3cebe4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 122 | `0x3cebe4` | **CBRANCH** | `` | `(ram, 0x3cec24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3cebe4` | **COPY** | `(unique, 0x10000799, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 124 | `0x3cebf4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x3cec04` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3cec04` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x10000353, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3cec04` | **PTRADD** | `(unique, 0x10000573, 8)` | `(unique, 0x100004d5, 8), (unique, 0x6db00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3cec04` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3cec04` | **PTRADD** | `(unique, 0x100005f3, 8)` | `(unique, 0x1000057b, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3cec04` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x100005f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3cec04` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005fb, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3cec08` | **COPY** | `(unique, 0x10000715, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 133 | `0x3cec0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 134 | `0x3cec0c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3cec0c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000715, 8), (unique, 0x1000071d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3cec10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x3cec10` | **CBRANCH** | `` | `(ram, 0x3cecb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3cec18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 139 | `0x3cec1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3cec20` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100007a1, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 141 | `0x3cec20` | **CBRANCH** | `` | `(ram, 0x3cec0c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x3cec20` | **COPY** | `(unique, 0x1000071d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 143 | `0x3cec20` | **CAST** | `(unique, 0x100007a1, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 144 | `0x3cec30` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 145 | `0x3cec30` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3cec30` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100006b1, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3cec30` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 148 | `0x3cec30` | **COPY** | `(unique, 0x100006b1, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 149 | `0x3cec38` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4028, 8), (const, 0x5622, 8)` | Signed integer less-than (<) |
| 150 | `0x3cec38` | **CBRANCH** | `` | `(ram, 0x3cec7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3cec44` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4028, 8), (const, 0x7d00, 8)` | Signed integer less-than (<) |
| 152 | `0x3cec44` | **CBRANCH** | `` | `(ram, 0x3cecc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3cec4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x7d00, 8)` | Integer equality comparison (==) |
| 154 | `0x3cec50` | **CBRANCH** | `` | `(ram, 0x3ced10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3cec58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0xac44, 8)` | Integer equality comparison (==) |
| 156 | `0x3cec5c` | **CBRANCH** | `` | `(ram, 0x3ced20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3cec64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0xbb80, 8)` | Integer inequality comparison (!=) |
| 158 | `0x3cec68` | **CBRANCH** | `` | `(ram, 0x3ced60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3cec6c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 160 | `0x3cec84` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4028, 8), (const, 0x2ee0, 8)` | Signed integer less-than (<) |
| 161 | `0x3cec84` | **CBRANCH** | `` | `(ram, 0x3cece8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3cec8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x1f40, 8)` | Integer equality comparison (==) |
| 163 | `0x3cec90` | **CBRANCH** | `` | `(ram, 0x3ced30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3cec98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x2b11, 8)` | Integer inequality comparison (!=) |
| 165 | `0x3cec9c` | **CBRANCH** | `` | `(ram, 0x3ced60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3ceca0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 167 | `0x3cecb8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 168 | `0x3cecb8` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(const, 0x0, 8), (const, 0x81a934, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3cecb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c3, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3cecbc` | **BRANCH** | `` | `(ram, 0x3cf0b0, 1)` | Unconditional jump to target address |
| 171 | `0x3cecc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x5622, 8)` | Integer equality comparison (==) |
| 172 | `0x3cecc8` | **CBRANCH** | `` | `(ram, 0x3ced40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x3cecd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x5dc0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x3cecd4` | **CBRANCH** | `` | `(ram, 0x3ced60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x3cecd8` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 176 | `0x3cecec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x2ee0, 8)` | Integer equality comparison (==) |
| 177 | `0x3cecf0` | **CBRANCH** | `` | `(ram, 0x3ced50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x3cecf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x3e80, 8)` | Integer equality comparison (==) |
| 179 | `0x3cecfc` | **CBRANCH** | `` | `(ram, 0x3ced60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x3ced00` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 181 | `0x3ced10` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 182 | `0x3ced20` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 183 | `0x3ced30` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 184 | `0x3ced40` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 185 | `0x3ced50` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 186 | `0x3ced58` | **INT_LESS** | `(unique, 0x1000068b, 1)` | `(unique, 0x3b200, 4), (unique, 0x3f800, 4)` | Unsigned integer less-than (<) |
| 187 | `0x3ced58` | **CBRANCH** | `` | `(ram, 0x3ced6c, 1), (unique, 0x1000068b, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3ced58` | **MULTIEQUAL** | `(unique, 0x10000683, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3ced60` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 190 | `0x3ced78` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 191 | `0x3ced7c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x3ced8c` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3ced8c` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x1000037b, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3ced8c` | **PTRADD** | `(unique, 0x10000593, 8)` | `(unique, 0x100004ed, 8), (unique, 0x6db00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x3ced8c` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3ced8c` | **PTRADD** | `(unique, 0x1000060b, 8)` | `(unique, 0x1000059b, 8), (unique, 0x10000683, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3ced8c` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x1000060b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3ced8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000613, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3ced90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 200 | `0x3ced90` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3ced90` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3ced94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 203 | `0x3ced94` | **CBRANCH** | `` | `(ram, 0x3cedc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3ced98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 205 | `0x3ceda0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3ceda4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100007a9, 8), (unique, 0x100007b1, 8)` | Signed integer less-than (<) |
| 207 | `0x3ceda4` | **CBRANCH** | `` | `(ram, 0x3ced90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 208 | `0x3ceda4` | **CAST** | `(unique, 0x100007a9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 209 | `0x3ceda4` | **CAST** | `(unique, 0x100007b1, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 210 | `0x3ceda8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 211 | `0x3cedac` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 212 | `0x3cedb0` | **CBRANCH** | `` | `(ram, 0x3cedd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3cedb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 214 | `0x3cedb8` | **CBRANCH** | `` | `(ram, 0x3cedf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3cedb8` | **COPY** | `(unique, 0x10000735, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 216 | `0x3cedbc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 217 | `0x3cedbc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 218 | `0x3cedbc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 219 | `0x3cedbc` | **CBRANCH** | `` | `(ram, 0x3cede4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3cedc0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 221 | `0x3cedc4` | **BRANCH** | `` | `(ram, 0x3cedf0, 1)` | Unconditional jump to target address |
| 222 | `0x3cedc4` | **COPY** | `(unique, 0x10000741, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 223 | `0x3cedd0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 224 | `0x3cedd0` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(const, 0x0, 8), (const, 0x81a934, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3cedd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002cb, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3cedd4` | **BRANCH** | `` | `(ram, 0x3cf0b0, 1)` | Unconditional jump to target address |
| 227 | `0x3cedd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 228 | `0x3cedd8` | **CBRANCH** | `` | `(ram, 0x3cedec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 229 | `0x3ceddc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 230 | `0x3cede0` | **BRANCH** | `` | `(ram, 0x3cedf4, 1)` | Unconditional jump to target address |
| 231 | `0x3cede0` | **COPY** | `(unique, 0x1000073d, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 232 | `0x3cede4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 233 | `0x3cede8` | **BRANCH** | `` | `(ram, 0x3cedf4, 1)` | Unconditional jump to target address |
| 234 | `0x3cede8` | **COPY** | `(unique, 0x10000739, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 235 | `0x3cedec` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 236 | `0x3cedec` | **COPY** | `(unique, 0x10000745, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 237 | `0x3cedf4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x3b200, 4), (register, 0x4048, 4), (register, 0x4048, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3cedf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000735, 4), (unique, 0x10000739, 4), (unique, 0x1000073d...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3cedfc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4028, 8), (const, 0x5622, 8)` | Signed integer less-than (<) |
| 240 | `0x3cedfc` | **CBRANCH** | `` | `(ram, 0x3cee38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3cee08` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4028, 8), (const, 0x7d00, 8)` | Signed integer less-than (<) |
| 242 | `0x3cee08` | **CBRANCH** | `` | `(ram, 0x3cee64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x3cee10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x7d00, 8)` | Integer equality comparison (==) |
| 244 | `0x3cee14` | **CBRANCH** | `` | `(ram, 0x3ceea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x3cee1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0xac44, 8)` | Integer equality comparison (==) |
| 246 | `0x3cee20` | **CBRANCH** | `` | `(ram, 0x3ceeac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x3cee28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0xbb80, 8)` | Integer inequality comparison (!=) |
| 248 | `0x3cee2c` | **CBRANCH** | `` | `(ram, 0x3ceecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 249 | `0x3cee30` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 250 | `0x3cee34` | **BRANCH** | `` | `(ram, 0x3ceed0, 1)` | Unconditional jump to target address |
| 251 | `0x3cee40` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4028, 8), (const, 0x2ee0, 8)` | Signed integer less-than (<) |
| 252 | `0x3cee40` | **CBRANCH** | `` | `(ram, 0x3cee84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 253 | `0x3cee48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x1f40, 8)` | Integer equality comparison (==) |
| 254 | `0x3cee4c` | **CBRANCH** | `` | `(ram, 0x3ceeb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x3cee54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x2b11, 8)` | Integer equality comparison (==) |
| 256 | `0x3cee58` | **CBRANCH** | `` | `(ram, 0x3ceecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x3cee5c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 258 | `0x3cee60` | **BRANCH** | `` | `(ram, 0x3ceed0, 1)` | Unconditional jump to target address |
| 259 | `0x3cee68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x5622, 8)` | Integer equality comparison (==) |
| 260 | `0x3cee6c` | **CBRANCH** | `` | `(ram, 0x3ceebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x3cee74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x5dc0, 8)` | Integer inequality comparison (!=) |
| 262 | `0x3cee78` | **CBRANCH** | `` | `(ram, 0x3ceecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x3cee7c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 264 | `0x3cee80` | **BRANCH** | `` | `(ram, 0x3ceed0, 1)` | Unconditional jump to target address |
| 265 | `0x3cee88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x2ee0, 8)` | Integer equality comparison (==) |
| 266 | `0x3cee8c` | **CBRANCH** | `` | `(ram, 0x3ceec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x3cee94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x3e80, 8)` | Integer inequality comparison (!=) |
| 268 | `0x3cee98` | **CBRANCH** | `` | `(ram, 0x3ceecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3cee9c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 270 | `0x3ceea0` | **BRANCH** | `` | `(ram, 0x3ceed0, 1)` | Unconditional jump to target address |
| 271 | `0x3ceea4` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 272 | `0x3ceea8` | **BRANCH** | `` | `(ram, 0x3ceed0, 1)` | Unconditional jump to target address |
| 273 | `0x3ceeac` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 274 | `0x3ceeb0` | **BRANCH** | `` | `(ram, 0x3ceed0, 1)` | Unconditional jump to target address |
| 275 | `0x3ceeb4` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 276 | `0x3ceeb8` | **BRANCH** | `` | `(ram, 0x3ceed0, 1)` | Unconditional jump to target address |
| 277 | `0x3ceebc` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 278 | `0x3ceec0` | **BRANCH** | `` | `(ram, 0x3ceed0, 1)` | Unconditional jump to target address |
| 279 | `0x3ceec4` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 280 | `0x3ceec8` | **BRANCH** | `` | `(ram, 0x3ceed0, 1)` | Unconditional jump to target address |
| 281 | `0x3ceecc` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 282 | `0x3ceed0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3ceed4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 284 | `0x3ceed8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 285 | `0x3ceed8` | **CBRANCH** | `` | `(ram, 0x3cef14, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 286 | `0x3ceee8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 287 | `0x3ceef8` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3ceef8` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x100003a3, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3ceef8` | **PTRADD** | `(unique, 0x100005b3, 8)` | `(unique, 0x10000505, 8), (unique, 0x6db00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x3ceef8` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3ceef8` | **PTRADD** | `(unique, 0x10000623, 8)` | `(unique, 0x100005bb, 8), (register, 0x4060, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x3ceef8` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x10000623, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3ceef8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000062b, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x3ceef8` | **COPY** | `(unique, 0x10000725, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 295 | `0x3ceefc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 296 | `0x3ceefc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3ceefc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000725, 8), (unique, 0x1000072d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3cef00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 299 | `0x3cef00` | **CBRANCH** | `` | `(ram, 0x3cef94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 300 | `0x3cef08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 301 | `0x3cef0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3cef10` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100007b9, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 303 | `0x3cef10` | **CBRANCH** | `` | `(ram, 0x3ceefc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 304 | `0x3cef10` | **COPY** | `(unique, 0x1000072d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 305 | `0x3cef10` | **CAST** | `(unique, 0x100007b9, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 306 | `0x3cef1c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4028, 8), (const, 0x5622, 8)` | Signed integer less-than (<) |
| 307 | `0x3cef1c` | **CBRANCH** | `` | `(ram, 0x3cef60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 308 | `0x3cef28` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4028, 8), (const, 0x7d00, 8)` | Signed integer less-than (<) |
| 309 | `0x3cef28` | **CBRANCH** | `` | `(ram, 0x3cefa4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 310 | `0x3cef30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x7d00, 8)` | Integer equality comparison (==) |
| 311 | `0x3cef34` | **CBRANCH** | `` | `(ram, 0x3ceff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x3cef3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0xac44, 8)` | Integer equality comparison (==) |
| 313 | `0x3cef40` | **CBRANCH** | `` | `(ram, 0x3cf004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x3cef48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0xbb80, 8)` | Integer inequality comparison (!=) |
| 315 | `0x3cef4c` | **CBRANCH** | `` | `(ram, 0x3cf044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x3cef50` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 317 | `0x3cef68` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4028, 8), (const, 0x2ee0, 8)` | Signed integer less-than (<) |
| 318 | `0x3cef68` | **CBRANCH** | `` | `(ram, 0x3cefcc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 319 | `0x3cef70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x1f40, 8)` | Integer equality comparison (==) |
| 320 | `0x3cef74` | **CBRANCH** | `` | `(ram, 0x3cf014, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x3cef7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x2b11, 8)` | Integer inequality comparison (!=) |
| 322 | `0x3cef80` | **CBRANCH** | `` | `(ram, 0x3cf044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 323 | `0x3cef84` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 324 | `0x3cef9c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 325 | `0x3cef9c` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(const, 0x0, 8), (const, 0x81a934, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3cef9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002d3, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x3cefa0` | **BRANCH** | `` | `(ram, 0x3cf0b0, 1)` | Unconditional jump to target address |
| 328 | `0x3cefa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x5622, 8)` | Integer equality comparison (==) |
| 329 | `0x3cefac` | **CBRANCH** | `` | `(ram, 0x3cf024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 330 | `0x3cefb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x5dc0, 8)` | Integer inequality comparison (!=) |
| 331 | `0x3cefb8` | **CBRANCH** | `` | `(ram, 0x3cf044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x3cefbc` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 333 | `0x3cefd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x2ee0, 8)` | Integer equality comparison (==) |
| 334 | `0x3cefd4` | **CBRANCH** | `` | `(ram, 0x3cf034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x3cefdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x3e80, 8)` | Integer equality comparison (==) |
| 336 | `0x3cefe0` | **CBRANCH** | `` | `(ram, 0x3cf044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x3cefe4` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 338 | `0x3ceff4` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 339 | `0x3cf004` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 340 | `0x3cf014` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 341 | `0x3cf024` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 342 | `0x3cf034` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 343 | `0x3cf03c` | **INT_LESS** | `(unique, 0x10000694, 1)` | `(unique, 0x3b200, 4), (unique, 0x3f800, 4)` | Unsigned integer less-than (<) |
| 344 | `0x3cf03c` | **CBRANCH** | `` | `(ram, 0x3cf050, 1), (unique, 0x10000694, 1)` | Conditional branch based on boolean condition |
| 345 | `0x3cf03c` | **MULTIEQUAL** | `(unique, 0x1000068c, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3cf044` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 347 | `0x3cf05c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 348 | `0x3cf060` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 349 | `0x3cf070` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3cf070` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x100003cb, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3cf070` | **PTRADD** | `(unique, 0x100005d3, 8)` | `(unique, 0x1000051d, 8), (unique, 0x6db00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x3cf070` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x100005d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x3cf070` | **PTRADD** | `(unique, 0x1000063b, 8)` | `(unique, 0x100005db, 8), (unique, 0x1000068c, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x3cf070` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x3cf070` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000643, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x3cf074` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 357 | `0x3cf074` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3cf074` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3cf078` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 360 | `0x3cf078` | **CBRANCH** | `` | `(ram, 0x3cf0a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 361 | `0x3cf07c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 362 | `0x3cf084` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x3cf088` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100007cd, 8), (unique, 0x100007d5, 8)` | Signed integer less-than (<) |
| 364 | `0x3cf088` | **CBRANCH** | `` | `(ram, 0x3cf074, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 365 | `0x3cf088` | **CAST** | `(unique, 0x100007cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 366 | `0x3cf088` | **CAST** | `(unique, 0x100007d5, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 367 | `0x3cf08c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 368 | `0x3cf08c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 369 | `0x3cf08c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 370 | `0x3cf08c` | **CBRANCH** | `` | `(ram, 0x3cf224, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 371 | `0x3cf090` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3cf098` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 373 | `0x3cf09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 374 | `0x3cf09c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3cf09c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x3cf0a0` | **BRANCH** | `` | `(ram, 0x3cf164, 1)` | Unconditional jump to target address |
| 377 | `0x3cf0ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 378 | `0x3cf0ac` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(const, 0x0, 8), (const, 0x81a934, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x3cf0ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002db, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x3cf0b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3cf0b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3cf0b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000759, 8), (unique, 0x10000761, 8), (unique, 0x10000769...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3cf0b4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3cf0b8` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x3cf0b8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100003eb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3cf0c0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 387 | `0x3cf0d0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x3cf0d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb8, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 389 | `0x3cf0d8` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3cf0d8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000403, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3cf0dc` | **CBRANCH** | `` | `(ram, 0x3cf104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 392 | `0x3cf0e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 393 | `0x3cf0e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 394 | `0x3cf0e8` | **CBRANCH** | `` | `(ram, 0x3cf104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x3cf0f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000413, 8)` | Load value from memory address |
| 396 | `0x3cf0f0` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x3cf0f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 398 | `0x3cf0f8` | **CBRANCH** | `` | `(ram, 0x3cf104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x3cf104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffb8, 8)` | Store value to memory address |
| 400 | `0x3cf104` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3cf108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffb0, 4)` | Store value to memory address |
| 402 | `0x3cf108` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3cf110` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf, 4)` | Bitwise AND |
| 404 | `0x3cf114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 405 | `0x3cf114` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3cf114` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3cf118` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 408 | `0x3cf118` | **CBRANCH** | `` | `(ram, 0x3cf124, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 409 | `0x3cf11c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 410 | `0x3cf120` | **BRANCH** | `` | `(ram, 0x3cf158, 1)` | Unconditional jump to target address |
| 411 | `0x3cf124` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100007c1, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 412 | `0x3cf124` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 413 | `0x3cf124` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 414 | `0x3cf124` | **CBRANCH** | `` | `(ram, 0x3cf14c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 415 | `0x3cf124` | **CAST** | `(unique, 0x100007c1, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 416 | `0x3cf128` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100007c5, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 417 | `0x3cf128` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 418 | `0x3cf128` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 419 | `0x3cf128` | **CBRANCH** | `` | `(ram, 0x3cf154, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 420 | `0x3cf128` | **CAST** | `(unique, 0x100007c5, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 421 | `0x3cf12c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x200, 4)` | Integer inequality comparison (!=) |
| 422 | `0x3cf130` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 423 | `0x3cf134` | **CBRANCH** | `` | `(ram, 0x3cf158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 424 | `0x3cf138` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100007c9, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 425 | `0x3cf138` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 426 | `0x3cf138` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 427 | `0x3cf138` | **CBRANCH** | `` | `(ram, 0x3cf158, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 428 | `0x3cf138` | **CAST** | `(unique, 0x100007c9, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 429 | `0x3cf13c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x400, 4)` | Integer inequality comparison (!=) |
| 430 | `0x3cf140` | **CBRANCH** | `` | `(ram, 0x3cf1f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 431 | `0x3cf144` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 432 | `0x3cf148` | **BRANCH** | `` | `(ram, 0x3cf158, 1)` | Unconditional jump to target address |
| 433 | `0x3cf14c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 434 | `0x3cf150` | **BRANCH** | `` | `(ram, 0x3cf158, 1)` | Unconditional jump to target address |
| 435 | `0x3cf154` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 436 | `0x3cf158` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3cf15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4)` | Store value to memory address |
| 438 | `0x3cf15c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x3cf15c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x3cf15c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000423, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x3cf160` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 442 | `0x3cf164` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3cf164` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3cf178` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 445 | `0x3cf178` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 446 | `0x3cf178` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 447 | `0x3cf178` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 448 | `0x3cf178` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 449 | `0x3cf178` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 450 | `0x3cf17c` | **LOAD** | `(unique, 0x100006a1, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 451 | `0x3cf180` | **INT_AND** | `(unique, 0x1000029b, 1)` | `(unique, 0x100006a1, 8), (const, 0x7, 8)` | Bitwise AND |
| 452 | `0x3cf184` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000029b, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 453 | `0x3cf184` | **CBRANCH** | `` | `(ram, 0x3cf190, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 454 | `0x3cf188` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 455 | `0x3cf190` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x3cf190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x3cf1a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3cf2cc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 458 | `0x3cf1a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3cf1a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3cf1a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3cf1a0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3cf1a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 463 | `0x3cf1a4` | **CBRANCH** | `` | `(ram, 0x3cf0b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 464 | `0x3cf1a4` | **COPY** | `(unique, 0x10000769, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 465 | `0x3cf1a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x3cf1b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3cf2cc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 467 | `0x3cf1b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3cf1b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3cf1b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3cf1b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3cf1bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 472 | `0x3cf1bc` | **CBRANCH** | `` | `(ram, 0x3cf0b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 473 | `0x3cf1bc` | **COPY** | `(unique, 0x10000771, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 474 | `0x3cf1c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 475 | `0x3cf1c4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 476 | `0x3cf1c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 477 | `0x3cf1c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 478 | `0x3cf1c4` | **CBRANCH** | `` | `(ram, 0x3cf090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 479 | `0x3cf1c4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x3cf1d4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 481 | `0x3cf1d4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 482 | `0x3cf1d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 483 | `0x3cf1d4` | **CBRANCH** | `` | `(ram, 0x3cf27c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 484 | `0x3cf1e0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 485 | `0x3cf1e4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81cf34, 8)` | Direct copy/assignment of a value |
| 486 | `0x3cf1e8` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 487 | `0x3cf1e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 488 | `0x3cf1ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 489 | `0x3cf1ec` | **COPY** | `(unique, 0x10000705, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 490 | `0x3cf1ec` | **COPY** | `(unique, 0x1000070d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 491 | `0x3cf1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 492 | `0x3cf1f8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3cf1f8` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x3cf1f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000443, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x3cf1fc` | **LOAD** | `(unique, 0x100006a9, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 496 | `0x3cf1fc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100006a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 497 | `0x3cf200` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000029a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 498 | `0x3cf200` | **CBRANCH** | `` | `(ram, 0x3cf090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 499 | `0x3cf200` | **INT_RIGHT** | `(unique, 0x10000299, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 500 | `0x3cf200` | **INT_AND** | `(unique, 0x1000029a, 1)` | `(unique, 0x10000299, 1), (const, 0x1, 1)` | Bitwise AND |
| 501 | `0x3cf21c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000303, 8), (con...` | Direct function call |
| 502 | `0x3cf21c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3cf21c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3cf21c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3cf21c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3cf21c` | **COPY** | `(unique, 0x10000303, 8)` | `(const, 0x81cfd5, 8)` | Direct copy/assignment of a value |
| 507 | `0x3cf220` | **BRANCH** | `` | `(ram, 0x3cf090, 1)` | Unconditional jump to target address |
| 508 | `0x3cf234` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 509 | `0x3cf238` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81cf34, 8)` | Direct copy/assignment of a value |
| 510 | `0x3cf23c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 511 | `0x3cf244` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81cf2b, 8)` | Direct copy/assignment of a value |
| 512 | `0x3cf24c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 513 | `0x3cf24c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006d9, 8), (unique, 0x100006e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x3cf24c` | **COPY** | `(unique, 0x100006d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 515 | `0x3cf24c` | **COPY** | `(unique, 0x100006e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 516 | `0x3cf250` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Bitwise AND |
| 517 | `0x3cf250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 518 | `0x3cf254` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 519 | `0x3cf254` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006c9, 8), (unique, 0x100006d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x3cf254` | **COPY** | `(unique, 0x100006c9, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 521 | `0x3cf254` | **COPY** | `(unique, 0x100006d1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 522 | `0x3cf25c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81cf3b, 8)` | Direct copy/assignment of a value |
| 523 | `0x3cf260` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Bitwise AND |
| 524 | `0x3cf260` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 525 | `0x3cf268` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 526 | `0x3cf268` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006b9, 8), (unique, 0x100006c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x3cf268` | **COPY** | `(unique, 0x100006b9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 528 | `0x3cf268` | **COPY** | `(unique, 0x100006c1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 529 | `0x3cf274` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100002f3, 8), (con...` | Direct function call |
| 530 | `0x3cf274` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x3cf274` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000799, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x3cf274` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x3cf274` | **COPY** | `(unique, 0x100002f3, 8)` | `(const, 0x81cea4, 8)` | Direct copy/assignment of a value |
| 534 | `0x3cf278` | **BRANCH** | `` | `(ram, 0x3cf090, 1)` | Unconditional jump to target address |
| 535 | `0x3cf280` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81cf2b, 8)` | Direct copy/assignment of a value |
| 536 | `0x3cf280` | **COPY** | `(unique, 0x100006fd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 537 | `0x3cf284` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100006fd, 8), (unique, 0x10000705, 8), (unique, 0x1000070d...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x3cf288` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 539 | `0x3cf288` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 540 | `0x3cf288` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x3cf298` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 542 | `0x3cf298` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x3cf298` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e3, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x3cf2a0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 545 | `0x3cf2a4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81cf3b, 8)` | Direct copy/assignment of a value |
| 546 | `0x3cf2a8` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Bitwise AND |
| 547 | `0x3cf2a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 548 | `0x3cf2b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 549 | `0x3cf2b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006e9, 8), (unique, 0x100006f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x3cf2b0` | **COPY** | `(unique, 0x100006e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 551 | `0x3cf2b0` | **COPY** | `(unique, 0x100006f1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 552 | `0x3cf2b4` | **INT_SRIGHT** | `(register, 0x4030, 8)` | `(register, 0x4028, 8), (const, 0x1, 8)` | Signed (arithmetic) right bit shift |
| 553 | `0x3cf2b8` | **INT_SRIGHT** | `(register, 0x4038, 8)` | `(register, 0x4028, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 554 | `0x3cf2c4` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100002fb, 8), (con...` | Direct function call |
| 555 | `0x3cf2c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3cf2c4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3cf2c4` | **COPY** | `(unique, 0x100002fb, 8)` | `(const, 0x81cf42, 8)` | Direct copy/assignment of a value |
| 558 | `0x3cf2c8` | **BRANCH** | `` | `(ram, 0x3cf090, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_XOR | Bitwise exclusive OR |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_SRIGHT | Signed (arithmetic) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar10 | (register, 0x4040, 8) | ? | — | 50 | 2838 | 2788 |
| uVar10 | (register, 0x4040, 8) | ? | — | 1838 | 2853 | 1015 |
| fr | (register, 0x4000, 8) | ? | — | 1738 | 3571 | 1833 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 1768 | 2334 | 566 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 1755 | 2334 | 579 |
| uVar9 | (unique, 0x100006b5, 4) | ? | — | 2334 | 3699 | 1365 |
| uVar9 | (register, 0x4040, 4) | ? | — | 72 | 2838 | 2766 |
| lVar12 | (unique, 0x10000683, 8) | ? | — | 3654 | 3683 | 29 |
| lVar12 | (unique, 0x1000068c, 8) | ? | — | 3660 | 3685 | 25 |
| lVar12 | (register, 0x4050, 8) | ? | — | 2982 | 3651 | 669 |
| lVar12 | (register, 0x4050, 8) | ? | — | 176 | 2982 | 2806 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1620 | 2982 | 1362 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1623 | 2982 | 1359 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1627 | 2982 | 1355 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1652 | 2982 | 1330 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1654 | 2982 | 1328 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1693 | 2982 | 1289 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1695 | 2982 | 1287 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1722 | 2982 | 1260 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1724 | 2982 | 1258 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1592 | 3683 | 2091 |
| lVar12 | (register, 0x4060, 8) | ? | — | 336 | 3683 | 3347 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1478 | 3683 | 2205 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1465 | 3683 | 2218 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1579 | 3683 | 2104 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1400 | 3683 | 2283 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1541 | 3683 | 2142 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1414 | 3683 | 2269 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1528 | 3683 | 2155 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1429 | 3683 | 2254 |
| lVar12 | (register, 0x4060, 8) | ? | — | 3022 | 3657 | 635 |
| lVar12 | (register, 0x4060, 8) | ? | — | 442 | 3022 | 2580 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1208 | 3022 | 1814 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1211 | 3022 | 1811 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1215 | 3022 | 1807 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1240 | 3022 | 1782 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1242 | 3022 | 1780 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1281 | 3022 | 1741 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1283 | 3022 | 1739 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1310 | 3022 | 1712 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1312 | 3022 | 1710 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1180 | 3685 | 2505 |
| lVar12 | (register, 0x4060, 8) | ? | — | 584 | 3685 | 3101 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1066 | 3685 | 2619 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1053 | 3685 | 2632 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1167 | 3685 | 2518 |
| lVar12 | (register, 0x4060, 8) | ? | — | 988 | 3685 | 2697 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1129 | 3685 | 2556 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1002 | 3685 | 2683 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1116 | 3685 | 2569 |
| lVar12 | (register, 0x4060, 8) | ? | — | 1017 | 3685 | 2668 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 737 | 2330 | 1593 |
| uVar11 | (unique, 0x100006b1, 4) | ? | — | 2330 | 3698 | 1368 |
| uVar11 | (register, 0x4050, 4) | ? | — | 2330 | 2906 | 576 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 772 | 3740 | 2968 |
| uVar14 | (unique, 0x10000725, 8) | ? | — | 3176 | 3714 | 538 |
| uVar14 | (unique, 0x1000072d, 8) | ? | — | 3176 | 3715 | 539 |
| uVar14 | (register, 0x4050, 8) | ? | — | 772 | 3557 | 2785 |
| uVar14 | (register, 0x4050, 8) | ? | — | 737 | 3662 | 2925 |
| uVar14 | (register, 0x40a8, 8) | ? | — | 510 | 3736 | 3226 |
| uVar14 | (register, 0x40a8, 8) | ? | — | 71 | 3714 | 3643 |
| uVar13 | (unique, 0x23700, 8) | ? | — | 1363 | 3734 | 2371 |
| uVar13 | (unique, 0x10000715, 8) | ? | — | 3034 | 3712 | 678 |
| uVar13 | (unique, 0x1000071d, 8) | ? | — | 3034 | 3713 | 679 |
| uVar13 | (register, 0x4060, 8) | ? | — | 245 | 3733 | 3488 |
| uVar13 | (register, 0x4068, 8) | ? | — | 1363 | 3546 | 2183 |
| uVar13 | (register, 0x4068, 8) | ? | — | 1328 | 3656 | 2328 |
| local_58 | (unique, 0x10000759, 8) | ? | — | 3401 | 3724 | 323 |
| local_58 | (unique, 0x10000761, 8) | ? | — | 3401 | 3725 | 324 |
| local_58 | (unique, 0x10000769, 8) | ? | — | 3401 | 3726 | 325 |
| local_58 | (unique, 0x10000771, 8) | ? | — | 3401 | 3727 | 326 |
| local_58 | (unique, 0x10000799, 8) | ? | — | 3399 | 3732 | 333 |
| local_58 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3393 | 3393 | 0 |
| local_58 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3393 | 3724 | 331 |
| local_58 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3394 | 3725 | 331 |
| local_58 | (stack, 0xffffffffffffffb8, 8) | ? | — | 838 | 3401 | 2563 |
| local_58 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3395 | 3726 | 331 |
| local_58 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3396 | 3727 | 331 |
| local_58 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3398 | 3398 | 0 |
| local_58 | (stack, 0xffffffffffffffb8, 8) | ? | — | 3399 | 3399 | 0 |
| plVar2 | (unique, 0x24100, 8) | ? | — | 50 | 3593 | 3543 |
| bVar1 | (unique, 0x2b00, 1) | ? | — | 257 | 258 | 1 |
| bVar1 | (unique, 0x2b00, 1) | ? | — | 522 | 523 | 1 |
| piVar4 | (unique, 0x24100, 8) | ? | — | 853 | 3608 | 2755 |
| plVar3 | (unique, 0x24100, 8) | ? | — | 821 | 3607 | 2786 |
| pcVar5 | (unique, 0x3b500, 8) | ? | — | 1943 | 2342 | 399 |
| pcVar5 | (unique, 0x3b500, 8) | ? | — | 728 | 2338 | 1610 |
| pcVar5 | (unique, 0x100006b9, 8) | ? | — | 2338 | 3700 | 1362 |
| pcVar5 | (unique, 0x100006c1, 8) | ? | — | 2338 | 3701 | 1363 |
| pcVar5 | (unique, 0x100006e9, 8) | ? | — | 2342 | 3706 | 1364 |
| pcVar5 | (unique, 0x100006f1, 8) | ? | — | 2342 | 3707 | 1365 |
| f0 | (unique, 0x3b200, 4) | ? | — | 71 | 3699 | 3628 |
| f0 | (unique, 0x3b200, 4) | ? | — | 70 | 2337 | 2267 |
| f0 | (unique, 0x1000029c, 4) | ? | — | 2337 | 3367 | 1030 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 188 | 3722 | 3534 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 97 | 2336 | 2239 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 2336 | 2346 | 10 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 84 | 2346 | 2262 |
| iVar6 | (unique, 0x100006f9, 4) | ? | — | 2346 | 3708 | 1362 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1738 | 1739 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1768 | 1769 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1820 | 1821 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1834 | 1835 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2712 | 3336 | 624 |
| iVar6 | (register, 0x4000, 4) | ? | — | 3336 | 3338 | 2 |
| iVar6 | (register, 0x4000, 4) | ? | — | 3336 | 3337 | 1 |
| iVar6 | (register, 0x4040, 4) | ? | — | 907 | 3344 | 2437 |
| iVar6 | (register, 0x4040, 4) | ? | — | 3344 | 3348 | 4 |
| iVar6 | (register, 0x4040, 4) | ? | — | 3344 | 3347 | 3 |
| iVar6 | (register, 0x4040, 4) | ? | — | 3344 | 3346 | 2 |
| iVar6 | (register, 0x4040, 4) | ? | — | 3343 | 3344 | 1 |
| iVar6 | (register, 0x4040, 4) | ? | — | 3344 | 3345 | 1 |
| iVar6 | (register, 0x4048, 4) | ? | — | 454 | 3201 | 2747 |
| iVar6 | (register, 0x4048, 4) | ? | — | 3201 | 3203 | 2 |
| iVar6 | (register, 0x4048, 4) | ? | — | 3201 | 3202 | 1 |
| iVar6 | (register, 0x4048, 4) | ? | — | 3201 | 3719 | 518 |
| iVar6 | (register, 0x4048, 4) | ? | — | 3201 | 3720 | 519 |
| f2 | (unique, 0x3f800, 4) | ? | — | 100 | 1834 | 1734 |
| lVar8 | (register, 0x4028, 8) | ? | — | 111 | 3732 | 3621 |
| lVar8 | (register, 0x4028, 8) | ? | — | 1903 | 1943 | 40 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 252 | 2984 | 2732 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 1379 | 3003 | 1624 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 517 | 3026 | 2509 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 788 | 2896 | 2108 |
| pcVar7 | (unique, 0x24100, 8) | ? | — | 2984 | 3653 | 669 |
| pcVar7 | (unique, 0x24100, 8) | ? | — | 3003 | 3656 | 653 |
| pcVar7 | (unique, 0x24100, 8) | ? | — | 3026 | 3659 | 633 |
| pcVar7 | (unique, 0x24100, 8) | ? | — | 2896 | 3662 | 766 |
| pcVar7 | (unique, 0x3b500, 8) | ? | — | 728 | 2340 | 1612 |
| pcVar7 | (unique, 0x3b500, 8) | ? | — | 2341 | 3702 | 1361 |
| pcVar7 | (unique, 0x100006c9, 8) | ? | — | 2340 | 3702 | 1362 |
| pcVar7 | (unique, 0x100006d1, 8) | ? | — | 2340 | 3703 | 1363 |
| pcVar7 | (unique, 0x100006d9, 8) | ? | — | 2341 | 3704 | 1363 |
| pcVar7 | (unique, 0x100006e1, 8) | ? | — | 2341 | 3705 | 1364 |
| pcVar7 | (unique, 0x100006fd, 8) | ? | — | 2795 | 3709 | 914 |
| pcVar7 | (unique, 0x10000705, 8) | ? | — | 2795 | 3710 | 915 |
| pcVar7 | (unique, 0x1000070d, 8) | ? | — | 2795 | 3711 | 916 |
| pcVar7 | (register, 0x4018, 8) | ? | — | 1943 | 2795 | 852 |
| pcVar7 | (register, 0x4048, 8) | ? | — | 765 | 2896 | 2131 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 228 | 2984 | 2756 |
| pcVar7 | (register, 0x4058, 8) | ? | — | 1356 | 3003 | 1647 |
| pcVar7 | (register, 0x4060, 8) | ? | — | 493 | 3026 | 2533 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (unique, 0x3b200, 4) | 0x3ceb04 | CALL@0x3ceb18, CALL@0x3cf1b8 |
| lVar12 | (unique, 0x10000683, 8) | 0x3ced58 | PTRADD@0x3ced8c |
| lVar12 | (unique, 0x1000068c, 8) | 0x3cf03c | PTRADD@0x3cf070 |
| lVar12 | (register, 0x4050, 8) | 0x3cebdc | PTRADD@0x3cec04 |
| lVar12 | (register, 0x4060, 8) | 0x3ceed0 | PTRADD@0x3ceef8 |
| uVar11 | (unique, 0x3b200, 4) | 0x3cec30 | INT_LESS@0x3ced58, INT_ZEXT@0x3ced78, INT_LESS@0x3cf03c, INT_ZEXT@0x3cf05c |
| uVar14 | (register, 0x4050, 8) | 0x3cf074 | PTRADD@0x3cf0ac, INT_ADD@0x3cf07c |
| uVar14 | (register, 0x40a8, 8) | 0x3ceefc | PTRADD@0x3cef9c, INT_ADD@0x3cef08, CAST@0x3cef10 |
| uVar13 | (register, 0x4060, 8) | 0x3cec0c | PTRADD@0x3cecb8, INT_ADD@0x3cec18, CAST@0x3cec20 |
| uVar13 | (register, 0x4068, 8) | 0x3ced90 | PTRADD@0x3cedd0, INT_ADD@0x3ced98 |
| local_58 | (stack, 0xffffffffffffffb8, 8) | 0x3cf0b4 | INT_EQUAL@0x3cf0d4, STORE@0x3cf104, INDIRECT@0x3cf21c |
| pcVar5 | (unique, 0x3b500, 8) | 0x3cf2b0 | CALL@0x3cf2c4 |
| pcVar5 | (unique, 0x3b500, 8) | 0x3cf268 | CALL@0x3cf274 |
| f0 | (unique, 0x3b200, 4) | 0x3cea64 | INT_ZEXT@0x3cea64, CALL@0x3ceaf8, INT_LESS@0x3ceb04, COPY@0x3ceb04, CALL@0x3cf1a0, INT_... |
| iVar6 | (unique, 0x3b200, 4) | 0x3cea7c | COPY@0x3cea8c, INT_ADD@0x3cebe0, INT_EQUAL@0x3ceda8, INT_EQUAL@0x3cedb4, MULTIEQUAL@0x3... |
| iVar6 | (unique, 0x3c500, 4) | 0x3cea70 | MULTIEQUAL@0x3cea7c |
| iVar6 | (register, 0x4000, 4) | 0x3cf164 | COPY@0x3cf178 |
| iVar6 | (register, 0x4040, 4) | 0x3cf158 | STORE@0x3cf15c |
| iVar6 | (register, 0x4048, 4) | 0x3cedf4 | INT_ADD@0x3ceed4 |
| pcVar7 | (unique, 0x3b500, 8) | 0x3cf254 | CALL@0x3cf274 |
| pcVar7 | (unique, 0x3b500, 8) | 0x3cf24c | COPY@0x3cf254 |
| pcVar7 | (register, 0x4018, 8) | 0x3cf284 | CALL@0x3cf2c4 |
| pcVar7 | (register, 0x4048, 8) | 0x3cf074 | LOAD@0x3cf074, PTRADD@0x3cf084 |
| pcVar7 | (register, 0x4050, 8) | 0x3cec0c | LOAD@0x3cec0c, PTRADD@0x3cec1c |
| pcVar7 | (register, 0x4058, 8) | 0x3ced90 | LOAD@0x3ced90, PTRADD@0x3ceda0 |
| pcVar7 | (register, 0x4060, 8) | 0x3ceefc | LOAD@0x3ceefc, PTRADD@0x3cef0c |

### SSA Def-Use Graph

Nodes: 142 | Edges: 416

## Decompiler AST

Nodes: 1293 | Edges: 1292

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cea1c | — |
| block_1 | BlockNode | B1 | 0x3cea64 | — |
| block_2 | BlockNode | B2 | 0x3cea64 | — |
| block_3 | BlockNode | B3 | 0x3cea70 | — |
| block_4 | BlockNode | B4 | 0x3cea70 | — |
| block_5 | BlockNode | B5 | 0x3cea7c | — |
| block_6 | BlockNode | B6 | 0x3cea7c | — |
| block_7 | BlockNode | B7 | 0x3cea8c | — |
| block_8 | BlockNode | B8 | 0x3cea90 | — |
| block_9 | BlockNode | B9 | 0x3ceae4 | — |
| block_10 | BlockNode | B10 | 0x3ceb00 | — |
| block_11 | BlockNode | B11 | 0x3ceb04 | — |
| block_12 | BlockNode | B12 | 0x3ceb04 | — |
| block_13 | BlockNode | B13 | 0x3ceb20 | — |
| block_14 | BlockNode | B14 | 0x3cf17c | — |
| block_15 | BlockNode | B15 | 0x3cf188 | — |
| block_16 | BlockNode | B16 | 0x3ceb2c | — |
| block_17 | BlockNode | B17 | 0x3ceb34 | — |
| block_18 | BlockNode | B18 | 0x3ceb3c | — |
| block_19 | BlockNode | B19 | 0x3cf190 | — |
| block_20 | BlockNode | B20 | 0x3cf1a8 | — |
| block_21 | BlockNode | B21 | 0x3cf1c0 | — |
| block_22 | BlockNode | B22 | 0x3cf1c8 | — |
| block_23 | BlockNode | B23 | 0x3cf27c | — |
| block_24 | BlockNode | B24 | 0x3cf1d8 | — |
| block_25 | BlockNode | B25 | 0x3cf1ec | — |
| block_26 | BlockNode | B26 | 0x3cf284 | — |
| block_27 | BlockNode | B27 | 0x3cf2b0 | — |
| block_28 | BlockNode | B28 | 0x3cf2b0 | — |
| block_29 | BlockNode | B29 | 0x3cea9c | — |
| block_30 | BlockNode | B30 | 0x3ceb44 | — |
| block_31 | BlockNode | B31 | 0x3ceb90 | — |
| block_32 | BlockNode | B32 | 0x3cebd0 | — |
| block_33 | BlockNode | B33 | 0x3ceb9c | — |
| block_34 | BlockNode | B34 | 0x3ceba8 | — |
| block_35 | BlockNode | B35 | 0x3ceb50 | — |
| block_36 | BlockNode | B36 | 0x3cebc0 | — |
| block_37 | BlockNode | B37 | 0x3ceb5c | — |
| block_38 | BlockNode | B38 | 0x3ceb68 | — |
| block_39 | BlockNode | B39 | 0x3ceaac | — |
| block_40 | BlockNode | B40 | 0x3ceb70 | — |
| block_41 | BlockNode | B41 | 0x3cebc8 | — |
| block_42 | BlockNode | B42 | 0x3ceb7c | — |
| block_43 | BlockNode | B43 | 0x3ceb88 | — |
| block_44 | BlockNode | B44 | 0x3ceab8 | — |
| block_45 | BlockNode | B45 | 0x3cebb0 | — |
| block_46 | BlockNode | B46 | 0x3ceac4 | — |
| block_47 | BlockNode | B47 | 0x3cebb8 | — |
| block_48 | BlockNode | B48 | 0x3cead0 | — |
| block_49 | BlockNode | B49 | 0x3cebd8 | — |
| block_50 | BlockNode | B50 | 0x3ceadc | — |
| block_51 | BlockNode | B51 | 0x3cebdc | — |
| block_52 | BlockNode | B52 | 0x3cebe8 | — |
| block_53 | BlockNode | B53 | 0x3cec0c | — |
| block_54 | BlockNode | B54 | 0x3cecb0 | — |
| block_55 | BlockNode | B55 | 0x3cec14 | — |
| block_56 | BlockNode | B56 | 0x3cec24 | — |
| block_57 | BlockNode | B57 | 0x3cec30 | — |
| block_58 | BlockNode | B58 | 0x3cec30 | — |
| block_59 | BlockNode | B59 | 0x3cec7c | — |
| block_60 | BlockNode | B60 | 0x3cec88 | — |
| block_61 | BlockNode | B61 | 0x3ced30 | — |
| block_62 | BlockNode | B62 | 0x3cec94 | — |
| block_63 | BlockNode | B63 | 0x3ceca0 | — |
| block_64 | BlockNode | B64 | 0x3cece8 | — |
| block_65 | BlockNode | B65 | 0x3cecf4 | — |
| block_66 | BlockNode | B66 | 0x3ced00 | — |
| block_67 | BlockNode | B67 | 0x3ced50 | — |
| block_68 | BlockNode | B68 | 0x3cec3c | — |
| block_69 | BlockNode | B69 | 0x3cecc0 | — |
| block_70 | BlockNode | B70 | 0x3ced40 | — |
| block_71 | BlockNode | B71 | 0x3ceccc | — |
| block_72 | BlockNode | B72 | 0x3cecd8 | — |
| block_73 | BlockNode | B73 | 0x3cec48 | — |
| block_74 | BlockNode | B74 | 0x3cec54 | — |
| block_75 | BlockNode | B75 | 0x3ced20 | — |
| block_76 | BlockNode | B76 | 0x3cec60 | — |
| block_77 | BlockNode | B77 | 0x3ced60 | — |
| block_78 | BlockNode | B78 | 0x3cec6c | — |
| block_79 | BlockNode | B79 | 0x3ced10 | — |
| block_80 | BlockNode | B80 | 0x3ced58 | — |
| block_81 | BlockNode | B81 | 0x3ced6c | — |
| block_82 | BlockNode | B82 | 0x3ced90 | — |
| block_83 | BlockNode | B83 | 0x3cedc8 | — |
| block_84 | BlockNode | B84 | 0x3ced98 | — |
| block_85 | BlockNode | B85 | 0x3ceda8 | — |
| block_86 | BlockNode | B86 | 0x3cedd8 | — |
| block_87 | BlockNode | B87 | 0x3cedec | — |
| block_88 | BlockNode | B88 | 0x3ceddc | — |
| block_89 | BlockNode | B89 | 0x3cedb4 | — |
| block_90 | BlockNode | B90 | 0x3cedbc | — |
| block_91 | BlockNode | B91 | 0x3cedc0 | — |
| block_92 | BlockNode | B92 | 0x3cede4 | — |
| block_93 | BlockNode | B93 | 0x3cedf4 | — |
| block_94 | BlockNode | B94 | 0x3cee38 | — |
| block_95 | BlockNode | B95 | 0x3cee84 | — |
| block_96 | BlockNode | B96 | 0x3ceec4 | — |
| block_97 | BlockNode | B97 | 0x3cee90 | — |
| block_98 | BlockNode | B98 | 0x3cee9c | — |
| block_99 | BlockNode | B99 | 0x3cee44 | — |
| block_100 | BlockNode | B100 | 0x3ceeb4 | — |
| block_101 | BlockNode | B101 | 0x3cee50 | — |
| block_102 | BlockNode | B102 | 0x3cee5c | — |
| block_103 | BlockNode | B103 | 0x3cee00 | — |
| block_104 | BlockNode | B104 | 0x3cee64 | — |
| block_105 | BlockNode | B105 | 0x3ceebc | — |
| block_106 | BlockNode | B106 | 0x3cee70 | — |
| block_107 | BlockNode | B107 | 0x3cee7c | — |
| block_108 | BlockNode | B108 | 0x3cee0c | — |
| block_109 | BlockNode | B109 | 0x3ceea4 | — |
| block_110 | BlockNode | B110 | 0x3cee18 | — |
| block_111 | BlockNode | B111 | 0x3ceeac | — |
| block_112 | BlockNode | B112 | 0x3cee24 | — |
| block_113 | BlockNode | B113 | 0x3ceecc | — |
| block_114 | BlockNode | B114 | 0x3cee30 | — |
| block_115 | BlockNode | B115 | 0x3ceed0 | — |
| block_116 | BlockNode | B116 | 0x3ceedc | — |
| block_117 | BlockNode | B117 | 0x3ceefc | — |
| block_118 | BlockNode | B118 | 0x3cef94 | — |
| block_119 | BlockNode | B119 | 0x3cef04 | — |
| block_120 | BlockNode | B120 | 0x3cef14 | — |
| block_121 | BlockNode | B121 | 0x3cef60 | — |
| block_122 | BlockNode | B122 | 0x3cef6c | — |
| block_123 | BlockNode | B123 | 0x3cf014 | — |
| block_124 | BlockNode | B124 | 0x3cef78 | — |
| block_125 | BlockNode | B125 | 0x3cef84 | — |
| block_126 | BlockNode | B126 | 0x3cefcc | — |
| block_127 | BlockNode | B127 | 0x3cefd8 | — |
| block_128 | BlockNode | B128 | 0x3cefe4 | — |
| block_129 | BlockNode | B129 | 0x3cf034 | — |
| block_130 | BlockNode | B130 | 0x3cef20 | — |
| block_131 | BlockNode | B131 | 0x3cefa4 | — |
| block_132 | BlockNode | B132 | 0x3cf024 | — |
| block_133 | BlockNode | B133 | 0x3cefb0 | — |
| block_134 | BlockNode | B134 | 0x3cefbc | — |
| block_135 | BlockNode | B135 | 0x3cef2c | — |
| block_136 | BlockNode | B136 | 0x3cef38 | — |
| block_137 | BlockNode | B137 | 0x3cf004 | — |
| block_138 | BlockNode | B138 | 0x3cef44 | — |
| block_139 | BlockNode | B139 | 0x3cf044 | — |
| block_140 | BlockNode | B140 | 0x3cef50 | — |
| block_141 | BlockNode | B141 | 0x3ceff4 | — |
| block_142 | BlockNode | B142 | 0x3cf03c | — |
| block_143 | BlockNode | B143 | 0x3cf050 | — |
| block_144 | BlockNode | B144 | 0x3cf074 | — |
| block_145 | BlockNode | B145 | 0x3cf0a4 | — |
| block_146 | BlockNode | B146 | 0x3cf0b4 | — |
| block_147 | BlockNode | B147 | 0x3cf0e0 | — |
| block_148 | BlockNode | B148 | 0x3cf0ec | — |
| block_149 | BlockNode | B149 | 0x3cf0fc | — |
| block_150 | BlockNode | B150 | 0x3cf104 | — |
| block_151 | BlockNode | B151 | 0x3cf124 | — |
| block_152 | BlockNode | B152 | 0x3cf14c | — |
| block_153 | BlockNode | B153 | 0x3cf128 | — |
| block_154 | BlockNode | B154 | 0x3cf154 | — |
| block_155 | BlockNode | B155 | 0x3cf12c | — |
| block_156 | BlockNode | B156 | 0x3cf138 | — |
| block_157 | BlockNode | B157 | 0x3cf13c | — |
| block_158 | BlockNode | B158 | 0x3cf1f4 | — |
| block_159 | BlockNode | B159 | 0x3cf204 | — |
| block_160 | BlockNode | B160 | 0x3cf144 | — |
| block_161 | BlockNode | B161 | 0x3cf11c | — |
| block_162 | BlockNode | B162 | 0x3cf158 | — |
| block_163 | BlockNode | B163 | 0x3cf07c | — |
| block_164 | BlockNode | B164 | 0x3cf08c | — |
| block_165 | BlockNode | B165 | 0x3cf224 | — |
| block_166 | BlockNode | B166 | 0x3cf24c | — |
| block_167 | BlockNode | B167 | 0x3cf24c | — |
| block_168 | BlockNode | B168 | 0x3cf254 | — |
| block_169 | BlockNode | B169 | 0x3cf254 | — |
| block_170 | BlockNode | B170 | 0x3cf268 | — |
| block_171 | BlockNode | B171 | 0x3cf268 | — |
| block_172 | BlockNode | B172 | 0x3cf090 | — |
| block_173 | BlockNode | B173 | 0x3cf164 | — |
| stmt_0 | StmtNode | load | 0x3cea3c | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cea3c | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9410, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cea44 | 2 |
| expr_5 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cea44 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000313, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3cea50 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cea58 | 5 |
| expr_11 | ExprNode | (unique, 0x82400, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cea5c | 6 |
| expr_13 | ExprNode | (unique, 0x7e500, 8) (register, 0x4040, 8), (const, 0x400, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cea5c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cea60 | 8 |
| expr_17 | ExprNode | (unique, 0x1000028f, 4) (unique, 0x82400, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cea60 | 9 |
| expr_19 | ExprNode | (unique, 0x1000029c, 4) (unique, 0x1000028f, 4), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3cea64 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cea64 | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (const, 0x6, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cea64 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cea64 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000029c, 4), (unique, 0x3b200, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cea68 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cea68 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cea6c | 16 |
| expr_33 | ExprNode | (unique, 0x7e500, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cea6c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3cea70 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cea70 | 19 |
| expr_39 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cea70 | 20 |
| expr_41 | ExprNode | (unique, 0x3c500, 4) (unique, 0x100006f9, 4), (unique, 0x3c500, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cea70 | 21 |
| expr_43 | ExprNode | (unique, 0x100006f9, 4) (unique, 0x49a00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cea74 | 22 |
| expr_45 | ExprNode | (unique, 0x7e500, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cea74 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cea78 | 24 |
| expr_49 | ExprNode | (unique, 0x50c00, 4) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3cea7c | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cea7c | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cea7c | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3c500, 4), (unique, 0x3b200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cea80 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cea84 | 29 |
| expr_59 | ExprNode | (unique, 0x3f800, 4) (unique, 0x50c00, 4), (const, 0xc, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cea84 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (unique, 0x3f800, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cea88 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3cea88 | 32 |
| expr_65 | ExprNode | None (ram, 0x3cea90, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cea88 | 33 |
| expr_67 | ExprNode | (unique, 0x10000749, 4) (unique, 0x49a00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cea8c | 34 |
| expr_69 | ExprNode | (unique, 0x1000074d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cea90 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000749, 4), (unique, 0x1000074d, 4) | — | — |
| stmt_72 | StmtNode | load | 0x3cea94 | 36 |
| expr_73 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cea94 | 37 |
| expr_75 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cea94 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000323, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cea98 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3cea98 | 40 |
| expr_81 | ExprNode | None (ram, 0x3ceae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ceaa8 | 41 |
| expr_83 | ExprNode | (unique, 0x2b00, 1) (register, 0x4028, 8), (const, 0x5622, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x3ceaa8 | 42 |
| expr_85 | ExprNode | None (ram, 0x3ceb44, 1), (unique, 0x2b00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ceab4 | 43 |
| expr_87 | ExprNode | (unique, 0x2b00, 1) (register, 0x4028, 8), (const, 0x7d00, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3ceab4 | 44 |
| expr_89 | ExprNode | None (ram, 0x3ceb70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ceabc | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x7d00, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3ceac0 | 46 |
| expr_93 | ExprNode | None (ram, 0x3cebb0, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ceac8 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0xac44, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3ceacc | 48 |
| expr_97 | ExprNode | None (ram, 0x3cebb8, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cead4 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0xbb80, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x3cead8 | 50 |
| expr_101 | ExprNode | None (ram, 0x3cebd8, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ceadc | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x3ceae0 | 52 |
| expr_105 | ExprNode | None (ram, 0x3cebdc, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ceae4 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x3ceaf8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x3cf2cc, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_110 | StmtNode | assignment | 0x3ceaf8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x6ca, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ceaf8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x6ca, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ceaf8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x6ca, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ceaf8 | 58 |
| expr_117 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x6ca, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ceafc | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3ceafc | 60 |
| expr_121 | ExprNode | None (ram, 0x3cf0b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ceafc | 61 |
| expr_123 | ExprNode | (unique, 0x10000759, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ceb04 | 62 |
| expr_125 | ExprNode | (unique, 0x3600, 1) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3ceb04 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ceb04 | 64 |
| expr_129 | ExprNode | (unique, 0x3b200, 4) (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ceb04 | 65 |
| expr_131 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100006b5, 4), (unique, 0x3b200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ceb04 | 66 |
| expr_133 | ExprNode | (unique, 0x100006b5, 4) (unique, 0x3b200, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ceb08 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x3ceb18 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x3cf2cc, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_138 | StmtNode | assignment | 0x3ceb18 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x6e8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ceb18 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x6e8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ceb18 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x6e8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ceb18 | 72 |
| expr_145 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x6e8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ceb1c | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3ceb1c | 74 |
| expr_149 | ExprNode | None (ram, 0x3cf0b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ceb1c | 75 |
| expr_151 | ExprNode | (unique, 0x10000761, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ceb24 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffb0, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x3ceb28 | 77 |
| expr_155 | ExprNode | None (ram, 0x3cf17c, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ceb2c | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffb0, 4), (const, 0x2, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3ceb30 | 79 |
| expr_159 | ExprNode | None (ram, 0x3cf190, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | load | 0x3ceb34 | 80 |
| expr_161 | ExprNode | (unique, 0x10000699, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ceb34 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000699, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ceb38 | 82 |
| expr_165 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000298, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x3ceb38 | 83 |
| expr_167 | ExprNode | None (ram, 0x3cf190, 1), (unique, 0x30c00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ceb38 | 84 |
| expr_169 | ExprNode | (unique, 0x10000297, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ceb38 | 85 |
| expr_171 | ExprNode | (unique, 0x10000298, 1) (unique, 0x10000297, 1), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ceb3c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3ceb40 | 87 |
| expr_175 | ExprNode | None (ram, 0x3cf18c, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ceb4c | 88 |
| expr_177 | ExprNode | (unique, 0x2800, 1) (register, 0x4028, 8), (const, 0x2ee0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x3ceb4c | 89 |
| expr_179 | ExprNode | None (ram, 0x3ceb90, 1), (unique, 0x2800, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ceb54 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x1f40, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3ceb58 | 91 |
| expr_183 | ExprNode | None (ram, 0x3cebc0, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ceb60 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x2b11, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x3ceb64 | 93 |
| expr_187 | ExprNode | None (ram, 0x3cebd8, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ceb68 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x3ceb6c | 95 |
| expr_191 | ExprNode | None (ram, 0x3cebdc, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ceb74 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x5622, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x3ceb78 | 97 |
| expr_195 | ExprNode | None (ram, 0x3cebc8, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ceb80 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x5dc0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x3ceb84 | 99 |
| expr_199 | ExprNode | None (ram, 0x3cebd8, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ceb88 | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (const, 0x5, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x3ceb8c | 101 |
| expr_203 | ExprNode | None (ram, 0x3cebdc, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ceb94 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x2ee0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x3ceb98 | 103 |
| expr_207 | ExprNode | None (ram, 0x3cebd0, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ceba0 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x3e80, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x3ceba4 | 105 |
| expr_211 | ExprNode | None (ram, 0x3cebd8, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ceba8 | 106 |
| expr_213 | ExprNode | (register, 0x4050, 8) (const, 0x3, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x3cebac | 107 |
| expr_215 | ExprNode | None (ram, 0x3cebdc, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3cebb0 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (const, 0x6, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3cebb4 | 109 |
| expr_219 | ExprNode | None (ram, 0x3cebdc, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cebb8 | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (const, 0x7, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x3cebbc | 111 |
| expr_223 | ExprNode | None (ram, 0x3cebdc, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cebc0 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x3cebc4 | 113 |
| expr_227 | ExprNode | None (ram, 0x3cebdc, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3cebc8 | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x3cebcc | 115 |
| expr_231 | ExprNode | None (ram, 0x3cebdc, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3cebd0 | 116 |
| expr_233 | ExprNode | (register, 0x4050, 8) (const, 0x2, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x3cebd4 | 117 |
| expr_235 | ExprNode | None (ram, 0x3cebdc, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3cebd8 | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (const, 0x9, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3cebdc | 119 |
| expr_239 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_240 | StmtNode | assignment | 0x3cebe0 | 120 |
| expr_241 | ExprNode | (unique, 0x78c00, 4) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3cebe4 | 121 |
| expr_243 | ExprNode | (unique, 0x1d00, 1) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x3cebe4 | 122 |
| expr_245 | ExprNode | None (ram, 0x3cec24, 1), (unique, 0x1d00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cebe4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000799, 8) (register, 0x4028, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3cebf4 | 124 |
| expr_249 | ExprNode | (unique, 0x6db00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3cec04 | 125 |
| expr_251 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3cec04 | 126 |
| expr_253 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x10000353, 8), (const, 0x38, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3cec04 | 127 |
| expr_255 | ExprNode | (unique, 0x10000573, 8) (unique, 0x100004d5, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_256 | StmtNode | assignment | 0x3cec04 | 128 |
| expr_257 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x10000573, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3cec04 | 129 |
| expr_259 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x1000057b, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_260 | StmtNode | assignment | 0x3cec04 | 130 |
| expr_261 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x100005f3, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cec04 | 131 |
| expr_263 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005fb, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_264 | StmtNode | assignment | 0x3cec08 | 132 |
| expr_265 | ExprNode | (unique, 0x10000715, 8) (register, 0x40a8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3cec0c | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3cec0c | 134 |
| expr_269 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3cec0c | 135 |
| expr_271 | ExprNode | (register, 0x4060, 8) (unique, 0x10000715, 8), (unique, 0x1000071d, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cec10 | 136 |
| expr_273 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x3cec10 | 137 |
| expr_275 | ExprNode | None (ram, 0x3cecb0, 1), (unique, 0x31300, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3cec18 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3cec1c | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cec20 | 140 |
| expr_281 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100007a1, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x3cec20 | 141 |
| expr_283 | ExprNode | None (ram, 0x3cec0c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3cec20 | 142 |
| expr_285 | ExprNode | (unique, 0x1000071d, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3cec20 | 143 |
| expr_287 | ExprNode | (unique, 0x100007a1, 8) (register, 0x4060, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3cec30 | 144 |
| expr_289 | ExprNode | (unique, 0x3600, 1) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x3cec30 | 145 |
| expr_291 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3cec30 | 146 |
| expr_293 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100006b1, 4), (register, 0x4050, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3cec30 | 147 |
| expr_295 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3cec30 | 148 |
| expr_297 | ExprNode | (unique, 0x100006b1, 4) (unique, 0x3b200, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3cec38 | 149 |
| expr_299 | ExprNode | (unique, 0x2b00, 1) (register, 0x4028, 8), (const, 0x5622, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x3cec38 | 150 |
| expr_301 | ExprNode | None (ram, 0x3cec7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3cec44 | 151 |
| expr_303 | ExprNode | (unique, 0x2b00, 1) (register, 0x4028, 8), (const, 0x7d00, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x3cec44 | 152 |
| expr_305 | ExprNode | None (ram, 0x3cecc0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cec4c | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x7d00, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x3cec50 | 154 |
| expr_309 | ExprNode | None (ram, 0x3ced10, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3cec58 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0xac44, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x3cec5c | 156 |
| expr_313 | ExprNode | None (ram, 0x3ced20, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3cec64 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0xbb80, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x3cec68 | 158 |
| expr_317 | ExprNode | None (ram, 0x3ced60, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3cec6c | 159 |
| expr_319 | ExprNode | (register, 0x4060, 8) (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3cec84 | 160 |
| expr_321 | ExprNode | (unique, 0x2800, 1) (register, 0x4028, 8), (const, 0x2ee0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x3cec84 | 161 |
| expr_323 | ExprNode | None (ram, 0x3cece8, 1), (unique, 0x2800, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3cec8c | 162 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cea3c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3cea3c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9410, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9410, 8) | inferred |
| 2 | 0x3cea44 | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 3 | 0x3cea44 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000313, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3cea50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 5 | 0x3cea58 | (unique, 0x82400, 8) = int_right((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x82400, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 6 | 0x3cea5c | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x400, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x400, 8) | inferred |
| 7 | 0x3cea5c | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3cea60 | (unique, 0x1000028f, 4) = subpiece((unique, 0x82400, 8), (const, 0x0, 4)) | (unique, 0x1000028f, 4) | (unique, 0x82400, 8), (const, 0x0, 4) | inferred |
| 9 | 0x3cea60 | (unique, 0x1000029c, 4) = int_and((unique, 0x1000028f, 4), (const, 0x8, 4)) | (unique, 0x1000029c, 4) | (unique, 0x1000028f, 4), (const, 0x8, 4) | inferred |
| 10 | 0x3cea64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3cea64 | (unique, 0x3b200, 4) = copy((const, 0x6, 4)) | (unique, 0x3b200, 4) | (const, 0x6, 4) | inferred |
| 12 | 0x3cea64 | (register, 0x40a8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 13 | 0x3cea64 | (unique, 0x3b200, 4) = phi((unique, 0x1000029c, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000029c, 4), (unique, 0x3b200, 4) | inferred |
| 14 | 0x3cea68 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x400, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x400, 4) | inferred |
| 15 | 0x3cea68 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 16 | 0x3cea6c | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 17 | 0x3cea6c | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3cea70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3cea70 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 20 | 0x3cea70 | (unique, 0x3c500, 4) = phi((unique, 0x100006f9, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x100006f9, 4), (unique, 0x3c500, 4) | inferred |
| 21 | 0x3cea70 | (unique, 0x100006f9, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100006f9, 4) | (unique, 0x49a00, 4) | inferred |
| 22 | 0x3cea74 | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3cea74 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3cea78 | (unique, 0x50c00, 4) = int_right((unique, 0x24300, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 25 | 0x3cea7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x3cea7c | (unique, 0x3b200, 4) = copy((const, 0x2, 4)) | (unique, 0x3b200, 4) | (const, 0x2, 4) | inferred |
| 27 | 0x3cea7c | (unique, 0x3b200, 4) = phi((unique, 0x3c500, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3c500, 4), (unique, 0x3b200, 4) | inferred |
| 28 | 0x3cea80 | (register, 0x4058, 8) = int_and((register, 0x4040, 8), (const, 0xf, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0xf, 8) | inferred |
| 29 | 0x3cea84 | (unique, 0x3f800, 4) = int_xor((unique, 0x50c00, 4), (const, 0xc, 4)) | (unique, 0x3f800, 4) | (unique, 0x50c00, 4), (const, 0xc, 4) | inferred |
| 30 | 0x3cea84 | (register, 0x40a0, 8) = int_zext((unique, 0x3f800, 4)) | (register, 0x40a0, 8) | (unique, 0x3f800, 4) | inferred |
| 31 | 0x3cea88 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3cea88 | if ((unique, 0x31600, 1)) goto (ram, 0x3cea90, 1) |  | (ram, 0x3cea90, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x3cea88 | (unique, 0x10000749, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x10000749, 4) | (unique, 0x49a00, 4) | inferred |
| 34 | 0x3cea8c | (unique, 0x1000074d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000074d, 4) | (unique, 0x3b200, 4) | inferred |
| 35 | 0x3cea90 | (stack, 0xffffffffffffffb0, 4) = phi((unique, 0x10000749, 4), (unique, 0x1000074d, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000749, 4), (unique, 0x1000074d, 4) | inferred |
| 36 | 0x3cea94 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x3cea94 | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 38 | 0x3cea94 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000323, 8), (const, 0x10, 8) | inferred |
| 39 | 0x3cea98 | (unique, 0x31600, 1) = int_equal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3cea98 | if ((unique, 0x31600, 1)) goto (ram, 0x3ceae4, 1) |  | (ram, 0x3ceae4, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x3ceaa8 | (unique, 0x2b00, 1) = int_sless((register, 0x4028, 8), (const, 0x5622, 8)) | (unique, 0x2b00, 1) | (register, 0x4028, 8), (const, 0x5622, 8) | inferred |
| 42 | 0x3ceaa8 | if ((unique, 0x2b00, 1)) goto (ram, 0x3ceb44, 1) |  | (ram, 0x3ceb44, 1), (unique, 0x2b00, 1) | inferred |
| 43 | 0x3ceab4 | (unique, 0x2b00, 1) = int_sless((register, 0x4028, 8), (const, 0x7d00, 8)) | (unique, 0x2b00, 1) | (register, 0x4028, 8), (const, 0x7d00, 8) | inferred |
| 44 | 0x3ceab4 | if ((unique, 0x2b00, 1)) goto (ram, 0x3ceb70, 1) |  | (ram, 0x3ceb70, 1), (unique, 0x2b00, 1) | inferred |
| 45 | 0x3ceabc | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x7d00, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x7d00, 8) | inferred |
| 46 | 0x3ceac0 | if ((register, 0x108, 1)) goto (ram, 0x3cebb0, 1) |  | (ram, 0x3cebb0, 1), (register, 0x108, 1) | inferred |
| 47 | 0x3ceac8 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0xac44, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0xac44, 8) | inferred |
| 48 | 0x3ceacc | if ((register, 0x108, 1)) goto (ram, 0x3cebb8, 1) |  | (ram, 0x3cebb8, 1), (register, 0x108, 1) | inferred |
| 49 | 0x3cead4 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0xbb80, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0xbb80, 8) | inferred |
| 50 | 0x3cead8 | if ((register, 0x108, 1)) goto (ram, 0x3cebd8, 1) |  | (ram, 0x3cebd8, 1), (register, 0x108, 1) | inferred |
| 51 | 0x3ceadc | (register, 0x4050, 8) = copy((const, 0x8, 8)) | (register, 0x4050, 8) | (const, 0x8, 8) | inferred |
| 52 | 0x3ceae0 | branch((ram, 0x3cebdc, 1)) |  | (ram, 0x3cebdc, 1) | inferred |
| 53 | 0x3ceae4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 54 | 0x3ceaf8 | (register, 0x4000, 4) = (ram, 0x3cf2cc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x3b200, 4), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x3cf2cc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 55 | 0x3ceaf8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6ca, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6ca, 4) | inferred |
| 56 | 0x3ceaf8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x6ca, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x6ca, 4) | inferred |
| 57 | 0x3ceaf8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6ca, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6ca, 4) | inferred |
| 58 | 0x3ceaf8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x6ca, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x6ca, 4) | inferred |
| 59 | 0x3ceafc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 60 | 0x3ceafc | if ((unique, 0x31300, 1)) goto (ram, 0x3cf0b4, 1) |  | (ram, 0x3cf0b4, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x3ceafc | (unique, 0x10000759, 8) = copy((stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000759, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 62 | 0x3ceb04 | (unique, 0x3600, 1) = int_less((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x3600, 1) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 63 | 0x3ceb04 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 64 | 0x3ceb04 | (unique, 0x3b200, 4) = copy((const, 0x2, 4)) | (unique, 0x3b200, 4) | (const, 0x2, 4) | inferred |
| 65 | 0x3ceb04 | (unique, 0x3b200, 4) = phi((unique, 0x100006b5, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100006b5, 4), (unique, 0x3b200, 4) | inferred |
| 66 | 0x3ceb04 | (unique, 0x100006b5, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100006b5, 4) | (unique, 0x3b200, 4) | inferred |
| 67 | 0x3ceb08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 68 | 0x3ceb18 | (register, 0x4000, 4) = (ram, 0x3cf2cc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x3b200, 4), (unique, 0x3f800, 4)) | (register, 0x4000, 4) | (ram, 0x3cf2cc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 69 | 0x3ceb18 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6e8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6e8, 4) | inferred |
| 70 | 0x3ceb18 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x6e8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x6e8, 4) | inferred |
| 71 | 0x3ceb18 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6e8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6e8, 4) | inferred |
| 72 | 0x3ceb18 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x6e8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x6e8, 4) | inferred |
| 73 | 0x3ceb1c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 74 | 0x3ceb1c | if ((unique, 0x31300, 1)) goto (ram, 0x3cf0b4, 1) |  | (ram, 0x3cf0b4, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x3ceb1c | (unique, 0x10000761, 8) = copy((stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000761, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 76 | 0x3ceb24 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffb0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb0, 4), (const, 0x1, 4) | inferred |
| 77 | 0x3ceb28 | if ((register, 0x108, 1)) goto (ram, 0x3cf17c, 1) |  | (ram, 0x3cf17c, 1), (register, 0x108, 1) | inferred |
| 78 | 0x3ceb2c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffb0, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb0, 4), (const, 0x2, 4) | inferred |
| 79 | 0x3ceb30 | if ((register, 0x108, 1)) goto (ram, 0x3cf190, 1) |  | (ram, 0x3cf190, 1), (register, 0x108, 1) | inferred |
| 80 | 0x3ceb34 | (unique, 0x10000699, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000699, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 81 | 0x3ceb34 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000699, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000699, 8), (const, 0x0, 4) | inferred |
| 82 | 0x3ceb38 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000298, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000298, 1), (const, 0x0, 1) | inferred |
| 83 | 0x3ceb38 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cf190, 1) |  | (ram, 0x3cf190, 1), (unique, 0x30c00, 1) | inferred |
| 84 | 0x3ceb38 | (unique, 0x10000297, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000297, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 85 | 0x3ceb38 | (unique, 0x10000298, 1) = int_and((unique, 0x10000297, 1), (const, 0x1, 1)) | (unique, 0x10000298, 1) | (unique, 0x10000297, 1), (const, 0x1, 1) | inferred |
| 86 | 0x3ceb3c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 87 | 0x3ceb40 | branch((ram, 0x3cf18c, 1)) |  | (ram, 0x3cf18c, 1) | inferred |
| 88 | 0x3ceb4c | (unique, 0x2800, 1) = int_sless((register, 0x4028, 8), (const, 0x2ee0, 8)) | (unique, 0x2800, 1) | (register, 0x4028, 8), (const, 0x2ee0, 8) | inferred |
| 89 | 0x3ceb4c | if ((unique, 0x2800, 1)) goto (ram, 0x3ceb90, 1) |  | (ram, 0x3ceb90, 1), (unique, 0x2800, 1) | inferred |
| 90 | 0x3ceb54 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x1f40, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x1f40, 8) | inferred |
| 91 | 0x3ceb58 | if ((register, 0x108, 1)) goto (ram, 0x3cebc0, 1) |  | (ram, 0x3cebc0, 1), (register, 0x108, 1) | inferred |
| 92 | 0x3ceb60 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x2b11, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x2b11, 8) | inferred |
| 93 | 0x3ceb64 | if ((register, 0x108, 1)) goto (ram, 0x3cebd8, 1) |  | (ram, 0x3cebd8, 1), (register, 0x108, 1) | inferred |
| 94 | 0x3ceb68 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 95 | 0x3ceb6c | branch((ram, 0x3cebdc, 1)) |  | (ram, 0x3cebdc, 1) | inferred |
| 96 | 0x3ceb74 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x5622, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x5622, 8) | inferred |
| 97 | 0x3ceb78 | if ((register, 0x108, 1)) goto (ram, 0x3cebc8, 1) |  | (ram, 0x3cebc8, 1), (register, 0x108, 1) | inferred |
| 98 | 0x3ceb80 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x5dc0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x5dc0, 8) | inferred |
| 99 | 0x3ceb84 | if ((register, 0x108, 1)) goto (ram, 0x3cebd8, 1) |  | (ram, 0x3cebd8, 1), (register, 0x108, 1) | inferred |
| 100 | 0x3ceb88 | (register, 0x4050, 8) = copy((const, 0x5, 8)) | (register, 0x4050, 8) | (const, 0x5, 8) | inferred |
| 101 | 0x3ceb8c | branch((ram, 0x3cebdc, 1)) |  | (ram, 0x3cebdc, 1) | inferred |
| 102 | 0x3ceb94 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x2ee0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x2ee0, 8) | inferred |
| 103 | 0x3ceb98 | if ((register, 0x108, 1)) goto (ram, 0x3cebd0, 1) |  | (ram, 0x3cebd0, 1), (register, 0x108, 1) | inferred |
| 104 | 0x3ceba0 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x3e80, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x3e80, 8) | inferred |
| 105 | 0x3ceba4 | if ((register, 0x108, 1)) goto (ram, 0x3cebd8, 1) |  | (ram, 0x3cebd8, 1), (register, 0x108, 1) | inferred |
| 106 | 0x3ceba8 | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 107 | 0x3cebac | branch((ram, 0x3cebdc, 1)) |  | (ram, 0x3cebdc, 1) | inferred |
| 108 | 0x3cebb0 | (register, 0x4050, 8) = copy((const, 0x6, 8)) | (register, 0x4050, 8) | (const, 0x6, 8) | inferred |
| 109 | 0x3cebb4 | branch((ram, 0x3cebdc, 1)) |  | (ram, 0x3cebdc, 1) | inferred |
| 110 | 0x3cebb8 | (register, 0x4050, 8) = copy((const, 0x7, 8)) | (register, 0x4050, 8) | (const, 0x7, 8) | inferred |
| 111 | 0x3cebbc | branch((ram, 0x3cebdc, 1)) |  | (ram, 0x3cebdc, 1) | inferred |
| 112 | 0x3cebc0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 113 | 0x3cebc4 | branch((ram, 0x3cebdc, 1)) |  | (ram, 0x3cebdc, 1) | inferred |
| 114 | 0x3cebc8 | (register, 0x4050, 8) = copy((const, 0x4, 8)) | (register, 0x4050, 8) | (const, 0x4, 8) | inferred |
| 115 | 0x3cebcc | branch((ram, 0x3cebdc, 1)) |  | (ram, 0x3cebdc, 1) | inferred |
| 116 | 0x3cebd0 | (register, 0x4050, 8) = copy((const, 0x2, 8)) | (register, 0x4050, 8) | (const, 0x2, 8) | inferred |
| 117 | 0x3cebd4 | branch((ram, 0x3cebdc, 1)) |  | (ram, 0x3cebdc, 1) | inferred |
| 118 | 0x3cebd8 | (register, 0x4050, 8) = copy((const, 0x9, 8)) | (register, 0x4050, 8) | (const, 0x9, 8) | inferred |
| 119 | 0x3cebdc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 120 | 0x3cebe0 | (unique, 0x78c00, 4) = (unique, 0x3b200, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | exact |
| 121 | 0x3cebe4 | (unique, 0x1d00, 1) = int_less((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 122 | 0x3cebe4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3cec24, 1) |  | (ram, 0x3cec24, 1), (unique, 0x1d00, 1) | inferred |
| 123 | 0x3cebe4 | (unique, 0x10000799, 8) = copy((register, 0x4028, 8)) | (unique, 0x10000799, 8) | (register, 0x4028, 8) | inferred |
| 124 | 0x3cebf4 | (unique, 0x6db00, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x6db00, 8) | (unique, 0x78c00, 4) | inferred |
| 125 | 0x3cec04 | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 126 | 0x3cec04 | (unique, 0x100004d5, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x38, 8)) | (unique, 0x100004d5, 8) | (unique, 0x10000353, 8), (const, 0x38, 8) | inferred |
| 127 | 0x3cec04 | (unique, 0x10000573, 8) = ptradd((unique, 0x100004d5, 8), (unique, 0x6db00, 8), (const, 0x78, 8)) | (unique, 0x10000573, 8) | (unique, 0x100004d5, 8), (unique, 0x6db00, 8), (const, 0x78, 8) | inferred |
| 128 | 0x3cec04 | (unique, 0x1000057b, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 129 | 0x3cec04 | (unique, 0x100005f3, 8) = ptradd((unique, 0x1000057b, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x100005f3, 8) | (unique, 0x1000057b, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 130 | 0x3cec04 | (unique, 0x100005fb, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (unique, 0x100005f3, 8), (const, 0x0, 8) | inferred |
| 131 | 0x3cec04 | (unique, 0x24100, 8) = ptradd((unique, 0x100005fb, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100005fb, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3cec08 | (unique, 0x10000715, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000715, 8) | (register, 0x40a8, 8) | inferred |
| 133 | 0x3cec0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 134 | 0x3cec0c | (register, 0x4050, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 135 | 0x3cec0c | (register, 0x4060, 8) = phi((unique, 0x10000715, 8), (unique, 0x1000071d, 8)) | (register, 0x4060, 8) | (unique, 0x10000715, 8), (unique, 0x1000071d, 8) | inferred |
| 136 | 0x3cec10 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 137 | 0x3cec10 | if ((unique, 0x31300, 1)) goto (ram, 0x3cecb0, 1) |  | (ram, 0x3cecb0, 1), (unique, 0x31300, 1) | inferred |
| 138 | 0x3cec18 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 139 | 0x3cec1c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 140 | 0x3cec20 | (unique, 0x2b00, 1) = int_sless((unique, 0x100007a1, 8), (const, 0x1, 8)) | (unique, 0x2b00, 1) | (unique, 0x100007a1, 8), (const, 0x1, 8) | inferred |
| 141 | 0x3cec20 | if ((unique, 0x2b00, 1)) goto (ram, 0x3cec0c, 1) |  | (ram, 0x3cec0c, 1), (unique, 0x2b00, 1) | inferred |
| 142 | 0x3cec20 | (unique, 0x1000071d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000071d, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x3cec20 | (unique, 0x100007a1, 8) = cast((register, 0x4060, 8)) | (unique, 0x100007a1, 8) | (register, 0x4060, 8) | inferred |
| 144 | 0x3cec30 | (unique, 0x3600, 1) = int_less((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x3600, 1) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 145 | 0x3cec30 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 146 | 0x3cec30 | (unique, 0x3b200, 4) = phi((unique, 0x100006b1, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (unique, 0x100006b1, 4), (register, 0x4050, 4) | inferred |
| 147 | 0x3cec30 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 148 | 0x3cec30 | (unique, 0x100006b1, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100006b1, 4) | (unique, 0x3b200, 4) | inferred |
| 149 | 0x3cec38 | (unique, 0x2b00, 1) = int_sless((register, 0x4028, 8), (const, 0x5622, 8)) | (unique, 0x2b00, 1) | (register, 0x4028, 8), (const, 0x5622, 8) | inferred |
| 150 | 0x3cec38 | if ((unique, 0x2b00, 1)) goto (ram, 0x3cec7c, 1) |  | (ram, 0x3cec7c, 1), (unique, 0x2b00, 1) | inferred |
| 151 | 0x3cec44 | (unique, 0x2b00, 1) = int_sless((register, 0x4028, 8), (const, 0x7d00, 8)) | (unique, 0x2b00, 1) | (register, 0x4028, 8), (const, 0x7d00, 8) | inferred |
| 152 | 0x3cec44 | if ((unique, 0x2b00, 1)) goto (ram, 0x3cecc0, 1) |  | (ram, 0x3cecc0, 1), (unique, 0x2b00, 1) | inferred |
| 153 | 0x3cec4c | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x7d00, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x7d00, 8) | inferred |
| 154 | 0x3cec50 | if ((register, 0x108, 1)) goto (ram, 0x3ced10, 1) |  | (ram, 0x3ced10, 1), (register, 0x108, 1) | inferred |
| 155 | 0x3cec58 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0xac44, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0xac44, 8) | inferred |
| 156 | 0x3cec5c | if ((register, 0x108, 1)) goto (ram, 0x3ced20, 1) |  | (ram, 0x3ced20, 1), (register, 0x108, 1) | inferred |
| 157 | 0x3cec64 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0xbb80, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0xbb80, 8) | inferred |
| 158 | 0x3cec68 | if ((register, 0x108, 1)) goto (ram, 0x3ced60, 1) |  | (ram, 0x3ced60, 1), (register, 0x108, 1) | inferred |
| 159 | 0x3cec6c | (register, 0x4060, 8) = copy((const, 0x8, 8)) | (register, 0x4060, 8) | (const, 0x8, 8) | inferred |
| 160 | 0x3cec84 | (unique, 0x2800, 1) = int_sless((register, 0x4028, 8), (const, 0x2ee0, 8)) | (unique, 0x2800, 1) | (register, 0x4028, 8), (const, 0x2ee0, 8) | inferred |
| 161 | 0x3cec84 | if ((unique, 0x2800, 1)) goto (ram, 0x3cece8, 1) |  | (ram, 0x3cece8, 1), (unique, 0x2800, 1) | inferred |
| 162 | 0x3cec8c | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x1f40, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x1f40, 8) | inferred |
| 163 | 0x3cec90 | if ((register, 0x108, 1)) goto (ram, 0x3ced30, 1) |  | (ram, 0x3ced30, 1), (register, 0x108, 1) | inferred |
| 164 | 0x3cec98 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x2b11, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x2b11, 8) | inferred |
| 165 | 0x3cec9c | if ((register, 0x108, 1)) goto (ram, 0x3ced60, 1) |  | (ram, 0x3ced60, 1), (register, 0x108, 1) | inferred |
| 166 | 0x3ceca0 | (register, 0x4060, 8) = copy((const, 0x1, 8)) | (register, 0x4060, 8) | (const, 0x1, 8) | inferred |
| 167 | 0x3cecb8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 168 | 0x3cecb8 | (unique, 0x100002c3, 8) = ptrsub((const, 0x0, 8), (const, 0x81a934, 8)) | (unique, 0x100002c3, 8) | (const, 0x0, 8), (const, 0x81a934, 8) | inferred |
| 169 | 0x3cecb8 | (unique, 0xe300, 8) = ptradd((unique, 0x100002c3, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c3, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 170 | 0x3cecbc | branch((ram, 0x3cf0b0, 1)) |  | (ram, 0x3cf0b0, 1) | inferred |
| 171 | 0x3cecc4 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x5622, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x5622, 8) | inferred |
| 172 | 0x3cecc8 | if ((register, 0x108, 1)) goto (ram, 0x3ced40, 1) |  | (ram, 0x3ced40, 1), (register, 0x108, 1) | inferred |
| 173 | 0x3cecd0 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x5dc0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x5dc0, 8) | inferred |
| 174 | 0x3cecd4 | if ((register, 0x108, 1)) goto (ram, 0x3ced60, 1) |  | (ram, 0x3ced60, 1), (register, 0x108, 1) | inferred |
| 175 | 0x3cecd8 | (register, 0x4060, 8) = copy((const, 0x5, 8)) | (register, 0x4060, 8) | (const, 0x5, 8) | inferred |
| 176 | 0x3cecec | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x2ee0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x2ee0, 8) | inferred |
| 177 | 0x3cecf0 | if ((register, 0x108, 1)) goto (ram, 0x3ced50, 1) |  | (ram, 0x3ced50, 1), (register, 0x108, 1) | inferred |
| 178 | 0x3cecf8 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x3e80, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x3e80, 8) | inferred |
| 179 | 0x3cecfc | if ((register, 0x108, 1)) goto (ram, 0x3ced60, 1) |  | (ram, 0x3ced60, 1), (register, 0x108, 1) | inferred |
| 180 | 0x3ced00 | (register, 0x4060, 8) = copy((const, 0x3, 8)) | (register, 0x4060, 8) | (const, 0x3, 8) | inferred |
| 181 | 0x3ced10 | (register, 0x4060, 8) = copy((const, 0x6, 8)) | (register, 0x4060, 8) | (const, 0x6, 8) | inferred |
| 182 | 0x3ced20 | (register, 0x4060, 8) = copy((const, 0x7, 8)) | (register, 0x4060, 8) | (const, 0x7, 8) | inferred |
| 183 | 0x3ced30 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 184 | 0x3ced40 | (register, 0x4060, 8) = copy((const, 0x4, 8)) | (register, 0x4060, 8) | (const, 0x4, 8) | inferred |
| 185 | 0x3ced50 | (register, 0x4060, 8) = copy((const, 0x2, 8)) | (register, 0x4060, 8) | (const, 0x2, 8) | inferred |
| 186 | 0x3ced58 | (unique, 0x1000068b, 1) = int_less((unique, 0x3b200, 4), (unique, 0x3f800, 4)) | (unique, 0x1000068b, 1) | (unique, 0x3b200, 4), (unique, 0x3f800, 4) | inferred |
| 187 | 0x3ced58 | if ((unique, 0x1000068b, 1)) goto (ram, 0x3ced6c, 1) |  | (ram, 0x3ced6c, 1), (unique, 0x1000068b, 1) | inferred |
| 188 | 0x3ced58 | (unique, 0x10000683, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)) | (unique, 0x10000683, 8) | (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)... | inferred |
| 189 | 0x3ced60 | (register, 0x4060, 8) = copy((const, 0x9, 8)) | (register, 0x4060, 8) | (const, 0x9, 8) | inferred |
| 190 | 0x3ced78 | (register, 0x4068, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4068, 8) | (unique, 0x3b200, 4) | inferred |
| 191 | 0x3ced7c | (unique, 0x6db00, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x6db00, 8) | (unique, 0x78c00, 4) | inferred |
| 192 | 0x3ced8c | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 193 | 0x3ced8c | (unique, 0x100004ed, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x38, 8)) | (unique, 0x100004ed, 8) | (unique, 0x1000037b, 8), (const, 0x38, 8) | inferred |
| 194 | 0x3ced8c | (unique, 0x10000593, 8) = ptradd((unique, 0x100004ed, 8), (unique, 0x6db00, 8), (const, 0x78, 8)) | (unique, 0x10000593, 8) | (unique, 0x100004ed, 8), (unique, 0x6db00, 8), (const, 0x78, 8) | inferred |
| 195 | 0x3ced8c | (unique, 0x1000059b, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (unique, 0x10000593, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3ced8c | (unique, 0x1000060b, 8) = ptradd((unique, 0x1000059b, 8), (unique, 0x10000683, 8), (const, 0xc, 8)) | (unique, 0x1000060b, 8) | (unique, 0x1000059b, 8), (unique, 0x10000683, 8), (const, 0xc, 8) | inferred |
| 197 | 0x3ced8c | (unique, 0x10000613, 8) = ptrsub((unique, 0x1000060b, 8), (const, 0x0, 8)) | (unique, 0x10000613, 8) | (unique, 0x1000060b, 8), (const, 0x0, 8) | inferred |
| 198 | 0x3ced8c | (unique, 0x24100, 8) = ptradd((unique, 0x10000613, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000613, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 199 | 0x3ced90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 200 | 0x3ced90 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 201 | 0x3ced90 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 202 | 0x3ced94 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 203 | 0x3ced94 | if ((unique, 0x31300, 1)) goto (ram, 0x3cedc8, 1) |  | (ram, 0x3cedc8, 1), (unique, 0x31300, 1) | inferred |
| 204 | 0x3ced98 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 205 | 0x3ceda0 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 206 | 0x3ceda4 | (unique, 0x2400, 1) = int_sless((unique, 0x100007a9, 8), (unique, 0x100007b1, 8)) | (unique, 0x2400, 1) | (unique, 0x100007a9, 8), (unique, 0x100007b1, 8) | inferred |
| 207 | 0x3ceda4 | if ((unique, 0x2400, 1)) goto (ram, 0x3ced90, 1) |  | (ram, 0x3ced90, 1), (unique, 0x2400, 1) | inferred |
| 208 | 0x3ceda4 | (unique, 0x100007a9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007a9, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x3ceda4 | (unique, 0x100007b1, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100007b1, 8) | (register, 0x40a0, 8) | inferred |
| 210 | 0x3ceda8 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 211 | 0x3cedac | (register, 0x4058, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 212 | 0x3cedb0 | if ((register, 0x108, 1)) goto (ram, 0x3cedd8, 1) |  | (ram, 0x3cedd8, 1), (register, 0x108, 1) | inferred |
| 213 | 0x3cedb4 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 214 | 0x3cedb8 | if ((register, 0x108, 1)) goto (ram, 0x3cedf4, 1) |  | (ram, 0x3cedf4, 1), (register, 0x108, 1) | inferred |
| 215 | 0x3cedb8 | (unique, 0x10000735, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000735, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 216 | 0x3cedbc | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 217 | 0x3cedbc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 218 | 0x3cedbc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 219 | 0x3cedbc | if ((unique, 0x30c00, 1)) goto (ram, 0x3cede4, 1) |  | (ram, 0x3cede4, 1), (unique, 0x30c00, 1) | inferred |
| 220 | 0x3cedc0 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 221 | 0x3cedc4 | branch((ram, 0x3cedf0, 1)) |  | (ram, 0x3cedf0, 1) | inferred |
| 222 | 0x3cedc4 | (unique, 0x10000741, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000741, 4) | (register, 0x4048, 4) | inferred |
| 223 | 0x3cedd0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 224 | 0x3cedd0 | (unique, 0x100002cb, 8) = ptrsub((const, 0x0, 8), (const, 0x81a934, 8)) | (unique, 0x100002cb, 8) | (const, 0x0, 8), (const, 0x81a934, 8) | inferred |
| 225 | 0x3cedd0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002cb, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002cb, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 226 | 0x3cedd4 | branch((ram, 0x3cf0b0, 1)) |  | (ram, 0x3cf0b0, 1) | inferred |
| 227 | 0x3cedd8 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 228 | 0x3cedd8 | if ((unique, 0x31600, 1)) goto (ram, 0x3cedec, 1) |  | (ram, 0x3cedec, 1), (unique, 0x31600, 1) | inferred |
| 229 | 0x3ceddc | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 230 | 0x3cede0 | branch((ram, 0x3cedf4, 1)) |  | (ram, 0x3cedf4, 1) | inferred |
| 231 | 0x3cede0 | (unique, 0x1000073d, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (unique, 0x1000073d, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 232 | 0x3cede4 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 233 | 0x3cede8 | branch((ram, 0x3cedf4, 1)) |  | (ram, 0x3cedf4, 1) | inferred |
| 234 | 0x3cede8 | (unique, 0x10000739, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000739, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 235 | 0x3cedec | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 236 | 0x3cedec | (unique, 0x10000745, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000745, 4) | (register, 0x4048, 4) | inferred |
| 237 | 0x3cedf4 | (register, 0x4048, 4) = phi((unique, 0x3b200, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x3b200, 4), (register, 0x4048, 4), (register, 0x4048, 4),... | inferred |
| 238 | 0x3cedf4 | (stack, 0xffffffffffffffb0, 4) = phi((unique, 0x10000735, 4), (unique, 0x10000739, 4), (unique, 0x1000073d, 4), (unique, 0x10000741, 4), (unique, 0x10000745, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000735, 4), (unique, 0x10000739, 4), (unique, 0x100007... | inferred |
| 239 | 0x3cedfc | (unique, 0x2b00, 1) = int_sless((register, 0x4028, 8), (const, 0x5622, 8)) | (unique, 0x2b00, 1) | (register, 0x4028, 8), (const, 0x5622, 8) | inferred |
| 240 | 0x3cedfc | if ((unique, 0x2b00, 1)) goto (ram, 0x3cee38, 1) |  | (ram, 0x3cee38, 1), (unique, 0x2b00, 1) | inferred |
| 241 | 0x3cee08 | (unique, 0x2b00, 1) = int_sless((register, 0x4028, 8), (const, 0x7d00, 8)) | (unique, 0x2b00, 1) | (register, 0x4028, 8), (const, 0x7d00, 8) | inferred |
| 242 | 0x3cee08 | if ((unique, 0x2b00, 1)) goto (ram, 0x3cee64, 1) |  | (ram, 0x3cee64, 1), (unique, 0x2b00, 1) | inferred |
| 243 | 0x3cee10 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x7d00, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x7d00, 8) | inferred |
| 244 | 0x3cee14 | if ((register, 0x108, 1)) goto (ram, 0x3ceea4, 1) |  | (ram, 0x3ceea4, 1), (register, 0x108, 1) | inferred |
| 245 | 0x3cee1c | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0xac44, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0xac44, 8) | inferred |
| 246 | 0x3cee20 | if ((register, 0x108, 1)) goto (ram, 0x3ceeac, 1) |  | (ram, 0x3ceeac, 1), (register, 0x108, 1) | inferred |
| 247 | 0x3cee28 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0xbb80, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0xbb80, 8) | inferred |
| 248 | 0x3cee2c | if ((register, 0x108, 1)) goto (ram, 0x3ceecc, 1) |  | (ram, 0x3ceecc, 1), (register, 0x108, 1) | inferred |
| 249 | 0x3cee30 | (register, 0x4060, 8) = copy((const, 0x8, 8)) | (register, 0x4060, 8) | (const, 0x8, 8) | inferred |
| 250 | 0x3cee34 | branch((ram, 0x3ceed0, 1)) |  | (ram, 0x3ceed0, 1) | inferred |
| 251 | 0x3cee40 | (unique, 0x2800, 1) = int_sless((register, 0x4028, 8), (const, 0x2ee0, 8)) | (unique, 0x2800, 1) | (register, 0x4028, 8), (const, 0x2ee0, 8) | inferred |
| 252 | 0x3cee40 | if ((unique, 0x2800, 1)) goto (ram, 0x3cee84, 1) |  | (ram, 0x3cee84, 1), (unique, 0x2800, 1) | inferred |
| 253 | 0x3cee48 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x1f40, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x1f40, 8) | inferred |
| 254 | 0x3cee4c | if ((register, 0x108, 1)) goto (ram, 0x3ceeb4, 1) |  | (ram, 0x3ceeb4, 1), (register, 0x108, 1) | inferred |
| 255 | 0x3cee54 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x2b11, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x2b11, 8) | inferred |
| 256 | 0x3cee58 | if ((register, 0x108, 1)) goto (ram, 0x3ceecc, 1) |  | (ram, 0x3ceecc, 1), (register, 0x108, 1) | inferred |
| 257 | 0x3cee5c | (register, 0x4060, 8) = copy((const, 0x1, 8)) | (register, 0x4060, 8) | (const, 0x1, 8) | inferred |
| 258 | 0x3cee60 | branch((ram, 0x3ceed0, 1)) |  | (ram, 0x3ceed0, 1) | inferred |
| 259 | 0x3cee68 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x5622, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x5622, 8) | inferred |
| 260 | 0x3cee6c | if ((register, 0x108, 1)) goto (ram, 0x3ceebc, 1) |  | (ram, 0x3ceebc, 1), (register, 0x108, 1) | inferred |
| 261 | 0x3cee74 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x5dc0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x5dc0, 8) | inferred |
| 262 | 0x3cee78 | if ((register, 0x108, 1)) goto (ram, 0x3ceecc, 1) |  | (ram, 0x3ceecc, 1), (register, 0x108, 1) | inferred |
| 263 | 0x3cee7c | (register, 0x4060, 8) = copy((const, 0x5, 8)) | (register, 0x4060, 8) | (const, 0x5, 8) | inferred |
| 264 | 0x3cee80 | branch((ram, 0x3ceed0, 1)) |  | (ram, 0x3ceed0, 1) | inferred |
| 265 | 0x3cee88 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x2ee0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x2ee0, 8) | inferred |
| 266 | 0x3cee8c | if ((register, 0x108, 1)) goto (ram, 0x3ceec4, 1) |  | (ram, 0x3ceec4, 1), (register, 0x108, 1) | inferred |
| 267 | 0x3cee94 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x3e80, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x3e80, 8) | inferred |
| 268 | 0x3cee98 | if ((register, 0x108, 1)) goto (ram, 0x3ceecc, 1) |  | (ram, 0x3ceecc, 1), (register, 0x108, 1) | inferred |
| 269 | 0x3cee9c | (register, 0x4060, 8) = copy((const, 0x3, 8)) | (register, 0x4060, 8) | (const, 0x3, 8) | inferred |
| 270 | 0x3ceea0 | branch((ram, 0x3ceed0, 1)) |  | (ram, 0x3ceed0, 1) | inferred |
| 271 | 0x3ceea4 | (register, 0x4060, 8) = copy((const, 0x6, 8)) | (register, 0x4060, 8) | (const, 0x6, 8) | inferred |
| 272 | 0x3ceea8 | branch((ram, 0x3ceed0, 1)) |  | (ram, 0x3ceed0, 1) | inferred |
| 273 | 0x3ceeac | (register, 0x4060, 8) = copy((const, 0x7, 8)) | (register, 0x4060, 8) | (const, 0x7, 8) | inferred |
| 274 | 0x3ceeb0 | branch((ram, 0x3ceed0, 1)) |  | (ram, 0x3ceed0, 1) | inferred |
| 275 | 0x3ceeb4 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 276 | 0x3ceeb8 | branch((ram, 0x3ceed0, 1)) |  | (ram, 0x3ceed0, 1) | inferred |
| 277 | 0x3ceebc | (register, 0x4060, 8) = copy((const, 0x4, 8)) | (register, 0x4060, 8) | (const, 0x4, 8) | inferred |
| 278 | 0x3ceec0 | branch((ram, 0x3ceed0, 1)) |  | (ram, 0x3ceed0, 1) | inferred |
| 279 | 0x3ceec4 | (register, 0x4060, 8) = copy((const, 0x2, 8)) | (register, 0x4060, 8) | (const, 0x2, 8) | inferred |
| 280 | 0x3ceec8 | branch((ram, 0x3ceed0, 1)) |  | (ram, 0x3ceed0, 1) | inferred |
| 281 | 0x3ceecc | (register, 0x4060, 8) = copy((const, 0x9, 8)) | (register, 0x4060, 8) | (const, 0x9, 8) | inferred |
| 282 | 0x3ceed0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)... | inferred |
| 283 | 0x3ceed4 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 284 | 0x3ceed8 | (unique, 0x1d00, 1) = int_less((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 285 | 0x3ceed8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3cef14, 1) |  | (ram, 0x3cef14, 1), (unique, 0x1d00, 1) | inferred |
| 286 | 0x3ceee8 | (unique, 0x6db00, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x6db00, 8) | (unique, 0x78c00, 4) | inferred |
| 287 | 0x3ceef8 | (unique, 0x100003a3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100003a3, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 288 | 0x3ceef8 | (unique, 0x10000505, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x38, 8)) | (unique, 0x10000505, 8) | (unique, 0x100003a3, 8), (const, 0x38, 8) | inferred |
| 289 | 0x3ceef8 | (unique, 0x100005b3, 8) = ptradd((unique, 0x10000505, 8), (unique, 0x6db00, 8), (const, 0x78, 8)) | (unique, 0x100005b3, 8) | (unique, 0x10000505, 8), (unique, 0x6db00, 8), (const, 0x78, 8) | inferred |
| 290 | 0x3ceef8 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 291 | 0x3ceef8 | (unique, 0x10000623, 8) = ptradd((unique, 0x100005bb, 8), (register, 0x4060, 8), (const, 0xc, 8)) | (unique, 0x10000623, 8) | (unique, 0x100005bb, 8), (register, 0x4060, 8), (const, 0xc, 8) | inferred |
| 292 | 0x3ceef8 | (unique, 0x1000062b, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (unique, 0x10000623, 8), (const, 0x0, 8) | inferred |
| 293 | 0x3ceef8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000062b, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000062b, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 294 | 0x3ceef8 | (unique, 0x10000725, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000725, 8) | (register, 0x40a8, 8) | inferred |
| 295 | 0x3ceefc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 296 | 0x3ceefc | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 297 | 0x3ceefc | (register, 0x40a8, 8) = phi((unique, 0x10000725, 8), (unique, 0x1000072d, 8)) | (register, 0x40a8, 8) | (unique, 0x10000725, 8), (unique, 0x1000072d, 8) | inferred |
| 298 | 0x3cef00 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 299 | 0x3cef00 | if ((unique, 0x31300, 1)) goto (ram, 0x3cef94, 1) |  | (ram, 0x3cef94, 1), (unique, 0x31300, 1) | inferred |
| 300 | 0x3cef08 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 301 | 0x3cef0c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 302 | 0x3cef10 | (unique, 0x2b00, 1) = int_sless((unique, 0x100007b9, 8), (const, 0x1, 8)) | (unique, 0x2b00, 1) | (unique, 0x100007b9, 8), (const, 0x1, 8) | inferred |
| 303 | 0x3cef10 | if ((unique, 0x2b00, 1)) goto (ram, 0x3ceefc, 1) |  | (ram, 0x3ceefc, 1), (unique, 0x2b00, 1) | inferred |
| 304 | 0x3cef10 | (unique, 0x1000072d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000072d, 8) | (unique, 0x23700, 8) | inferred |
| 305 | 0x3cef10 | (unique, 0x100007b9, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100007b9, 8) | (register, 0x40a8, 8) | inferred |
| 306 | 0x3cef1c | (unique, 0x2b00, 1) = int_sless((register, 0x4028, 8), (const, 0x5622, 8)) | (unique, 0x2b00, 1) | (register, 0x4028, 8), (const, 0x5622, 8) | inferred |
| 307 | 0x3cef1c | if ((unique, 0x2b00, 1)) goto (ram, 0x3cef60, 1) |  | (ram, 0x3cef60, 1), (unique, 0x2b00, 1) | inferred |
| 308 | 0x3cef28 | (unique, 0x2b00, 1) = int_sless((register, 0x4028, 8), (const, 0x7d00, 8)) | (unique, 0x2b00, 1) | (register, 0x4028, 8), (const, 0x7d00, 8) | inferred |
| 309 | 0x3cef28 | if ((unique, 0x2b00, 1)) goto (ram, 0x3cefa4, 1) |  | (ram, 0x3cefa4, 1), (unique, 0x2b00, 1) | inferred |
| 310 | 0x3cef30 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x7d00, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x7d00, 8) | inferred |
| 311 | 0x3cef34 | if ((register, 0x108, 1)) goto (ram, 0x3ceff4, 1) |  | (ram, 0x3ceff4, 1), (register, 0x108, 1) | inferred |
| 312 | 0x3cef3c | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0xac44, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0xac44, 8) | inferred |
| 313 | 0x3cef40 | if ((register, 0x108, 1)) goto (ram, 0x3cf004, 1) |  | (ram, 0x3cf004, 1), (register, 0x108, 1) | inferred |
| 314 | 0x3cef48 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0xbb80, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0xbb80, 8) | inferred |
| 315 | 0x3cef4c | if ((register, 0x108, 1)) goto (ram, 0x3cf044, 1) |  | (ram, 0x3cf044, 1), (register, 0x108, 1) | inferred |
| 316 | 0x3cef50 | (register, 0x4060, 8) = copy((const, 0x8, 8)) | (register, 0x4060, 8) | (const, 0x8, 8) | inferred |
| 317 | 0x3cef68 | (unique, 0x2800, 1) = int_sless((register, 0x4028, 8), (const, 0x2ee0, 8)) | (unique, 0x2800, 1) | (register, 0x4028, 8), (const, 0x2ee0, 8) | inferred |
| 318 | 0x3cef68 | if ((unique, 0x2800, 1)) goto (ram, 0x3cefcc, 1) |  | (ram, 0x3cefcc, 1), (unique, 0x2800, 1) | inferred |
| 319 | 0x3cef70 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x1f40, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x1f40, 8) | inferred |
| 320 | 0x3cef74 | if ((register, 0x108, 1)) goto (ram, 0x3cf014, 1) |  | (ram, 0x3cf014, 1), (register, 0x108, 1) | inferred |
| 321 | 0x3cef7c | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x2b11, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x2b11, 8) | inferred |
| 322 | 0x3cef80 | if ((register, 0x108, 1)) goto (ram, 0x3cf044, 1) |  | (ram, 0x3cf044, 1), (register, 0x108, 1) | inferred |
| 323 | 0x3cef84 | (register, 0x4060, 8) = copy((const, 0x1, 8)) | (register, 0x4060, 8) | (const, 0x1, 8) | inferred |
| 324 | 0x3cef9c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 325 | 0x3cef9c | (unique, 0x100002d3, 8) = ptrsub((const, 0x0, 8), (const, 0x81a934, 8)) | (unique, 0x100002d3, 8) | (const, 0x0, 8), (const, 0x81a934, 8) | inferred |
| 326 | 0x3cef9c | (unique, 0xe300, 8) = ptradd((unique, 0x100002d3, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002d3, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 327 | 0x3cefa0 | branch((ram, 0x3cf0b0, 1)) |  | (ram, 0x3cf0b0, 1) | inferred |
| 328 | 0x3cefa8 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x5622, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x5622, 8) | inferred |
| 329 | 0x3cefac | if ((register, 0x108, 1)) goto (ram, 0x3cf024, 1) |  | (ram, 0x3cf024, 1), (register, 0x108, 1) | inferred |
| 330 | 0x3cefb4 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x5dc0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x5dc0, 8) | inferred |
| 331 | 0x3cefb8 | if ((register, 0x108, 1)) goto (ram, 0x3cf044, 1) |  | (ram, 0x3cf044, 1), (register, 0x108, 1) | inferred |
| 332 | 0x3cefbc | (register, 0x4060, 8) = copy((const, 0x5, 8)) | (register, 0x4060, 8) | (const, 0x5, 8) | inferred |
| 333 | 0x3cefd0 | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x2ee0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x2ee0, 8) | inferred |
| 334 | 0x3cefd4 | if ((register, 0x108, 1)) goto (ram, 0x3cf034, 1) |  | (ram, 0x3cf034, 1), (register, 0x108, 1) | inferred |
| 335 | 0x3cefdc | (register, 0x108, 1) = int_equal((register, 0x4028, 8), (const, 0x3e80, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x3e80, 8) | inferred |
| 336 | 0x3cefe0 | if ((register, 0x108, 1)) goto (ram, 0x3cf044, 1) |  | (ram, 0x3cf044, 1), (register, 0x108, 1) | inferred |
| 337 | 0x3cefe4 | (register, 0x4060, 8) = copy((const, 0x3, 8)) | (register, 0x4060, 8) | (const, 0x3, 8) | inferred |
| 338 | 0x3ceff4 | (register, 0x4060, 8) = copy((const, 0x6, 8)) | (register, 0x4060, 8) | (const, 0x6, 8) | inferred |
| 339 | 0x3cf004 | (register, 0x4060, 8) = copy((const, 0x7, 8)) | (register, 0x4060, 8) | (const, 0x7, 8) | inferred |
| 340 | 0x3cf014 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 341 | 0x3cf024 | (register, 0x4060, 8) = copy((const, 0x4, 8)) | (register, 0x4060, 8) | (const, 0x4, 8) | inferred |
| 342 | 0x3cf034 | (register, 0x4060, 8) = copy((const, 0x2, 8)) | (register, 0x4060, 8) | (const, 0x2, 8) | inferred |
| 343 | 0x3cf03c | (unique, 0x10000694, 1) = int_less((unique, 0x3b200, 4), (unique, 0x3f800, 4)) | (unique, 0x10000694, 1) | (unique, 0x3b200, 4), (unique, 0x3f800, 4) | inferred |
| 344 | 0x3cf03c | if ((unique, 0x10000694, 1)) goto (ram, 0x3cf050, 1) |  | (ram, 0x3cf050, 1), (unique, 0x10000694, 1) | inferred |
| 345 | 0x3cf03c | (unique, 0x1000068c, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)) | (unique, 0x1000068c, 8) | (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)... | inferred |
| 346 | 0x3cf044 | (register, 0x4060, 8) = copy((const, 0x9, 8)) | (register, 0x4060, 8) | (const, 0x9, 8) | inferred |
| 347 | 0x3cf05c | (register, 0x4050, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4050, 8) | (unique, 0x3b200, 4) | inferred |
| 348 | 0x3cf060 | (unique, 0x6db00, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x6db00, 8) | (unique, 0x78c00, 4) | inferred |
| 349 | 0x3cf070 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 350 | 0x3cf070 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x38, 8)) | (unique, 0x1000051d, 8) | (unique, 0x100003cb, 8), (const, 0x38, 8) | inferred |
| 351 | 0x3cf070 | (unique, 0x100005d3, 8) = ptradd((unique, 0x1000051d, 8), (unique, 0x6db00, 8), (const, 0x78, 8)) | (unique, 0x100005d3, 8) | (unique, 0x1000051d, 8), (unique, 0x6db00, 8), (const, 0x78, 8) | inferred |
| 352 | 0x3cf070 | (unique, 0x100005db, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0x100005d3, 8), (const, 0x0, 8) | inferred |
| 353 | 0x3cf070 | (unique, 0x1000063b, 8) = ptradd((unique, 0x100005db, 8), (unique, 0x1000068c, 8), (const, 0xc, 8)) | (unique, 0x1000063b, 8) | (unique, 0x100005db, 8), (unique, 0x1000068c, 8), (const, 0xc, 8) | inferred |
| 354 | 0x3cf070 | (unique, 0x10000643, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x0, 8)) | (unique, 0x10000643, 8) | (unique, 0x1000063b, 8), (const, 0x0, 8) | inferred |
| 355 | 0x3cf070 | (unique, 0x24100, 8) = ptradd((unique, 0x10000643, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000643, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 356 | 0x3cf074 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 357 | 0x3cf074 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 358 | 0x3cf074 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 359 | 0x3cf078 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 360 | 0x3cf078 | if ((unique, 0x31300, 1)) goto (ram, 0x3cf0a4, 1) |  | (ram, 0x3cf0a4, 1), (unique, 0x31300, 1) | inferred |
| 361 | 0x3cf07c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 362 | 0x3cf084 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 363 | 0x3cf088 | (unique, 0x2400, 1) = int_sless((unique, 0x100007cd, 8), (unique, 0x100007d5, 8)) | (unique, 0x2400, 1) | (unique, 0x100007cd, 8), (unique, 0x100007d5, 8) | inferred |
| 364 | 0x3cf088 | if ((unique, 0x2400, 1)) goto (ram, 0x3cf074, 1) |  | (ram, 0x3cf074, 1), (unique, 0x2400, 1) | inferred |
| 365 | 0x3cf088 | (unique, 0x100007cd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007cd, 8) | (unique, 0x23700, 8) | inferred |
| 366 | 0x3cf088 | (unique, 0x100007d5, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100007d5, 8) | (register, 0x40a0, 8) | inferred |
| 367 | 0x3cf08c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 368 | 0x3cf08c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 369 | 0x3cf08c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 370 | 0x3cf08c | if ((unique, 0x30c00, 1)) goto (ram, 0x3cf224, 1) |  | (ram, 0x3cf224, 1), (unique, 0x30c00, 1) | inferred |
| 371 | 0x3cf090 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 372 | 0x3cf098 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 373 | 0x3cf09c | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 374 | 0x3cf09c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x262, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x262, 4) | inferred |
| 375 | 0x3cf09c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 376 | 0x3cf0a0 | branch((ram, 0x3cf164, 1)) |  | (ram, 0x3cf164, 1) | inferred |
| 377 | 0x3cf0ac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 378 | 0x3cf0ac | (unique, 0x100002db, 8) = ptrsub((const, 0x0, 8), (const, 0x81a934, 8)) | (unique, 0x100002db, 8) | (const, 0x0, 8), (const, 0x81a934, 8) | inferred |
| 379 | 0x3cf0ac | (unique, 0xe300, 8) = ptradd((unique, 0x100002db, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002db, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 380 | 0x3cf0b4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 381 | 0x3cf0b4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 382 | 0x3cf0b4 | (stack, 0xffffffffffffffb8, 8) = phi((unique, 0x10000759, 8), (unique, 0x10000761, 8), (unique, 0x10000769, 8), (unique, 0x10000771, 8), (unique, 0x10000799, 8), (unique, 0x10000799, 8), (unique, 0x10000799, 8), (unique, 0x10000799, 8)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000759, 8), (unique, 0x10000761, 8), (unique, 0x100007... | inferred |
| 383 | 0x3cf0b4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 384 | 0x3cf0b8 | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 385 | 0x3cf0b8 | (unique, 0x24100, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100003eb, 8), (const, 0x10, 8) | inferred |
| 386 | 0x3cf0c0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 387 | 0x3cf0d0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 388 | 0x3cf0d4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffb8, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb8, 8), (register, 0x4060, 8) | inferred |
| 389 | 0x3cf0d8 | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 390 | 0x3cf0d8 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000403, 8), (const, 0x8, 8) | inferred |
| 391 | 0x3cf0dc | if ((register, 0x108, 1)) goto (ram, 0x3cf104, 1) |  | (ram, 0x3cf104, 1), (register, 0x108, 1) | inferred |
| 392 | 0x3cf0e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 393 | 0x3cf0e4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffb0, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffb0, 4), (unique, 0x48f00, 4) | inferred |
| 394 | 0x3cf0e8 | if ((register, 0x108, 1)) goto (ram, 0x3cf104, 1) |  | (ram, 0x3cf104, 1), (register, 0x108, 1) | inferred |
| 395 | 0x3cf0f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000413, 8) | exact |
| 396 | 0x3cf0f0 | (unique, 0x10000413, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 397 | 0x3cf0f4 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffa8, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffa8, 4), (unique, 0x48f00, 4) | inferred |
| 398 | 0x3cf0f8 | if ((register, 0x108, 1)) goto (ram, 0x3cf104, 1) |  | (ram, 0x3cf104, 1), (register, 0x108, 1) | inferred |
| 399 | 0x3cf104 | *((unique, 0x24100, 8)) = (stack, 0xffffffffffffffb8, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffb8... | exact |
| 400 | 0x3cf104 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x377, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x377, 4) | inferred |
| 401 | 0x3cf108 | *((unique, 0x24100, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffffb0... | exact |
| 402 | 0x3cf108 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x379, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x379, 4) | inferred |
| 403 | 0x3cf110 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffffa8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf, 4) | inferred |
| 404 | 0x3cf114 | *((unique, 0x1000041b, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041b, 8), (stack, 0xfffffffffffff... | exact |
| 405 | 0x3cf114 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x380, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x380, 4) | inferred |
| 406 | 0x3cf114 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 407 | 0x3cf118 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 408 | 0x3cf118 | if ((unique, 0x31500, 1)) goto (ram, 0x3cf124, 1) |  | (ram, 0x3cf124, 1), (unique, 0x31500, 1) | inferred |
| 409 | 0x3cf11c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 410 | 0x3cf120 | branch((ram, 0x3cf158, 1)) |  | (ram, 0x3cf158, 1) | inferred |
| 411 | 0x3cf124 | (unique, 0x30900, 4) = int_right((unique, 0x100007c1, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x100007c1, 4), (const, 0x6, 4) | inferred |
| 412 | 0x3cf124 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 413 | 0x3cf124 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 414 | 0x3cf124 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cf14c, 1) |  | (ram, 0x3cf14c, 1), (unique, 0x30c00, 1) | inferred |
| 415 | 0x3cf124 | (unique, 0x100007c1, 4) = cast((stack, 0xffffffffffffffa8, 4)) | (unique, 0x100007c1, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 416 | 0x3cf128 | (unique, 0x30900, 4) = int_right((unique, 0x100007c5, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x100007c5, 4), (const, 0xe, 4) | inferred |
| 417 | 0x3cf128 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 418 | 0x3cf128 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 419 | 0x3cf128 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cf154, 1) |  | (ram, 0x3cf154, 1), (unique, 0x30c00, 1) | inferred |
| 420 | 0x3cf128 | (unique, 0x100007c5, 4) = cast((stack, 0xffffffffffffffa8, 4)) | (unique, 0x100007c5, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 421 | 0x3cf12c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffa8, 4), (const, 0x200, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffa8, 4), (const, 0x200, 4) | inferred |
| 422 | 0x3cf130 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 423 | 0x3cf134 | if ((register, 0x108, 1)) goto (ram, 0x3cf158, 1) |  | (ram, 0x3cf158, 1), (register, 0x108, 1) | inferred |
| 424 | 0x3cf138 | (unique, 0x30900, 4) = int_right((unique, 0x100007c9, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x100007c9, 4), (const, 0x8, 4) | inferred |
| 425 | 0x3cf138 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 426 | 0x3cf138 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 427 | 0x3cf138 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cf158, 1) |  | (ram, 0x3cf158, 1), (unique, 0x30c00, 1) | inferred |
| 428 | 0x3cf138 | (unique, 0x100007c9, 4) = cast((stack, 0xffffffffffffffa8, 4)) | (unique, 0x100007c9, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 429 | 0x3cf13c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffa8, 4), (const, 0x400, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffa8, 4), (const, 0x400, 4) | inferred |
| 430 | 0x3cf140 | if ((register, 0x108, 1)) goto (ram, 0x3cf1f4, 1) |  | (ram, 0x3cf1f4, 1), (register, 0x108, 1) | inferred |
| 431 | 0x3cf144 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 432 | 0x3cf148 | branch((ram, 0x3cf158, 1)) |  | (ram, 0x3cf158, 1) | inferred |
| 433 | 0x3cf14c | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 434 | 0x3cf150 | branch((ram, 0x3cf158, 1)) |  | (ram, 0x3cf158, 1) | inferred |
| 435 | 0x3cf154 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 436 | 0x3cf158 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 437 | 0x3cf15c | *((unique, 0xe300, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | exact |
| 438 | 0x3cf15c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x38b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x38b, 4) | inferred |
| 439 | 0x3cf15c | (unique, 0x10000423, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000423, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 440 | 0x3cf15c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000423, 8), (const, 0x4, 8) | inferred |
| 441 | 0x3cf160 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 442 | 0x3cf164 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 443 | 0x3cf164 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 444 | 0x3cf178 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 445 | 0x3cf178 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 446 | 0x3cf178 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 447 | 0x3cf178 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 448 | 0x3cf178 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 449 | 0x3cf178 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 450 | 0x3cf17c | (unique, 0x100006a1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006a1, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 451 | 0x3cf180 | (unique, 0x1000029b, 1) = int_and((unique, 0x100006a1, 8), (const, 0x7, 8)) | (unique, 0x1000029b, 1) | (unique, 0x100006a1, 8), (const, 0x7, 8) | inferred |
| 452 | 0x3cf184 | (unique, 0x31300, 1) = int_equal((unique, 0x1000029b, 1), (const, 0x0, 8)) | (unique, 0x31300, 1) | (unique, 0x1000029b, 1), (const, 0x0, 8) | inferred |
| 453 | 0x3cf184 | if ((unique, 0x31300, 1)) goto (ram, 0x3cf190, 1) |  | (ram, 0x3cf190, 1), (unique, 0x31300, 1) | inferred |
| 454 | 0x3cf188 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 455 | 0x3cf190 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 456 | 0x3cf190 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 457 | 0x3cf1a0 | (register, 0x4000, 4) = (ram, 0x3cf2cc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x3b200, 4), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x3cf2cc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 458 | 0x3cf1a0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x71c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x71c, 4) | inferred |
| 459 | 0x3cf1a0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x71c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x71c, 4) | inferred |
| 460 | 0x3cf1a0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x71c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x71c, 4) | inferred |
| 461 | 0x3cf1a0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x71c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x71c, 4) | inferred |
| 462 | 0x3cf1a4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 463 | 0x3cf1a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3cf0b4, 1) |  | (ram, 0x3cf0b4, 1), (unique, 0x31300, 1) | inferred |
| 464 | 0x3cf1a4 | (unique, 0x10000769, 8) = copy((stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000769, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 465 | 0x3cf1a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 466 | 0x3cf1b8 | (register, 0x4000, 4) = (ram, 0x3cf2cc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x3b200, 4), (unique, 0x3f800, 4)) | (register, 0x4000, 4) | (ram, 0x3cf2cc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 467 | 0x3cf1b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x72a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x72a, 4) | inferred |
| 468 | 0x3cf1b8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x72a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x72a, 4) | inferred |
| 469 | 0x3cf1b8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x72a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x72a, 4) | inferred |
| 470 | 0x3cf1b8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x72a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x72a, 4) | inferred |
| 471 | 0x3cf1bc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 472 | 0x3cf1bc | if ((unique, 0x31300, 1)) goto (ram, 0x3cf0b4, 1) |  | (ram, 0x3cf0b4, 1), (unique, 0x31300, 1) | inferred |
| 473 | 0x3cf1bc | (unique, 0x10000771, 8) = copy((stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000771, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 474 | 0x3cf1c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 475 | 0x3cf1c4 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 476 | 0x3cf1c4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 477 | 0x3cf1c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 478 | 0x3cf1c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cf090, 1) |  | (ram, 0x3cf090, 1), (unique, 0x30c00, 1) | inferred |
| 479 | 0x3cf1c4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 480 | 0x3cf1d4 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 481 | 0x3cf1d4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 482 | 0x3cf1d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 483 | 0x3cf1d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cf27c, 1) |  | (ram, 0x3cf27c, 1), (unique, 0x30c00, 1) | inferred |
| 484 | 0x3cf1e0 | (unique, 0x23700, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x23700, 8) | (const, 0x856ffd, 8) | inferred |
| 485 | 0x3cf1e4 | (unique, 0x23700, 8) = copy((const, 0x81cf34, 8)) | (unique, 0x23700, 8) | (const, 0x81cf34, 8) | inferred |
| 486 | 0x3cf1e8 | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 487 | 0x3cf1e8 | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 488 | 0x3cf1ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 489 | 0x3cf1ec | (unique, 0x10000705, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000705, 8) | (unique, 0x23700, 8) | inferred |
| 490 | 0x3cf1ec | (unique, 0x1000070d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000070d, 8) | (unique, 0x23700, 8) | inferred |
| 491 | 0x3cf1f8 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 492 | 0x3cf1f8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x3bd, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x3bd, 4) | inferred |
| 493 | 0x3cf1f8 | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 494 | 0x3cf1f8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000443, 8), (const, 0x4, 8) | inferred |
| 495 | 0x3cf1fc | (unique, 0x100006a9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006a9, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 496 | 0x3cf1fc | (unique, 0x4a100, 1) = subpiece((unique, 0x100006a9, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100006a9, 8), (const, 0x0, 4) | inferred |
| 497 | 0x3cf200 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000029a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000029a, 1), (const, 0x0, 1) | inferred |
| 498 | 0x3cf200 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cf090, 1) |  | (ram, 0x3cf090, 1), (unique, 0x30c00, 1) | inferred |
| 499 | 0x3cf200 | (unique, 0x10000299, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000299, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 174 | **Edges:** 269

```mermaid
flowchart TD
    BB0["Block 0\n0x3cea1c\n0x3cea64"]
    BB1["Block 1\n0x3cea64\n0x3cea64"]
    BB2["Block 2\n0x3cea64\n0x3cea70"]
    BB3["Block 3\n0x3cea70\n0x3cea70"]
    BB4["Block 4\n0x3cea70\n0x3cea7c"]
    BB5["Block 5\n0x3cea7c\n0x3cea7c"]
    BB6["Block 6\n0x3cea7c\n0x3cea88"]
    BB7["Block 7\n0x3cea8c\n0x3cea8c"]
    BB8["Block 8\n0x3cea90\n0x3cea98"]
    BB9["Block 9\n0x3ceae4\n0x3ceafc"]
    BB10["Block 10\n0x3ceb00\n0x3ceb04"]
    BB11["Block 11\n0x3ceb04\n0x3ceb04"]
    BB12["Block 12\n0x3ceb04\n0x3ceb1c"]
    BB13["Block 13\n0x3ceb20\n0x3ceb28"]
    BB14["Block 14\n0x3cf17c\n0x3cf184"]
    BB15["Block 15\n0x3cf188\n0x3cf188"]
    BB16["Block 16\n0x3ceb2c\n0x3ceb30"]
    BB17["Block 17\n0x3ceb34\n0x3ceb38"]
    BB18["Block 18\n0x3ceb3c\n0x3ceb40"]
    BB19["Block 19\n0x3cf190\n0x3cf1a4"]
    BB20["Block 20\n0x3cf1a8\n0x3cf1bc"]
    BB21["Block 21\n0x3cf1c0\n0x3cf1c4"]
    BB22["Block 22\n0x3cf1c8\n0x3cf1d4"]
    BB23["Block 23\n0x3cf27c\n0x3cf280"]
    BB24["Block 24\n0x3cf1d8\n0x3cf1ec"]
    BB25["Block 25\n0x3cf1ec\n0x3cf1ec"]
    BB26["Block 26\n0x3cf284\n0x3cf2b0"]
    BB27["Block 27\n0x3cf2b0\n0x3cf2b0"]
    BB28["Block 28\n0x3cf2b0\n0x3cf2c8"]
    BB29["Block 29\n0x3cea9c\n0x3ceaa8"]
    BB30["Block 30\n0x3ceb44\n0x3ceb4c"]
    BB31["Block 31\n0x3ceb90\n0x3ceb98"]
    BB32["Block 32\n0x3cebd0\n0x3cebd4"]
    BB33["Block 33\n0x3ceb9c\n0x3ceba4"]
    BB34["Block 34\n0x3ceba8\n0x3cebac"]
    BB35["Block 35\n0x3ceb50\n0x3ceb58"]
    BB36["Block 36\n0x3cebc0\n0x3cebc4"]
    BB37["Block 37\n0x3ceb5c\n0x3ceb64"]
    BB38["Block 38\n0x3ceb68\n0x3ceb6c"]
    BB39["Block 39\n0x3ceaac\n0x3ceab4"]
    BB40["Block 40\n0x3ceb70\n0x3ceb78"]
    BB41["Block 41\n0x3cebc8\n0x3cebcc"]
    BB42["Block 42\n0x3ceb7c\n0x3ceb84"]
    BB43["Block 43\n0x3ceb88\n0x3ceb8c"]
    BB44["Block 44\n0x3ceab8\n0x3ceac0"]
    BB45["Block 45\n0x3cebb0\n0x3cebb4"]
    BB46["Block 46\n0x3ceac4\n0x3ceacc"]
    BB47["Block 47\n0x3cebb8\n0x3cebbc"]
    BB48["Block 48\n0x3cead0\n0x3cead8"]
    BB49["Block 49\n0x3cebd8\n0x3cebd8"]
    BB50["Block 50\n0x3ceadc\n0x3ceae0"]
    BB51["Block 51\n0x3cebdc\n0x3cebe4"]
    BB52["Block 52\n0x3cebe8\n0x3cec08"]
    BB53["Block 53\n0x3cec0c\n0x3cec10"]
    BB54["Block 54\n0x3cecb0\n0x3cecbc"]
    BB55["Block 55\n0x3cec14\n0x3cec20"]
    BB56["Block 56\n0x3cec24\n0x3cec30"]
    BB57["Block 57\n0x3cec30\n0x3cec30"]
    BB58["Block 58\n0x3cec30\n0x3cec38"]
    BB59["Block 59\n0x3cec7c\n0x3cec84"]
    BB60["Block 60\n0x3cec88\n0x3cec90"]
    BB61["Block 61\n0x3ced30\n0x3ced38"]
    BB62["Block 62\n0x3cec94\n0x3cec9c"]
    BB63["Block 63\n0x3ceca0\n0x3ceca8"]
    BB64["Block 64\n0x3cece8\n0x3cecf0"]
    BB65["Block 65\n0x3cecf4\n0x3cecfc"]
    BB66["Block 66\n0x3ced00\n0x3ced08"]
    BB67["Block 67\n0x3ced50\n0x3ced58"]
    BB68["Block 68\n0x3cec3c\n0x3cec44"]
    BB69["Block 69\n0x3cecc0\n0x3cecc8"]
    BB70["Block 70\n0x3ced40\n0x3ced48"]
    BB71["Block 71\n0x3ceccc\n0x3cecd4"]
    BB72["Block 72\n0x3cecd8\n0x3cece0"]
    BB73["Block 73\n0x3cec48\n0x3cec50"]
    BB74["Block 74\n0x3cec54\n0x3cec5c"]
    BB75["Block 75\n0x3ced20\n0x3ced28"]
    BB76["Block 76\n0x3cec60\n0x3cec68"]
    BB77["Block 77\n0x3ced60\n0x3ced68"]
    BB78["Block 78\n0x3cec6c\n0x3cec74"]
    BB79["Block 79\n0x3ced10\n0x3ced18"]
    BB80["Block 80\n0x3ced58\n0x3ced58"]
    BB81["Block 81\n0x3ced6c\n0x3ced8c"]
    BB82["Block 82\n0x3ced90\n0x3ced94"]
    BB83["Block 83\n0x3cedc8\n0x3cedd4"]
    BB84["Block 84\n0x3ced98\n0x3ceda4"]
    BB85["Block 85\n0x3ceda8\n0x3cedb0"]
    BB86["Block 86\n0x3cedd8\n0x3cedd8"]
    BB87["Block 87\n0x3cedec\n0x3cedec"]
    BB88["Block 88\n0x3ceddc\n0x3cede0"]
    BB89["Block 89\n0x3cedb4\n0x3cedb8"]
    BB90["Block 90\n0x3cedbc\n0x3cedbc"]
    BB91["Block 91\n0x3cedc0\n0x3cedc4"]
    BB92["Block 92\n0x3cede4\n0x3cede8"]
    BB93["Block 93\n0x3cedf4\n0x3cedfc"]
    BB94["Block 94\n0x3cee38\n0x3cee40"]
    BB95["Block 95\n0x3cee84\n0x3cee8c"]
    BB96["Block 96\n0x3ceec4\n0x3ceec8"]
    BB97["Block 97\n0x3cee90\n0x3cee98"]
    BB98["Block 98\n0x3cee9c\n0x3ceea0"]
    BB99["Block 99\n0x3cee44\n0x3cee4c"]
    BB100["Block 100\n0x3ceeb4\n0x3ceeb8"]
    BB101["Block 101\n0x3cee50\n0x3cee58"]
    BB102["Block 102\n0x3cee5c\n0x3cee60"]
    BB103["Block 103\n0x3cee00\n0x3cee08"]
    BB104["Block 104\n0x3cee64\n0x3cee6c"]
    BB105["Block 105\n0x3ceebc\n0x3ceec0"]
    BB106["Block 106\n0x3cee70\n0x3cee78"]
    BB107["Block 107\n0x3cee7c\n0x3cee80"]
    BB108["Block 108\n0x3cee0c\n0x3cee14"]
    BB109["Block 109\n0x3ceea4\n0x3ceea8"]
    BB110["Block 110\n0x3cee18\n0x3cee20"]
    BB111["Block 111\n0x3ceeac\n0x3ceeb0"]
    BB112["Block 112\n0x3cee24\n0x3cee2c"]
    BB113["Block 113\n0x3ceecc\n0x3ceecc"]
    BB114["Block 114\n0x3cee30\n0x3cee34"]
    BB115["Block 115\n0x3ceed0\n0x3ceed8"]
    BB116["Block 116\n0x3ceedc\n0x3ceef8"]
    BB117["Block 117\n0x3ceefc\n0x3cef00"]
    BB118["Block 118\n0x3cef94\n0x3cefa0"]
    BB119["Block 119\n0x3cef04\n0x3cef10"]
    BB120["Block 120\n0x3cef14\n0x3cef1c"]
    BB121["Block 121\n0x3cef60\n0x3cef68"]
    BB122["Block 122\n0x3cef6c\n0x3cef74"]
    BB123["Block 123\n0x3cf014\n0x3cf01c"]
    BB124["Block 124\n0x3cef78\n0x3cef80"]
    BB125["Block 125\n0x3cef84\n0x3cef8c"]
    BB126["Block 126\n0x3cefcc\n0x3cefd4"]
    BB127["Block 127\n0x3cefd8\n0x3cefe0"]
    BB128["Block 128\n0x3cefe4\n0x3cefec"]
    BB129["Block 129\n0x3cf034\n0x3cf03c"]
    BB130["Block 130\n0x3cef20\n0x3cef28"]
    BB131["Block 131\n0x3cefa4\n0x3cefac"]
    BB132["Block 132\n0x3cf024\n0x3cf02c"]
    BB133["Block 133\n0x3cefb0\n0x3cefb8"]
    BB134["Block 134\n0x3cefbc\n0x3cefc4"]
    BB135["Block 135\n0x3cef2c\n0x3cef34"]
    BB136["Block 136\n0x3cef38\n0x3cef40"]
    BB137["Block 137\n0x3cf004\n0x3cf00c"]
    BB138["Block 138\n0x3cef44\n0x3cef4c"]
    BB139["Block 139\n0x3cf044\n0x3cf04c"]
    BB140["Block 140\n0x3cef50\n0x3cef58"]
    BB141["Block 141\n0x3ceff4\n0x3ceffc"]
    BB142["Block 142\n0x3cf03c\n0x3cf03c"]
    BB143["Block 143\n0x3cf050\n0x3cf070"]
    BB144["Block 144\n0x3cf074\n0x3cf078"]
    BB145["Block 145\n0x3cf0a4\n0x3cf0ac"]
    BB146["Block 146\n0x3cf0b4\n0x3cf0dc"]
    BB147["Block 147\n0x3cf0e0\n0x3cf0e8"]
    BB148["Block 148\n0x3cf0ec\n0x3cf0f8"]
    BB149["Block 149\n0x3cf0fc\n0x3cf178"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB146
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB146
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB146
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB146
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB35
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB51
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB49
    BB34 -->|"fallthrough"| BB51
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB51
    BB37 -->|"branch false"| BB49
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB51
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB51
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB49
    BB43 -->|"fallthrough"| BB51
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB51
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB51
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB146
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB53
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB68
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB64
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB80
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB77
    BB63 -->|"fallthrough"| BB80
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB67
    BB65 -->|"branch false"| BB77
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB80
    BB67 -->|"fallthrough"| BB80
    BB68 -->|"branch false"| BB73
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB80
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB77
    BB72 -->|"fallthrough"| BB80
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB79
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB80
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB80
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB85
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB146
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB82
    BB85 -->|"branch false"| BB89
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB93
    BB88 -->|"fallthrough"| BB93
    BB89 -->|"branch false"| BB93
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB103
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB99
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB115
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB113
    BB98 -->|"fallthrough"| BB115
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB115
    BB101 -->|"branch false"| BB113
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB115
    BB103 -->|"branch false"| BB108
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB115
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB113
    BB107 -->|"fallthrough"| BB115
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB115
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB115
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB115
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB120
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB146
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB117
    BB120 -->|"branch false"| BB130
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB126
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB123
    BB123 -->|"fallthrough"| BB142
    BB124 -->|"branch false"| BB125
    BB124 -->|"branch true"| BB139
    BB125 -->|"fallthrough"| BB142
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB129
    BB127 -->|"branch false"| BB139
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB142
    BB129 -->|"fallthrough"| BB142
    BB130 -->|"branch false"| BB135
    BB130 -->|"branch true"| BB131
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB142
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB139
    BB134 -->|"fallthrough"| BB142
    BB135 -->|"branch false"| BB136
    BB135 -->|"branch true"| BB141
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB142
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB139
    BB139 -->|"fallthrough"| BB142
    BB140 -->|"fallthrough"| BB142
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"branch true"| BB143
    BB143 -->|"fallthrough"| BB144
    BB144 -->|"branch true"| BB145
    BB145 -->|"fallthrough"| BB146
    BB146 -->|"branch true"| BB147
    BB147 -->|"branch true"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 24 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cea1c | 0x3cea64 | 0 | 2 |
| 1 | 0x3cea64 | 0x3cea64 | 1 | 1 |
| 2 | 0x3cea64 | 0x3cea70 | 2 | 2 |
| 3 | 0x3cea70 | 0x3cea70 | 1 | 1 |
| 4 | 0x3cea70 | 0x3cea7c | 2 | 2 |
| 5 | 0x3cea7c | 0x3cea7c | 1 | 1 |
| 6 | 0x3cea7c | 0x3cea88 | 2 | 2 |
| 7 | 0x3cea8c | 0x3cea8c | 1 | 1 |
| 8 | 0x3cea90 | 0x3cea98 | 2 | 2 |
| 9 | 0x3ceae4 | 0x3ceafc | 1 | 2 |
| 10 | 0x3ceb00 | 0x3ceb04 | 1 | 2 |
| 11 | 0x3ceb04 | 0x3ceb04 | 1 | 1 |
| 12 | 0x3ceb04 | 0x3ceb1c | 2 | 2 |
| 13 | 0x3ceb20 | 0x3ceb28 | 1 | 2 |
| 14 | 0x3cf17c | 0x3cf184 | 1 | 2 |
| 15 | 0x3cf188 | 0x3cf188 | 1 | 1 |
| 16 | 0x3ceb2c | 0x3ceb30 | 1 | 2 |
| 17 | 0x3ceb34 | 0x3ceb38 | 1 | 2 |
| 18 | 0x3ceb3c | 0x3ceb40 | 1 | 1 |
| 19 | 0x3cf190 | 0x3cf1a4 | 5 | 2 |
| 20 | 0x3cf1a8 | 0x3cf1bc | 1 | 2 |
| 21 | 0x3cf1c0 | 0x3cf1c4 | 1 | 2 |
| 22 | 0x3cf1c8 | 0x3cf1d4 | 1 | 2 |
| 23 | 0x3cf27c | 0x3cf280 | 1 | 1 |
| 24 | 0x3cf1d8 | 0x3cf1ec | 1 | 2 |
| 25 | 0x3cf1ec | 0x3cf1ec | 1 | 1 |
| 26 | 0x3cf284 | 0x3cf2b0 | 3 | 2 |
| 27 | 0x3cf2b0 | 0x3cf2b0 | 1 | 1 |
| 28 | 0x3cf2b0 | 0x3cf2c8 | 2 | 1 |
| 29 | 0x3cea9c | 0x3ceaa8 | 1 | 2 |
| 30 | 0x3ceb44 | 0x3ceb4c | 1 | 2 |
| 31 | 0x3ceb90 | 0x3ceb98 | 1 | 2 |
| 32 | 0x3cebd0 | 0x3cebd4 | 1 | 1 |
| 33 | 0x3ceb9c | 0x3ceba4 | 1 | 2 |
| 34 | 0x3ceba8 | 0x3cebac | 1 | 1 |
| 35 | 0x3ceb50 | 0x3ceb58 | 1 | 2 |
| 36 | 0x3cebc0 | 0x3cebc4 | 1 | 1 |
| 37 | 0x3ceb5c | 0x3ceb64 | 1 | 2 |
| 38 | 0x3ceb68 | 0x3ceb6c | 1 | 1 |
| 39 | 0x3ceaac | 0x3ceab4 | 1 | 2 |
| 40 | 0x3ceb70 | 0x3ceb78 | 1 | 2 |
| 41 | 0x3cebc8 | 0x3cebcc | 1 | 1 |
| 42 | 0x3ceb7c | 0x3ceb84 | 1 | 2 |
| 43 | 0x3ceb88 | 0x3ceb8c | 1 | 1 |
| 44 | 0x3ceab8 | 0x3ceac0 | 1 | 2 |
| 45 | 0x3cebb0 | 0x3cebb4 | 1 | 1 |
| 46 | 0x3ceac4 | 0x3ceacc | 1 | 2 |
| 47 | 0x3cebb8 | 0x3cebbc | 1 | 1 |
| 48 | 0x3cead0 | 0x3cead8 | 1 | 2 |
| 49 | 0x3cebd8 | 0x3cebd8 | 4 | 1 |
| 50 | 0x3ceadc | 0x3ceae0 | 1 | 1 |
| 51 | 0x3cebdc | 0x3cebe4 | 10 | 2 |
| 52 | 0x3cebe8 | 0x3cec08 | 1 | 1 |
| 53 | 0x3cec0c | 0x3cec10 | 2 | 2 |
| 54 | 0x3cecb0 | 0x3cecbc | 1 | 1 |
| 55 | 0x3cec14 | 0x3cec20 | 1 | 2 |
| 56 | 0x3cec24 | 0x3cec30 | 2 | 2 |
| 57 | 0x3cec30 | 0x3cec30 | 1 | 1 |
| 58 | 0x3cec30 | 0x3cec38 | 2 | 2 |
| 59 | 0x3cec7c | 0x3cec84 | 1 | 2 |
| 60 | 0x3cec88 | 0x3cec90 | 1 | 2 |
| 61 | 0x3ced30 | 0x3ced38 | 1 | 1 |
| 62 | 0x3cec94 | 0x3cec9c | 1 | 2 |
| 63 | 0x3ceca0 | 0x3ceca8 | 1 | 1 |
| 64 | 0x3cece8 | 0x3cecf0 | 1 | 2 |
| 65 | 0x3cecf4 | 0x3cecfc | 1 | 2 |
| 66 | 0x3ced00 | 0x3ced08 | 1 | 1 |
| 67 | 0x3ced50 | 0x3ced58 | 1 | 1 |
| 68 | 0x3cec3c | 0x3cec44 | 1 | 2 |
| 69 | 0x3cecc0 | 0x3cecc8 | 1 | 2 |
| 70 | 0x3ced40 | 0x3ced48 | 1 | 1 |
| 71 | 0x3ceccc | 0x3cecd4 | 1 | 2 |
| 72 | 0x3cecd8 | 0x3cece0 | 1 | 1 |
| 73 | 0x3cec48 | 0x3cec50 | 1 | 2 |
| 74 | 0x3cec54 | 0x3cec5c | 1 | 2 |
| 75 | 0x3ced20 | 0x3ced28 | 1 | 1 |
| 76 | 0x3cec60 | 0x3cec68 | 1 | 2 |
| 77 | 0x3ced60 | 0x3ced68 | 4 | 1 |
| 78 | 0x3cec6c | 0x3cec74 | 1 | 1 |
| 79 | 0x3ced10 | 0x3ced18 | 1 | 1 |
| 80 | 0x3ced58 | 0x3ced58 | 10 | 2 |
| 81 | 0x3ced6c | 0x3ced8c | 1 | 1 |
| 82 | 0x3ced90 | 0x3ced94 | 2 | 2 |
| 83 | 0x3cedc8 | 0x3cedd4 | 1 | 1 |
| 84 | 0x3ced98 | 0x3ceda4 | 1 | 2 |
| 85 | 0x3ceda8 | 0x3cedb0 | 2 | 2 |
| 86 | 0x3cedd8 | 0x3cedd8 | 1 | 2 |
| 87 | 0x3cedec | 0x3cedec | 1 | 1 |
| 88 | 0x3ceddc | 0x3cede0 | 1 | 1 |
| 89 | 0x3cedb4 | 0x3cedb8 | 1 | 2 |
| 90 | 0x3cedbc | 0x3cedbc | 1 | 2 |
| 91 | 0x3cedc0 | 0x3cedc4 | 1 | 1 |
| 92 | 0x3cede4 | 0x3cede8 | 1 | 1 |
| 93 | 0x3cedf4 | 0x3cedfc | 5 | 2 |
| 94 | 0x3cee38 | 0x3cee40 | 1 | 2 |
| 95 | 0x3cee84 | 0x3cee8c | 1 | 2 |
| 96 | 0x3ceec4 | 0x3ceec8 | 1 | 1 |
| 97 | 0x3cee90 | 0x3cee98 | 1 | 2 |
| 98 | 0x3cee9c | 0x3ceea0 | 1 | 1 |
| 99 | 0x3cee44 | 0x3cee4c | 1 | 2 |
| 100 | 0x3ceeb4 | 0x3ceeb8 | 1 | 1 |
| 101 | 0x3cee50 | 0x3cee58 | 1 | 2 |
| 102 | 0x3cee5c | 0x3cee60 | 1 | 1 |
| 103 | 0x3cee00 | 0x3cee08 | 1 | 2 |
| 104 | 0x3cee64 | 0x3cee6c | 1 | 2 |
| 105 | 0x3ceebc | 0x3ceec0 | 1 | 1 |
| 106 | 0x3cee70 | 0x3cee78 | 1 | 2 |
| 107 | 0x3cee7c | 0x3cee80 | 1 | 1 |
| 108 | 0x3cee0c | 0x3cee14 | 1 | 2 |
| 109 | 0x3ceea4 | 0x3ceea8 | 1 | 1 |
| 110 | 0x3cee18 | 0x3cee20 | 1 | 2 |
| 111 | 0x3ceeac | 0x3ceeb0 | 1 | 1 |
| 112 | 0x3cee24 | 0x3cee2c | 1 | 2 |
| 113 | 0x3ceecc | 0x3ceecc | 4 | 1 |
| 114 | 0x3cee30 | 0x3cee34 | 1 | 1 |
| 115 | 0x3ceed0 | 0x3ceed8 | 10 | 2 |
| 116 | 0x3ceedc | 0x3ceef8 | 1 | 1 |
| 117 | 0x3ceefc | 0x3cef00 | 2 | 2 |
| 118 | 0x3cef94 | 0x3cefa0 | 1 | 1 |
| 119 | 0x3cef04 | 0x3cef10 | 1 | 2 |
| 120 | 0x3cef14 | 0x3cef1c | 2 | 2 |
| 121 | 0x3cef60 | 0x3cef68 | 1 | 2 |
| 122 | 0x3cef6c | 0x3cef74 | 1 | 2 |
| 123 | 0x3cf014 | 0x3cf01c | 1 | 1 |
| 124 | 0x3cef78 | 0x3cef80 | 1 | 2 |
| 125 | 0x3cef84 | 0x3cef8c | 1 | 1 |
| 126 | 0x3cefcc | 0x3cefd4 | 1 | 2 |
| 127 | 0x3cefd8 | 0x3cefe0 | 1 | 2 |
| 128 | 0x3cefe4 | 0x3cefec | 1 | 1 |
| 129 | 0x3cf034 | 0x3cf03c | 1 | 1 |
| 130 | 0x3cef20 | 0x3cef28 | 1 | 2 |
| 131 | 0x3cefa4 | 0x3cefac | 1 | 2 |
| 132 | 0x3cf024 | 0x3cf02c | 1 | 1 |
| 133 | 0x3cefb0 | 0x3cefb8 | 1 | 2 |
| 134 | 0x3cefbc | 0x3cefc4 | 1 | 1 |
| 135 | 0x3cef2c | 0x3cef34 | 1 | 2 |
| 136 | 0x3cef38 | 0x3cef40 | 1 | 2 |
| 137 | 0x3cf004 | 0x3cf00c | 1 | 1 |
| 138 | 0x3cef44 | 0x3cef4c | 1 | 2 |
| 139 | 0x3cf044 | 0x3cf04c | 4 | 1 |
| 140 | 0x3cef50 | 0x3cef58 | 1 | 1 |
| 141 | 0x3ceff4 | 0x3ceffc | 1 | 1 |
| 142 | 0x3cf03c | 0x3cf03c | 10 | 2 |
| 143 | 0x3cf050 | 0x3cf070 | 1 | 1 |
| 144 | 0x3cf074 | 0x3cf078 | 2 | 2 |
| 145 | 0x3cf0a4 | 0x3cf0ac | 1 | 1 |
| 146 | 0x3cf0b4 | 0x3cf0dc | 8 | 2 |
| 147 | 0x3cf0e0 | 0x3cf0e8 | 1 | 2 |
| 148 | 0x3cf0ec | 0x3cf0f8 | 1 | 2 |
| 149 | 0x3cf0fc | 0x3cf178 | 1 | 0 |
| 150 | 0x3cf104 | 0x3cf118 | 3 | 2 |
| 151 | 0x3cf124 | 0x3cf124 | 1 | 2 |
| 152 | 0x3cf14c | 0x3cf150 | 1 | 1 |
| 153 | 0x3cf128 | 0x3cf128 | 1 | 2 |
| 154 | 0x3cf154 | 0x3cf154 | 1 | 1 |
| 155 | 0x3cf12c | 0x3cf134 | 1 | 2 |
| 156 | 0x3cf138 | 0x3cf138 | 1 | 2 |
| 157 | 0x3cf13c | 0x3cf140 | 1 | 2 |
| 158 | 0x3cf1f4 | 0x3cf200 | 1 | 2 |
| 159 | 0x3cf204 | 0x3cf220 | 1 | 1 |
| 160 | 0x3cf144 | 0x3cf148 | 1 | 1 |
| 161 | 0x3cf11c | 0x3cf120 | 1 | 1 |
| 162 | 0x3cf158 | 0x3cf160 | 6 | 1 |
| 163 | 0x3cf07c | 0x3cf088 | 1 | 2 |
| 164 | 0x3cf08c | 0x3cf08c | 2 | 2 |
| 165 | 0x3cf224 | 0x3cf24c | 1 | 2 |
| 166 | 0x3cf24c | 0x3cf24c | 1 | 1 |
| 167 | 0x3cf24c | 0x3cf254 | 2 | 2 |
| 168 | 0x3cf254 | 0x3cf254 | 1 | 1 |
| 169 | 0x3cf254 | 0x3cf268 | 2 | 2 |
| 170 | 0x3cf268 | 0x3cf268 | 1 | 1 |
| 171 | 0x3cf268 | 0x3cf278 | 2 | 1 |
| 172 | 0x3cf090 | 0x3cf0a0 | 6 | 1 |
| 173 | 0x3cf164 | 0x3cf178 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 177 | **Edges:** 281

```mermaid
flowchart TD
    BB0["Block 0\n0x3cea1c\n0x3cea8b"]
    BB1["Block 1\n0x3cea8c\n0x3cea8f"]
    BB2["Block 2\n0x3cea90\n0x3cea9b"]
    BB3["Block 3\n0x3cea9c\n0x3ceaab"]
    BB4["Block 4\n0x3ceaac\n0x3ceab7"]
    BB5["Block 5\n0x3ceab8\n0x3ceac3"]
    BB6["Block 6\n0x3ceac4\n0x3ceacf"]
    BB7["Block 7\n0x3cead0\n0x3ceadb"]
    BB8["Block 8\n0x3ceadc\n0x3ceae3"]
    BB9["Block 9\n0x3ceae4\n0x3ceaff"]
    BB10["Block 10\n0x3ceb00\n0x3ceb1f"]
    BB11["Block 11\n0x3ceb20\n0x3ceb2b"]
    BB12["Block 12\n0x3ceb2c\n0x3ceb33"]
    BB13["Block 13\n0x3ceb34\n0x3ceb3b"]
    BB14["Block 14\n0x3ceb3c\n0x3ceb43"]
    BB15["Block 15\n0x3ceb44\n0x3ceb4f"]
    BB16["Block 16\n0x3ceb50\n0x3ceb5b"]
    BB17["Block 17\n0x3ceb5c\n0x3ceb67"]
    BB18["Block 18\n0x3ceb68\n0x3ceb6f"]
    BB19["Block 19\n0x3ceb70\n0x3ceb7b"]
    BB20["Block 20\n0x3ceb7c\n0x3ceb87"]
    BB21["Block 21\n0x3ceb88\n0x3ceb8f"]
    BB22["Block 22\n0x3ceb90\n0x3ceb9b"]
    BB23["Block 23\n0x3ceb9c\n0x3ceba7"]
    BB24["Block 24\n0x3ceba8\n0x3cebaf"]
    BB25["Block 25\n0x3cebb0\n0x3cebb7"]
    BB26["Block 26\n0x3cebb8\n0x3cebbf"]
    BB27["Block 27\n0x3cebc0\n0x3cebc7"]
    BB28["Block 28\n0x3cebc8\n0x3cebcf"]
    BB29["Block 29\n0x3cebd0\n0x3cebd7"]
    BB30["Block 30\n0x3cebd8\n0x3cebdb"]
    BB31["Block 31\n0x3cebdc\n0x3cebe7"]
    BB32["Block 32\n0x3cebe8\n0x3cec0b"]
    BB33["Block 33\n0x3cec0c\n0x3cec13"]
    BB34["Block 34\n0x3cec14\n0x3cec23"]
    BB35["Block 35\n0x3cec24\n0x3cec3b"]
    BB36["Block 36\n0x3cec3c\n0x3cec47"]
    BB37["Block 37\n0x3cec48\n0x3cec53"]
    BB38["Block 38\n0x3cec54\n0x3cec5f"]
    BB39["Block 39\n0x3cec60\n0x3cec6b"]
    BB40["Block 40\n0x3cec6c\n0x3cec77"]
    BB41["Block 41\n0x3cec78\n0x3cec7b"]
    BB42["Block 42\n0x3cec7c\n0x3cec87"]
    BB43["Block 43\n0x3cec88\n0x3cec93"]
    BB44["Block 44\n0x3cec94\n0x3cec9f"]
    BB45["Block 45\n0x3ceca0\n0x3cecab"]
    BB46["Block 46\n0x3cecac\n0x3cecaf"]
    BB47["Block 47\n0x3cecb0\n0x3cecbf"]
    BB48["Block 48\n0x3cecc0\n0x3ceccb"]
    BB49["Block 49\n0x3ceccc\n0x3cecd7"]
    BB50["Block 50\n0x3cecd8\n0x3cece3"]
    BB51["Block 51\n0x3cece4\n0x3cece7"]
    BB52["Block 52\n0x3cece8\n0x3cecf3"]
    BB53["Block 53\n0x3cecf4\n0x3cecff"]
    BB54["Block 54\n0x3ced00\n0x3ced0b"]
    BB55["Block 55\n0x3ced0c\n0x3ced0f"]
    BB56["Block 56\n0x3ced10\n0x3ced1b"]
    BB57["Block 57\n0x3ced1c\n0x3ced1f"]
    BB58["Block 58\n0x3ced20\n0x3ced2b"]
    BB59["Block 59\n0x3ced2c\n0x3ced2f"]
    BB60["Block 60\n0x3ced30\n0x3ced3b"]
    BB61["Block 61\n0x3ced3c\n0x3ced3f"]
    BB62["Block 62\n0x3ced40\n0x3ced4b"]
    BB63["Block 63\n0x3ced4c\n0x3ced4f"]
    BB64["Block 64\n0x3ced50\n0x3ced5b"]
    BB65["Block 65\n0x3ced5c\n0x3ced5f"]
    BB66["Block 66\n0x3ced60\n0x3ced6b"]
    BB67["Block 67\n0x3ced6c\n0x3ced8f"]
    BB68["Block 68\n0x3ced90\n0x3ced97"]
    BB69["Block 69\n0x3ced98\n0x3ceda7"]
    BB70["Block 70\n0x3ceda8\n0x3cedb3"]
    BB71["Block 71\n0x3cedb4\n0x3cedbb"]
    BB72["Block 72\n0x3cedbc\n0x3cedbf"]
    BB73["Block 73\n0x3cedc0\n0x3cedc7"]
    BB74["Block 74\n0x3cedc8\n0x3cedd7"]
    BB75["Block 75\n0x3cedd8\n0x3ceddb"]
    BB76["Block 76\n0x3ceddc\n0x3cede3"]
    BB77["Block 77\n0x3cede4\n0x3cedeb"]
    BB78["Block 78\n0x3cedec\n0x3cedef"]
    BB79["Block 79\n0x3cedf0\n0x3cedf3"]
    BB80["Block 80\n0x3cedf4\n0x3cedff"]
    BB81["Block 81\n0x3cee00\n0x3cee0b"]
    BB82["Block 82\n0x3cee0c\n0x3cee17"]
    BB83["Block 83\n0x3cee18\n0x3cee23"]
    BB84["Block 84\n0x3cee24\n0x3cee2f"]
    BB85["Block 85\n0x3cee30\n0x3cee37"]
    BB86["Block 86\n0x3cee38\n0x3cee43"]
    BB87["Block 87\n0x3cee44\n0x3cee4f"]
    BB88["Block 88\n0x3cee50\n0x3cee5b"]
    BB89["Block 89\n0x3cee5c\n0x3cee63"]
    BB90["Block 90\n0x3cee64\n0x3cee6f"]
    BB91["Block 91\n0x3cee70\n0x3cee7b"]
    BB92["Block 92\n0x3cee7c\n0x3cee83"]
    BB93["Block 93\n0x3cee84\n0x3cee8f"]
    BB94["Block 94\n0x3cee90\n0x3cee9b"]
    BB95["Block 95\n0x3cee9c\n0x3ceea3"]
    BB96["Block 96\n0x3ceea4\n0x3ceeab"]
    BB97["Block 97\n0x3ceeac\n0x3ceeb3"]
    BB98["Block 98\n0x3ceeb4\n0x3ceebb"]
    BB99["Block 99\n0x3ceebc\n0x3ceec3"]
    BB100["Block 100\n0x3ceec4\n0x3ceecb"]
    BB101["Block 101\n0x3ceecc\n0x3ceecf"]
    BB102["Block 102\n0x3ceed0\n0x3ceedb"]
    BB103["Block 103\n0x3ceedc\n0x3ceefb"]
    BB104["Block 104\n0x3ceefc\n0x3cef03"]
    BB105["Block 105\n0x3cef04\n0x3cef13"]
    BB106["Block 106\n0x3cef14\n0x3cef1f"]
    BB107["Block 107\n0x3cef20\n0x3cef2b"]
    BB108["Block 108\n0x3cef2c\n0x3cef37"]
    BB109["Block 109\n0x3cef38\n0x3cef43"]
    BB110["Block 110\n0x3cef44\n0x3cef4f"]
    BB111["Block 111\n0x3cef50\n0x3cef5b"]
    BB112["Block 112\n0x3cef5c\n0x3cef5f"]
    BB113["Block 113\n0x3cef60\n0x3cef6b"]
    BB114["Block 114\n0x3cef6c\n0x3cef77"]
    BB115["Block 115\n0x3cef78\n0x3cef83"]
    BB116["Block 116\n0x3cef84\n0x3cef8f"]
    BB117["Block 117\n0x3cef90\n0x3cef93"]
    BB118["Block 118\n0x3cef94\n0x3cefa3"]
    BB119["Block 119\n0x3cefa4\n0x3cefaf"]
    BB120["Block 120\n0x3cefb0\n0x3cefbb"]
    BB121["Block 121\n0x3cefbc\n0x3cefc7"]
    BB122["Block 122\n0x3cefc8\n0x3cefcb"]
    BB123["Block 123\n0x3cefcc\n0x3cefd7"]
    BB124["Block 124\n0x3cefd8\n0x3cefe3"]
    BB125["Block 125\n0x3cefe4\n0x3cefef"]
    BB126["Block 126\n0x3ceff0\n0x3ceff3"]
    BB127["Block 127\n0x3ceff4\n0x3cefff"]
    BB128["Block 128\n0x3cf000\n0x3cf003"]
    BB129["Block 129\n0x3cf004\n0x3cf00f"]
    BB130["Block 130\n0x3cf010\n0x3cf013"]
    BB131["Block 131\n0x3cf014\n0x3cf01f"]
    BB132["Block 132\n0x3cf020\n0x3cf023"]
    BB133["Block 133\n0x3cf024\n0x3cf02f"]
    BB134["Block 134\n0x3cf030\n0x3cf033"]
    BB135["Block 135\n0x3cf034\n0x3cf03f"]
    BB136["Block 136\n0x3cf040\n0x3cf043"]
    BB137["Block 137\n0x3cf044\n0x3cf04f"]
    BB138["Block 138\n0x3cf050\n0x3cf073"]
    BB139["Block 139\n0x3cf074\n0x3cf07b"]
    BB140["Block 140\n0x3cf07c\n0x3cf08b"]
    BB141["Block 141\n0x3cf08c\n0x3cf08f"]
    BB142["Block 142\n0x3cf090\n0x3cf0a3"]
    BB143["Block 143\n0x3cf0a4\n0x3cf0af"]
    BB144["Block 144\n0x3cf0b0\n0x3cf0b3"]
    BB145["Block 145\n0x3cf0b4\n0x3cf0df"]
    BB146["Block 146\n0x3cf0e0\n0x3cf0eb"]
    BB147["Block 147\n0x3cf0ec\n0x3cf0fb"]
    BB148["Block 148\n0x3cf0fc\n0x3cf103"]
    BB149["Block 149\n0x3cf104\n0x3cf11b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB25
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB30
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB31
    BB9 -->|"CONDITIONAL JUMP"| BB145
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB145
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB31
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB31
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB31
    BB25 -->|"UNCONDITIONAL JUMP"| BB31
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB47
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB33
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB42
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB48
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB56
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB58
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB66
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB67
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB70
    BB42 -->|"CONDITIONAL JUMP"| BB52
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB60
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB66
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB67
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB70
    BB47 -->|"UNCONDITIONAL JUMP"| BB144
    BB48 -->|"CONDITIONAL JUMP"| BB62
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB66
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB67
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB70
    BB52 -->|"CONDITIONAL JUMP"| BB64
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB66
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB67
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB70
    BB56 -->|"CONDITIONAL JUMP"| BB67
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB70
    BB58 -->|"CONDITIONAL JUMP"| BB67
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB70
    BB60 -->|"CONDITIONAL JUMP"| BB67
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB70
    BB62 -->|"CONDITIONAL JUMP"| BB67
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB70
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB70
    BB66 -->|"CONDITIONAL JUMP"| BB70
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB74
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB68
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB75
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB80
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB77
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB79
    BB74 -->|"UNCONDITIONAL JUMP"| BB144
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB80
    BB77 -->|"UNCONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB86
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB90
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB96
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB97
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB101
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB102
    BB86 -->|"CONDITIONAL JUMP"| BB93
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB98
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB101
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB102
    BB90 -->|"CONDITIONAL JUMP"| BB99
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB101
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB102
    BB93 -->|"CONDITIONAL JUMP"| BB100
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB101
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB102
    BB96 -->|"UNCONDITIONAL JUMP"| BB102
    BB97 -->|"UNCONDITIONAL JUMP"| BB102
    BB98 -->|"UNCONDITIONAL JUMP"| BB102
    BB99 -->|"UNCONDITIONAL JUMP"| BB102
    BB100 -->|"UNCONDITIONAL JUMP"| BB102
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB106
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB118
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB104
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB113
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB119
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB127
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB129
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB137
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB138
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"UNCONDITIONAL JUMP"| BB141
    BB113 -->|"CONDITIONAL JUMP"| BB123
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB131
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB137
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB138
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"UNCONDITIONAL JUMP"| BB141
    BB118 -->|"UNCONDITIONAL JUMP"| BB144
    BB119 -->|"CONDITIONAL JUMP"| BB133
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB137
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB138
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"UNCONDITIONAL JUMP"| BB141
    BB123 -->|"CONDITIONAL JUMP"| BB135
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB137
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB138
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"UNCONDITIONAL JUMP"| BB141
    BB127 -->|"CONDITIONAL JUMP"| BB138
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"UNCONDITIONAL JUMP"| BB141
    BB129 -->|"CONDITIONAL JUMP"| BB138
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"UNCONDITIONAL JUMP"| BB141
    BB131 -->|"CONDITIONAL JUMP"| BB138
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"UNCONDITIONAL JUMP"| BB141
    BB133 -->|"CONDITIONAL JUMP"| BB138
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"UNCONDITIONAL JUMP"| BB141
    BB135 -->|"CONDITIONAL JUMP"| BB138
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"UNCONDITIONAL JUMP"| BB141
    BB137 -->|"CONDITIONAL JUMP"| BB141
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB143
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB139
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"FALL THROUGH"| BB142
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB149
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"CONDITIONAL JUMP"| BB149
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"CONDITIONAL JUMP"| BB149
    BB147 -->|"FALL THROUGH"| BB148
    MORE["... 27 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cea1c | 0x3cea8b | 28 |
| 1 | 0x3cea8c | 0x3cea8f | 1 |
| 2 | 0x3cea90 | 0x3cea9b | 3 |
| 3 | 0x3cea9c | 0x3ceaab | 4 |
| 4 | 0x3ceaac | 0x3ceab7 | 3 |
| 5 | 0x3ceab8 | 0x3ceac3 | 3 |
| 6 | 0x3ceac4 | 0x3ceacf | 3 |
| 7 | 0x3cead0 | 0x3ceadb | 3 |
| 8 | 0x3ceadc | 0x3ceae3 | 2 |
| 9 | 0x3ceae4 | 0x3ceaff | 7 |
| 10 | 0x3ceb00 | 0x3ceb1f | 8 |
| 11 | 0x3ceb20 | 0x3ceb2b | 3 |
| 12 | 0x3ceb2c | 0x3ceb33 | 2 |
| 13 | 0x3ceb34 | 0x3ceb3b | 2 |
| 14 | 0x3ceb3c | 0x3ceb43 | 2 |
| 15 | 0x3ceb44 | 0x3ceb4f | 3 |
| 16 | 0x3ceb50 | 0x3ceb5b | 3 |
| 17 | 0x3ceb5c | 0x3ceb67 | 3 |
| 18 | 0x3ceb68 | 0x3ceb6f | 2 |
| 19 | 0x3ceb70 | 0x3ceb7b | 3 |
| 20 | 0x3ceb7c | 0x3ceb87 | 3 |
| 21 | 0x3ceb88 | 0x3ceb8f | 2 |
| 22 | 0x3ceb90 | 0x3ceb9b | 3 |
| 23 | 0x3ceb9c | 0x3ceba7 | 3 |
| 24 | 0x3ceba8 | 0x3cebaf | 2 |
| 25 | 0x3cebb0 | 0x3cebb7 | 2 |
| 26 | 0x3cebb8 | 0x3cebbf | 2 |
| 27 | 0x3cebc0 | 0x3cebc7 | 2 |
| 28 | 0x3cebc8 | 0x3cebcf | 2 |
| 29 | 0x3cebd0 | 0x3cebd7 | 2 |
| 30 | 0x3cebd8 | 0x3cebdb | 1 |
| 31 | 0x3cebdc | 0x3cebe7 | 3 |
| 32 | 0x3cebe8 | 0x3cec0b | 9 |
| 33 | 0x3cec0c | 0x3cec13 | 2 |
| 34 | 0x3cec14 | 0x3cec23 | 4 |
| 35 | 0x3cec24 | 0x3cec3b | 6 |
| 36 | 0x3cec3c | 0x3cec47 | 3 |
| 37 | 0x3cec48 | 0x3cec53 | 3 |
| 38 | 0x3cec54 | 0x3cec5f | 3 |
| 39 | 0x3cec60 | 0x3cec6b | 3 |
| 40 | 0x3cec6c | 0x3cec77 | 3 |
| 41 | 0x3cec78 | 0x3cec7b | 1 |
| 42 | 0x3cec7c | 0x3cec87 | 3 |
| 43 | 0x3cec88 | 0x3cec93 | 3 |
| 44 | 0x3cec94 | 0x3cec9f | 3 |
| 45 | 0x3ceca0 | 0x3cecab | 3 |
| 46 | 0x3cecac | 0x3cecaf | 1 |
| 47 | 0x3cecb0 | 0x3cecbf | 4 |
| 48 | 0x3cecc0 | 0x3ceccb | 3 |
| 49 | 0x3ceccc | 0x3cecd7 | 3 |
| 50 | 0x3cecd8 | 0x3cece3 | 3 |
| 51 | 0x3cece4 | 0x3cece7 | 1 |
| 52 | 0x3cece8 | 0x3cecf3 | 3 |
| 53 | 0x3cecf4 | 0x3cecff | 3 |
| 54 | 0x3ced00 | 0x3ced0b | 3 |
| 55 | 0x3ced0c | 0x3ced0f | 1 |
| 56 | 0x3ced10 | 0x3ced1b | 3 |
| 57 | 0x3ced1c | 0x3ced1f | 1 |
| 58 | 0x3ced20 | 0x3ced2b | 3 |
| 59 | 0x3ced2c | 0x3ced2f | 1 |
| 60 | 0x3ced30 | 0x3ced3b | 3 |
| 61 | 0x3ced3c | 0x3ced3f | 1 |
| 62 | 0x3ced40 | 0x3ced4b | 3 |
| 63 | 0x3ced4c | 0x3ced4f | 1 |
| 64 | 0x3ced50 | 0x3ced5b | 3 |
| 65 | 0x3ced5c | 0x3ced5f | 1 |
| 66 | 0x3ced60 | 0x3ced6b | 3 |
| 67 | 0x3ced6c | 0x3ced8f | 9 |
| 68 | 0x3ced90 | 0x3ced97 | 2 |
| 69 | 0x3ced98 | 0x3ceda7 | 4 |
| 70 | 0x3ceda8 | 0x3cedb3 | 3 |
| 71 | 0x3cedb4 | 0x3cedbb | 2 |
| 72 | 0x3cedbc | 0x3cedbf | 1 |
| 73 | 0x3cedc0 | 0x3cedc7 | 2 |
| 74 | 0x3cedc8 | 0x3cedd7 | 4 |
| 75 | 0x3cedd8 | 0x3ceddb | 1 |
| 76 | 0x3ceddc | 0x3cede3 | 2 |
| 77 | 0x3cede4 | 0x3cedeb | 2 |
| 78 | 0x3cedec | 0x3cedef | 1 |
| 79 | 0x3cedf0 | 0x3cedf3 | 1 |
| 80 | 0x3cedf4 | 0x3cedff | 3 |
| 81 | 0x3cee00 | 0x3cee0b | 3 |
| 82 | 0x3cee0c | 0x3cee17 | 3 |
| 83 | 0x3cee18 | 0x3cee23 | 3 |
| 84 | 0x3cee24 | 0x3cee2f | 3 |
| 85 | 0x3cee30 | 0x3cee37 | 2 |
| 86 | 0x3cee38 | 0x3cee43 | 3 |
| 87 | 0x3cee44 | 0x3cee4f | 3 |
| 88 | 0x3cee50 | 0x3cee5b | 3 |
| 89 | 0x3cee5c | 0x3cee63 | 2 |
| 90 | 0x3cee64 | 0x3cee6f | 3 |
| 91 | 0x3cee70 | 0x3cee7b | 3 |
| 92 | 0x3cee7c | 0x3cee83 | 2 |
| 93 | 0x3cee84 | 0x3cee8f | 3 |
| 94 | 0x3cee90 | 0x3cee9b | 3 |
| 95 | 0x3cee9c | 0x3ceea3 | 2 |
| 96 | 0x3ceea4 | 0x3ceeab | 2 |
| 97 | 0x3ceeac | 0x3ceeb3 | 2 |
| 98 | 0x3ceeb4 | 0x3ceebb | 2 |
| 99 | 0x3ceebc | 0x3ceec3 | 2 |
| 100 | 0x3ceec4 | 0x3ceecb | 2 |
| 101 | 0x3ceecc | 0x3ceecf | 1 |
| 102 | 0x3ceed0 | 0x3ceedb | 3 |
| 103 | 0x3ceedc | 0x3ceefb | 8 |
| 104 | 0x3ceefc | 0x3cef03 | 2 |
| 105 | 0x3cef04 | 0x3cef13 | 4 |
| 106 | 0x3cef14 | 0x3cef1f | 3 |
| 107 | 0x3cef20 | 0x3cef2b | 3 |
| 108 | 0x3cef2c | 0x3cef37 | 3 |
| 109 | 0x3cef38 | 0x3cef43 | 3 |
| 110 | 0x3cef44 | 0x3cef4f | 3 |
| 111 | 0x3cef50 | 0x3cef5b | 3 |
| 112 | 0x3cef5c | 0x3cef5f | 1 |
| 113 | 0x3cef60 | 0x3cef6b | 3 |
| 114 | 0x3cef6c | 0x3cef77 | 3 |
| 115 | 0x3cef78 | 0x3cef83 | 3 |
| 116 | 0x3cef84 | 0x3cef8f | 3 |
| 117 | 0x3cef90 | 0x3cef93 | 1 |
| 118 | 0x3cef94 | 0x3cefa3 | 4 |
| 119 | 0x3cefa4 | 0x3cefaf | 3 |
| 120 | 0x3cefb0 | 0x3cefbb | 3 |
| 121 | 0x3cefbc | 0x3cefc7 | 3 |
| 122 | 0x3cefc8 | 0x3cefcb | 1 |
| 123 | 0x3cefcc | 0x3cefd7 | 3 |
| 124 | 0x3cefd8 | 0x3cefe3 | 3 |
| 125 | 0x3cefe4 | 0x3cefef | 3 |
| 126 | 0x3ceff0 | 0x3ceff3 | 1 |
| 127 | 0x3ceff4 | 0x3cefff | 3 |
| 128 | 0x3cf000 | 0x3cf003 | 1 |
| 129 | 0x3cf004 | 0x3cf00f | 3 |
| 130 | 0x3cf010 | 0x3cf013 | 1 |
| 131 | 0x3cf014 | 0x3cf01f | 3 |
| 132 | 0x3cf020 | 0x3cf023 | 1 |
| 133 | 0x3cf024 | 0x3cf02f | 3 |
| 134 | 0x3cf030 | 0x3cf033 | 1 |
| 135 | 0x3cf034 | 0x3cf03f | 3 |
| 136 | 0x3cf040 | 0x3cf043 | 1 |
| 137 | 0x3cf044 | 0x3cf04f | 3 |
| 138 | 0x3cf050 | 0x3cf073 | 9 |
| 139 | 0x3cf074 | 0x3cf07b | 2 |
| 140 | 0x3cf07c | 0x3cf08b | 4 |
| 141 | 0x3cf08c | 0x3cf08f | 1 |
| 142 | 0x3cf090 | 0x3cf0a3 | 5 |
| 143 | 0x3cf0a4 | 0x3cf0af | 3 |
| 144 | 0x3cf0b0 | 0x3cf0b3 | 1 |
| 145 | 0x3cf0b4 | 0x3cf0df | 11 |
| 146 | 0x3cf0e0 | 0x3cf0eb | 3 |
| 147 | 0x3cf0ec | 0x3cf0fb | 4 |
| 148 | 0x3cf0fc | 0x3cf103 | 2 |
| 149 | 0x3cf104 | 0x3cf11b | 6 |
| 150 | 0x3cf11c | 0x3cf123 | 2 |
| 151 | 0x3cf124 | 0x3cf127 | 1 |
| 152 | 0x3cf128 | 0x3cf12b | 1 |
| 153 | 0x3cf12c | 0x3cf137 | 3 |
| 154 | 0x3cf138 | 0x3cf13b | 1 |
| 155 | 0x3cf13c | 0x3cf143 | 2 |
| 156 | 0x3cf144 | 0x3cf14b | 2 |
| 157 | 0x3cf14c | 0x3cf153 | 2 |
| 158 | 0x3cf154 | 0x3cf157 | 1 |
| 159 | 0x3cf158 | 0x3cf163 | 3 |
| 160 | 0x3cf164 | 0x3cf17b | 6 |
| 161 | 0x3cf17c | 0x3cf187 | 3 |
| 162 | 0x3cf188 | 0x3cf18b | 1 |
| 163 | 0x3cf18c | 0x3cf18f | 1 |
| 164 | 0x3cf190 | 0x3cf1a7 | 6 |
| 165 | 0x3cf1a8 | 0x3cf1bf | 6 |
| 166 | 0x3cf1c0 | 0x3cf1c7 | 2 |
| 167 | 0x3cf1c8 | 0x3cf1d7 | 4 |
| 168 | 0x3cf1d8 | 0x3cf1f3 | 7 |
| 169 | 0x3cf1f4 | 0x3cf203 | 4 |
| 170 | 0x3cf204 | 0x3cf21b | 6 |
| 171 | 0x3cf21c | 0x3cf223 | 2 |
| 172 | 0x3cf224 | 0x3cf273 | 20 |
| 173 | 0x3cf274 | 0x3cf27b | 2 |
| 174 | 0x3cf27c | 0x3cf283 | 2 |
| 175 | 0x3cf284 | 0x3cf2c3 | 16 |
| 176 | 0x3cf2c4 | 0x3cf2cb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 13 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 22 | 26 |
| 8 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 30 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 29 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 39 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 29 | 49 |
| 48 | 50 |
| 29 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 51 | 56 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 59 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 58 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 68 | 73 |
| 73 | 74 |
| 74 | 75 |
| 74 | 76 |
| 58 | 77 |
| 76 | 78 |
| 73 | 79 |
| 58 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 80 | 85 |
| 85 | 86 |
| 86 | 87 |
| 86 | 88 |
| 85 | 89 |
| 89 | 90 |
| 90 | 91 |
| 90 | 92 |
| 85 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 94 | 99 |
| 99 | 100 |
| 99 | 101 |
| 101 | 102 |
| 93 | 103 |
| 103 | 104 |
| 104 | 105 |
| 104 | 106 |
| 106 | 107 |
| 103 | 108 |
| 108 | 109 |
| 108 | 110 |
| 110 | 111 |
| 110 | 112 |
| 93 | 113 |
| 112 | 114 |
| 93 | 115 |
| 115 | 116 |
| 116 | 117 |
| 117 | 118 |
| 117 | 119 |
| 115 | 120 |
| 120 | 121 |
| 121 | 122 |
| 122 | 123 |
| 122 | 124 |
| 124 | 125 |
| 121 | 126 |
| 126 | 127 |
| 127 | 128 |
| 126 | 129 |
| 120 | 130 |
| 130 | 131 |
| 131 | 132 |
| 131 | 133 |
| 133 | 134 |
| 130 | 135 |
| 135 | 136 |
| 136 | 137 |
| 136 | 138 |
| 120 | 139 |
| 138 | 140 |
| 135 | 141 |
| 120 | 142 |
| 142 | 143 |
| 143 | 144 |
| 144 | 145 |
| 146 | 147 |
| 147 | 148 |
| 148 | 149 |
| 146 | 150 |
| 150 | 151 |
| 151 | 152 |
| 151 | 153 |
| 153 | 154 |
| 153 | 155 |
| 155 | 156 |
| 156 | 157 |
| 157 | 158 |
| 158 | 159 |
| 157 | 160 |
| 150 | 161 |
| 150 | 162 |
| 144 | 163 |
| 142 | 164 |
| 164 | 165 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cf2cc, 8) |
| call_arg | callee: (ram, 0x3cf2cc, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x1000041b, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3cf2cc, 8) |
| call_arg | callee: (ram, 0x3cf2cc, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_output_format["INT123_frame_output_format"]
    INT123_decode_update_caller["INT123_decode_update"]
    INT123_decode_update_caller --> INT123_frame_output_format
    freq_fit_callee["freq_fit"]
    INT123_frame_output_format -->|"call"| freq_fit_callee
    freq_fit_callee["freq_fit"]
    INT123_frame_output_format -->|"call"| freq_fit_callee
    freq_fit_callee["freq_fit"]
    INT123_frame_output_format -->|"call"| freq_fit_callee
    freq_fit_callee["freq_fit"]
    INT123_frame_output_format -->|"call"| freq_fit_callee
    fprintf_callee["fprintf"]
    INT123_frame_output_format -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    INT123_frame_output_format -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    INT123_frame_output_format -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_decode_update` | `—` | `0x3dcc9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `freq_fit` | `—` | `0x3cf2cc` | `0x3ceaf8` | No | No |  |
| `freq_fit` | `—` | `0x3cf2cc` | `0x3ceb18` | No | No |  |
| `freq_fit` | `—` | `0x3cf2cc` | `0x3cf1a0` | No | No |  |
| `freq_fit` | `—` | `0x3cf2cc` | `0x3cf1b8` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3cf21c` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3cf274` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3cf2c4` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b8b8` | — | — | INDIRECTION | No | Yes |
| `0x89acc0` | — | — | DATA | No | Yes |
| `0x3dcccc` | INT123_decode_update | — | UNCONDITIONAL_CALL | Yes | Yes |
