# Function: `INT123_frame_set_seek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d2118` |
| **Signature** | `void INT123_frame_set_seek(mpg123_handle * fr, off_t sp)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x3d2118` .. `0x3d2377` |

## Function Metadata

**Comment:**

frame.c:889
DWARF DIE: 1f0a6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d2118
 * Signature: void INT123_frame_set_seek(mpg123_handle * fr, off_t sp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* frame.c:889
   DWARF DIE: 1f0a6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_frame_set_seek(mpg123_handle *fr,off_t sp)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  
                    /* Begin: inline off_t INT123_frame_offset(mpg123_handle * fr, off_t outs)
                       Unresolved local var: off_t num@[???] */
  uVar1 = fr->down_sample;
  if (uVar1 < 3) {
    if (fr->lay == 1) {
      uVar4 = 0x180;
    }
    else if (fr->lay == 2) {
      uVar4 = 0x480;
    }
    else {
      uVar4 = 0x240;
      if ((fr->lsf == 0) && (fr->mpeg25 == 0)) {
        uVar4 = 0x480;
      }
    }
    lVar3 = (long)(int)(uVar4 >> (ulong)(uVar1 & 0x1f));
    lVar2 = 0;
    if (lVar3 != 0) {
      lVar2 = sp / lVar3;
    }
    fr->firstframe = lVar2;
    goto LAB_003d232c;
  }
  if (uVar1 == 3) {
                    /* Begin: inline off_t INT123_ntom_frameoff(mpg123_handle * fr, off_t soff)
                       Unresolved local var: off_t ioff@[???]
                       Unresolved local var: off_t ntm@[???] */
    if (sp < 1) {
      lVar2 = 0;
      fr->firstframe = 0;
      goto LAB_003d2318;
    }
    lVar2 = 0;
    lVar3 = 0x4000;
    while( true ) {
      if (fr->lay == 1) {
        lVar6 = 0x180;
      }
      else if ((fr->lay == 2) || ((fr->lsf == 0 && (fr->mpeg25 == 0)))) {
        lVar6 = 0x480;
      }
      else {
        lVar6 = 0x240;
      }
      lVar3 = lVar3 + lVar6 * fr->ntom_step;
      lVar6 = lVar3 + 0x7fff;
      if (-1 < lVar3) {
        lVar6 = lVar3;
      }
      lVar6 = lVar6 >> 0xf;
      if (sp < lVar6) break;
      lVar3 = lVar3 + lVar6 * -0x8000;
      lVar2 = lVar2 + 1;
      sp = sp - lVar6;
    }
                    /* Begin: inline void INT123_ntom_set_ntom(mpg123_handle * fr, off_t num)
                       Begin: inline ulong INT123_ntom_val(mpg123_handle * fr, off_t frame)
                       Unresolved local var: off_t ntm@[???]
                       Unresolved local var: off_t f@[???] */
    fr->firstframe = lVar2;
    if (lVar2 < 1) goto LAB_003d2318;
    lVar3 = 0;
    uVar5 = 0x4000;
    do {
      if (fr->lay == 1) {
        lVar6 = 0x180;
      }
      else if ((fr->lay == 2) || ((fr->lsf == 0 && (fr->mpeg25 == 0)))) {
        lVar6 = 0x480;
      }
      else {
        lVar6 = 0x240;
      }
      lVar3 = lVar3 + 1;
      uVar5 = (long)(uVar5 + lVar6 * fr->ntom_step) % 0x8000;
    } while (lVar3 != lVar2);
  }
  else {
    fprintf(_stderr,
            "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample ... should not be possible!!\n"
            ,0x312);
    lVar2 = 0;
    fr->firstframe = 0;
    if (fr->down_sample != 3) goto LAB_003d232c;
LAB_003d2318:
    uVar5 = 0x4000;
  }
  fr->INT123_ntom_val[0] = uVar5;
  fr->INT123_ntom_val[1] = uVar5;
LAB_003d232c:
                    /* Begin: inline off_t ignoreframe(mpg123_handle * fr)
                       Unresolved local var: off_t preshift@[???] */
  lVar3 = (fr->p).preframes;
  if (fr->lay == 3 && lVar3 < 1) {
    lVar3 = 1;
  }
  lVar6 = 2;
  if (lVar3 < 3 || fr->lay == 3) {
    lVar6 = lVar3;
  }
  fr->ignoreframe = lVar2 - lVar6;
  fr->bitreservoir = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d212c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3d2130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2 | `0x3d2134` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 3 | `0x3d2134` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 4 | `0x3d2138` | **CBRANCH** | `` | `(ram, 0x3d215c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3d2140` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3d2140` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d2144` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 8 | `0x3d2148` | **CBRANCH** | `` | `(ram, 0x3d2290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3d214c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 10 | `0x3d2150` | **CBRANCH** | `` | `(ram, 0x3d2298, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3d2154` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 12 | `0x3d2158` | **BRANCH** | `` | `(ram, 0x3d22bc, 1)` | Unconditional jump to target address |
| 13 | `0x3d215c` | **CBRANCH** | `` | `(ram, 0x3d22e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3d2164` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 15 | `0x3d2164` | **CBRANCH** | `` | `(ram, 0x3d22d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3d2170` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x3d2170` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3d2174` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x3d2174` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3d2180` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x3d2184` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3d2188` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3d218c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x3d2194` | **INT_EQUAL** | `(unique, 0x10000188, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 25 | `0x3d2198` | **CBRANCH** | `` | `(ram, 0x3d21b0, 1), (unique, 0x10000188, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3d2198` | **MULTIEQUAL** | `(unique, 0x10000178, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3d2198` | **MULTIEQUAL** | `(unique, 0x10000180, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3d2198` | **MULTIEQUAL** | `(unique, 0x10000189, 8)` | `(unique, 0x100001c4, 8), (unique, 0x100001cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3d2198` | **COPY** | `(unique, 0x100001c4, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 30 | `0x3d21a0` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x10000021, 8)` | Integer addition |
| 31 | `0x3d21a0` | **INT_MULT** | `(unique, 0x10000021, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffff8000, 8)` | Integer multiplication |
| 32 | `0x3d21a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000178, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x3d21ac` | **COPY** | `(unique, 0x100001cc, 8)` | `(unique, 0x7ba00, 8)` | Direct copy/assignment of a value |
| 34 | `0x3d21b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 35 | `0x3d21b4` | **CBRANCH** | `` | `(ram, 0x3d21c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3d21b8` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 37 | `0x3d21bc` | **BRANCH** | `` | `(ram, 0x3d21dc, 1)` | Unconditional jump to target address |
| 38 | `0x3d21c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 39 | `0x3d21c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x3d21c4` | **CBRANCH** | `` | `(ram, 0x3d21d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3d21c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 42 | `0x3d21cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x3d21cc` | **CBRANCH** | `` | `(ram, 0x3d21b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3d21d0` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 45 | `0x3d21d4` | **BRANCH** | `` | `(ram, 0x3d21dc, 1)` | Unconditional jump to target address |
| 46 | `0x3d21d8` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 47 | `0x3d21dc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4078, 8), (register, 0x4058, 8)` | Integer multiplication |
| 48 | `0x3d21dc` | **INT_ADD** | `(register, 0x4070, 8)` | `(unique, 0x10000180, 8), (unique, 0x51700, 8)` | Integer addition |
| 49 | `0x3d21dc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3d21e0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (const, 0x7fff, 8)` | Integer addition |
| 51 | `0x3d21e4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 52 | `0x3d21e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3d21e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b4, 8), (unique, 0x100001bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3d21e8` | **COPY** | `(unique, 0x100001b4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 55 | `0x3d21e8` | **COPY** | `(unique, 0x100001bc, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 56 | `0x3d21ec` | **INT_SRIGHT** | `(register, 0x4078, 8)` | `(unique, 0x3b500, 8), (const, 0xf, 8)` | Signed (arithmetic) right bit shift |
| 57 | `0x3d21f0` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(unique, 0x10000189, 8), (register, 0x4078, 8)` | Integer subtraction |
| 58 | `0x3d21f4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000189, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 59 | `0x3d21f4` | **CBRANCH** | `` | `(ram, 0x3d21a0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3d2200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000178, 8)` | Store value to memory address |
| 61 | `0x3d2200` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3d2200` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3d2204` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000178, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 64 | `0x3d2204` | **CBRANCH** | `` | `(ram, 0x3d2318, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3d2210` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x3d2210` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3d2214` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 68 | `0x3d2214` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3d2220` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x3d2224` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3d2228` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3d222c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 73 | `0x3d2234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 74 | `0x3d2234` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3d2234` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3d2238` | **CBRANCH** | `` | `(ram, 0x3d224c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3d223c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 78 | `0x3d2240` | **CBRANCH** | `` | `(ram, 0x3d2254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3d2244` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 80 | `0x3d2248` | **BRANCH** | `` | `(ram, 0x3d2268, 1)` | Unconditional jump to target address |
| 81 | `0x3d224c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 82 | `0x3d2250` | **BRANCH** | `` | `(ram, 0x3d2268, 1)` | Unconditional jump to target address |
| 83 | `0x3d2254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 84 | `0x3d2258` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 85 | `0x3d2258` | **CBRANCH** | `` | `(ram, 0x3d2264, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3d225c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 87 | `0x3d2260` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x3d2260` | **CBRANCH** | `` | `(ram, 0x3d2244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3d2264` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 90 | `0x3d2268` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4080, 8), (register, 0x4068, 8)` | Integer multiplication |
| 91 | `0x3d2268` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 92 | `0x3d2268` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3d2278` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 94 | `0x3d2280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x10000178, 8)` | Integer inequality comparison (!=) |
| 95 | `0x3d2284` | **INT_SREM** | `(register, 0x4050, 8)` | `(unique, 0x100001d4, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 96 | `0x3d2284` | **CAST** | `(unique, 0x100001d4, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 97 | `0x3d2288` | **CBRANCH** | `` | `(ram, 0x3d2234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3d2290` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 99 | `0x3d2294` | **BRANCH** | `` | `(ram, 0x3d22bc, 1)` | Unconditional jump to target address |
| 100 | `0x3d229c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 101 | `0x3d229c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3d22a0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 103 | `0x3d22a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x3d22a4` | **CBRANCH** | `` | `(ram, 0x3d22bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3d22ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 106 | `0x3d22ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3d22b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 108 | `0x3d22b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3d22b8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 110 | `0x3d22bc` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 111 | `0x3d22bc` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x3d22bc` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4048, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 113 | `0x3d22bc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3d22c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001dc, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x3d22c0` | **CAST** | `(unique, 0x100001dc, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 116 | `0x3d22c4` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 117 | `0x3d22c4` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x3d22c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3d22c4` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Signed integer division |
| 120 | `0x3d22c4` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3d22cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x6c300, 8)` | Store value to memory address |
| 122 | `0x3d22cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3d22cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3d22d0` | **BRANCH** | `` | `(ram, 0x3d232c, 1)` | Unconditional jump to target address |
| 125 | `0x3d22d8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 126 | `0x3d22dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 127 | `0x3d22dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3d22dc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3d22e0` | **BRANCH** | `` | `(ram, 0x3d2318, 1)` | Unconditional jump to target address |
| 130 | `0x3d22fc` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000b0, 8), (con...` | Direct function call |
| 131 | `0x3d22fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3d22fc` | **COPY** | `(unique, 0x100000b0, 8)` | `(const, 0x81d198, 8)` | Direct copy/assignment of a value |
| 133 | `0x3d2300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 134 | `0x3d2304` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 135 | `0x3d230c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 136 | `0x3d230c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3d230c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3d2310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 139 | `0x3d2314` | **CBRANCH** | `` | `(ram, 0x3d232c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3d2318` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 141 | `0x3d2318` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000178, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3d2318` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3d231c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10000178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3d231c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3d231c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3d2324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8)` | Store value to memory address |
| 147 | `0x3d2324` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3d2324` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3d2328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8)` | Store value to memory address |
| 150 | `0x3d2328` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3d2328` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3d2328` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3d232c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x6c300, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3d232c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3d2334` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 156 | `0x3d2334` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3d2338` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 158 | `0x3d2338` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3d2338` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000158, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3d233c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 161 | `0x3d2344` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3d2344` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 163 | `0x3d2344` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(register, 0x4048, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3d2344` | **INT_SLESS** | `(unique, 0x1000009a, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 165 | `0x3d2344` | **BOOL_AND** | `(unique, 0x100000a9, 1)` | `(register, 0x108, 1), (unique, 0x1000009a, 1)` | Boolean AND |
| 166 | `0x3d234c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 167 | `0x3d2354` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 168 | `0x3d2354` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000ad, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3d2354` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a4, 8), (unique, 0x100001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3d2354` | **INT_SLESS** | `(unique, 0x10000095, 1)` | `(unique, 0x3c900, 8), (const, 0x3, 8)` | Signed integer less-than (<) |
| 171 | `0x3d2354` | **BOOL_OR** | `(unique, 0x100000ad, 1)` | `(unique, 0x10000095, 1), (register, 0x108, 1)` | Boolean OR |
| 172 | `0x3d2354` | **COPY** | `(unique, 0x100001a4, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 173 | `0x3d2354` | **COPY** | `(unique, 0x100001ac, 8)` | `(unique, 0x3c900, 8)` | Direct copy/assignment of a value |
| 174 | `0x3d235c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 175 | `0x3d2364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 176 | `0x3d2364` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3d2364` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4b8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3d2368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x3d2368` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3d2368` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9520, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3d2374` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 182 | `0x3d2374` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SREM | Signed integer remainder / modulo |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SDIV | Signed integer division |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 1171 | 1194 | 23 |
| sp | (unique, 0x10000189, 8) | ? | — | 343 | 1198 | 855 |
| sp | (unique, 0x100001c4, 8) | ? | — | 1198 | 1208 | 10 |
| sp | (unique, 0x100001cc, 8) | ? | — | 1198 | 1209 | 11 |
| sp | (register, 0x4008, 8) | ? | — | 82 | 1208 | 1126 |
| lVar6 | (unique, 0x3b500, 8) | ? | — | 339 | 781 | 442 |
| lVar6 | (unique, 0x3b500, 8) | ? | — | 183 | 780 | 597 |
| lVar6 | (unique, 0x100001a4, 8) | ? | — | 780 | 1204 | 424 |
| lVar6 | (unique, 0x100001ac, 8) | ? | — | 780 | 1205 | 425 |
| lVar6 | (unique, 0x100001b4, 8) | ? | — | 781 | 1206 | 425 |
| lVar6 | (unique, 0x100001bc, 8) | ? | — | 781 | 1207 | 426 |
| lVar6 | (register, 0x4078, 8) | ? | — | 315 | 1044 | 729 |
| lVar6 | (register, 0x4078, 8) | ? | — | 314 | 1044 | 730 |
| lVar6 | (register, 0x4078, 8) | ? | — | 538 | 1044 | 506 |
| lVar6 | (register, 0x4078, 8) | ? | — | 550 | 1044 | 494 |
| lVar6 | (register, 0x4078, 8) | ? | — | 339 | 1072 | 733 |
| lVar6 | (register, 0x4080, 8) | ? | — | 431 | 1054 | 623 |
| lVar6 | (register, 0x4080, 8) | ? | — | 429 | 1054 | 625 |
| lVar6 | (register, 0x4080, 8) | ? | — | 500 | 1054 | 554 |
| lVar6 | (register, 0x4080, 8) | ? | — | 503 | 1054 | 551 |
| uVar5 | (register, 0x4050, 8) | ? | — | 483 | 1011 | 528 |
| uVar5 | (register, 0x4050, 8) | ? | — | 505 | 1011 | 506 |
| uVar5 | (register, 0x4050, 8) | ? | — | 432 | 1010 | 578 |
| uVar5 | (register, 0x4050, 8) | ? | — | 402 | 1010 | 608 |
| uVar5 | (register, 0x4050, 8) | ? | — | 472 | 1011 | 539 |
| uVar4 | (register, 0x4048, 4) | ? | — | 76 | 1089 | 1013 |
| uVar4 | (register, 0x4048, 4) | ? | — | 1089 | 1092 | 3 |
| uVar4 | (register, 0x4048, 4) | ? | — | 1089 | 1091 | 2 |
| uVar4 | (register, 0x4048, 4) | ? | — | 1088 | 1089 | 1 |
| uVar4 | (register, 0x4050, 4) | ? | — | 1008 | 1089 | 81 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 458 | 993 | 535 |
| lVar3 | (unique, 0x3c900, 8) | ? | — | 787 | 1205 | 418 |
| lVar3 | (unique, 0x3c900, 8) | ? | — | 140 | 787 | 647 |
| lVar3 | (unique, 0x10000180, 8) | ? | — | 316 | 1196 | 880 |
| lVar3 | (register, 0x4040, 8) | ? | — | 78 | 82 | 4 |
| lVar3 | (register, 0x4048, 8) | ? | — | 458 | 993 | 535 |
| lVar3 | (register, 0x4048, 8) | ? | — | 387 | 993 | 606 |
| lVar3 | (register, 0x4048, 8) | ? | — | 104 | 1119 | 1015 |
| lVar3 | (register, 0x4070, 8) | ? | — | 316 | 1207 | 891 |
| lVar3 | (register, 0x4070, 8) | ? | — | 295 | 1196 | 901 |
| lVar3 | (register, 0x4070, 8) | ? | — | 507 | 1196 | 689 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 511 | 1195 | 684 |
| lVar2 | (unique, 0x6c300, 8) | ? | — | 90 | 971 | 881 |
| lVar2 | (unique, 0x6c300, 8) | ? | — | 79 | 823 | 744 |
| lVar2 | (unique, 0x6c300, 8) | ? | — | 82 | 823 | 741 |
| lVar2 | (unique, 0x10000178, 8) | ? | — | 369 | 1195 | 826 |
| lVar2 | (register, 0x4040, 8) | ? | — | 183 | 971 | 788 |
| lVar2 | (register, 0x4040, 8) | ? | — | 970 | 971 | 1 |
| lVar2 | (register, 0x4040, 8) | ? | — | 969 | 970 | 1 |
| lVar2 | (register, 0x4040, 8) | ? | — | 553 | 969 | 416 |
| lVar2 | (register, 0x4040, 8) | ? | — | 581 | 971 | 390 |
| lVar2 | (register, 0x4040, 8) | ? | — | 280 | 1195 | 915 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 29 | 74 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| sp | typedef off_t int64_t | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sp | (unique, 0x10000189, 8) | 0x3d2198 | INT_SUB@0x3d21f0, INT_SLESS@0x3d21f4 |
| lVar6 | (unique, 0x3b500, 8) | 0x3d21e8 | INT_SRIGHT@0x3d21ec |
| lVar6 | (unique, 0x3b500, 8) | 0x3d2354 | INT_SUB@0x3d235c |
| lVar6 | (register, 0x4078, 8) | 0x3d21dc | INT_MULT@0x3d21dc |
| lVar6 | (register, 0x4080, 8) | 0x3d2268 | INT_MULT@0x3d2268 |
| uVar5 | (register, 0x4050, 8) | 0x3d231c | STORE@0x3d2324, STORE@0x3d2328 |
| uVar5 | (register, 0x4050, 8) | 0x3d2234 | INT_ADD@0x3d2268 |
| uVar4 | (register, 0x4048, 4) | 0x3d22bc | INT_RIGHT@0x3d22bc |
| lVar3 | (unique, 0x3c900, 8) | 0x3d2344 | INT_SLESS@0x3d2354, COPY@0x3d2354 |
| lVar3 | (unique, 0x10000180, 8) | 0x3d2198 | INT_ADD@0x3d21dc |
| lVar3 | (register, 0x4048, 8) | 0x3d2234 | INT_ADD@0x3d2278 |
| lVar2 | (unique, 0x6c300, 8) | 0x3d22c4 | STORE@0x3d22cc, MULTIEQUAL@0x3d232c |
| lVar2 | (unique, 0x10000178, 8) | 0x3d2198 | STORE@0x3d2200, INT_SLESS@0x3d2204, INT_NOTEQUAL@0x3d2280, INT_ADD@0x3d21a4, MULTIEQUAL... |
| lVar2 | (register, 0x4040, 8) | 0x3d232c | INT_SUB@0x3d235c |
| lVar2 | (register, 0x4040, 8) | 0x3d231c | MULTIEQUAL@0x3d232c |
| lVar2 | (register, 0x4040, 8) | 0x3d2318 | MULTIEQUAL@0x3d231c |

### SSA Def-Use Graph

Nodes: 53 | Edges: 149

## Decompiler AST

Nodes: 411 | Edges: 410

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d2118 | — |
| block_1 | BlockNode | B1 | 0x3d215c | — |
| block_2 | BlockNode | B2 | 0x3d22e4 | — |
| block_3 | BlockNode | B3 | 0x3d2160 | — |
| block_4 | BlockNode | B4 | 0x3d2168 | — |
| block_5 | BlockNode | B5 | 0x3d2198 | — |
| block_6 | BlockNode | B6 | 0x3d21b0 | — |
| block_7 | BlockNode | B7 | 0x3d21c0 | — |
| block_8 | BlockNode | B8 | 0x3d21c8 | — |
| block_9 | BlockNode | B9 | 0x3d21b8 | — |
| block_10 | BlockNode | B10 | 0x3d21d0 | — |
| block_11 | BlockNode | B11 | 0x3d21d8 | — |
| block_12 | BlockNode | B12 | 0x3d21dc | — |
| block_13 | BlockNode | B13 | 0x3d21e8 | — |
| block_14 | BlockNode | B14 | 0x3d21e8 | — |
| block_15 | BlockNode | B15 | 0x3d21f8 | — |
| block_16 | BlockNode | B16 | 0x3d2208 | — |
| block_17 | BlockNode | B17 | 0x3d2234 | — |
| block_18 | BlockNode | B18 | 0x3d224c | — |
| block_19 | BlockNode | B19 | 0x3d223c | — |
| block_20 | BlockNode | B20 | 0x3d2254 | — |
| block_21 | BlockNode | B21 | 0x3d225c | — |
| block_22 | BlockNode | B22 | 0x3d2244 | — |
| block_23 | BlockNode | B23 | 0x3d2264 | — |
| block_24 | BlockNode | B24 | 0x3d2268 | — |
| block_25 | BlockNode | B25 | 0x3d21a0 | — |
| block_26 | BlockNode | B26 | 0x3d22d4 | — |
| block_27 | BlockNode | B27 | 0x3d2318 | — |
| block_28 | BlockNode | B28 | 0x3d231c | — |
| block_29 | BlockNode | B29 | 0x3d213c | — |
| block_30 | BlockNode | B30 | 0x3d2290 | — |
| block_31 | BlockNode | B31 | 0x3d214c | — |
| block_32 | BlockNode | B32 | 0x3d2298 | — |
| block_33 | BlockNode | B33 | 0x3d22a8 | — |
| block_34 | BlockNode | B34 | 0x3d22b8 | — |
| block_35 | BlockNode | B35 | 0x3d2154 | — |
| block_36 | BlockNode | B36 | 0x3d22bc | — |
| block_37 | BlockNode | B37 | 0x3d22c4 | — |
| block_38 | BlockNode | B38 | 0x3d22c4 | — |
| block_39 | BlockNode | B39 | 0x3d232c | — |
| block_40 | BlockNode | B40 | 0x3d2344 | — |
| block_41 | BlockNode | B41 | 0x3d2344 | — |
| block_42 | BlockNode | B42 | 0x3d2354 | — |
| block_43 | BlockNode | B43 | 0x3d2354 | — |
| stmt_0 | StmtNode | assignment | 0x3d212c | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3d2130 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d2134 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d2134 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3d2138 | 4 |
| expr_9 | ExprNode | None (ram, 0x3d215c, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3d2140 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d2140 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d2144 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3d2148 | 8 |
| expr_17 | ExprNode | None (ram, 0x3d2290, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d214c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3d2150 | 10 |
| expr_21 | ExprNode | None (ram, 0x3d2298, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d2154 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (const, 0x480, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3d2158 | 12 |
| expr_25 | ExprNode | None (ram, 0x3d22bc, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3d215c | 13 |
| expr_27 | ExprNode | None (ram, 0x3d22e4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d2164 | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3d2164 | 15 |
| expr_31 | ExprNode | None (ram, 0x3d22d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3d2170 | 16 |
| expr_33 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d2170 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3d2174 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d2174 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d2180 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d2184 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d2188 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d218c | 23 |
| expr_47 | ExprNode | (register, 0x4070, 8) (const, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d2194 | 24 |
| expr_49 | ExprNode | (unique, 0x10000188, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3d2198 | 25 |
| expr_51 | ExprNode | None (ram, 0x3d21b0, 1), (unique, 0x10000188, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d2198 | 26 |
| expr_53 | ExprNode | (unique, 0x10000178, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d2198 | 27 |
| expr_55 | ExprNode | (unique, 0x10000180, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d2198 | 28 |
| expr_57 | ExprNode | (unique, 0x10000189, 8) (unique, 0x100001c4, 8), (unique, 0x100001cc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d2198 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d21a0 | 30 |
| expr_61 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x10000021, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d21a0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000021, 8) (register, 0x4078, 8), (const, 0xffffffffffff8000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d21a4 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000178, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d21ac | 33 |
| expr_67 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x7ba00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d21b0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3d21b4 | 35 |
| expr_71 | ExprNode | None (ram, 0x3d21c0, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d21b8 | 36 |
| expr_73 | ExprNode | (register, 0x4078, 8) (const, 0x480, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3d21bc | 37 |
| expr_75 | ExprNode | None (ram, 0x3d21dc, 1) | — | — |
| stmt_76 | StmtNode | load | 0x3d21c0 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d21c4 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x3d21c4 | 40 |
| expr_81 | ExprNode | None (ram, 0x3d21d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | load | 0x3d21c8 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d21cc | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3d21cc | 43 |
| expr_87 | ExprNode | None (ram, 0x3d21b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d21d0 | 44 |
| expr_89 | ExprNode | (register, 0x4078, 8) (const, 0x240, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3d21d4 | 45 |
| expr_91 | ExprNode | None (ram, 0x3d21dc, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d21d8 | 46 |
| expr_93 | ExprNode | (register, 0x4078, 8) (const, 0x180, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d21dc | 47 |
| expr_95 | ExprNode | (unique, 0x51700, 8) (register, 0x4078, 8), (register, 0x4058, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d21dc | 48 |
| expr_97 | ExprNode | (register, 0x4070, 8) (unique, 0x10000180, 8), (unique, 0x51700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d21dc | 49 |
| expr_99 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x3d21e0 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (register, 0x4070, 8), (const, 0x7fff, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d21e4 | 51 |
| expr_103 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (register, 0x4070, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x3d21e8 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d21e8 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b4, 8), (unique, 0x100001bc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3d21e8 | 54 |
| expr_109 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x24100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d21e8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4070, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d21ec | 56 |
| expr_113 | ExprNode | (register, 0x4078, 8) (unique, 0x3b500, 8), (const, 0xf, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3d21f0 | 57 |
| expr_115 | ExprNode | (unique, 0x7ba00, 8) (unique, 0x10000189, 8), (register, 0x4078, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3d21f4 | 58 |
| expr_117 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000189, 8), (register, 0x4078, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x3d21f4 | 59 |
| expr_119 | ExprNode | None (ram, 0x3d21a0, 1), (unique, 0x2200, 1) | — | — |
| stmt_120 | StmtNode | store | 0x3d2200 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000178, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d2200 | 61 |
| expr_123 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x171, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d2200 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3d2204 | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000178, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x3d2204 | 64 |
| expr_129 | ExprNode | None (ram, 0x3d2318, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | load | 0x3d2210 | 65 |
| expr_131 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d2210 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3d2214 | 67 |
| expr_135 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d2214 | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d2220 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d2224 | 70 |
| expr_141 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d2228 | 71 |
| expr_143 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3d222c | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (const, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d2234 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d2234 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3d2234 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x3d2238 | 76 |
| expr_153 | ExprNode | None (ram, 0x3d224c, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d223c | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3d2240 | 78 |
| expr_157 | ExprNode | None (ram, 0x3d2254, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d2244 | 79 |
| expr_159 | ExprNode | (register, 0x4080, 8) (const, 0x480, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x3d2248 | 80 |
| expr_161 | ExprNode | None (ram, 0x3d2268, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d224c | 81 |
| expr_163 | ExprNode | (register, 0x4080, 8) (const, 0x180, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x3d2250 | 82 |
| expr_165 | ExprNode | None (ram, 0x3d2268, 1) | — | — |
| stmt_166 | StmtNode | load | 0x3d2254 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d2258 | 84 |
| expr_169 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3d2258 | 85 |
| expr_171 | ExprNode | None (ram, 0x3d2264, 1), (unique, 0x31300, 1) | — | — |
| stmt_172 | StmtNode | load | 0x3d225c | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d2260 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x3d2260 | 88 |
| expr_177 | ExprNode | None (ram, 0x3d2244, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3d2264 | 89 |
| expr_179 | ExprNode | (register, 0x4080, 8) (const, 0x240, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d2268 | 90 |
| expr_181 | ExprNode | (unique, 0x51700, 8) (register, 0x4080, 8), (register, 0x4068, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3d2268 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x51700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d2268 | 92 |
| expr_185 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (register, 0x4080, 8), (register... | — | — |
| stmt_186 | StmtNode | assignment | 0x3d2278 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3d2280 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x10000178, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3d2284 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 8) (unique, 0x100001d4, 8), (const, 0x8000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3d2284 | 96 |
| expr_193 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4050, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x3d2288 | 97 |
| expr_195 | ExprNode | None (ram, 0x3d2234, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3d2290 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 4) (const, 0x180, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x3d2294 | 99 |
| expr_199 | ExprNode | None (ram, 0x3d22bc, 1) | — | — |
| stmt_200 | StmtNode | load | 0x3d229c | 100 |
| expr_201 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3d229c | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d22a0 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (const, 0x240, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3d22a4 | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x3d22a4 | 104 |
| expr_209 | ExprNode | None (ram, 0x3d22bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | load | 0x3d22ac | 105 |
| expr_211 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d22ac | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3d22b0 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x3d22b8 | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3d22b8 | 109 |
| expr_219 | ExprNode | (register, 0x4050, 4) (const, 0x480, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3d22bc | 110 |
| expr_221 | ExprNode | (unique, 0x50000, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3d22bc | 111 |
| expr_223 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3d22bc | 112 |
| expr_225 | ExprNode | (unique, 0x50400, 4) (register, 0x4048, 4), (unique, 0x50200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3d22bc | 113 |
| expr_227 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x3d22c0 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x100001dc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3d22c0 | 115 |
| expr_231 | ExprNode | (unique, 0x100001dc, 4) (unique, 0x50400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3d22c4 | 116 |
| expr_233 | ExprNode | (unique, 0x6c300, 8) (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3d22c4 | 117 |
| expr_235 | ExprNode | (unique, 0x6c400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x3d22c4 | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (unique, 0x6c400, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3d22c4 | 119 |
| expr_239 | ExprNode | (unique, 0x6c300, 8) (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3d22c4 | 120 |
| expr_241 | ExprNode | (unique, 0x6c300, 8) (unique, 0x6c300, 8), (unique, 0x6c300, 8) | — | — |
| stmt_242 | StmtNode | store | 0x3d22cc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x6c300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3d22cc | 122 |
| expr_245 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x5a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3d22cc | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a8, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x3d22d0 | 124 |
| expr_249 | ExprNode | None (ram, 0x3d232c, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3d22d8 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | store | 0x3d22dc | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3d22dc | 127 |
| expr_255 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x230, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3d22dc | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a8, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3d22e0 | 129 |
| expr_259 | ExprNode | None (ram, 0x3d2318, 1) | — | — |
| stmt_260 | StmtNode | call | 0x3d22fc | 130 |
| expr_261 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000b0, 8), (const,... | — | — |
| stmt_262 | StmtNode | assignment | 0x3d22fc | 131 |
| expr_263 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x241, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3d22fc | 132 |
| expr_265 | ExprNode | (unique, 0x100000b0, 8) (const, 0x81d198, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3d2300 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3d2304 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | store | 0x3d230c | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3d230c | 136 |
| expr_273 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x24d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3d230c | 137 |
| expr_275 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3d2310 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x3d2314 | 139 |
| expr_279 | ExprNode | None (ram, 0x3d232c, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3d2318 | 140 |
| expr_281 | ExprNode | (register, 0x4050, 8) (const, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3d2318 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (unique, 0x10000178, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_284 | StmtNode | assignment | 0x3d2318 | 142 |
| expr_285 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3d231c | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x10000178, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3d231c | 144 |
| expr_289 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3d231c | 145 |
| expr_291 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_292 | StmtNode | store | 0x3d2324 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3d2324 | 147 |
| expr_295 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1e3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3d2324 | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3d2328 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3d2328 | 150 |
| expr_301 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1e9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3d2328 | 151 |
| expr_303 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3d2328 | 152 |
| expr_305 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3d232c | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (unique, 0x6c300, 8), (register, 0x4040, 8), (register,... | — | — |
| stmt_308 | StmtNode | assignment | 0x3d232c | 154 |
| expr_309 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_310 | StmtNode | load | 0x3d2334 | 155 |
| expr_311 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3d2334 | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_314 | StmtNode | load | 0x3d2338 | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3d2338 | 158 |
| expr_317 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3d2338 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000158, 8), (const, 0x148, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3d233c | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x3d2344 | 161 |
| expr_323 | ExprNode | None (const, 0x2, 1), (unique, 0x100000a9, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3d2344 | 162 |
| expr_325 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3d2344 | 163 |
| expr_327 | ExprNode | (unique, 0x3c900, 8) (register, 0x4048, 8), (unique, 0x3c900, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3d2344 | 164 |
| expr_329 | ExprNode | (unique, 0x1000009a, 1) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3d2344 | 165 |
| expr_331 | ExprNode | (unique, 0x100000a9, 1) (register, 0x108, 1), (unique, 0x1000009a, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3d234c | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3d2354 | 167 |
| expr_335 | ExprNode | (unique, 0x3b500, 8) (const, 0x2, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x3d2354 | 168 |
| expr_337 | ExprNode | None (const, 0x2, 1), (unique, 0x100000ad, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3d2354 | 169 |
| expr_339 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a4, 8), (unique, 0x100001ac, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3d2354 | 170 |
| expr_341 | ExprNode | (unique, 0x10000095, 1) (unique, 0x3c900, 8), (const, 0x3, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3d2354 | 171 |
| expr_343 | ExprNode | (unique, 0x100000ad, 1) (unique, 0x10000095, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3d2354 | 172 |
| expr_345 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x3b500, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3d2354 | 173 |
| expr_347 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x3c900, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3d235c | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_350 | StmtNode | store | 0x3d2364 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3d2364 | 176 |
| expr_353 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xbe, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3d2364 | 177 |
| expr_355 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4b8, 8) | — | — |
| stmt_356 | StmtNode | store | 0x3d2368 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3d2368 | 179 |
| expr_359 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xc5, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3d2368 | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9520, 8) | — | — |
| stmt_362 | StmtNode | return | 0x3d2374 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3d2374 | 182 |
| expr_365 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d212c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 1 | 0x3d2130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 2 | 0x3d2134 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 3 | 0x3d2134 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 4 | 0x3d2138 | if ((register, 0x105, 1)) goto (ram, 0x3d215c, 1) |  | (ram, 0x3d215c, 1), (register, 0x105, 1) | inferred |
| 5 | 0x3d2140 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3d2140 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 7 | 0x3d2144 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 8 | 0x3d2148 | if ((register, 0x108, 1)) goto (ram, 0x3d2290, 1) |  | (ram, 0x3d2290, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3d214c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x3d2150 | if ((register, 0x108, 1)) goto (ram, 0x3d2298, 1) |  | (ram, 0x3d2298, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3d2154 | (register, 0x4048, 4) = copy((const, 0x480, 4)) | (register, 0x4048, 4) | (const, 0x480, 4) | inferred |
| 12 | 0x3d2158 | branch((ram, 0x3d22bc, 1)) |  | (ram, 0x3d22bc, 1) | inferred |
| 13 | 0x3d215c | if ((register, 0x108, 1)) goto (ram, 0x3d22e4, 1) |  | (ram, 0x3d22e4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3d2164 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0x2b00, 1) | (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 15 | 0x3d2164 | if ((unique, 0x2b00, 1)) goto (ram, 0x3d22d4, 1) |  | (ram, 0x3d22d4, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x3d2170 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x3d2170 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 18 | 0x3d2174 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x3d2174 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 20 | 0x3d2180 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x3d2184 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 22 | 0x3d2188 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 23 | 0x3d218c | (register, 0x4070, 8) = copy((const, 0x4000, 8)) | (register, 0x4070, 8) | (const, 0x4000, 8) | inferred |
| 24 | 0x3d2194 | (unique, 0x10000188, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x10000188, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 25 | 0x3d2198 | if ((unique, 0x10000188, 1)) goto (ram, 0x3d21b0, 1) |  | (ram, 0x3d21b0, 1), (unique, 0x10000188, 1) | inferred |
| 26 | 0x3d2198 | (unique, 0x10000178, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x10000178, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x3d2198 | (unique, 0x10000180, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (unique, 0x10000180, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 28 | 0x3d2198 | (unique, 0x10000189, 8) = phi((unique, 0x100001c4, 8), (unique, 0x100001cc, 8)) | (unique, 0x10000189, 8) | (unique, 0x100001c4, 8), (unique, 0x100001cc, 8) | inferred |
| 29 | 0x3d2198 | (unique, 0x100001c4, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001c4, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x3d21a0 | (register, 0x4070, 8) = (register, 0x4070, 8) + (unique, 0x10000021, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x10000021, 8) | exact |
| 31 | 0x3d21a0 | (unique, 0x10000021, 8) = int_mult((register, 0x4078, 8), (const, 0xffffffffffff8000, 8)) | (unique, 0x10000021, 8) | (register, 0x4078, 8), (const, 0xffffffffffff8000, 8) | inferred |
| 32 | 0x3d21a4 | (unique, 0x23700, 8) = (unique, 0x10000178, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x10000178, 8), (const, 0x1, 8) | exact |
| 33 | 0x3d21ac | (unique, 0x100001cc, 8) = copy((unique, 0x7ba00, 8)) | (unique, 0x100001cc, 8) | (unique, 0x7ba00, 8) | inferred |
| 34 | 0x3d21b0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 35 | 0x3d21b4 | if ((register, 0x108, 1)) goto (ram, 0x3d21c0, 1) |  | (ram, 0x3d21c0, 1), (register, 0x108, 1) | inferred |
| 36 | 0x3d21b8 | (register, 0x4078, 8) = copy((const, 0x480, 8)) | (register, 0x4078, 8) | (const, 0x480, 8) | inferred |
| 37 | 0x3d21bc | branch((ram, 0x3d21dc, 1)) |  | (ram, 0x3d21dc, 1) | inferred |
| 38 | 0x3d21c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 39 | 0x3d21c4 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 40 | 0x3d21c4 | if ((unique, 0x31300, 1)) goto (ram, 0x3d21d0, 1) |  | (ram, 0x3d21d0, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x3d21c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 42 | 0x3d21cc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x3d21cc | if ((unique, 0x31500, 1)) goto (ram, 0x3d21b8, 1) |  | (ram, 0x3d21b8, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x3d21d0 | (register, 0x4078, 8) = copy((const, 0x240, 8)) | (register, 0x4078, 8) | (const, 0x240, 8) | inferred |
| 45 | 0x3d21d4 | branch((ram, 0x3d21dc, 1)) |  | (ram, 0x3d21dc, 1) | inferred |
| 46 | 0x3d21d8 | (register, 0x4078, 8) = copy((const, 0x180, 8)) | (register, 0x4078, 8) | (const, 0x180, 8) | inferred |
| 47 | 0x3d21dc | (unique, 0x51700, 8) = int_mult((register, 0x4078, 8), (register, 0x4058, 8)) | (unique, 0x51700, 8) | (register, 0x4078, 8), (register, 0x4058, 8) | inferred |
| 48 | 0x3d21dc | (register, 0x4070, 8) = (unique, 0x10000180, 8) + (unique, 0x51700, 8) | (register, 0x4070, 8) | (unique, 0x10000180, 8), (unique, 0x51700, 8) | exact |
| 49 | 0x3d21dc | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 50 | 0x3d21e0 | (unique, 0x24100, 8) = (register, 0x4070, 8) + (const, 0x7fff, 8) | (unique, 0x24100, 8) | (register, 0x4070, 8), (const, 0x7fff, 8) | exact |
| 51 | 0x3d21e4 | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4070, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4070, 8) | inferred |
| 52 | 0x3d21e8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 53 | 0x3d21e8 | (unique, 0x3b500, 8) = phi((unique, 0x100001b4, 8), (unique, 0x100001bc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b4, 8), (unique, 0x100001bc, 8) | inferred |
| 54 | 0x3d21e8 | (unique, 0x100001b4, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001b4, 8) | (unique, 0x24100, 8) | inferred |
| 55 | 0x3d21e8 | (unique, 0x100001bc, 8) = copy((register, 0x4070, 8)) | (unique, 0x100001bc, 8) | (register, 0x4070, 8) | inferred |
| 56 | 0x3d21ec | (register, 0x4078, 8) = int_sright((unique, 0x3b500, 8), (const, 0xf, 8)) | (register, 0x4078, 8) | (unique, 0x3b500, 8), (const, 0xf, 8) | inferred |
| 57 | 0x3d21f0 | (unique, 0x7ba00, 8) = (unique, 0x10000189, 8) - (register, 0x4078, 8) | (unique, 0x7ba00, 8) | (unique, 0x10000189, 8), (register, 0x4078, 8) | exact |
| 58 | 0x3d21f4 | (unique, 0x2200, 1) = int_sless((unique, 0x10000189, 8), (register, 0x4078, 8)) | (unique, 0x2200, 1) | (unique, 0x10000189, 8), (register, 0x4078, 8) | inferred |
| 59 | 0x3d21f4 | if ((unique, 0x2200, 1)) goto (ram, 0x3d21a0, 1) |  | (ram, 0x3d21a0, 1), (unique, 0x2200, 1) | inferred |
| 60 | 0x3d2200 | *((unique, 0xe300, 8)) = (unique, 0x10000178, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000178, 8) | exact |
| 61 | 0x3d2200 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x171, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x171, 4) | inferred |
| 62 | 0x3d2200 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a8, 8) | inferred |
| 63 | 0x3d2204 | (unique, 0x2400, 1) = int_sless((unique, 0x10000178, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (unique, 0x10000178, 8), (const, 0x1, 8) | inferred |
| 64 | 0x3d2204 | if ((unique, 0x2400, 1)) goto (ram, 0x3d2318, 1) |  | (ram, 0x3d2318, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x3d2210 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x3d2210 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 67 | 0x3d2214 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 68 | 0x3d2214 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 69 | 0x3d2220 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x3d2224 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 71 | 0x3d2228 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 72 | 0x3d222c | (register, 0x4050, 8) = copy((const, 0x4000, 8)) | (register, 0x4050, 8) | (const, 0x4000, 8) | inferred |
| 73 | 0x3d2234 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 74 | 0x3d2234 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x3d2234 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 76 | 0x3d2238 | if ((register, 0x108, 1)) goto (ram, 0x3d224c, 1) |  | (ram, 0x3d224c, 1), (register, 0x108, 1) | inferred |
| 77 | 0x3d223c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 78 | 0x3d2240 | if ((register, 0x108, 1)) goto (ram, 0x3d2254, 1) |  | (ram, 0x3d2254, 1), (register, 0x108, 1) | inferred |
| 79 | 0x3d2244 | (register, 0x4080, 8) = copy((const, 0x480, 8)) | (register, 0x4080, 8) | (const, 0x480, 8) | inferred |
| 80 | 0x3d2248 | branch((ram, 0x3d2268, 1)) |  | (ram, 0x3d2268, 1) | inferred |
| 81 | 0x3d224c | (register, 0x4080, 8) = copy((const, 0x180, 8)) | (register, 0x4080, 8) | (const, 0x180, 8) | inferred |
| 82 | 0x3d2250 | branch((ram, 0x3d2268, 1)) |  | (ram, 0x3d2268, 1) | inferred |
| 83 | 0x3d2254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 84 | 0x3d2258 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 85 | 0x3d2258 | if ((unique, 0x31300, 1)) goto (ram, 0x3d2264, 1) |  | (ram, 0x3d2264, 1), (unique, 0x31300, 1) | inferred |
| 86 | 0x3d225c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 87 | 0x3d2260 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 88 | 0x3d2260 | if ((unique, 0x31500, 1)) goto (ram, 0x3d2244, 1) |  | (ram, 0x3d2244, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x3d2264 | (register, 0x4080, 8) = copy((const, 0x240, 8)) | (register, 0x4080, 8) | (const, 0x240, 8) | inferred |
| 90 | 0x3d2268 | (unique, 0x51700, 8) = int_mult((register, 0x4080, 8), (register, 0x4068, 8)) | (unique, 0x51700, 8) | (register, 0x4080, 8), (register, 0x4068, 8) | inferred |
| 91 | 0x3d2268 | (register, 0x4050, 8) = (register, 0x4050, 8) + (unique, 0x51700, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x51700, 8) | exact |
| 92 | 0x3d2268 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 93 | 0x3d2278 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 94 | 0x3d2280 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x10000178, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x10000178, 8) | inferred |
| 95 | 0x3d2284 | (register, 0x4050, 8) = int_srem((unique, 0x100001d4, 8), (const, 0x8000, 8)) | (register, 0x4050, 8) | (unique, 0x100001d4, 8), (const, 0x8000, 8) | inferred |
| 96 | 0x3d2284 | (unique, 0x100001d4, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001d4, 8) | (register, 0x4050, 8) | inferred |
| 97 | 0x3d2288 | if ((register, 0x108, 1)) goto (ram, 0x3d2234, 1) |  | (ram, 0x3d2234, 1), (register, 0x108, 1) | inferred |
| 98 | 0x3d2290 | (register, 0x4048, 4) = copy((const, 0x180, 4)) | (register, 0x4048, 4) | (const, 0x180, 4) | inferred |
| 99 | 0x3d2294 | branch((ram, 0x3d22bc, 1)) |  | (ram, 0x3d22bc, 1) | inferred |
| 100 | 0x3d229c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 101 | 0x3d229c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 102 | 0x3d22a0 | (register, 0x4048, 4) = copy((const, 0x240, 4)) | (register, 0x4048, 4) | (const, 0x240, 4) | inferred |
| 103 | 0x3d22a4 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x3d22a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3d22bc, 1) |  | (ram, 0x3d22bc, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x3d22ac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 106 | 0x3d22ac | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 107 | 0x3d22b0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 108 | 0x3d22b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 109 | 0x3d22b8 | (register, 0x4050, 4) = copy((const, 0x480, 4)) | (register, 0x4050, 4) | (const, 0x480, 4) | inferred |
| 110 | 0x3d22bc | (unique, 0x50000, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 111 | 0x3d22bc | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 112 | 0x3d22bc | (unique, 0x50400, 4) = int_right((register, 0x4048, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4048, 4), (unique, 0x50200, 8) | inferred |
| 113 | 0x3d22bc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 114 | 0x3d22c0 | (register, 0x4040, 8) = int_sext((unique, 0x100001dc, 4)) | (register, 0x4040, 8) | (unique, 0x100001dc, 4) | inferred |
| 115 | 0x3d22c0 | (unique, 0x100001dc, 4) = cast((unique, 0x50400, 4)) | (unique, 0x100001dc, 4) | (unique, 0x50400, 4) | inferred |
| 116 | 0x3d22c4 | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 117 | 0x3d22c4 | (unique, 0x6c400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3d22c4 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 119 | 0x3d22c4 | (unique, 0x6c300, 8) = int_sdiv((register, 0x4008, 8), (register, 0x4040, 8)) | (unique, 0x6c300, 8) | (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 120 | 0x3d22c4 | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 121 | 0x3d22cc | *((unique, 0xe300, 8)) = (unique, 0x6c300, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x6c300, 8) | exact |
| 122 | 0x3d22cc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x5a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x5a, 4) | inferred |
| 123 | 0x3d22cc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a8, 8) | inferred |
| 124 | 0x3d22d0 | branch((ram, 0x3d232c, 1)) |  | (ram, 0x3d232c, 1) | inferred |
| 125 | 0x3d22d8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 126 | 0x3d22dc | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 127 | 0x3d22dc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x230, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x230, 4) | inferred |
| 128 | 0x3d22dc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a8, 8) | inferred |
| 129 | 0x3d22e0 | branch((ram, 0x3d2318, 1)) |  | (ram, 0x3d2318, 1) | inferred |
| 130 | 0x3d22fc | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x100000b0, 8), (const, 0x312, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000b0, 8), (c... | inferred |
| 131 | 0x3d22fc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x241, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x241, 4) | inferred |
| 132 | 0x3d22fc | (unique, 0x100000b0, 8) = copy((const, 0x81d198, 8)) | (unique, 0x100000b0, 8) | (const, 0x81d198, 8) | inferred |
| 133 | 0x3d2300 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 134 | 0x3d2304 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 135 | 0x3d230c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 136 | 0x3d230c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x24d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x24d, 4) | inferred |
| 137 | 0x3d230c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a8, 8) | inferred |
| 138 | 0x3d2310 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 139 | 0x3d2314 | if ((register, 0x108, 1)) goto (ram, 0x3d232c, 1) |  | (ram, 0x3d232c, 1), (register, 0x108, 1) | inferred |
| 140 | 0x3d2318 | (register, 0x4050, 8) = copy((const, 0x4000, 8)) | (register, 0x4050, 8) | (const, 0x4000, 8) | inferred |
| 141 | 0x3d2318 | (register, 0x4040, 8) = phi((unique, 0x10000178, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000178, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 142 | 0x3d2318 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 143 | 0x3d231c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x10000178, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x10000178, 8) | inferred |
| 144 | 0x3d231c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 145 | 0x3d231c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 146 | 0x3d2324 | *((unique, 0xe300, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | exact |
| 147 | 0x3d2324 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1e3, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1e3, 4) | inferred |
| 148 | 0x3d2324 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 149 | 0x3d2328 | *((unique, 0xe300, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | exact |
| 150 | 0x3d2328 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1e9, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1e9, 4) | inferred |
| 151 | 0x3d2328 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 152 | 0x3d2328 | (unique, 0xe300, 8) = ptradd((unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 153 | 0x3d232c | (register, 0x4040, 8) = phi((unique, 0x6c300, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x6c300, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 154 | 0x3d232c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 155 | 0x3d2334 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 156 | 0x3d2334 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 157 | 0x3d2338 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 158 | 0x3d2338 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 159 | 0x3d2338 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x148, 8)) | (unique, 0xe300, 8) | (unique, 0x10000158, 8), (const, 0x148, 8) | inferred |
| 160 | 0x3d233c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 161 | 0x3d2344 | if ((unique, 0x100000a9, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000a9, 1) | inferred |
| 162 | 0x3d2344 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 163 | 0x3d2344 | (unique, 0x3c900, 8) = phi((register, 0x4048, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (register, 0x4048, 8), (unique, 0x3c900, 8) | inferred |
| 164 | 0x3d2344 | (unique, 0x1000009a, 1) = int_sless((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1000009a, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 165 | 0x3d2344 | (unique, 0x100000a9, 1) = bool_and((register, 0x108, 1), (unique, 0x1000009a, 1)) | (unique, 0x100000a9, 1) | (register, 0x108, 1), (unique, 0x1000009a, 1) | inferred |
| 166 | 0x3d234c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 167 | 0x3d2354 | (unique, 0x3b500, 8) = copy((const, 0x2, 8)) | (unique, 0x3b500, 8) | (const, 0x2, 8) | inferred |
| 168 | 0x3d2354 | if ((unique, 0x100000ad, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000ad, 1) | inferred |
| 169 | 0x3d2354 | (unique, 0x3b500, 8) = phi((unique, 0x100001a4, 8), (unique, 0x100001ac, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a4, 8), (unique, 0x100001ac, 8) | inferred |
| 170 | 0x3d2354 | (unique, 0x10000095, 1) = int_sless((unique, 0x3c900, 8), (const, 0x3, 8)) | (unique, 0x10000095, 1) | (unique, 0x3c900, 8), (const, 0x3, 8) | inferred |
| 171 | 0x3d2354 | (unique, 0x100000ad, 1) = bool_or((unique, 0x10000095, 1), (register, 0x108, 1)) | (unique, 0x100000ad, 1) | (unique, 0x10000095, 1), (register, 0x108, 1) | inferred |
| 172 | 0x3d2354 | (unique, 0x100001a4, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001a4, 8) | (unique, 0x3b500, 8) | inferred |
| 173 | 0x3d2354 | (unique, 0x100001ac, 8) = copy((unique, 0x3c900, 8)) | (unique, 0x100001ac, 8) | (unique, 0x3c900, 8) | inferred |
| 174 | 0x3d235c | (register, 0x4040, 8) = (register, 0x4040, 8) - (unique, 0x3b500, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | exact |
| 175 | 0x3d2364 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 176 | 0x3d2364 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xbe, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xbe, 4) | inferred |
| 177 | 0x3d2364 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4b8, 8) | inferred |
| 178 | 0x3d2368 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 179 | 0x3d2368 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xc5, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xc5, 4) | inferred |
| 180 | 0x3d2368 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9520, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9520, 8) | inferred |
| 181 | 0x3d2374 | return  |  | (const, 0x0, 8) | inferred |
| 182 | 0x3d2374 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2118\n0x3d2138"]
    BB1["Block 1\n0x3d215c\n0x3d215c"]
    BB2["Block 2\n0x3d22e4\n0x3d2314"]
    BB3["Block 3\n0x3d2160\n0x3d2164"]
    BB4["Block 4\n0x3d2168\n0x3d2198"]
    BB5["Block 5\n0x3d2198\n0x3d2198"]
    BB6["Block 6\n0x3d21b0\n0x3d21b4"]
    BB7["Block 7\n0x3d21c0\n0x3d21c4"]
    BB8["Block 8\n0x3d21c8\n0x3d21cc"]
    BB9["Block 9\n0x3d21b8\n0x3d21bc"]
    BB10["Block 10\n0x3d21d0\n0x3d21d4"]
    BB11["Block 11\n0x3d21d8\n0x3d21d8"]
    BB12["Block 12\n0x3d21dc\n0x3d21e8"]
    BB13["Block 13\n0x3d21e8\n0x3d21e8"]
    BB14["Block 14\n0x3d21e8\n0x3d21f4"]
    BB15["Block 15\n0x3d21f8\n0x3d2204"]
    BB16["Block 16\n0x3d2208\n0x3d2230"]
    BB17["Block 17\n0x3d2234\n0x3d2238"]
    BB18["Block 18\n0x3d224c\n0x3d2250"]
    BB19["Block 19\n0x3d223c\n0x3d2240"]
    BB20["Block 20\n0x3d2254\n0x3d2258"]
    BB21["Block 21\n0x3d225c\n0x3d2260"]
    BB22["Block 22\n0x3d2244\n0x3d2248"]
    BB23["Block 23\n0x3d2264\n0x3d2264"]
    BB24["Block 24\n0x3d2268\n0x3d2288"]
    BB25["Block 25\n0x3d21a0\n0x3d21ac"]
    BB26["Block 26\n0x3d22d4\n0x3d22e0"]
    BB27["Block 27\n0x3d2318\n0x3d2318"]
    BB28["Block 28\n0x3d231c\n0x3d2328"]
    BB29["Block 29\n0x3d213c\n0x3d2148"]
    BB30["Block 30\n0x3d2290\n0x3d2294"]
    BB31["Block 31\n0x3d214c\n0x3d2150"]
    BB32["Block 32\n0x3d2298\n0x3d22a4"]
    BB33["Block 33\n0x3d22a8\n0x3d22b8"]
    BB34["Block 34\n0x3d22b8\n0x3d22b8"]
    BB35["Block 35\n0x3d2154\n0x3d2158"]
    BB36["Block 36\n0x3d22bc\n0x3d22c4"]
    BB37["Block 37\n0x3d22c4\n0x3d22c4"]
    BB38["Block 38\n0x3d22c4\n0x3d22d0"]
    BB39["Block 39\n0x3d232c\n0x3d2344"]
    BB40["Block 40\n0x3d2344\n0x3d2344"]
    BB41["Block 41\n0x3d2344\n0x3d2354"]
    BB42["Block 42\n0x3d2354\n0x3d2354"]
    BB43["Block 43\n0x3d2354\n0x3d2374"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB29
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB39
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB26
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB27
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB17
    BB25 -->|"fallthrough"| BB5
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB39
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d2118 | 0x3d2138 | 0 | 2 |
| 1 | 0x3d215c | 0x3d215c | 1 | 2 |
| 2 | 0x3d22e4 | 0x3d2314 | 1 | 2 |
| 3 | 0x3d2160 | 0x3d2164 | 1 | 2 |
| 4 | 0x3d2168 | 0x3d2198 | 1 | 1 |
| 5 | 0x3d2198 | 0x3d2198 | 2 | 2 |
| 6 | 0x3d21b0 | 0x3d21b4 | 1 | 2 |
| 7 | 0x3d21c0 | 0x3d21c4 | 1 | 2 |
| 8 | 0x3d21c8 | 0x3d21cc | 1 | 2 |
| 9 | 0x3d21b8 | 0x3d21bc | 2 | 1 |
| 10 | 0x3d21d0 | 0x3d21d4 | 2 | 1 |
| 11 | 0x3d21d8 | 0x3d21d8 | 1 | 1 |
| 12 | 0x3d21dc | 0x3d21e8 | 3 | 2 |
| 13 | 0x3d21e8 | 0x3d21e8 | 1 | 1 |
| 14 | 0x3d21e8 | 0x3d21f4 | 2 | 2 |
| 15 | 0x3d21f8 | 0x3d2204 | 1 | 2 |
| 16 | 0x3d2208 | 0x3d2230 | 1 | 1 |
| 17 | 0x3d2234 | 0x3d2238 | 2 | 2 |
| 18 | 0x3d224c | 0x3d2250 | 1 | 1 |
| 19 | 0x3d223c | 0x3d2240 | 1 | 2 |
| 20 | 0x3d2254 | 0x3d2258 | 1 | 2 |
| 21 | 0x3d225c | 0x3d2260 | 1 | 2 |
| 22 | 0x3d2244 | 0x3d2248 | 2 | 1 |
| 23 | 0x3d2264 | 0x3d2264 | 2 | 1 |
| 24 | 0x3d2268 | 0x3d2288 | 3 | 2 |
| 25 | 0x3d21a0 | 0x3d21ac | 1 | 1 |
| 26 | 0x3d22d4 | 0x3d22e0 | 1 | 1 |
| 27 | 0x3d2318 | 0x3d2318 | 3 | 1 |
| 28 | 0x3d231c | 0x3d2328 | 2 | 1 |
| 29 | 0x3d213c | 0x3d2148 | 1 | 2 |
| 30 | 0x3d2290 | 0x3d2294 | 1 | 1 |
| 31 | 0x3d214c | 0x3d2150 | 1 | 2 |
| 32 | 0x3d2298 | 0x3d22a4 | 1 | 2 |
| 33 | 0x3d22a8 | 0x3d22b8 | 1 | 2 |
| 34 | 0x3d22b8 | 0x3d22b8 | 1 | 1 |
| 35 | 0x3d2154 | 0x3d2158 | 1 | 1 |
| 36 | 0x3d22bc | 0x3d22c4 | 5 | 2 |
| 37 | 0x3d22c4 | 0x3d22c4 | 1 | 1 |
| 38 | 0x3d22c4 | 0x3d22d0 | 2 | 1 |
| 39 | 0x3d232c | 0x3d2344 | 3 | 2 |
| 40 | 0x3d2344 | 0x3d2344 | 1 | 1 |
| 41 | 0x3d2344 | 0x3d2354 | 2 | 2 |
| 42 | 0x3d2354 | 0x3d2354 | 1 | 1 |
| 43 | 0x3d2354 | 0x3d2374 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2118\n0x3d213b"]
    BB1["Block 1\n0x3d213c\n0x3d214b"]
    BB2["Block 2\n0x3d214c\n0x3d2153"]
    BB3["Block 3\n0x3d2154\n0x3d215b"]
    BB4["Block 4\n0x3d215c\n0x3d215f"]
    BB5["Block 5\n0x3d2160\n0x3d2167"]
    BB6["Block 6\n0x3d2168\n0x3d219b"]
    BB7["Block 7\n0x3d219c\n0x3d219f"]
    BB8["Block 8\n0x3d21a0\n0x3d21af"]
    BB9["Block 9\n0x3d21b0\n0x3d21b7"]
    BB10["Block 10\n0x3d21b8\n0x3d21bf"]
    BB11["Block 11\n0x3d21c0\n0x3d21c7"]
    BB12["Block 12\n0x3d21c8\n0x3d21cf"]
    BB13["Block 13\n0x3d21d0\n0x3d21d7"]
    BB14["Block 14\n0x3d21d8\n0x3d21db"]
    BB15["Block 15\n0x3d21dc\n0x3d21f7"]
    BB16["Block 16\n0x3d21f8\n0x3d2207"]
    BB17["Block 17\n0x3d2208\n0x3d2233"]
    BB18["Block 18\n0x3d2234\n0x3d223b"]
    BB19["Block 19\n0x3d223c\n0x3d2243"]
    BB20["Block 20\n0x3d2244\n0x3d224b"]
    BB21["Block 21\n0x3d224c\n0x3d2253"]
    BB22["Block 22\n0x3d2254\n0x3d225b"]
    BB23["Block 23\n0x3d225c\n0x3d2263"]
    BB24["Block 24\n0x3d2264\n0x3d2267"]
    BB25["Block 25\n0x3d2268\n0x3d228b"]
    BB26["Block 26\n0x3d228c\n0x3d228f"]
    BB27["Block 27\n0x3d2290\n0x3d2297"]
    BB28["Block 28\n0x3d2298\n0x3d22a7"]
    BB29["Block 29\n0x3d22a8\n0x3d22bb"]
    BB30["Block 30\n0x3d22bc\n0x3d22d3"]
    BB31["Block 31\n0x3d22d4\n0x3d22e3"]
    BB32["Block 32\n0x3d22e4\n0x3d22fb"]
    BB33["Block 33\n0x3d22fc\n0x3d2317"]
    BB34["Block 34\n0x3d2318\n0x3d231b"]
    BB35["Block 35\n0x3d231c\n0x3d232b"]
    BB36["Block 36\n0x3d232c\n0x3d2377"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB28
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB30
    BB4 -->|"CONDITIONAL JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB31
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB8
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB34
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB18
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB35
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB36
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d2118 | 0x3d213b | 9 |
| 1 | 0x3d213c | 0x3d214b | 4 |
| 2 | 0x3d214c | 0x3d2153 | 2 |
| 3 | 0x3d2154 | 0x3d215b | 2 |
| 4 | 0x3d215c | 0x3d215f | 1 |
| 5 | 0x3d2160 | 0x3d2167 | 2 |
| 6 | 0x3d2168 | 0x3d219b | 13 |
| 7 | 0x3d219c | 0x3d219f | 1 |
| 8 | 0x3d21a0 | 0x3d21af | 4 |
| 9 | 0x3d21b0 | 0x3d21b7 | 2 |
| 10 | 0x3d21b8 | 0x3d21bf | 2 |
| 11 | 0x3d21c0 | 0x3d21c7 | 2 |
| 12 | 0x3d21c8 | 0x3d21cf | 2 |
| 13 | 0x3d21d0 | 0x3d21d7 | 2 |
| 14 | 0x3d21d8 | 0x3d21db | 1 |
| 15 | 0x3d21dc | 0x3d21f7 | 7 |
| 16 | 0x3d21f8 | 0x3d2207 | 4 |
| 17 | 0x3d2208 | 0x3d2233 | 11 |
| 18 | 0x3d2234 | 0x3d223b | 2 |
| 19 | 0x3d223c | 0x3d2243 | 2 |
| 20 | 0x3d2244 | 0x3d224b | 2 |
| 21 | 0x3d224c | 0x3d2253 | 2 |
| 22 | 0x3d2254 | 0x3d225b | 2 |
| 23 | 0x3d225c | 0x3d2263 | 2 |
| 24 | 0x3d2264 | 0x3d2267 | 1 |
| 25 | 0x3d2268 | 0x3d228b | 9 |
| 26 | 0x3d228c | 0x3d228f | 1 |
| 27 | 0x3d2290 | 0x3d2297 | 2 |
| 28 | 0x3d2298 | 0x3d22a7 | 4 |
| 29 | 0x3d22a8 | 0x3d22bb | 5 |
| 30 | 0x3d22bc | 0x3d22d3 | 6 |
| 31 | 0x3d22d4 | 0x3d22e3 | 4 |
| 32 | 0x3d22e4 | 0x3d22fb | 6 |
| 33 | 0x3d22fc | 0x3d2317 | 7 |
| 34 | 0x3d2318 | 0x3d231b | 1 |
| 35 | 0x3d231c | 0x3d232b | 4 |
| 36 | 0x3d232c | 0x3d2377 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 7 | 10 |
| 5 | 11 |
| 5 | 12 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 20 | 23 |
| 17 | 24 |
| 14 | 25 |
| 3 | 26 |
| 0 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 31 | 35 |
| 29 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | sp | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_set_seek["INT123_frame_set_seek"]
    mpg123_seek_caller["mpg123_seek"]
    mpg123_seek_caller --> INT123_frame_set_seek
    mpg123_feedseek_caller["mpg123_feedseek"]
    mpg123_feedseek_caller --> INT123_frame_set_seek
    fprintf_callee["fprintf"]
    INT123_frame_set_seek -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_seek` | `—` | `0x3de888` |
| `mpg123_feedseek` | `—` | `0x3def08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d22fc` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba48` | — | — | INDIRECTION | No | Yes |
| `0x89b270` | — | — | DATA | No | Yes |
| `0x3dea60` | mpg123_seek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3df0cc` | mpg123_feedseek | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_frame_set_seek | — | WRITE | Yes | Yes |
