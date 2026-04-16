# Function: `get_next_frame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dda4c` |
| **Signature** | `int get_next_frame(mpg123_handle * mh)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 224 |
| **Body Range** | `0x3dda4c` .. `0x3dddcb` |

## Function Metadata

**Comment:**

libmpg123.c:585
DWARF DIE: 1f5181
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dda4c
 * Signature: int get_next_frame(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: INT123_read_frame @ 0x3df8b4 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: INT123_decode_update @ 0x3dcc9c | (global)
 * TYPE: long | long
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: off_t * | off_t
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* libmpg123.c:585
   DWARF DIE: 1f5181
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int get_next_frame(mpg123_handle *mh)

{
  int *piVar1;
  off_t *poVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
                    /* Unresolved local var: int change@[???] */
  iVar5 = mh->decoder_change;
  piVar1 = &mh->to_ignore;
  poVar2 = &mh->num;
                    /* Begin: lexical_block_0
                       Unresolved local var: int b@[???] */
  iVar4 = *piVar1;
  do {
    if (((iVar4 != 0) && (*poVar2 < mh->firstframe)) && (mh->ignoreframe <= *poVar2)) {
      (*mh->do_layer)(mh);
      (mh->buffer).fill = 0;
      if (mh->down_sample == 3) {
                    /* Begin: inline ulong INT123_ntom_val(mpg123_handle * fr, off_t frame)
                       Unresolved local var: off_t ntm@[???]
                       Unresolved local var: off_t f@[???] */
        if (*poVar2 < 0) {
          uVar10 = 0x4000;
        }
        else {
          lVar8 = *poVar2 + 1;
          iVar4 = mh->lay;
          uVar10 = 0x4000;
          do {
            if (iVar4 == 1) {
              lVar6 = 0x180;
            }
            else if ((iVar4 == 2) || ((mh->lsf == 0 && (mh->mpeg25 == 0)))) {
              lVar6 = 0x480;
            }
            else {
              lVar6 = 0x240;
            }
            lVar8 = lVar8 + -1;
            uVar10 = (long)(uVar10 + lVar6 * mh->ntom_step) % 0x8000;
          } while (lVar8 != 0);
        }
                    /* Begin: inline void INT123_ntom_set_ntom(mpg123_handle * fr, off_t num) */
        mh->INT123_ntom_val[0] = uVar10;
        mh->INT123_ntom_val[1] = uVar10;
      }
      mh->to_decode = 0;
      *piVar1 = 0;
    }
    mh->to_decode = 0;
    iVar4 = INT123_read_frame(mh);
    if (iVar4 == -10) {
      return -10;
    }
    if (iVar4 < 1) {
      if ((iVar4 != 0) && ((mh->rdat).filepos != (mh->rdat).filelen)) {
        return -1;
      }
      mh->track_frames = *poVar2 + 1;
      return -0xc;
    }
    lVar8 = mh->playnum + 1;
    mh->playnum = lVar8;
    lVar6 = *poVar2;
    lVar7 = mh->firstframe;
    if (1 < mh->header_change) {
      iVar5 = 1;
    }
    if (lVar7 <= lVar6) {
      lVar9 = (mh->p).doublespeed;
      if (lVar9 == 0) {
LAB_003ddd74:
        if (iVar5 != 0) {
          iVar5 = INT123_decode_update(mh);
          if (iVar5 < 0) {
            return -1;
          }
          mh->decoder_change = 0;
          if (mh->fresh != 0) {
            mh->fresh = 0;
            return 0;
          }
        }
        return 0;
      }
      lVar3 = 0;
      if (lVar9 != 0) {
        lVar3 = lVar8 / lVar9;
      }
      if (lVar8 == lVar3 * lVar9) goto LAB_003ddd74;
    }
    if ((((*piVar1 == 0) || (lVar7 <= lVar6)) || (lVar6 < mh->ignoreframe)) && (mh->lay == 3)) {
                    /* Begin: inline void INT123_frame_skip(mpg123_handle * fr)
                       Begin: inline void INT123_set_pointer(mpg123_handle * fr, long backstep) */
      mh->wordpointer = mh->bsbuf + (long)mh->ssize + -0x200;
      memcpy(mh->bsbuf + (long)mh->ssize + -0x200,mh->bsbufold + (long)mh->fsizeold + -0x200,0x200);
      mh->bitindex = 0;
      iVar4 = *piVar1;
    }
    else {
      iVar4 = *piVar1;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dda7c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3dda80` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3dda8c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3dda98` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x951c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ddaa4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ddab0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb430, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ddabc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9518, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ddac8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ddad4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ddad4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000102, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3ddae0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9438, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3ddaec` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3ddaec` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000011a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ddaf8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3ddb04` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3ddb14` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3ddb18` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb6cc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3ddb20` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3ddb2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 19 | `0x3ddb30` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3ddb54` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4a4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ddb58` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9430, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3ddb5c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9480, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3ddb60` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3ddb64` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4a8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ddb68` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4b8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3ddb6c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3ddb6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000018a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3ddb78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 29 | `0x3ddb7c` | **INT_NOTEQUAL** | `(unique, 0x1000020b, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x3ddb7c` | **CBRANCH** | `` | `(ram, 0x3ddc80, 1), (unique, 0x1000020b, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3ddb7c` | **MULTIEQUAL** | `(unique, 0x10000207, 4)` | `(unique, 0x3c500, 4), (unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3ddb7c` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3ddb90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 34 | `0x3ddb94` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 35 | `0x3ddb94` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x3ddb9c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x1000019a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3ddb9c` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffe00, 8)` | Integer addition |
