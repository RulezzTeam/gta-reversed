# Function: `mpg123_decode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ddefc` |
| **Signature** | `int mpg123_decode(mpg123_handle * mh, uchar * inmemory, size_t inmemsize, uchar * outmemory, size_t outmemsize, size_t * done)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x3ddefc` .. `0x3de12b` |

## Function Metadata

**Comment:**

libmpg123.c:903
DWARF DIE: 1f5387
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ddefc
 * Signature: int mpg123_decode(mpg123_handle * mh, uchar * inmemory, size_t inmemsize, uchar * outmemory, size_t outmemsize, size_t * done)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: bc_add @ 0x3e26c4 | (global)
 * CALLEE: decode_the_frame @ 0x3dd72c | (global)
 * CALLEE: get_next_frame @ 0x3dda4c | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: uchar * | uchar
 * TYPE: size_t * | size_t
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* libmpg123.c:903
   DWARF DIE: 1f5387
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_decode(mpg123_handle *mh,uchar *inmemory,size_t inmemsize,uchar *outmemory,
                 size_t outmemsize,size_t *done)

{
  size_t *psVar1;
  uchar **ppuVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  size_t __n;
  uchar *local_70;
  ulong local_68;
  
                    /* Unresolved local var: size_t mdone@[???]
                       Unresolved local var: int ret@[???] */
  if (done != (size_t *)0x0) {
    *done = 0;
  }
  if (mh == (mpg123_handle *)0x0) {
    return -1;
  }
  if (inmemsize == 0) {
LAB_003ddfa8:
    local_68 = 0;
    uVar3 = 0;
    if (outmemory != (uchar *)0x0) {
      uVar3 = outmemsize;
    }
    psVar1 = &(mh->buffer).fill;
    ppuVar2 = &(mh->buffer).p;
    local_70 = outmemory;
    do {
      while( true ) {
        if (mh->to_decode != 0) {
          if (mh->new_format != 0) {
            mh->new_format = 0;
            iVar5 = -0xb;
            goto joined_r0x003de0f4;
          }
          if ((mh->buffer).size - *psVar1 < mh->outblock) {
            iVar5 = 0xe;
            goto joined_r0x003de0f4;
          }
          decode_the_frame(mh);
          mh->to_ignore = 0;
          mh->to_decode = 0;
          *ppuVar2 = (mh->buffer).data;
        }
        uVar6 = *psVar1;
        if (uVar6 != 0) break;
                    /* Begin: lexical_block_1
                       Unresolved local var: int b@[???] */
        iVar5 = get_next_frame(mh);
        if (iVar5 < 0) goto joined_r0x003de0f4;
      }
                    /* Begin: lexical_block_2
                       Unresolved local var: int a@[???] */
      uVar4 = uVar3 - local_68;
      if (uVar6 <= uVar3 - local_68) {
        uVar4 = uVar6;
      }
      __n = (size_t)(int)uVar4;
      memcpy(local_70,*ppuVar2,__n);
      iVar5 = 0;
      *psVar1 = *psVar1 - __n;
      local_70 = local_70 + __n;
      local_68 = __n + local_68;
      *ppuVar2 = *ppuVar2 + __n;
    } while (local_68 < uVar3);
  }
  else {
                    /* Begin: inline int mpg123_feed(mpg123_handle * mh, uchar * in, size_t size) */
    if (inmemory == (uchar *)0x0) {
      mh->err = 0x1f;
    }
    else {
                    /* Begin: inline int INT123_feed_more(mpg123_handle * fr, uchar * in, long
                       count)
                       Unresolved local var: int ret@[???] */
      iVar5 = bc_add(&(mh->rdat).buffer,inmemory,inmemsize);
      if (iVar5 == 0) {
        if (mh->err == 0x12) {
          mh->err = 0;
        }
        goto LAB_003ddfa8;
      }
      if (((byte)(mh->p).flags >> 5 & 1) == 0) {
        iVar5 = -1;
        fprintf(_stderr,
                "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: Failed to add buffer, return: %i\n"
                ,0x29a,-1);
        local_68 = 0;
        goto joined_r0x003de0f4;
      }
    }
    local_68 = 0;
    iVar5 = -1;
  }
joined_r0x003de0f4:
  if (done != (size_t *)0x0) {
    *done = local_68;
  }
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ddf2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3ddf2c` | **CBRANCH** | `` | `(ram, 0x3ddf34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ddf30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x3ddf30` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3ddf34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3ddf34` | **CBRANCH** | `` | `(ram, 0x3ddf6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3ddf34` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3ddf38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x3ddf38` | **CBRANCH** | `` | `(ram, 0x3ddfa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3ddf3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3ddf3c` | **CBRANCH** | `` | `(ram, 0x3ddf74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3ddf44` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3ddf44` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000080, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ddf48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e26c4, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 14 | `0x3ddf48` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3ddf4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3ddf4c` | **CBRANCH** | `` | `(ram, 0x3ddf90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3ddf54` | **LOAD** | `(unique, 0x1000019c, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x3ddf54` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3ddf54` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3ddf54` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x1000019c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x3ddf58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x3ddf58` | **CBRANCH** | `` | `(ram, 0x3de0fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3ddf58` | **INT_RIGHT** | `(unique, 0x10000069, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x3ddf58` | **INT_AND** | `(unique, 0x1000006a, 1)` | `(unique, 0x10000069, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x3ddf80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1f, 4)` | Store value to memory address |
| 26 | `0x3ddf80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3ddf80` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ddf88` | **COPY** | `(unique, 0x10000119, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 29 | `0x3ddf88` | **COPY** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x3ddf88` | **MULTIEQUAL** | `(unique, 0x10000125, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3ddf94` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3ddf98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 33 | `0x3ddf9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 34 | `0x3ddfa0` | **CBRANCH** | `` | `(ram, 0x3ddfa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3ddfa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x3ddfa4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ddfa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x3ddfa8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3ddfc8` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x3ddfcc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x3ddfcc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3ddfcc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b4, 8), (unique, 0x100001bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3ddfcc` | **COPY** | `(unique, 0x100001b4, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 44 | `0x3ddfcc` | **COPY** | `(unique, 0x100001bc, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 45 | `0x3ddfd0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3ddfd4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3ddfd4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3ddfd8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3ddfdc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3ddfdc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3ddfe0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb498, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3ddfe4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4a4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3ddfe8` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3ddfe8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3ddfec` | **COPY** | `(unique, 0x100001c4, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 56 | `0x3ddff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 57 | `0x3ddff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100001c4, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x2...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3ddff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3ddff0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3ddff4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x3ddff4` | **CBRANCH** | `` | `(ram, 0x3de030, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3ddff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x3ddff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3ddffc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x3ddffc` | **CBRANCH** | `` | `(ram, 0x3de0b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3de000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 67 | `0x3de004` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 68 | `0x3de008` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 69 | `0x3de00c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 70 | `0x3de010` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 71 | `0x3de014` | **CBRANCH** | `` | `(ram, 0x3de0f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3de01c` | **CALL** | `` | `(ram, 0x3dd72c, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x3de01c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3de020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x3de020` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3de024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x3de024` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3de028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 79 | `0x3de028` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3de02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 81 | `0x3de02c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3de030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 83 | `0x3de030` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3de034` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x3de034` | **CBRANCH** | `` | `(ram, 0x3de04c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3de03c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dda4c, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x3de03c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3de044` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 89 | `0x3de044` | **CBRANCH** | `` | `(ram, 0x3ddff0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3de054` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 91 | `0x3de05c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x3b500, 8), (stack, 0xffffffffffffff98, 8)` | Integer subtraction |
| 92 | `0x3de064` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 93 | `0x3de064` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3de064` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a4, 8), (unique, 0x100001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3de064` | **COPY** | `(unique, 0x100001a4, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 96 | `0x3de064` | **COPY** | `(unique, 0x100001ac, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 97 | `0x3de068` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x3de068` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x3de070` | **CALL** | `` | `(ram, 0x31bd80, 8), (stack, 0xffffffffffffff90, 8), (register, 0x4008...` | Direct function call |
| 100 | `0x3de070` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3de074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 102 | `0x3de078` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x3de07c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 104 | `0x3de080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 105 | `0x3de080` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3de088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 107 | `0x3de08c` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xffffffffffffff90, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3de098` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3de09c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (stack, 0xffffffffffffff98, 8)` | Integer addition |
| 110 | `0x3de0ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 111 | `0x3de0ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3de0b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24100, 8), (unique, 0x3b500, 8)` | Unsigned integer less-than (<) |
| 113 | `0x3de0b0` | **CBRANCH** | `` | `(ram, 0x3ddff0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3de0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x3de0b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3de0b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3de0bc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| 118 | `0x3de0c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x1000018b, 8)` | Store value to memory address |
| 119 | `0x3de0c8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000193, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3de0cc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (unique, 0x10000193, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3de0ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 122 | `0x3de0ec` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000187, 4)` | Direct copy/assignment of a value |
| 123 | `0x3de0ec` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 124 | `0x3de0ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 125 | `0x3de0ec` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 126 | `0x3de0ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 127 | `0x3de0f0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 128 | `0x3de0f4` | **INT_NOTEQUAL** | `(unique, 0x10000186, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x3de0f4` | **CBRANCH** | `` | `(ram, 0x3de0c4, 1), (unique, 0x10000186, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3de0f4` | **MULTIEQUAL** | `(unique, 0x10000187, 4)` | `(register, 0x40b0, 4), (unique, 0x10000119, 4), (register, 0x40b0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3de0f4` | **MULTIEQUAL** | `(unique, 0x1000018b, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x1000011d, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3de0f4` | **MULTIEQUAL** | `(unique, 0x10000193, 8)` | `(ram, 0xe3e340, 8), (unique, 0x10000125, 8), (ram, 0xe3e340, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3de118` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 134 | `0x3de11c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000078, 8), (con...` | Direct function call |
| 135 | `0x3de11c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3de11c` | **COPY** | `(unique, 0x10000078, 8)` | `(const, 0x81e4b9, 8)` | Direct copy/assignment of a value |
| 137 | `0x3de120` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (unique, 0x24100, 8) | ? | — | 395 | 1220 | 825 |
| local_68 | (unique, 0x1000011d, 8) | ? | — | 1196 | 1220 | 24 |
| local_68 | (unique, 0x1000018b, 8) | ? | — | 139 | 1220 | 1081 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 213 | 1005 | 792 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 339 | 1220 | 881 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 160 | 1220 | 1060 |
| local_70 | (unique, 0x24100, 8) | ? | — | 377 | 994 | 617 |
| local_70 | (unique, 0x100001c4, 8) | ? | — | 994 | 1233 | 239 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 358 | 994 | 636 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 339 | 596 | 257 |
| uVar3 | (unique, 0x100001b4, 8) | ? | — | 596 | 1231 | 635 |
| uVar3 | (unique, 0x100001bc, 8) | ? | — | 596 | 1232 | 636 |
| uVar4 | (unique, 0x3b500, 8) | ? | — | 591 | 812 | 221 |
| uVar4 | (unique, 0x100001a4, 8) | ? | — | 591 | 1229 | 638 |
| uVar4 | (unique, 0x100001ac, 8) | ? | — | 591 | 1230 | 639 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 283 | 1205 | 922 |
| ppuVar2 | (unique, 0x24100, 8) | ? | — | 310 | 1207 | 897 |
| __n | (register, 0x40b8, 8) | ? | — | 355 | 395 | 40 |
| mh | (register, 0x4000, 8) | ? | — | 53 | 1193 | 1140 |
| iVar5 | (unique, 0x10000119, 4) | ? | — | 1195 | 1219 | 24 |
| iVar5 | (unique, 0x10000187, 4) | ? | — | 732 | 1219 | 487 |
| iVar5 | (register, 0x4000, 4) | ? | — | 68 | 69 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 317 | 1219 | 902 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 960 | 1219 | 259 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 961 | 1219 | 258 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 963 | 1219 | 256 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 964 | 1219 | 255 |
| inmemory | (register, 0x4008, 8) | ? | — | 57 | 68 | 11 |
| inmemsize | (register, 0x4010, 8) | ? | — | 55 | 68 | 13 |
| uVar6 | (register, 0x4040, 8) | ? | — | 312 | 1230 | 918 |
| outmemory | (register, 0x4018, 8) | ? | — | 195 | 1233 | 1038 |
| outmemsize | (register, 0x4020, 8) | ? | — | 1232 | 1232 | 0 |
| done | (register, 0x4028, 8) | ? | — | 48 | 421 | 373 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| inmemory | uchar * | 1 |
| inmemsize | typedef size_t ulong | 1 |
| outmemory | uchar * | 1 |
| outmemsize | typedef size_t ulong | 1 |
| done | size_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (unique, 0x1000018b, 8) | 0x3de0f4 | STORE@0x3de0c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ddff0 | MULTIEQUAL@0x3ddff0, INT_SUB@0x3de05c, INT_ADD@0x3de09c, MULTIEQUAL@0x3de0f4, MULTIEQUA... |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3ddff0 | MULTIEQUAL@0x3ddff0, CALL@0x3de070, PTRADD@0x3de08c |
| uVar3 | (unique, 0x3b500, 8) | 0x3ddfcc | INT_SUB@0x3de05c, INT_LESS@0x3de0b0 |
| uVar4 | (unique, 0x3b500, 8) | 0x3de064 | SUBPIECE@0x3de068 |
| iVar5 | (unique, 0x10000187, 4) | 0x3de0f4 | COPY@0x3de0ec |

### SSA Def-Use Graph

Nodes: 33 | Edges: 104

## Decompiler AST

Nodes: 307 | Edges: 306

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ddefc | — |
| block_1 | BlockNode | B1 | 0x3ddf30 | — |
| block_2 | BlockNode | B2 | 0x3ddf34 | — |
| block_3 | BlockNode | B3 | 0x3ddf6c | — |
| block_4 | BlockNode | B4 | 0x3ddf38 | — |
| block_5 | BlockNode | B5 | 0x3ddf3c | — |
| block_6 | BlockNode | B6 | 0x3ddf40 | — |
| block_7 | BlockNode | B7 | 0x3ddf90 | — |
| block_8 | BlockNode | B8 | 0x3ddfa4 | — |
| block_9 | BlockNode | B9 | 0x3ddfa8 | — |
| block_10 | BlockNode | B10 | 0x3ddfcc | — |
| block_11 | BlockNode | B11 | 0x3ddfcc | — |
| block_12 | BlockNode | B12 | 0x3ddff0 | — |
| block_13 | BlockNode | B13 | 0x3ddff8 | — |
| block_14 | BlockNode | B14 | 0x3de0b8 | — |
| block_15 | BlockNode | B15 | 0x3de000 | — |
| block_16 | BlockNode | B16 | 0x3de0f0 | — |
| block_17 | BlockNode | B17 | 0x3de018 | — |
| block_18 | BlockNode | B18 | 0x3de030 | — |
| block_19 | BlockNode | B19 | 0x3de04c | — |
| block_20 | BlockNode | B20 | 0x3de064 | — |
| block_21 | BlockNode | B21 | 0x3de064 | — |
| block_22 | BlockNode | B22 | 0x3de038 | — |
| block_23 | BlockNode | B23 | 0x3ddf50 | — |
| block_24 | BlockNode | B24 | 0x3de0fc | — |
| block_25 | BlockNode | B25 | 0x3ddf74 | — |
| block_26 | BlockNode | B26 | 0x3ddf88 | — |
| block_27 | BlockNode | B27 | 0x3de0f4 | — |
| block_28 | BlockNode | B28 | 0x3de0c4 | — |
| block_29 | BlockNode | B29 | 0x3de0cc | — |
| stmt_0 | StmtNode | assignment | 0x3ddf2c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ddf2c | 1 |
| expr_3 | ExprNode | None (ram, 0x3ddf34, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x3ddf30 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ddf30 | 3 |
| expr_7 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x34, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ddf34 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3ddf34 | 5 |
| expr_11 | ExprNode | None (ram, 0x3ddf6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ddf34 | 6 |
| expr_13 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ddf38 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3ddf38 | 8 |
| expr_17 | ExprNode | None (ram, 0x3ddfa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ddf3c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3ddf3c | 10 |
| expr_21 | ExprNode | None (ram, 0x3ddf74, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ddf44 | 11 |
| expr_23 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ddf44 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000080, 8), (const, 0x78, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3ddf48 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x3e26c4, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x3ddf48 | 14 |
| expr_29 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ddf4c | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3ddf4c | 16 |
| expr_33 | ExprNode | None (ram, 0x3ddf90, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3ddf54 | 17 |
| expr_35 | ExprNode | (unique, 0x1000019c, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ddf54 | 18 |
| expr_37 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ddf54 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ddf54 | 20 |
| expr_41 | ExprNode | (unique, 0x4a300, 1) (unique, 0x1000019c, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ddf58 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006a, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x3ddf58 | 22 |
| expr_45 | ExprNode | None (ram, 0x3de0fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ddf58 | 23 |
| expr_47 | ExprNode | (unique, 0x10000069, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ddf58 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x10000069, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | store | 0x3ddf80 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ddf80 | 26 |
| expr_53 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1b8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ddf80 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ddf88 | 28 |
| expr_57 | ExprNode | (unique, 0x10000119, 4) (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ddf88 | 29 |
| expr_59 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ddf88 | 30 |
| expr_61 | ExprNode | (unique, 0x10000125, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ddf94 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3ddf98 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ddf9c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x12, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3ddfa0 | 34 |
| expr_69 | ExprNode | None (ram, 0x3ddfa8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | store | 0x3ddfa4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ddfa4 | 36 |
| expr_73 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xbd, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ddfa8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ddfa8 | 38 |
| expr_77 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ddfc8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ddfcc | 40 |
| expr_81 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x3ddfcc | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ddfcc | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b4, 8), (unique, 0x100001bc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ddfcc | 43 |
| expr_87 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x3b500, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ddfcc | 44 |
| expr_89 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4020, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ddfd0 | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ddfd4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ddfd4 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b8, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ddfd8 | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ddfdc | 49 |
| expr_99 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ddfdc | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d0, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ddfe0 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb498, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ddfe4 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4a4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ddfe8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ddfe8 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000f0, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ddfec | 55 |
| expr_111 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4018, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3ddff0 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ddff0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x100001c4, 8), (stack, 0xfffffffffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x3ddff0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x3ddff0 | 59 |
| expr_119 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ddff4 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3ddff4 | 61 |
| expr_123 | ExprNode | None (ram, 0x3de030, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | load | 0x3ddff8 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ddff8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ddffc | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x3ddffc | 65 |
| expr_131 | ExprNode | None (ram, 0x3de0b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | load | 0x3de000 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3de004 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3de008 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3de00c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3de010 | 70 |
| expr_141 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3de014 | 71 |
| expr_143 | ExprNode | None (ram, 0x3de0f0, 1), (register, 0x105, 1) | — | — |
| stmt_144 | StmtNode | call | 0x3de01c | 72 |
| expr_145 | ExprNode | None (ram, 0x3dd72c, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3de01c | 73 |
| expr_147 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x12c, 4) | — | — |
| stmt_148 | StmtNode | store | 0x3de020 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3de020 | 75 |
| expr_151 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x12f, 4) | — | — |
| stmt_152 | StmtNode | store | 0x3de024 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3de024 | 77 |
| expr_155 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x132, 4) | — | — |
| stmt_156 | StmtNode | load | 0x3de028 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3de028 | 79 |
| expr_159 | ExprNode | (unique, 0x10000108, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x3de02c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3de02c | 81 |
| expr_163 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x136, 4) | — | — |
| stmt_164 | StmtNode | load | 0x3de030 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3de030 | 83 |
| expr_167 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3de034 | 84 |
| expr_169 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x3de034 | 85 |
| expr_171 | ExprNode | None (ram, 0x3de04c, 1), (unique, 0x31400, 1) | — | — |
| stmt_172 | StmtNode | call | 0x3de03c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (ram, 0x3dda4c, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3de03c | 87 |
| expr_175 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x13d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3de044 | 88 |
| expr_177 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x3de044 | 89 |
| expr_179 | ExprNode | None (ram, 0x3ddff0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_180 | StmtNode | load | 0x3de054 | 90 |
| expr_181 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3de05c | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (unique, 0x3b500, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3de064 | 92 |
| expr_185 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x3de064 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3de064 | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a4, 8), (unique, 0x100001ac, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3de064 | 95 |
| expr_191 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4048, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3de064 | 96 |
| expr_193 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3de068 | 97 |
| expr_195 | ExprNode | (register, 0x40b8, 8) (register, 0x4040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3de068 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | call | 0x3de070 | 99 |
| expr_199 | ExprNode | None (ram, 0x31bd80, 8), (stack, 0xffffffffffffff90, 8), (register, 0x4008, 8... | — | — |
| stmt_200 | StmtNode | assignment | 0x3de070 | 100 |
| expr_201 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x166, 4) | — | — |
| stmt_202 | StmtNode | load | 0x3de074 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3de078 | 102 |
| expr_205 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3de07c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3de080 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3de080 | 105 |
| expr_211 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x16d, 4) | — | — |
| stmt_212 | StmtNode | load | 0x3de088 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3de08c | 107 |
| expr_215 | ExprNode | (unique, 0x24100, 8) (stack, 0xffffffffffffff90, 8), (register, 0x40b8, 8), (... | — | — |
| stmt_216 | StmtNode | assignment | 0x3de098 | 108 |
| expr_217 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x3de09c | 109 |
| expr_219 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_220 | StmtNode | store | 0x3de0ac | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3de0ac | 111 |
| expr_223 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x19d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3de0b0 | 112 |
| expr_225 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24100, 8), (unique, 0x3b500, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x3de0b0 | 113 |
| expr_227 | ExprNode | None (ram, 0x3ddff0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_228 | StmtNode | store | 0x3de0b8 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3de0b8 | 115 |
| expr_231 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1aa, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3de0b8 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3de0bc | 117 |
| expr_235 | ExprNode | (register, 0x40b0, 4) (const, 0xfffffff5, 4) | — | — |
| stmt_236 | StmtNode | store | 0x3de0c8 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3de0c8 | 119 |
| expr_239 | ExprNode | (ram, 0xe3e340, 8) (unique, 0x10000193, 8), (const, 0x8b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3de0cc | 120 |
| expr_241 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (unique, 0x10000193, 8) | — | — |
| stmt_242 | StmtNode | return | 0x3de0ec | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3de0ec | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (unique, 0x10000187, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3de0ec | 123 |
| expr_247 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3de0ec | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3de0ec | 125 |
| expr_251 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_252 | StmtNode | return | 0x3de0ec | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3de0f0 | 127 |
| expr_255 | ExprNode | (register, 0x40b0, 4) (const, 0xe, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3de0f4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000186, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3de0f4 | 129 |
| expr_259 | ExprNode | None (ram, 0x3de0c4, 1), (unique, 0x10000186, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3de0f4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000187, 4) (register, 0x40b0, 4), (unique, 0x10000119, 4), (regi... | — | — |
| stmt_262 | StmtNode | assignment | 0x3de0f4 | 131 |
| expr_263 | ExprNode | (unique, 0x1000018b, 8) (stack, 0xffffffffffffff98, 8), (unique, 0x1000011d, ... | — | — |
| stmt_264 | StmtNode | assignment | 0x3de0f4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000193, 8) (ram, 0xe3e340, 8), (unique, 0x10000125, 8), (ram, 0x... | — | — |
| stmt_266 | StmtNode | assignment | 0x3de118 | 133 |
| expr_267 | ExprNode | (register, 0x40b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_268 | StmtNode | call | 0x3de11c | 134 |
| expr_269 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000078, 8), (const,... | — | — |
| stmt_270 | StmtNode | assignment | 0x3de11c | 135 |
| expr_271 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x9d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3de11c | 136 |
| expr_273 | ExprNode | (unique, 0x10000078, 8) (const, 0x81e4b9, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3de120 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ddf2c | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ddf2c | if ((unique, 0x31600, 1)) goto (ram, 0x3ddf34, 1) |  | (ram, 0x3ddf34, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ddf30 | *((register, 0x4028, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 8) | exact |
| 3 | 0x3ddf30 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x34, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x34, 4) | inferred |
| 4 | 0x3ddf34 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3ddf34 | if ((unique, 0x31600, 1)) goto (ram, 0x3ddf6c, 1) |  | (ram, 0x3ddf6c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3ddf34 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 7 | 0x3ddf38 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3ddf38 | if ((unique, 0x31600, 1)) goto (ram, 0x3ddfa8, 1) |  | (ram, 0x3ddfa8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3ddf3c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3ddf3c | if ((unique, 0x31600, 1)) goto (ram, 0x3ddf74, 1) |  | (ram, 0x3ddf74, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3ddf44 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 12 | 0x3ddf44 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x78, 8)) | (unique, 0x24100, 8) | (unique, 0x10000080, 8), (const, 0x78, 8) | inferred |
| 13 | 0x3ddf48 | (register, 0x4000, 4) = (ram, 0x3e26c4, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x3e26c4, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (r... | inferred |
| 14 | 0x3ddf48 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x44, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x44, 4) | inferred |
| 15 | 0x3ddf4c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3ddf4c | if ((unique, 0x31500, 1)) goto (ram, 0x3ddf90, 1) |  | (ram, 0x3ddf90, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x3ddf54 | (unique, 0x1000019c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000019c, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x3ddf54 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 19 | 0x3ddf54 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 20 | 0x3ddf54 | (unique, 0x4a300, 1) = subpiece((unique, 0x1000019c, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x1000019c, 8), (const, 0x0, 4) | inferred |
| 21 | 0x3ddf58 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000006a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006a, 1), (const, 0x0, 1) | inferred |
| 22 | 0x3ddf58 | if ((unique, 0x30c00, 1)) goto (ram, 0x3de0fc, 1) |  | (ram, 0x3de0fc, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x3ddf58 | (unique, 0x10000069, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x10000069, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 24 | 0x3ddf58 | (unique, 0x1000006a, 1) = int_and((unique, 0x10000069, 1), (const, 0x1, 1)) | (unique, 0x1000006a, 1) | (unique, 0x10000069, 1), (const, 0x1, 1) | inferred |
| 25 | 0x3ddf80 | *((unique, 0xe300, 8)) = (const, 0x1f, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1f, 4) | exact |
| 26 | 0x3ddf80 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1b8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1b8, 4) | inferred |
| 27 | 0x3ddf80 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 28 | 0x3ddf88 | (unique, 0x10000119, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x10000119, 4) | (const, 0xffffffff, 4) | inferred |
| 29 | 0x3ddf88 | (unique, 0x1000011d, 8) = copy((const, 0x0, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x3ddf88 | (unique, 0x10000125, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x10000125, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 31 | 0x3ddf94 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 32 | 0x3ddf98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 33 | 0x3ddf9c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 34 | 0x3ddfa0 | if ((register, 0x108, 1)) goto (ram, 0x3ddfa8, 1) |  | (ram, 0x3ddfa8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x3ddfa4 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 36 | 0x3ddfa4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xbd, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xbd, 4) | inferred |
| 37 | 0x3ddfa8 | (register, 0x108, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3ddfa8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 39 | 0x3ddfc8 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x3ddfcc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x3ddfcc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x3ddfcc | (unique, 0x3b500, 8) = phi((unique, 0x100001b4, 8), (unique, 0x100001bc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b4, 8), (unique, 0x100001bc, 8) | inferred |
| 43 | 0x3ddfcc | (unique, 0x100001b4, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001b4, 8) | (unique, 0x3b500, 8) | inferred |
| 44 | 0x3ddfcc | (unique, 0x100001bc, 8) = copy((register, 0x4020, 8)) | (unique, 0x100001bc, 8) | (register, 0x4020, 8) | inferred |
| 45 | 0x3ddfd0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 46 | 0x3ddfd4 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 47 | 0x3ddfd4 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b8, 8), (const, 0x10, 8) | inferred |
| 48 | 0x3ddfd8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 49 | 0x3ddfdc | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 50 | 0x3ddfdc | (unique, 0x24100, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d0, 8), (const, 0x18, 8) | inferred |
| 51 | 0x3ddfe0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb498, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb498, 8) | inferred |
| 52 | 0x3ddfe4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4a4, 8) | inferred |
| 53 | 0x3ddfe8 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 54 | 0x3ddfe8 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 55 | 0x3ddfec | (unique, 0x100001c4, 8) = copy((register, 0x4018, 8)) | (unique, 0x100001c4, 8) | (register, 0x4018, 8) | inferred |
| 56 | 0x3ddff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 57 | 0x3ddff0 | (stack, 0xffffffffffffff90, 8) = phi((unique, 0x100001c4, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x24100, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100001c4, 8), (stack, 0xffffffffffffff90, 8), (unique, 0... | inferred |
| 58 | 0x3ddff0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x24100, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (un... | inferred |
| 59 | 0x3ddff0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 60 | 0x3ddff4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x3ddff4 | if ((unique, 0x31500, 1)) goto (ram, 0x3de030, 1) |  | (ram, 0x3de030, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x3ddff8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x3ddff8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 64 | 0x3ddffc | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 65 | 0x3ddffc | if ((unique, 0x31300, 1)) goto (ram, 0x3de0b8, 1) |  | (ram, 0x3de0b8, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x3de000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 67 | 0x3de004 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 68 | 0x3de008 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 69 | 0x3de00c | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 70 | 0x3de010 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 71 | 0x3de014 | if ((register, 0x105, 1)) goto (ram, 0x3de0f0, 1) |  | (ram, 0x3de0f0, 1), (register, 0x105, 1) | inferred |
| 72 | 0x3de01c | (ram, 0x3dd72c, 8)((register, 0x4000, 8)) |  | (ram, 0x3dd72c, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x3de01c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x12c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x12c, 4) | inferred |
| 74 | 0x3de020 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 75 | 0x3de020 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x12f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x12f, 4) | inferred |
| 76 | 0x3de024 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 77 | 0x3de024 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x132, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x132, 4) | inferred |
| 78 | 0x3de028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 79 | 0x3de028 | (unique, 0x10000108, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 80 | 0x3de02c | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 81 | 0x3de02c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x136, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x136, 4) | inferred |
| 82 | 0x3de030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 83 | 0x3de030 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 84 | 0x3de034 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3de034 | if ((unique, 0x31400, 1)) goto (ram, 0x3de04c, 1) |  | (ram, 0x3de04c, 1), (unique, 0x31400, 1) | inferred |
| 86 | 0x3de03c | (register, 0x4000, 4) = (ram, 0x3dda4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dda4c, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x3de03c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x13d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x13d, 4) | inferred |
| 88 | 0x3de044 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 89 | 0x3de044 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ddff0, 1) |  | (ram, 0x3ddff0, 1), (unique, 0x30c00, 1) | inferred |
| 90 | 0x3de054 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 91 | 0x3de05c | (register, 0x4048, 8) = (unique, 0x3b500, 8) - (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8) | (unique, 0x3b500, 8), (stack, 0xffffffffffffff98, 8) | exact |
| 92 | 0x3de064 | (unique, 0x3600, 1) = int_lessequal((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x3600, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 93 | 0x3de064 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 94 | 0x3de064 | (unique, 0x3b500, 8) = phi((unique, 0x100001a4, 8), (unique, 0x100001ac, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a4, 8), (unique, 0x100001ac, 8) | inferred |
| 95 | 0x3de064 | (unique, 0x100001a4, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001a4, 8) | (register, 0x4048, 8) | inferred |
| 96 | 0x3de064 | (unique, 0x100001ac, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001ac, 8) | (register, 0x4040, 8) | inferred |
| 97 | 0x3de068 | (register, 0x40b8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40b8, 8) | (register, 0x4040, 4) | inferred |
| 98 | 0x3de068 | (register, 0x4040, 4) = subpiece((unique, 0x3b500, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 99 | 0x3de070 | (ram, 0x31bd80, 8)((stack, 0xffffffffffffff90, 8), (register, 0x4008, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (stack, 0xffffffffffffff90, 8), (register, 0x40... | inferred |
| 100 | 0x3de070 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x166, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x166, 4) | inferred |
| 101 | 0x3de074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 102 | 0x3de078 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x3de07c | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x40b8, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | exact |
| 104 | 0x3de080 | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 105 | 0x3de080 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x16d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x16d, 4) | inferred |
| 106 | 0x3de088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 107 | 0x3de08c | (unique, 0x24100, 8) = ptradd((stack, 0xffffffffffffff90, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (stack, 0xffffffffffffff90, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3de098 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 109 | 0x3de09c | (unique, 0x24100, 8) = (register, 0x40b8, 8) + (stack, 0xffffffffffffff98, 8) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (stack, 0xffffffffffffff98, 8) | exact |
| 110 | 0x3de0ac | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 111 | 0x3de0ac | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x19d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x19d, 4) | inferred |
| 112 | 0x3de0b0 | (unique, 0x1d00, 1) = int_less((unique, 0x24100, 8), (unique, 0x3b500, 8)) | (unique, 0x1d00, 1) | (unique, 0x24100, 8), (unique, 0x3b500, 8) | inferred |
| 113 | 0x3de0b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ddff0, 1) |  | (ram, 0x3ddff0, 1), (unique, 0x1d00, 1) | inferred |
| 114 | 0x3de0b8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 115 | 0x3de0b8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1aa, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1aa, 4) | inferred |
| 116 | 0x3de0b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 117 | 0x3de0bc | (register, 0x40b0, 4) = copy((const, 0xfffffff5, 4)) | (register, 0x40b0, 4) | (const, 0xfffffff5, 4) | inferred |
| 118 | 0x3de0c8 | *((register, 0x4028, 8)) = (unique, 0x1000018b, 8) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x1000018b, 8) | exact |
| 119 | 0x3de0c8 | (ram, 0xe3e340, 8) = indirect((unique, 0x10000193, 8), (const, 0x8b, 4)) | (ram, 0xe3e340, 8) | (unique, 0x10000193, 8), (const, 0x8b, 4) | inferred |
| 120 | 0x3de0cc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (unique, 0x10000193, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (unique, 0x10000193, 8) | inferred |
| 121 | 0x3de0ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 122 | 0x3de0ec | (register, 0x4000, 4) = copy((unique, 0x10000187, 4)) | (register, 0x4000, 4) | (unique, 0x10000187, 4) | inferred |
| 123 | 0x3de0ec | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 124 | 0x3de0ec | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 125 | 0x3de0ec | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 126 | 0x3de0ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 127 | 0x3de0f0 | (register, 0x40b0, 4) = copy((const, 0xe, 4)) | (register, 0x40b0, 4) | (const, 0xe, 4) | inferred |
| 128 | 0x3de0f4 | (unique, 0x10000186, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000186, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 129 | 0x3de0f4 | if ((unique, 0x10000186, 1)) goto (ram, 0x3de0c4, 1) |  | (ram, 0x3de0c4, 1), (unique, 0x10000186, 1) | inferred |
| 130 | 0x3de0f4 | (unique, 0x10000187, 4) = phi((register, 0x40b0, 4), (unique, 0x10000119, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x4000, 4)) | (unique, 0x10000187, 4) | (register, 0x40b0, 4), (unique, 0x10000119, 4), (register, 0x40b0, ... | inferred |
| 131 | 0x3de0f4 | (unique, 0x1000018b, 8) = phi((stack, 0xffffffffffffff98, 8), (unique, 0x1000011d, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x24100, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x1000018b, 8) | (stack, 0xffffffffffffff98, 8), (unique, 0x1000011d, 8), (stack, 0x... | inferred |
| 132 | 0x3de0f4 | (unique, 0x10000193, 8) = phi((ram, 0xe3e340, 8), (unique, 0x10000125, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x10000193, 8) | (ram, 0xe3e340, 8), (unique, 0x10000125, 8), (ram, 0xe3e340, 8), (r... | inferred |
| 133 | 0x3de118 | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 134 | 0x3de11c | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000078, 8), (const, 0x29a, 4), (const, 0xffffffff, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000078, 8), (c... | inferred |
| 135 | 0x3de11c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x9d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x9d, 4) | inferred |
| 136 | 0x3de11c | (unique, 0x10000078, 8) = copy((const, 0x81e4b9, 8)) | (unique, 0x10000078, 8) | (const, 0x81e4b9, 8) | inferred |
| 137 | 0x3de120 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x3ddefc\n0x3ddf2c"]
    BB1["Block 1\n0x3ddf30\n0x3ddf30"]
    BB2["Block 2\n0x3ddf34\n0x3ddf34"]
    BB3["Block 3\n0x3ddf6c\n0x3de0ec"]
    BB4["Block 4\n0x3ddf38\n0x3ddf38"]
    BB5["Block 5\n0x3ddf3c\n0x3ddf3c"]
    BB6["Block 6\n0x3ddf40\n0x3ddf4c"]
    BB7["Block 7\n0x3ddf90\n0x3ddfa0"]
    BB8["Block 8\n0x3ddfa4\n0x3ddfa4"]
    BB9["Block 9\n0x3ddfa8\n0x3ddfcc"]
    BB10["Block 10\n0x3ddfcc\n0x3ddfcc"]
    BB11["Block 11\n0x3ddfcc\n0x3ddfec"]
    BB12["Block 12\n0x3ddff0\n0x3ddff4"]
    BB13["Block 13\n0x3ddff8\n0x3ddffc"]
    BB14["Block 14\n0x3de0b8\n0x3de0bc"]
    BB15["Block 15\n0x3de000\n0x3de014"]
    BB16["Block 16\n0x3de0f0\n0x3de0f4"]
    BB17["Block 17\n0x3de018\n0x3de02c"]
    BB18["Block 18\n0x3de030\n0x3de034"]
    BB19["Block 19\n0x3de04c\n0x3de064"]
    BB20["Block 20\n0x3de064\n0x3de064"]
    BB21["Block 21\n0x3de064\n0x3de0b0"]
    BB22["Block 22\n0x3de038\n0x3de044"]
    BB23["Block 23\n0x3ddf50\n0x3ddf58"]
    BB24["Block 24\n0x3de0fc\n0x3de124"]
    BB25["Block 25\n0x3ddf74\n0x3ddf88"]
    BB26["Block 26\n0x3ddf88\n0x3ddf88"]
    BB27["Block 27\n0x3de0f4\n0x3de0f4"]
    BB28["Block 28\n0x3de0c4\n0x3de0c8"]
    BB29["Block 29\n0x3de0cc\n0x3de0ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB25
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB27
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB12
    BB22 -->|"branch false"| BB12
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ddefc | 0x3ddf2c | 0 | 2 |
| 1 | 0x3ddf30 | 0x3ddf30 | 1 | 1 |
| 2 | 0x3ddf34 | 0x3ddf34 | 2 | 2 |
| 3 | 0x3ddf6c | 0x3de0ec | 1 | 0 |
| 4 | 0x3ddf38 | 0x3ddf38 | 1 | 2 |
| 5 | 0x3ddf3c | 0x3ddf3c | 1 | 2 |
| 6 | 0x3ddf40 | 0x3ddf4c | 1 | 2 |
| 7 | 0x3ddf90 | 0x3ddfa0 | 1 | 2 |
| 8 | 0x3ddfa4 | 0x3ddfa4 | 1 | 1 |
| 9 | 0x3ddfa8 | 0x3ddfcc | 3 | 2 |
| 10 | 0x3ddfcc | 0x3ddfcc | 1 | 1 |
| 11 | 0x3ddfcc | 0x3ddfec | 2 | 1 |
| 12 | 0x3ddff0 | 0x3ddff4 | 3 | 2 |
| 13 | 0x3ddff8 | 0x3ddffc | 1 | 2 |
| 14 | 0x3de0b8 | 0x3de0bc | 1 | 1 |
| 15 | 0x3de000 | 0x3de014 | 1 | 2 |
| 16 | 0x3de0f0 | 0x3de0f4 | 1 | 1 |
| 17 | 0x3de018 | 0x3de02c | 1 | 1 |
| 18 | 0x3de030 | 0x3de034 | 2 | 2 |
| 19 | 0x3de04c | 0x3de064 | 1 | 2 |
| 20 | 0x3de064 | 0x3de064 | 1 | 1 |
| 21 | 0x3de064 | 0x3de0b0 | 2 | 2 |
| 22 | 0x3de038 | 0x3de044 | 1 | 2 |
| 23 | 0x3ddf50 | 0x3ddf58 | 1 | 2 |
| 24 | 0x3de0fc | 0x3de124 | 1 | 1 |
| 25 | 0x3ddf74 | 0x3ddf88 | 1 | 1 |
| 26 | 0x3ddf88 | 0x3ddf88 | 2 | 1 |
| 27 | 0x3de0f4 | 0x3de0f4 | 6 | 2 |
| 28 | 0x3de0c4 | 0x3de0c8 | 1 | 1 |
| 29 | 0x3de0cc | 0x3de0ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x3ddefc\n0x3ddf2f"]
    BB1["Block 1\n0x3ddf30\n0x3ddf33"]
    BB2["Block 2\n0x3ddf34\n0x3ddf37"]
    BB3["Block 3\n0x3ddf38\n0x3ddf3b"]
    BB4["Block 4\n0x3ddf3c\n0x3ddf3f"]
    BB5["Block 5\n0x3ddf40\n0x3ddf4f"]
    BB6["Block 6\n0x3ddf50\n0x3ddf5b"]
    BB7["Block 7\n0x3ddf5c\n0x3ddf67"]
    BB8["Block 8\n0x3ddf68\n0x3ddf6b"]
    BB9["Block 9\n0x3ddf6c\n0x3ddf73"]
    BB10["Block 10\n0x3ddf74\n0x3ddf8b"]
    BB11["Block 11\n0x3ddf8c\n0x3ddf8f"]
    BB12["Block 12\n0x3ddf90\n0x3ddfa3"]
    BB13["Block 13\n0x3ddfa4\n0x3ddfa7"]
    BB14["Block 14\n0x3ddfa8\n0x3ddfef"]
    BB15["Block 15\n0x3ddff0\n0x3ddff7"]
    BB16["Block 16\n0x3ddff8\n0x3ddfff"]
    BB17["Block 17\n0x3de000\n0x3de017"]
    BB18["Block 18\n0x3de018\n0x3de02f"]
    BB19["Block 19\n0x3de030\n0x3de037"]
    BB20["Block 20\n0x3de038\n0x3de047"]
    BB21["Block 21\n0x3de048\n0x3de04b"]
    BB22["Block 22\n0x3de04c\n0x3de0b3"]
    BB23["Block 23\n0x3de0b4\n0x3de0b7"]
    BB24["Block 24\n0x3de0b8\n0x3de0bf"]
    BB25["Block 25\n0x3de0c0\n0x3de0c3"]
    BB26["Block 26\n0x3de0c4\n0x3de0cb"]
    BB27["Block 27\n0x3de0cc\n0x3de0ef"]
    BB28["Block 28\n0x3de0f0\n0x3de0f7"]
    BB29["Block 29\n0x3de0f8\n0x3de0fb"]
    BB30["Block 30\n0x3de0fc\n0x3de11b"]
    BB31["Block 31\n0x3de11c\n0x3de127"]
    BB32["Block 32\n0x3de128\n0x3de12b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB30
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB26
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB27
    BB9 -->|"UNCONDITIONAL JUMP"| BB27
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB27
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"CONDITIONAL JUMP"| BB15
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB26
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB27
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB26
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ddefc | 0x3ddf2f | 13 |
| 1 | 0x3ddf30 | 0x3ddf33 | 1 |
| 2 | 0x3ddf34 | 0x3ddf37 | 1 |
| 3 | 0x3ddf38 | 0x3ddf3b | 1 |
| 4 | 0x3ddf3c | 0x3ddf3f | 1 |
| 5 | 0x3ddf40 | 0x3ddf4f | 4 |
| 6 | 0x3ddf50 | 0x3ddf5b | 3 |
| 7 | 0x3ddf5c | 0x3ddf67 | 3 |
| 8 | 0x3ddf68 | 0x3ddf6b | 1 |
| 9 | 0x3ddf6c | 0x3ddf73 | 2 |
| 10 | 0x3ddf74 | 0x3ddf8b | 6 |
| 11 | 0x3ddf8c | 0x3ddf8f | 1 |
| 12 | 0x3ddf90 | 0x3ddfa3 | 5 |
| 13 | 0x3ddfa4 | 0x3ddfa7 | 1 |
| 14 | 0x3ddfa8 | 0x3ddfef | 18 |
| 15 | 0x3ddff0 | 0x3ddff7 | 2 |
| 16 | 0x3ddff8 | 0x3ddfff | 2 |
| 17 | 0x3de000 | 0x3de017 | 6 |
| 18 | 0x3de018 | 0x3de02f | 6 |
| 19 | 0x3de030 | 0x3de037 | 2 |
| 20 | 0x3de038 | 0x3de047 | 4 |
| 21 | 0x3de048 | 0x3de04b | 1 |
| 22 | 0x3de04c | 0x3de0b3 | 26 |
| 23 | 0x3de0b4 | 0x3de0b7 | 1 |
| 24 | 0x3de0b8 | 0x3de0bf | 2 |
| 25 | 0x3de0c0 | 0x3de0c3 | 1 |
| 26 | 0x3de0c4 | 0x3de0cb | 2 |
| 27 | 0x3de0cc | 0x3de0ef | 9 |
| 28 | 0x3de0f0 | 0x3de0f7 | 2 |
| 29 | 0x3de0f8 | 0x3de0fb | 1 |
| 30 | 0x3de0fc | 0x3de11b | 8 |
| 31 | 0x3de11c | 0x3de127 | 3 |
| 32 | 0x3de128 | 0x3de12b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 12 | 18 |
| 18 | 19 |
| 18 | 22 |
| 6 | 23 |
| 23 | 24 |
| 5 | 25 |
| 5 | 26 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | inmemory | uchar * |
| parameter | inmemsize | typedef size_t ulong |
| parameter | outmemory | uchar * |
| parameter | outmemsize | typedef size_t ulong |
| parameter | done | size_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4028, 8) |
| call_arg | callee: (ram, 0x3e26c4, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x3dd72c, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x3dda4c, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4028, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_decode["mpg123_decode"]
    mpg123_read_caller["mpg123_read"]
    mpg123_read_caller --> mpg123_decode
    bc_add_callee["bc_add"]
    mpg123_decode -->|"call"| bc_add_callee
    decode_the_frame_callee["decode_the_frame"]
    mpg123_decode -->|"call"| decode_the_frame_callee
    get_next_frame_callee["get_next_frame"]
    mpg123_decode -->|"call"| get_next_frame_callee
    memcpy_callee["memcpy"]
    mpg123_decode -->|"call"| memcpy_callee
    fprintf_callee["fprintf"]
    mpg123_decode -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_read` | `—` | `0x3dded8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `bc_add` | `—` | `0x3e26c4` | `0x3ddf48` | No | No |  |
| `decode_the_frame` | `—` | `0x3dd72c` | `0x3de01c` | No | No |  |
| `get_next_frame` | `—` | `0x3dda4c` | `0x3de03c` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3de070` | No | Yes | memcpy |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3de11c` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bc68` | — | — | INDIRECTION | No | Yes |
| `0x89bbe0` | — | — | DATA | No | Yes |
| `0x3ddef8` | mpg123_read | — | UNCONDITIONAL_CALL | Yes | Yes |