| 38 | `0x3ddba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x3ddbac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 40 | `0x3ddbb0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 41 | `0x3ddbb0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x3ddbb8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (unique, 0x100001a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3ddbb8` | **INT_ADD** | `(unique, 0x100001a2, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffe00, 8)` | Integer addition |
| 44 | `0x3ddbbc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 45 | `0x3ddbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x3ddbc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 47 | `0x3ddbd4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 48 | `0x3ddbd8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3ddbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 50 | `0x3ddbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 51 | `0x3ddbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x3ddbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x3ddbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x3ddbf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3df8b4, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x3ddbfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffff6, 4)` | Integer equality comparison (==) |
| 56 | `0x3ddc00` | **CBRANCH** | `` | `(ram, 0x3dddac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3ddc08` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 58 | `0x3ddc08` | **CBRANCH** | `` | `(ram, 0x3ddd40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3ddc0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 60 | `0x3ddc10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 61 | `0x3ddc14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 62 | `0x3ddc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 63 | `0x3ddc1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 64 | `0x3ddc20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 65 | `0x3ddc28` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 66 | `0x3ddc28` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3ddc28` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 68 | `0x3ddc28` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10000207, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3ddc30` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Signed integer less-than-or-equal (<=) |
| 70 | `0x3ddc30` | **CBRANCH** | `` | `(ram, 0x3ddc4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3ddc38` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 72 | `0x3ddc3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x3ddc3c` | **CBRANCH** | `` | `(ram, 0x3ddd74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3ddc40` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x3ddc40` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x3ddc40` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3ddc40` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer division |
| 78 | `0x3ddc40` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3ddc44` | **INT_MULT** | `(unique, 0x55a00, 8)` | `(unique, 0x6c300, 8), (register, 0x4058, 8)` | Integer multiplication |
| 80 | `0x3ddc48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (unique, 0x55a00, 8)` | Integer equality comparison (==) |
| 81 | `0x3ddc48` | **CBRANCH** | `` | `(ram, 0x3ddd74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3ddc4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 83 | `0x3ddc50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 84 | `0x3ddc50` | **CBRANCH** | `` | `(ram, 0x3ddc68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3ddc58` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Signed integer less-than-or-equal (<=) |
| 86 | `0x3ddc58` | **CBRANCH** | `` | `(ram, 0x3ddc68, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3ddc5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 88 | `0x3ddc64` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 89 | `0x3ddc64` | **CBRANCH** | `` | `(ram, 0x3ddc78, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3ddc6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 91 | `0x3ddc70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 92 | `0x3ddc74` | **CBRANCH** | `` | `(ram, 0x3ddb84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3ddc78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 94 | `0x3ddc80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 95 | `0x3ddc84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 96 | `0x3ddc8c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 97 | `0x3ddc8c` | **CBRANCH** | `` | `(ram, 0x3ddbf0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3ddc90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 99 | `0x3ddc98` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Signed integer less-than-or-equal (<=) |
| 100 | `0x3ddc98` | **CBRANCH** | `` | `(ram, 0x3ddbf0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3ddca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 102 | `0x3ddca8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 103 | `0x3ddcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 104 | `0x3ddcb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 105 | `0x3ddcbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 106 | `0x3ddcc0` | **CBRANCH** | `` | `(ram, 0x3ddbe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3ddcc4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 108 | `0x3ddcc8` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 109 | `0x3ddcc8` | **CBRANCH** | `` | `(ram, 0x3ddbd4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3ddcd8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 111 | `0x3ddcdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 112 | `0x3ddce0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 113 | `0x3ddce4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 114 | `0x3ddce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 115 | `0x3ddce8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3ddce8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3ddcec` | **CBRANCH** | `` | `(ram, 0x3ddd00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3ddcf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 119 | `0x3ddcf4` | **CBRANCH** | `` | `(ram, 0x3ddd08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3ddcf8` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 121 | `0x3ddcfc` | **BRANCH** | `` | `(ram, 0x3ddd1c, 1)` | Unconditional jump to target address |
| 122 | `0x3ddd00` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 123 | `0x3ddd04` | **BRANCH** | `` | `(ram, 0x3ddd1c, 1)` | Unconditional jump to target address |
| 124 | `0x3ddd08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 125 | `0x3ddd0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x3ddd0c` | **CBRANCH** | `` | `(ram, 0x3ddd18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3ddd10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 128 | `0x3ddd14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 129 | `0x3ddd14` | **CBRANCH** | `` | `(ram, 0x3ddcf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3ddd18` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 131 | `0x3ddd1c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer multiplication |
| 132 | `0x3ddd1c` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x51700, 8)` | Integer addition |
| 133 | `0x3ddd1c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3ddd30` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 135 | `0x3ddd34` | **INT_SREM** | `(register, 0x4058, 8)` | `(unique, 0x10000214, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 136 | `0x3ddd34` | **CAST** | `(unique, 0x10000214, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 137 | `0x3ddd38` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x3ddd38` | **CBRANCH** | `` | `(ram, 0x3ddce8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3ddd40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 140 | `0x3ddd40` | **CBRANCH** | `` | `(ram, 0x3ddd5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3ddd4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 142 | `0x3ddd4c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3ddd4c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3ddd50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 145 | `0x3ddd50` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3ddd50` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3ddd54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 148 | `0x3ddd58` | **CBRANCH** | `` | `(ram, 0x3ddda0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3ddd5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 150 | `0x3ddd68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 151 | `0x3ddd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 152 | `0x3ddd6c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94f8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3ddd74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 154 | `0x3ddd74` | **CBRANCH** | `` | `(ram, 0x3ddda8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3ddd7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dcc9c, 8), (register, 0x4000, 8)` | Direct function call |
| 156 | `0x3ddd80` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 157 | `0x3ddd80` | **CBRANCH** | `` | `(ram, 0x3ddda0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3ddd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 159 | `0x3ddd8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 160 | `0x3ddd8c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3ddd90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x3ddd90` | **CBRANCH** | `` | `(ram, 0x3ddda8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3ddd98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 4)` | Store value to memory address |
| 164 | `0x3ddd98` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3dddc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 166 | `0x3dddc8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x3dddc8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffff4, 4)` | Direct copy/assignment of a value |
| 168 | `0x3dddc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 169 | `0x3dddc8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 170 | `0x3dddc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 171 | `0x3dddc8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 172 | `0x3dddc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 173 | `0x3dddc8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| 174 | `0x3dddc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 175 | `0x3dddc8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 176 | `0x3dddc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_SREM | Signed integer remainder / modulo |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (register, 0x4040, 8) | ? | — | 333 | 406 | 73 |
| lVar6 | (register, 0x4060, 8) | ? | — | 542 | 1369 | 827 |
| lVar6 | (register, 0x4060, 8) | ? | — | 540 | 1369 | 829 |
| lVar6 | (register, 0x4060, 8) | ? | — | 596 | 1369 | 773 |
| lVar6 | (register, 0x4060, 8) | ? | — | 599 | 1369 | 770 |
| mh | (register, 0x4000, 8) | ? | — | 293 | 1810 | 1517 |
| lVar7 | (register, 0x4048, 8) | ? | — | 335 | 393 | 58 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 507 | 1337 | 830 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 326 | 377 | 51 |
| lVar8 | (register, 0x4050, 8) | ? | — | 567 | 1337 | 770 |
| lVar8 | (register, 0x4050, 8) | ? | — | 567 | 1337 | 770 |
| lVar9 | (register, 0x4058, 8) | ? | — | 367 | 375 | 8 |
| poVar2 | (unique, 0x24100, 8) | ? | — | 333 | 1797 | 1464 |
| lVar3 | (unique, 0x6c300, 8) | ? | — | 375 | 1046 | 671 |
| lVar3 | (unique, 0x6c300, 8) | ? | — | 370 | 1046 | 676 |
| lVar3 | (unique, 0x6c300, 8) | ? | — | 373 | 1046 | 673 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 285 | 1820 | 1535 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 651 | 1820 | 1169 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 283 | 1820 | 1537 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 425 | 1820 | 1395 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 512 | 533 | 21 |
| iVar4 | (register, 0x4000, 4) | ? | — | 293 | 731 | 438 |
| iVar5 | (unique, 0x3c500, 4) | ? | — | 656 | 1818 | 1162 |
| iVar5 | (unique, 0x3c500, 4) | ? | — | 351 | 998 | 647 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 210 | 1818 | 1608 |
| iVar5 | (unique, 0x10000207, 4) | ? | — | 998 | 1818 | 820 |
| iVar5 | (register, 0x4000, 4) | ? | — | 660 | 663 | 3 |
| piVar1 | (unique, 0x24100, 8) | ? | — | 283 | 1794 | 1511 |
| uVar10 | (register, 0x4058, 8) | ? | — | 575 | 1355 | 780 |
| uVar10 | (register, 0x4058, 8) | ? | — | 601 | 1355 | 754 |
| uVar10 | (register, 0x4058, 8) | ? | — | 543 | 1354 | 811 |
| uVar10 | (register, 0x4058, 8) | ? | — | 516 | 1354 | 838 |
| uVar10 | (register, 0x4058, 8) | ? | — | 568 | 1355 | 787 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4060, 8) | 0x3ddd1c | INT_MULT@0x3ddd1c |
| lVar8 | (register, 0x4050, 8) | 0x3ddce8 | INT_ADD@0x3ddd30 |
| lVar3 | (unique, 0x6c300, 8) | 0x3ddc40 | INT_MULT@0x3ddc44 |
| iVar4 | (unique, 0x48f00, 4) | 0x3ddb7c | INT_NOTEQUAL@0x3ddb7c |
| iVar5 | (unique, 0x3c500, 4) | 0x3ddc28 | MULTIEQUAL@0x3ddb7c, MULTIEQUAL@0x3ddb7c, INT_NOTEQUAL@0x3ddd74 |
| iVar5 | (unique, 0x10000207, 4) | 0x3ddb7c | MULTIEQUAL@0x3ddc28 |
| uVar10 | (register, 0x4058, 8) | 0x3ddbd8 | STORE@0x3ddbdc, STORE@0x3ddbe4 |
| uVar10 | (register, 0x4058, 8) | 0x3ddce8 | INT_ADD@0x3ddd1c |

### SSA Def-Use Graph

Nodes: 33 | Edges: 119

## Decompiler AST

Nodes: 399 | Edges: 398

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dda4c | — |
| block_1 | BlockNode | B1 | 0x3ddb7c | — |
| block_2 | BlockNode | B2 | 0x3ddc80 | — |
| block_3 | BlockNode | B3 | 0x3ddc90 | — |
| block_4 | BlockNode | B4 | 0x3ddc9c | — |
| block_5 | BlockNode | B5 | 0x3ddcc4 | — |
| block_6 | BlockNode | B6 | 0x3ddbd4 | — |
| block_7 | BlockNode | B7 | 0x3ddccc | — |
| block_8 | BlockNode | B8 | 0x3ddce8 | — |
| block_9 | BlockNode | B9 | 0x3ddd00 | — |
| block_10 | BlockNode | B10 | 0x3ddcf0 | — |
| block_11 | BlockNode | B11 | 0x3ddd08 | — |
| block_12 | BlockNode | B12 | 0x3ddd10 | — |
| block_13 | BlockNode | B13 | 0x3ddcf8 | — |
| block_14 | BlockNode | B14 | 0x3ddd18 | — |
| block_15 | BlockNode | B15 | 0x3ddd1c | — |
| block_16 | BlockNode | B16 | 0x3ddbd8 | — |
| block_17 | BlockNode | B17 | 0x3ddbe8 | — |
| block_18 | BlockNode | B18 | 0x3ddbf0 | — |
| block_19 | BlockNode | B19 | 0x3dddac | — |
| block_20 | BlockNode | B20 | 0x3ddc04 | — |
| block_21 | BlockNode | B21 | 0x3ddd40 | — |
| block_22 | BlockNode | B22 | 0x3ddd44 | — |
| block_23 | BlockNode | B23 | 0x3ddd5c | — |
| block_24 | BlockNode | B24 | 0x3ddda0 | — |
| block_25 | BlockNode | B25 | 0x3ddc0c | — |
| block_26 | BlockNode | B26 | 0x3ddc28 | — |
| block_27 | BlockNode | B27 | 0x3ddc28 | — |
| block_28 | BlockNode | B28 | 0x3ddc34 | — |
| block_29 | BlockNode | B29 | 0x3ddc40 | — |
| block_30 | BlockNode | B30 | 0x3ddc40 | — |
| block_31 | BlockNode | B31 | 0x3ddc40 | — |
| block_32 | BlockNode | B32 | 0x3ddd74 | — |
| block_33 | BlockNode | B33 | 0x3ddd78 | — |
| block_34 | BlockNode | B34 | 0x3ddda0 | — |
| block_35 | BlockNode | B35 | 0x3ddd84 | — |
| block_36 | BlockNode | B36 | 0x3ddd94 | — |
| block_37 | BlockNode | B37 | 0x3ddda8 | — |
| block_38 | BlockNode | B38 | 0x3ddc4c | — |
| block_39 | BlockNode | B39 | 0x3ddc54 | — |
| block_40 | BlockNode | B40 | 0x3ddc5c | — |
| block_41 | BlockNode | B41 | 0x3ddc68 | — |
| block_42 | BlockNode | B42 | 0x3ddc78 | — |
| block_43 | BlockNode | B43 | 0x3ddb84 | — |
| stmt_0 | StmtNode | assignment | 0x3dda7c | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3dda80 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dda8c | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb428, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3dda98 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x951c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ddaa4 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ddab0 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb430, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ddabc | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9518, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ddac8 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ddad4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ddad4 | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000102, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ddae0 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9438, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ddaec | 11 |
| expr_23 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ddaec | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000011a, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ddaf8 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ddb04 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ddb14 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ddb18 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb6cc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ddb20 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3ddb2c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ddb30 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ddb54 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4a4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ddb58 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9430, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ddb5c | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9480, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ddb60 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ddb64 | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ddb68 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4b8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ddb6c | 26 |
| expr_53 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ddb6c | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000018a, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3ddb78 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ddb7c | 29 |
| expr_59 | ExprNode | (unique, 0x1000020b, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3ddb7c | 30 |
| expr_61 | ExprNode | None (ram, 0x3ddc80, 1), (unique, 0x1000020b, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ddb7c | 31 |
| expr_63 | ExprNode | (unique, 0x10000207, 4) (unique, 0x3c500, 4), (unique, 0x48f00, 4), (unique, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x3ddb7c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x4... | — | — |
| stmt_66 | StmtNode | load | 0x3ddb90 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3ddb94 | 34 |
| expr_69 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ddb94 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ddb9c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x1000019a, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x3ddb9c | 37 |
| expr_75 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4048, 8), (const, 0xfffffffffffffe00, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3ddba4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3ddbac | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3ddbb0 | 40 |
| expr_81 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ddbb0 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ddbb8 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (unique, 0x100001a2, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x3ddbb8 | 43 |
| expr_87 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4048, 8), (const, 0xfffffffffffffe00, 8) | — | — |
| stmt_88 | StmtNode | call | 0x3ddbbc | 44 |
| expr_89 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_90 | StmtNode | store | 0x3ddbc4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | load | 0x3ddbc8 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ddbd4 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 8) (const, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ddbd8 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3ddbdc | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3ddbe4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3ddbe8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | store | 0x3ddbec | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | store | 0x3ddbf4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x3ddbf8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x3df8b4, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ddbfc | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfffffff6, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3ddc00 | 56 |
| expr_113 | ExprNode | None (ram, 0x3dddac, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ddc08 | 57 |
| expr_115 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x3ddc08 | 58 |
| expr_117 | ExprNode | None (ram, 0x3ddd40, 1), (unique, 0x2b00, 1) | — | — |
| stmt_118 | StmtNode | load | 0x3ddc0c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3ddc10 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ddc14 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3ddc18 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3ddc1c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3ddc20 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ddc28 | 65 |
| expr_131 | ExprNode | (unique, 0x4400, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3ddc28 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ddc28 | 67 |
| expr_135 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ddc28 | 68 |
| expr_137 | ExprNode | (unique, 0x3c500, 4) (unique, 0x10000207, 4), (unique, 0x3c500, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ddc30 | 69 |
| expr_139 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3ddc30 | 70 |
| expr_141 | ExprNode | None (ram, 0x3ddc4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_142 | StmtNode | load | 0x3ddc38 | 71 |
| expr_143 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ddc3c | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3ddc3c | 73 |
| expr_147 | ExprNode | None (ram, 0x3ddd74, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ddc40 | 74 |
| expr_149 | ExprNode | (unique, 0x6c300, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ddc40 | 75 |
| expr_151 | ExprNode | (unique, 0x6c400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x3ddc40 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (unique, 0x6c400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ddc40 | 77 |
| expr_155 | ExprNode | (unique, 0x6c300, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ddc40 | 78 |
| expr_157 | ExprNode | (unique, 0x6c300, 8) (unique, 0x6c300, 8), (unique, 0x6c300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ddc44 | 79 |
| expr_159 | ExprNode | (unique, 0x55a00, 8) (unique, 0x6c300, 8), (register, 0x4058, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ddc48 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (unique, 0x23700, 8), (unique, 0x55a00, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3ddc48 | 81 |
| expr_163 | ExprNode | None (ram, 0x3ddd74, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | load | 0x3ddc4c | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ddc50 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x3ddc50 | 84 |
| expr_169 | ExprNode | None (ram, 0x3ddc68, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ddc58 | 85 |
| expr_171 | ExprNode | (unique, 0x2200, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x3ddc58 | 86 |
| expr_173 | ExprNode | None (ram, 0x3ddc68, 1), (unique, 0x2200, 1) | — | — |
| stmt_174 | StmtNode | load | 0x3ddc5c | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ddc64 | 88 |
| expr_177 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x3ddc64 | 89 |
| expr_179 | ExprNode | None (ram, 0x3ddc78, 1), (unique, 0x2200, 1) | — | — |
| stmt_180 | StmtNode | load | 0x3ddc6c | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ddc70 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x3ddc74 | 92 |
| expr_185 | ExprNode | None (ram, 0x3ddb84, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | load | 0x3ddc78 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3ddc80 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3ddc84 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ddc8c | 96 |
| expr_193 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x3ddc8c | 97 |
| expr_195 | ExprNode | None (ram, 0x3ddbf0, 1), (unique, 0x2200, 1) | — | — |
| stmt_196 | StmtNode | load | 0x3ddc90 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ddc98 | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x3ddc98 | 100 |
| expr_201 | ExprNode | None (ram, 0x3ddbf0, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | load | 0x3ddca4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_204 | StmtNode | call | 0x3ddca8 | 102 |
| expr_205 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | store | 0x3ddcb0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3ddcb8 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ddcbc | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3ddcc0 | 106 |
| expr_213 | ExprNode | None (ram, 0x3ddbe8, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | load | 0x3ddcc4 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ddcc8 | 108 |
| expr_217 | ExprNode | (unique, 0x30800, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3ddcc8 | 109 |
| expr_219 | ExprNode | None (ram, 0x3ddbd4, 1), (unique, 0x30800, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ddcd8 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | load | 0x3ddcdc | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_224 | StmtNode | load | 0x3ddce0 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ddce4 | 113 |
| expr_227 | ExprNode | (register, 0x4058, 8) (const, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ddce8 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ddce8 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ddce8 | 116 |
| expr_233 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x3ddcec | 117 |
| expr_235 | ExprNode | None (ram, 0x3ddd00, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ddcf0 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x3ddcf4 | 119 |
| expr_239 | ExprNode | None (ram, 0x3ddd08, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ddcf8 | 120 |
| expr_241 | ExprNode | (register, 0x4060, 8) (const, 0x480, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x3ddcfc | 121 |
| expr_243 | ExprNode | None (ram, 0x3ddd1c, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ddd00 | 122 |
| expr_245 | ExprNode | (register, 0x4060, 8) (const, 0x180, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x3ddd04 | 123 |
| expr_247 | ExprNode | None (ram, 0x3ddd1c, 1) | — | — |
| stmt_248 | StmtNode | load | 0x3ddd08 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ddd0c | 125 |
| expr_251 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x3ddd0c | 126 |
| expr_253 | ExprNode | None (ram, 0x3ddd18, 1), (unique, 0x31300, 1) | — | — |
| stmt_254 | StmtNode | load | 0x3ddd10 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ddd14 | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x3ddd14 | 129 |
| expr_259 | ExprNode | None (ram, 0x3ddcf8, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ddd18 | 130 |
| expr_261 | ExprNode | (register, 0x4060, 8) (const, 0x240, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ddd1c | 131 |
| expr_263 | ExprNode | (unique, 0x51700, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ddd1c | 132 |
| expr_265 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x51700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ddd1c | 133 |
| expr_267 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8), (register... | — | — |
| stmt_268 | StmtNode | assignment | 0x3ddd30 | 134 |
| expr_269 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ddd34 | 135 |
| expr_271 | ExprNode | (register, 0x4058, 8) (unique, 0x10000214, 8), (const, 0x8000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ddd34 | 136 |
| expr_273 | ExprNode | (unique, 0x10000214, 8) (register, 0x4058, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ddd38 | 137 |
| expr_275 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x3ddd38 | 138 |
| expr_277 | ExprNode | None (ram, 0x3ddce8, 1), (unique, 0x31400, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ddd40 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3ddd40 | 140 |
| expr_281 | ExprNode | None (ram, 0x3ddd5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | load | 0x3ddd4c | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ddd4c | 142 |
| expr_285 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ddd4c | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001aa, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3ddd50 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ddd50 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ddd50 | 146 |
| expr_293 | ExprNode | (unique, 0x100001c2, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ddd54 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x3ddd58 | 148 |
| expr_297 | ExprNode | None (ram, 0x3ddda0, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | load | 0x3ddd5c | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ddd68 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | store | 0x3ddd6c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ddd6c | 152 |
| expr_305 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94f8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ddd74 | 153 |
| expr_307 | ExprNode | (unique, 0x31500, 1) (unique, 0x3c500, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x3ddd74 | 154 |
| expr_309 | ExprNode | None (ram, 0x3ddda8, 1), (unique, 0x31500, 1) | — | — |
| stmt_310 | StmtNode | call | 0x3ddd7c | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (ram, 0x3dcc9c, 8), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ddd80 | 156 |
| expr_313 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x3ddd80 | 157 |
| expr_315 | ExprNode | None (ram, 0x3ddda0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_316 | StmtNode | store | 0x3ddd88 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | load | 0x3ddd8c | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ddd8c | 160 |
| expr_321 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ddd90 | 161 |
| expr_323 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x3ddd90 | 162 |
| expr_325 | ExprNode | None (ram, 0x3ddda8, 1), (unique, 0x31500, 1) | — | — |
| stmt_326 | StmtNode | store | 0x3ddd98 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ddd98 | 164 |
| expr_329 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | return | 0x3dddc8 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3dddc8 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3dddc8 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (const, 0xfffffff4, 4) | — | — |
| stmt_336 | StmtNode | return | 0x3dddc8 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3dddc8 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_340 | StmtNode | return | 0x3dddc8 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3dddc8 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | return | 0x3dddc8 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3dddc8 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 4) (const, 0xfffffff6, 4) | — | — |
| stmt_348 | StmtNode | return | 0x3dddc8 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3dddc8 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_352 | StmtNode | return | 0x3dddc8 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dda7c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 1 | 0x3dda80 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 2 | 0x3dda8c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb428, 8) | inferred |
| 3 | 0x3dda98 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x951c, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x951c, 8) | inferred |
| 4 | 0x3ddaa4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 5 | 0x3ddab0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb430, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb430, 8) | inferred |
| 6 | 0x3ddabc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9518, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9518, 8) | inferred |
| 7 | 0x3ddac8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 8 | 0x3ddad4 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 9 | 0x3ddad4 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x28, 8)) | (unique, 0x24100, 8) | (unique, 0x10000102, 8), (const, 0x28, 8) | inferred |
| 10 | 0x3ddae0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9438, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9438, 8) | inferred |
| 11 | 0x3ddaec | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 12 | 0x3ddaec | (unique, 0x24100, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000011a, 8), (const, 0x10, 8) | inferred |
| 13 | 0x3ddaf8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 14 | 0x3ddb04 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 15 | 0x3ddb14 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 16 | 0x3ddb18 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6cc, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb6cc, 8) | inferred |
| 17 | 0x3ddb20 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 18 | 0x3ddb2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 19 | 0x3ddb30 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 20 | 0x3ddb54 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4a4, 8) | inferred |
| 21 | 0x3ddb58 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9430, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9430, 8) | inferred |
| 22 | 0x3ddb5c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9480, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9480, 8) | inferred |
| 23 | 0x3ddb60 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 24 | 0x3ddb64 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4a8, 8) | inferred |
| 25 | 0x3ddb68 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4b8, 8) | inferred |
| 26 | 0x3ddb6c | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 27 | 0x3ddb6c | (unique, 0x24100, 8) = ptradd((unique, 0x1000018a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000018a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3ddb78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 29 | 0x3ddb7c | (unique, 0x1000020b, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x1000020b, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x3ddb7c | if ((unique, 0x1000020b, 1)) goto (ram, 0x3ddc80, 1) |  | (ram, 0x3ddc80, 1), (unique, 0x1000020b, 1) | inferred |
| 31 | 0x3ddb7c | (unique, 0x10000207, 4) = phi((unique, 0x3c500, 4), (unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x10000207, 4) | (unique, 0x3c500, 4), (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 32 | 0x3ddb7c | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x3ddb90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 34 | 0x3ddb94 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 35 | 0x3ddb94 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 36 | 0x3ddb9c | (register, 0x4000, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000019a, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x1000019a, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3ddb9c | (unique, 0x1000019a, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffe00, 8) | (unique, 0x1000019a, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffe00, 8) | exact |
| 38 | 0x3ddba4 | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 39 | 0x3ddbac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 40 | 0x3ddbb0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 41 | 0x3ddbb0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x3ddbb8 | (register, 0x4008, 8) = ptradd((register, 0x4040, 8), (unique, 0x100001a2, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (unique, 0x100001a2, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3ddbb8 | (unique, 0x100001a2, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffe00, 8) | (unique, 0x100001a2, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffe00, 8) | exact |
| 44 | 0x3ddbbc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x200, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 45 | 0x3ddbc4 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 46 | 0x3ddbc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 47 | 0x3ddbd4 | (register, 0x4058, 8) = copy((const, 0x4000, 8)) | (register, 0x4058, 8) | (const, 0x4000, 8) | inferred |
| 48 | 0x3ddbd8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 49 | 0x3ddbdc | *((unique, 0x24100, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8) | exact |
| 50 | 0x3ddbe4 | *((unique, 0x24100, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8) | exact |
| 51 | 0x3ddbe8 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 52 | 0x3ddbec | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 53 | 0x3ddbf4 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 54 | 0x3ddbf8 | (register, 0x4000, 4) = (ram, 0x3df8b4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3df8b4, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x3ddbfc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xfffffff6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffff6, 4) | inferred |
| 56 | 0x3ddc00 | if ((register, 0x108, 1)) goto (ram, 0x3dddac, 1) |  | (ram, 0x3dddac, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3ddc08 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 58 | 0x3ddc08 | if ((unique, 0x2b00, 1)) goto (ram, 0x3ddd40, 1) |  | (ram, 0x3ddd40, 1), (unique, 0x2b00, 1) | inferred |
| 59 | 0x3ddc0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 60 | 0x3ddc10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 61 | 0x3ddc14 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 62 | 0x3ddc18 | *((unique, 0x24100, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8) | exact |
| 63 | 0x3ddc1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 64 | 0x3ddc20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 65 | 0x3ddc28 | (unique, 0x4400, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x4400, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 66 | 0x3ddc28 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 67 | 0x3ddc28 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 68 | 0x3ddc28 | (unique, 0x3c500, 4) = phi((unique, 0x10000207, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x10000207, 4), (unique, 0x3c500, 4) | inferred |
| 69 | 0x3ddc30 | (unique, 0x2400, 1) = int_slessequal((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 70 | 0x3ddc30 | if ((unique, 0x2400, 1)) goto (ram, 0x3ddc4c, 1) |  | (ram, 0x3ddc4c, 1), (unique, 0x2400, 1) | inferred |
| 71 | 0x3ddc38 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 72 | 0x3ddc3c | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3ddc3c | if ((unique, 0x31600, 1)) goto (ram, 0x3ddd74, 1) |  | (ram, 0x3ddd74, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x3ddc40 | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x3ddc40 | (unique, 0x6c400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3ddc40 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 77 | 0x3ddc40 | (unique, 0x6c300, 8) = int_sdiv((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x6c300, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 78 | 0x3ddc40 | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 79 | 0x3ddc44 | (unique, 0x55a00, 8) = int_mult((unique, 0x6c300, 8), (register, 0x4058, 8)) | (unique, 0x55a00, 8) | (unique, 0x6c300, 8), (register, 0x4058, 8) | inferred |
| 80 | 0x3ddc48 | (unique, 0x31600, 1) = int_equal((unique, 0x23700, 8), (unique, 0x55a00, 8)) | (unique, 0x31600, 1) | (unique, 0x23700, 8), (unique, 0x55a00, 8) | inferred |
| 81 | 0x3ddc48 | if ((unique, 0x31600, 1)) goto (ram, 0x3ddd74, 1) |  | (ram, 0x3ddd74, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x3ddc4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 83 | 0x3ddc50 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 84 | 0x3ddc50 | if ((unique, 0x31500, 1)) goto (ram, 0x3ddc68, 1) |  | (ram, 0x3ddc68, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x3ddc58 | (unique, 0x2200, 1) = int_slessequal((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 86 | 0x3ddc58 | if ((unique, 0x2200, 1)) goto (ram, 0x3ddc68, 1) |  | (ram, 0x3ddc68, 1), (unique, 0x2200, 1) | inferred |
| 87 | 0x3ddc5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 88 | 0x3ddc64 | (unique, 0x2200, 1) = int_sless((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2200, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 89 | 0x3ddc64 | if ((unique, 0x2200, 1)) goto (ram, 0x3ddc78, 1) |  | (ram, 0x3ddc78, 1), (unique, 0x2200, 1) | inferred |
| 90 | 0x3ddc6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 91 | 0x3ddc70 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 92 | 0x3ddc74 | if ((register, 0x108, 1)) goto (ram, 0x3ddb84, 1) |  | (ram, 0x3ddb84, 1), (register, 0x108, 1) | inferred |
| 93 | 0x3ddc78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 94 | 0x3ddc80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 95 | 0x3ddc84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 96 | 0x3ddc8c | (unique, 0x2200, 1) = int_sless((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2200, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 97 | 0x3ddc8c | if ((unique, 0x2200, 1)) goto (ram, 0x3ddbf0, 1) |  | (ram, 0x3ddbf0, 1), (unique, 0x2200, 1) | inferred |
| 98 | 0x3ddc90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 99 | 0x3ddc98 | (unique, 0x2400, 1) = int_slessequal((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 100 | 0x3ddc98 | if ((unique, 0x2400, 1)) goto (ram, 0x3ddbf0, 1) |  | (ram, 0x3ddbf0, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x3ddca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 102 | 0x3ddca8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x3ddcb0 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 104 | 0x3ddcb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 105 | 0x3ddcbc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 106 | 0x3ddcc0 | if ((register, 0x108, 1)) goto (ram, 0x3ddbe8, 1) |  | (ram, 0x3ddbe8, 1), (register, 0x108, 1) | inferred |
| 107 | 0x3ddcc4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 108 | 0x3ddcc8 | (unique, 0x30800, 1) = int_sless((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3ddcc8 | if ((unique, 0x30800, 1)) goto (ram, 0x3ddbd4, 1) |  | (ram, 0x3ddbd4, 1), (unique, 0x30800, 1) | inferred |
| 110 | 0x3ddcd8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 111 | 0x3ddcdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 112 | 0x3ddce0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 113 | 0x3ddce4 | (register, 0x4058, 8) = copy((const, 0x4000, 8)) | (register, 0x4058, 8) | (const, 0x4000, 8) | inferred |
| 114 | 0x3ddce8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 115 | 0x3ddce8 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 116 | 0x3ddce8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 117 | 0x3ddcec | if ((register, 0x108, 1)) goto (ram, 0x3ddd00, 1) |  | (ram, 0x3ddd00, 1), (register, 0x108, 1) | inferred |
| 118 | 0x3ddcf0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 119 | 0x3ddcf4 | if ((register, 0x108, 1)) goto (ram, 0x3ddd08, 1) |  | (ram, 0x3ddd08, 1), (register, 0x108, 1) | inferred |
| 120 | 0x3ddcf8 | (register, 0x4060, 8) = copy((const, 0x480, 8)) | (register, 0x4060, 8) | (const, 0x480, 8) | inferred |
| 121 | 0x3ddcfc | branch((ram, 0x3ddd1c, 1)) |  | (ram, 0x3ddd1c, 1) | inferred |
| 122 | 0x3ddd00 | (register, 0x4060, 8) = copy((const, 0x180, 8)) | (register, 0x4060, 8) | (const, 0x180, 8) | inferred |
| 123 | 0x3ddd04 | branch((ram, 0x3ddd1c, 1)) |  | (ram, 0x3ddd1c, 1) | inferred |
| 124 | 0x3ddd08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 125 | 0x3ddd0c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 126 | 0x3ddd0c | if ((unique, 0x31300, 1)) goto (ram, 0x3ddd18, 1) |  | (ram, 0x3ddd18, 1), (unique, 0x31300, 1) | inferred |
| 127 | 0x3ddd10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 128 | 0x3ddd14 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 129 | 0x3ddd14 | if ((unique, 0x31500, 1)) goto (ram, 0x3ddcf8, 1) |  | (ram, 0x3ddcf8, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x3ddd18 | (register, 0x4060, 8) = copy((const, 0x240, 8)) | (register, 0x4060, 8) | (const, 0x240, 8) | inferred |
| 131 | 0x3ddd1c | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | inferred |
| 132 | 0x3ddd1c | (register, 0x4058, 8) = (register, 0x4058, 8) + (unique, 0x51700, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x51700, 8) | exact |
| 133 | 0x3ddd1c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 134 | 0x3ddd30 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 135 | 0x3ddd34 | (register, 0x4058, 8) = int_srem((unique, 0x10000214, 8), (const, 0x8000, 8)) | (register, 0x4058, 8) | (unique, 0x10000214, 8), (const, 0x8000, 8) | inferred |
| 136 | 0x3ddd34 | (unique, 0x10000214, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000214, 8) | (register, 0x4058, 8) | inferred |
| 137 | 0x3ddd38 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 138 | 0x3ddd38 | if ((unique, 0x31400, 1)) goto (ram, 0x3ddce8, 1) |  | (ram, 0x3ddce8, 1), (unique, 0x31400, 1) | inferred |
| 139 | 0x3ddd40 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 140 | 0x3ddd40 | if ((unique, 0x31500, 1)) goto (ram, 0x3ddd5c, 1) |  | (ram, 0x3ddd5c, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x3ddd4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 142 | 0x3ddd4c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 143 | 0x3ddd4c | (unique, 0xe300, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001aa, 8), (const, 0x8, 8) | inferred |
| 144 | 0x3ddd50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 145 | 0x3ddd50 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 146 | 0x3ddd50 | (unique, 0x100001c2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3ddd54 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 148 | 0x3ddd58 | if ((register, 0x108, 1)) goto (ram, 0x3ddda0, 1) |  | (ram, 0x3ddda0, 1), (register, 0x108, 1) | inferred |
| 149 | 0x3ddd5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 150 | 0x3ddd68 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 151 | 0x3ddd6c | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 152 | 0x3ddd6c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94f8, 8) | inferred |
| 153 | 0x3ddd74 | (unique, 0x31500, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 154 | 0x3ddd74 | if ((unique, 0x31500, 1)) goto (ram, 0x3ddda8, 1) |  | (ram, 0x3ddda8, 1), (unique, 0x31500, 1) | inferred |
| 155 | 0x3ddd7c | (register, 0x4000, 4) = (ram, 0x3dcc9c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dcc9c, 8), (register, 0x4000, 8) | inferred |
| 156 | 0x3ddd80 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 157 | 0x3ddd80 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ddda0, 1) |  | (ram, 0x3ddda0, 1), (unique, 0x30c00, 1) | inferred |
| 158 | 0x3ddd88 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 159 | 0x3ddd8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 160 | 0x3ddd8c | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x3ddd90 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 162 | 0x3ddd90 | if ((unique, 0x31500, 1)) goto (ram, 0x3ddda8, 1) |  | (ram, 0x3ddda8, 1), (unique, 0x31500, 1) | inferred |
| 163 | 0x3ddd98 | *((unique, 0x100001da, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 4) | exact |
| 164 | 0x3ddd98 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3dddc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 166 | 0x3dddc8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x3dddc8 | (register, 0x4000, 4) = copy((const, 0xfffffff4, 4)) | (register, 0x4000, 4) | (const, 0xfffffff4, 4) | inferred |
| 168 | 0x3dddc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 169 | 0x3dddc8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 170 | 0x3dddc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 171 | 0x3dddc8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 172 | 0x3dddc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 173 | 0x3dddc8 | (register, 0x4000, 4) = copy((const, 0xfffffff6, 4)) | (register, 0x4000, 4) | (const, 0xfffffff6, 4) | inferred |
| 174 | 0x3dddc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 175 | 0x3dddc8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 176 | 0x3dddc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x3dda4c\n0x3ddb7c"]
    BB1["Block 1\n0x3ddb7c\n0x3ddb7c"]
    BB2["Block 2\n0x3ddc80\n0x3ddc8c"]
    BB3["Block 3\n0x3ddc90\n0x3ddc98"]
    BB4["Block 4\n0x3ddc9c\n0x3ddcc0"]
    BB5["Block 5\n0x3ddcc4\n0x3ddcc8"]
    BB6["Block 6\n0x3ddbd4\n0x3ddbd4"]
    BB7["Block 7\n0x3ddccc\n0x3ddce4"]
    BB8["Block 8\n0x3ddce8\n0x3ddcec"]
    BB9["Block 9\n0x3ddd00\n0x3ddd04"]
    BB10["Block 10\n0x3ddcf0\n0x3ddcf4"]
    BB11["Block 11\n0x3ddd08\n0x3ddd0c"]
    BB12["Block 12\n0x3ddd10\n0x3ddd14"]
    BB13["Block 13\n0x3ddcf8\n0x3ddcfc"]
    BB14["Block 14\n0x3ddd18\n0x3ddd18"]
    BB15["Block 15\n0x3ddd1c\n0x3ddd38"]
    BB16["Block 16\n0x3ddbd8\n0x3ddbe4"]
    BB17["Block 17\n0x3ddbe8\n0x3ddbec"]
    BB18["Block 18\n0x3ddbf0\n0x3ddc00"]
    BB19["Block 19\n0x3dddac\n0x3dddc8"]
    BB20["Block 20\n0x3ddc04\n0x3ddc08"]
    BB21["Block 21\n0x3ddd40\n0x3ddd40"]
    BB22["Block 22\n0x3ddd44\n0x3ddd58"]
    BB23["Block 23\n0x3ddd5c\n0x3dddc8"]
    BB24["Block 24\n0x3ddda0\n0x3dddc8"]
    BB25["Block 25\n0x3ddc0c\n0x3ddc28"]
    BB26["Block 26\n0x3ddc28\n0x3ddc28"]
    BB27["Block 27\n0x3ddc28\n0x3ddc30"]
    BB28["Block 28\n0x3ddc34\n0x3ddc3c"]
    BB29["Block 29\n0x3ddc40\n0x3ddc40"]
    BB30["Block 30\n0x3ddc40\n0x3ddc40"]
    BB31["Block 31\n0x3ddc40\n0x3ddc48"]
    BB32["Block 32\n0x3ddd74\n0x3ddd74"]
    BB33["Block 33\n0x3ddd78\n0x3ddd80"]
    BB34["Block 34\n0x3ddda0\n0x3dddc8"]
    BB35["Block 35\n0x3ddd84\n0x3ddd90"]
    BB36["Block 36\n0x3ddd94\n0x3dddc8"]
    BB37["Block 37\n0x3ddda8\n0x3dddc8"]
    BB38["Block 38\n0x3ddc4c\n0x3ddc50"]
    BB39["Block 39\n0x3ddc54\n0x3ddc58"]
    BB40["Block 40\n0x3ddc5c\n0x3ddc64"]
    BB41["Block 41\n0x3ddc68\n0x3ddc74"]
    BB42["Block 42\n0x3ddc78\n0x3ddc7c"]
    BB43["Block 43\n0x3ddb84\n0x3ddbcc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB8
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB34
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB38
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB1
    BB43 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dda4c | 0x3ddb7c | 0 | 1 |
| 1 | 0x3ddb7c | 0x3ddb7c | 3 | 2 |
| 2 | 0x3ddc80 | 0x3ddc8c | 1 | 2 |
| 3 | 0x3ddc90 | 0x3ddc98 | 1 | 2 |
| 4 | 0x3ddc9c | 0x3ddcc0 | 1 | 2 |
| 5 | 0x3ddcc4 | 0x3ddcc8 | 1 | 2 |
| 6 | 0x3ddbd4 | 0x3ddbd4 | 1 | 1 |
| 7 | 0x3ddccc | 0x3ddce4 | 1 | 1 |
| 8 | 0x3ddce8 | 0x3ddcec | 2 | 2 |
| 9 | 0x3ddd00 | 0x3ddd04 | 1 | 1 |
| 10 | 0x3ddcf0 | 0x3ddcf4 | 1 | 2 |
| 11 | 0x3ddd08 | 0x3ddd0c | 1 | 2 |
| 12 | 0x3ddd10 | 0x3ddd14 | 1 | 2 |
| 13 | 0x3ddcf8 | 0x3ddcfc | 2 | 1 |
| 14 | 0x3ddd18 | 0x3ddd18 | 2 | 1 |
| 15 | 0x3ddd1c | 0x3ddd38 | 3 | 2 |
| 16 | 0x3ddbd8 | 0x3ddbe4 | 2 | 1 |
| 17 | 0x3ddbe8 | 0x3ddbec | 2 | 1 |
| 18 | 0x3ddbf0 | 0x3ddc00 | 4 | 2 |
| 19 | 0x3dddac | 0x3dddc8 | 1 | 0 |
| 20 | 0x3ddc04 | 0x3ddc08 | 1 | 2 |
| 21 | 0x3ddd40 | 0x3ddd40 | 1 | 2 |
| 22 | 0x3ddd44 | 0x3ddd58 | 1 | 2 |
| 23 | 0x3ddd5c | 0x3dddc8 | 2 | 0 |
| 24 | 0x3ddda0 | 0x3dddc8 | 1 | 0 |
| 25 | 0x3ddc0c | 0x3ddc28 | 1 | 2 |
| 26 | 0x3ddc28 | 0x3ddc28 | 1 | 1 |
| 27 | 0x3ddc28 | 0x3ddc30 | 2 | 2 |
| 28 | 0x3ddc34 | 0x3ddc3c | 1 | 2 |
| 29 | 0x3ddc40 | 0x3ddc40 | 1 | 2 |
| 30 | 0x3ddc40 | 0x3ddc40 | 1 | 1 |
| 31 | 0x3ddc40 | 0x3ddc48 | 2 | 2 |
| 32 | 0x3ddd74 | 0x3ddd74 | 2 | 2 |
| 33 | 0x3ddd78 | 0x3ddd80 | 1 | 2 |
| 34 | 0x3ddda0 | 0x3dddc8 | 1 | 0 |
| 35 | 0x3ddd84 | 0x3ddd90 | 1 | 2 |
| 36 | 0x3ddd94 | 0x3dddc8 | 1 | 0 |
| 37 | 0x3ddda8 | 0x3dddc8 | 2 | 0 |
| 38 | 0x3ddc4c | 0x3ddc50 | 2 | 2 |
| 39 | 0x3ddc54 | 0x3ddc58 | 1 | 2 |
| 40 | 0x3ddc5c | 0x3ddc64 | 1 | 2 |
| 41 | 0x3ddc68 | 0x3ddc74 | 3 | 2 |
| 42 | 0x3ddc78 | 0x3ddc7c | 2 | 1 |
| 43 | 0x3ddb84 | 0x3ddbcc | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x3dda4c\n0x3ddb7f"]
    BB1["Block 1\n0x3ddb80\n0x3ddb83"]
    BB2["Block 2\n0x3ddb84\n0x3ddbcf"]
    BB3["Block 3\n0x3ddbd0\n0x3ddbd3"]
    BB4["Block 4\n0x3ddbd4\n0x3ddbd7"]
    BB5["Block 5\n0x3ddbd8\n0x3ddbe7"]
    BB6["Block 6\n0x3ddbe8\n0x3ddbef"]
    BB7["Block 7\n0x3ddbf0\n0x3ddc03"]
    BB8["Block 8\n0x3ddc04\n0x3ddc0b"]
    BB9["Block 9\n0x3ddc0c\n0x3ddc33"]
    BB10["Block 10\n0x3ddc34\n0x3ddc3f"]
    BB11["Block 11\n0x3ddc40\n0x3ddc4b"]
    BB12["Block 12\n0x3ddc4c\n0x3ddc53"]
    BB13["Block 13\n0x3ddc54\n0x3ddc5b"]
    BB14["Block 14\n0x3ddc5c\n0x3ddc67"]
    BB15["Block 15\n0x3ddc68\n0x3ddc77"]
    BB16["Block 16\n0x3ddc78\n0x3ddc7f"]
    BB17["Block 17\n0x3ddc80\n0x3ddc8f"]
    BB18["Block 18\n0x3ddc90\n0x3ddc9b"]
    BB19["Block 19\n0x3ddc9c\n0x3ddcc3"]
    BB20["Block 20\n0x3ddcc4\n0x3ddccb"]
    BB21["Block 21\n0x3ddccc\n0x3ddce7"]
    BB22["Block 22\n0x3ddce8\n0x3ddcef"]
    BB23["Block 23\n0x3ddcf0\n0x3ddcf7"]
    BB24["Block 24\n0x3ddcf8\n0x3ddcff"]
    BB25["Block 25\n0x3ddd00\n0x3ddd07"]
    BB26["Block 26\n0x3ddd08\n0x3ddd0f"]
    BB27["Block 27\n0x3ddd10\n0x3ddd17"]
    BB28["Block 28\n0x3ddd18\n0x3ddd1b"]
    BB29["Block 29\n0x3ddd1c\n0x3ddd3b"]
    BB30["Block 30\n0x3ddd3c\n0x3ddd3f"]
    BB31["Block 31\n0x3ddd40\n0x3ddd43"]
    BB32["Block 32\n0x3ddd44\n0x3ddd5b"]
    BB33["Block 33\n0x3ddd5c\n0x3ddd73"]
    BB34["Block 34\n0x3ddd74\n0x3ddd77"]
    BB35["Block 35\n0x3ddd78\n0x3ddd83"]
    BB36["Block 36\n0x3ddd84\n0x3ddd93"]
    BB37["Block 37\n0x3ddd94\n0x3ddd9f"]
    BB38["Block 38\n0x3ddda0\n0x3ddda7"]
    BB39["Block 39\n0x3ddda8\n0x3dddab"]
    BB40["Block 40\n0x3dddac\n0x3dddcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB40
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB31
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB34
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB34
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB7
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB7
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB6
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB4
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB29
    BB25 -->|"UNCONDITIONAL JUMP"| BB29
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB24
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB22
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB5
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB40
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB40
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dda4c | 0x3ddb7f | 77 |
| 1 | 0x3ddb80 | 0x3ddb83 | 1 |
| 2 | 0x3ddb84 | 0x3ddbcf | 19 |
| 3 | 0x3ddbd0 | 0x3ddbd3 | 1 |
| 4 | 0x3ddbd4 | 0x3ddbd7 | 1 |
| 5 | 0x3ddbd8 | 0x3ddbe7 | 4 |
| 6 | 0x3ddbe8 | 0x3ddbef | 2 |
| 7 | 0x3ddbf0 | 0x3ddc03 | 5 |
| 8 | 0x3ddc04 | 0x3ddc0b | 2 |
| 9 | 0x3ddc0c | 0x3ddc33 | 10 |
| 10 | 0x3ddc34 | 0x3ddc3f | 3 |
| 11 | 0x3ddc40 | 0x3ddc4b | 3 |
| 12 | 0x3ddc4c | 0x3ddc53 | 2 |
| 13 | 0x3ddc54 | 0x3ddc5b | 2 |
| 14 | 0x3ddc5c | 0x3ddc67 | 3 |
| 15 | 0x3ddc68 | 0x3ddc77 | 4 |
| 16 | 0x3ddc78 | 0x3ddc7f | 2 |
| 17 | 0x3ddc80 | 0x3ddc8f | 4 |
| 18 | 0x3ddc90 | 0x3ddc9b | 3 |
| 19 | 0x3ddc9c | 0x3ddcc3 | 10 |
| 20 | 0x3ddcc4 | 0x3ddccb | 2 |
| 21 | 0x3ddccc | 0x3ddce7 | 7 |
| 22 | 0x3ddce8 | 0x3ddcef | 2 |
| 23 | 0x3ddcf0 | 0x3ddcf7 | 2 |
| 24 | 0x3ddcf8 | 0x3ddcff | 2 |
| 25 | 0x3ddd00 | 0x3ddd07 | 2 |
| 26 | 0x3ddd08 | 0x3ddd0f | 2 |
| 27 | 0x3ddd10 | 0x3ddd17 | 2 |
| 28 | 0x3ddd18 | 0x3ddd1b | 1 |
| 29 | 0x3ddd1c | 0x3ddd3b | 8 |
| 30 | 0x3ddd3c | 0x3ddd3f | 1 |
| 31 | 0x3ddd40 | 0x3ddd43 | 1 |
| 32 | 0x3ddd44 | 0x3ddd5b | 6 |
| 33 | 0x3ddd5c | 0x3ddd73 | 6 |
| 34 | 0x3ddd74 | 0x3ddd77 | 1 |
| 35 | 0x3ddd78 | 0x3ddd83 | 3 |
| 36 | 0x3ddd84 | 0x3ddd93 | 4 |
| 37 | 0x3ddd94 | 0x3ddd9f | 3 |
| 38 | 0x3ddda0 | 0x3ddda7 | 2 |
| 39 | 0x3ddda8 | 0x3dddab | 1 |
| 40 | 0x3dddac | 0x3dddcb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 11 | 14 |
| 8 | 15 |
| 5 | 16 |
| 4 | 17 |
| 1 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 25 |
| 27 | 28 |
| 32 | 33 |
| 33 | 35 |
| 35 | 36 |
| 32 | 37 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 38 | 42 |
| 41 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x3df8b4, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3dcc9c, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x100001da, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    get_next_frame["get_next_frame"]
    mpg123_getformat_caller["mpg123_getformat"]
    mpg123_getformat_caller --> get_next_frame
    mpg123_scan_caller["mpg123_scan"]
    mpg123_scan_caller --> get_next_frame
    mpg123_seek_caller["mpg123_seek"]
    mpg123_seek_caller --> get_next_frame
    mpg123_feedseek_caller["mpg123_feedseek"]
    mpg123_feedseek_caller --> get_next_frame
    mpg123_decode_frame_caller["mpg123_decode_frame"]
    mpg123_decode_frame_caller --> get_next_frame
    mpg123_timeframe_caller["mpg123_timeframe"]
    mpg123_timeframe_caller --> get_next_frame
    mpg123_framebyframe_next_caller["mpg123_framebyframe_next"]
    mpg123_framebyframe_next_caller --> get_next_frame
    mpg123_decode_caller["mpg123_decode"]
    mpg123_decode_caller --> get_next_frame
    mpg123_length_caller["mpg123_length"]
    mpg123_length_caller --> get_next_frame
    mpg123_seek_frame_caller["mpg123_seek_frame"]
    mpg123_seek_frame_caller --> get_next_frame
    memcpy_callee["memcpy"]
    get_next_frame -->|"call"| memcpy_callee
    INT123_read_frame_callee["INT123_read_frame"]
    get_next_frame -->|"call"| INT123_read_frame_callee
    None_callee[""]
    get_next_frame --->|"indirect"| None_callee
    INT123_decode_update_callee["INT123_decode_update"]
    get_next_frame -->|"call"| INT123_decode_update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_getformat` | `—` | `0x3de25c` |
| `mpg123_scan` | `—` | `0x3deabc` |
| `mpg123_seek` | `—` | `0x3de888` |
| `mpg123_feedseek` | `—` | `0x3def08` |
| `mpg123_decode_frame` | `—` | `0x3dddcc` |
| `mpg123_timeframe` | `—` | `0x3de2f4` |
| `mpg123_framebyframe_next` | `—` | `0x3dd9e4` |
| `mpg123_decode` | `—` | `0x3ddefc` |
| `mpg123_length` | `—` | `0x3df53c` |
| `mpg123_seek_frame` | `—` | `0x3df3c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3ddbbc` | No | Yes | memcpy |
| `INT123_read_frame` | `—` | `0x3df8b4` | `0x3ddbf8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ddca8` | Yes | No |  |
| `INT123_decode_update` | `—` | `0x3dcc9c` | `0x3ddd7c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86bc50` | — | — | INDIRECTION | No | Yes |
| `0x89bb70` | — | — | DATA | No | Yes |
| `0x3dda10` | mpg123_framebyframe_next | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dde50` | mpg123_decode_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3de03c` | mpg123_decode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3de2e8` | mpg123_getformat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3de38c` | mpg123_timeframe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3de900` | mpg123_seek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3deb80` | mpg123_scan | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3def8c` | mpg123_feedseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3df43c` | mpg123_seek_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3df58c` | mpg123_length | — | UNCONDITIONAL_CALL | Yes | Yes |
