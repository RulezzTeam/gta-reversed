# Function: `inflateInit2_`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b3720` |
| **Signature** | `int inflateInit2_(z_streamp.conflict1 z, int w, char * version, int stream_size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x3b3720` .. `0x3b38cf` |

## Function Metadata

**Comment:**

inflate.c:81
DWARF DIE: 1983ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b3720
 * Signature: int inflateInit2_(z_streamp.conflict1 z, int w, char * version, int stream_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x10000068, 8) | (global)
 * CALLEE: inflate_blocks_new @ 0x3303f0 | (global)
 * CALLEE: inflate_blocks_reset @ 0x31fa40 | (global)
 * CALLEE: inflate_blocks_free @ 0x31da90 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: internal_state.conflict1 * | internal_state.conflict1
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 * TYPE: typedef check_func _func_uLong_uLong_Bytef_ptr_uInt * | typedef check_func _func_uLong_uLong_Bytef_ptr_uInt
 * TYPE: int | int
 * TYPE: typedef free_func _func_void_voidpf_voidpf * | typedef free_func _func_void_voidpf_voidpf
 * TYPE: typedef z_streamp.conflict1 z_stream.conflict1 * | typedef z_streamp.conflict1 z_stream.conflict1
 * TYPE: inflate_mode | inflate_mode
 * TYPE: char * | char
 * TYPE: undefined * | undefined
 */

/* inflate.c:81
   DWARF DIE: 1983ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int inflateInit2_(z_streamp_conflict1 z,int w,char *version,int stream_size)

{
  check_func c;
  int iVar1;
  internal_state_conflict1 *piVar2;
  inflate_blocks_statef *piVar3;
  inflate_mode iVar4;
  code *pcVar5;
  free_func p_Var6;
  
  if (version == (char *)0x0) {
    return -6;
  }
  if (stream_size != 0x70) {
    return -6;
  }
  if (*version != '1') {
    return -6;
  }
  if (z == (z_streamp_conflict1)0x0) {
LAB_003b3888:
    iVar1 = -2;
  }
  else {
    pcVar5 = z->zalloc;
    z->msg = (char *)0x0;
    if (pcVar5 == (alloc_func)0x0) {
      pcVar5 = zcalloc;
      z->opaque = (voidpf)0x0;
      z->zalloc = zcalloc;
      p_Var6 = z->zfree;
    }
    else {
      p_Var6 = z->zfree;
    }
    if (p_Var6 == (free_func)0x0) {
      z->zfree = zcfree;
    }
    piVar2 = (*pcVar5)(z->opaque,1,0x28);
    z->state = piVar2;
    if (piVar2 != (internal_state_conflict1 *)0x0) {
      piVar2->blocks = (inflate_blocks_statef_conflict *)0x0;
      z->state->nowrap = 0;
      if (w < 0) {
        w = -w;
        z->state->nowrap = 1;
      }
      piVar2 = z->state;
      if ((w & 0xfffffff8U) != 8) {
                    /* Begin: inline int inflateEnd(z_streamp.conflict1 z) */
        if ((piVar2 != (internal_state_conflict1 *)0x0) &&
           (p_Var6 = z->zfree, p_Var6 != (free_func)0x0)) {
          if ((inflate_blocks_statef *)piVar2->blocks != (inflate_blocks_statef *)0x0) {
            inflate_blocks_free((inflate_blocks_statef *)piVar2->blocks,(z_streamp_conflict)z);
            p_Var6 = z->zfree;
            piVar2 = z->state;
          }
          (*p_Var6)(z->opaque,piVar2);
          z->state = (internal_state_conflict1 *)0x0;
        }
        goto LAB_003b3888;
      }
      piVar2->wbits = w;
      c = (check_func)0x0;
      if (z->state->nowrap == 0) {
        c = adler32;
      }
      piVar3 = inflate_blocks_new((z_streamp_conflict)z,c,1 << (ulong)(w & 0x1f));
      z->state->blocks = (inflate_blocks_statef_conflict *)piVar3;
      piVar2 = z->state;
      if (piVar3 != (inflate_blocks_statef *)0x0) {
                    /* Begin: inline int inflateReset(z_streamp.conflict1 z) */
        if (piVar2 != (internal_state_conflict1 *)0x0) {
          z->total_in = 0;
          z->total_out = 0;
          z->msg = (char *)0x0;
          iVar4 = BLOCKS;
          if (piVar2->nowrap == 0) {
            iVar4 = METHOD;
          }
          piVar2->mode = iVar4;
          inflate_blocks_reset
                    ((inflate_blocks_statef *)z->state->blocks,(z_streamp_conflict)z,(uLongf *)0x0);
        }
        return 0;
      }
                    /* Begin: inline int inflateEnd(z_streamp.conflict1 z) */
      if ((piVar2 != (internal_state_conflict1 *)0x0) &&
         (p_Var6 = z->zfree, p_Var6 != (free_func)0x0)) {
        if ((inflate_blocks_statef *)piVar2->blocks != (inflate_blocks_statef *)0x0) {
          inflate_blocks_free((inflate_blocks_statef *)piVar2->blocks,(z_streamp_conflict)z);
          p_Var6 = z->zfree;
          piVar2 = z->state;
        }
        (*p_Var6)(z->opaque,piVar2);
        z->state = (internal_state_conflict1 *)0x0;
      }
    }
    iVar1 = -4;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b3734` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3b3734` | **CBRANCH** | `` | `(ram, 0x3b3828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b3738` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x70, 4)` | Integer inequality comparison (!=) |
| 3 | `0x3b3740` | **CBRANCH** | `` | `(ram, 0x3b38c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3b3744` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 5 | `0x3b3748` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x31, 1)` | Integer inequality comparison (!=) |
| 6 | `0x3b374c` | **CBRANCH** | `` | `(ram, 0x3b38c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3b3750` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x3b3750` | **CBRANCH** | `` | `(ram, 0x3b3888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3b3754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x3b3754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b3758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x3b3758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3b375c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3b375c` | **CBRANCH** | `` | `(ram, 0x3b3830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3b3760` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x3b3760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b3768` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x3b3768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b3774` | **CALLIND** | `(register, 0x4000, 8)` | `(unique, 0x10000068, 8), (register, 0x4000, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 20 | `0x3b3778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 21 | `0x3b3778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3b377c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x3b377c` | **CBRANCH** | `` | `(ram, 0x3b38c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3b3780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x3b3780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b3784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x3b3784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3b3788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x3b3788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b378c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 31 | `0x3b378c` | **CBRANCH** | `` | `(ram, 0x3b37a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3b3790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x3b3790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3b3794` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4008, 4)` | Two's complement negation (unary minus) |
| 35 | `0x3b379c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 36 | `0x3b379c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3b37a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x3b37a0` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(register, 0x4008, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3b37a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3b37a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000047, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 41 | `0x3b37a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 42 | `0x3b37ac` | **CBRANCH** | `` | `(ram, 0x3b3858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3b37b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000047, 4)` | Store value to memory address |
| 44 | `0x3b37b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3b37b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x3b37b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3b37c0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x10000047, 4), (const, 0x1f, 4)` | Bitwise AND |
| 48 | `0x3b37c0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x3b37c0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 50 | `0x3b37c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x3b37c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3b37c8` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x3add7c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3b37d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x3b37d4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x3b37d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3b37d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c9, 8), (unique, 0x100001d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3b37d4` | **COPY** | `(unique, 0x100001c9, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 58 | `0x3b37d4` | **COPY** | `(unique, 0x100001d1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 59 | `0x3b37d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3303f0, 8), (unique, 0x100001e9, 8), (unique, 0x3b500, 8), (u...` | Direct function call |
| 60 | `0x3b37d8` | **CAST** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x3b37dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x3b37dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3b37e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f1, 8)` | Store value to memory address |
| 64 | `0x3b37e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3b37e0` | **CAST** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x3b37e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x3b37e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3b37e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x3b37e8` | **CBRANCH** | `` | `(ram, 0x3b3890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3b37ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x3b37ec` | **CBRANCH** | `` | `(ram, 0x3b3820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3b37f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x3b37f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3b37f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x3b37f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x3b37f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3b37f4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3b37f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x3b37f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3b3800` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x3b3804` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 82 | `0x3b3808` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3b3808` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x3b3808` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3b380c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 86 | `0x3b380c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3b3810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x3b3810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3b3818` | **LOAD** | `(unique, 0x100001f9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x3b3818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3b3818` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001f9, 8)` | Type cast without changing bit representation |
| 92 | `0x3b381c` | **CALL** | `` | `(ram, 0x31fa40, 8), (register, 0x4000, 8), (unique, 0x10000201, 8), (...` | Direct function call |
| 93 | `0x3b381c` | **CAST** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x3b3834` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x3b6840, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3b3838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x3b3838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3b383c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000079, 8)` | Store value to memory address |
| 98 | `0x3b383c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x3b6840, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3b383c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3b3840` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x3b3840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3b3844` | **INT_EQUAL** | `(unique, 0x10000070, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x3b3844` | **CBRANCH** | `` | `(ram, 0x3b3768, 1), (unique, 0x10000070, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3b3844` | **MULTIEQUAL** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3b3844` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3b3850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000081, 8)` | Store value to memory address |
| 107 | `0x3b3850` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0x3b684c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3b3850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3b3854` | **BRANCH** | `` | `(ram, 0x3b3768, 1)` | Unconditional jump to target address |
| 110 | `0x3b3858` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x3b3858` | **CBRANCH** | `` | `(ram, 0x3b3888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3b385c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x3b385c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3b3860` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x3b3860` | **CBRANCH** | `` | `(ram, 0x3b3888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3b3864` | **LOAD** | `(unique, 0x100001d9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x3b3864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3b3864` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 119 | `0x3b3868` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x3b3868` | **CBRANCH** | `` | `(ram, 0x3b387c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3b3870` | **CALL** | `` | `(ram, 0x31da90, 8), (register, 0x4000, 8), (unique, 0x100001e1, 8)` | Direct function call |
| 122 | `0x3b3870` | **CAST** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 123 | `0x3b3874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x3b3874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3b3878` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x3b3878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3b387c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x3b387c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3b387c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3b387c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3b3880` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 132 | `0x3b3884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 133 | `0x3b3884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3b3888` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 135 | `0x3b388c` | **BRANCH** | `` | `(ram, 0x3b38c4, 1)` | Unconditional jump to target address |
| 136 | `0x3b3890` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x3b3890` | **CBRANCH** | `` | `(ram, 0x3b38c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3b3894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x3b3894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3b3898` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x3b3898` | **CBRANCH** | `` | `(ram, 0x3b38c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x3b389c` | **LOAD** | `(unique, 0x10000209, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x3b389c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3b389c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000209, 8)` | Type cast without changing bit representation |
| 145 | `0x3b38a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x3b38a0` | **CBRANCH** | `` | `(ram, 0x3b38b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x3b38a8` | **CALL** | `` | `(ram, 0x31da90, 8), (register, 0x4000, 8), (unique, 0x10000211, 8)` | Direct function call |
| 148 | `0x3b38a8` | **CAST** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x3b38ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x3b38ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3b38b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x3b38b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3b38b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x3b38b4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3b38b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3b38b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3b38b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 158 | `0x3b38bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 159 | `0x3b38bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3b38c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 161 | `0x3b38c4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3b38cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 163 | `0x3b38cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 164 | `0x3b38cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffa, 4)` | Direct copy/assignment of a value |
| 165 | `0x3b38cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 166 | `0x3b38cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x3b38cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 168 | `0x3b38cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffa, 4)` | Direct copy/assignment of a value |
| 169 | `0x3b38cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 170 | `0x3b38cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffa, 4)` | Direct copy/assignment of a value |
| 171 | `0x3b38cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | ? | — | 70 | 780 | 710 |
| piVar2 | (register, 0x4008, 8) | ? | — | 265 | 563 | 298 |
| piVar2 | (register, 0x4008, 8) | ? | — | 96 | 804 | 708 |
| piVar2 | (register, 0x4008, 8) | ? | — | 260 | 563 | 303 |
| piVar2 | (register, 0x4008, 8) | ? | — | 237 | 559 | 322 |
| piVar2 | (register, 0x4008, 8) | ? | — | 150 | 810 | 660 |
| piVar2 | (register, 0x4008, 8) | ? | — | 232 | 559 | 327 |
| piVar3 | (register, 0x4000, 8) | ? | — | 144 | 820 | 676 |
| c | (unique, 0x3b500, 8) | ? | — | 144 | 385 | 241 |
| c | (unique, 0x100001c9, 8) | ? | — | 385 | 815 | 430 |
| c | (unique, 0x100001d1, 8) | ? | — | 385 | 816 | 431 |
| iVar1 | (register, 0x4000, 4) | ? | — | 530 | 685 | 155 |
| iVar1 | (register, 0x4000, 4) | ? | — | 685 | 688 | 3 |
| iVar1 | (register, 0x4000, 4) | ? | — | 685 | 687 | 2 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 265 | 621 | 356 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 247 | 621 | 374 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 258 | 621 | 363 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 237 | 617 | 380 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 219 | 617 | 398 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 230 | 617 | 387 |
| p_Var6 | (register, 0x4048, 8) | ? | — | 289 | 758 | 469 |
| p_Var6 | (register, 0x4048, 8) | ? | — | 288 | 758 | 470 |
| p_Var6 | (register, 0x4048, 8) | ? | — | 61 | 758 | 697 |
| z | (register, 0x4000, 8) | ? | — | 51 | 824 | 773 |
| w | (unique, 0x56900, 4) | ? | — | 90 | 674 | 584 |
| w | (unique, 0x10000047, 4) | ? | — | 97 | 674 | 577 |
| w | (register, 0x4008, 4) | ? | — | 85 | 674 | 589 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 190 | 382 | 192 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 187 | 382 | 195 |
| iVar4 | (register, 0x4040, 4) | ? | — | 382 | 682 | 300 |
| version | (register, 0x4010, 8) | ? | — | 21 | 37 | 16 |
| pcVar5 | (unique, 0x10000068, 8) | ? | — | 70 | 756 | 686 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 281 | 756 | 475 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 54 | 756 | 702 |
| stream_size | (register, 0x4018, 4) | ? | — | 28 | 28 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | typedef z_streamp.conflict1 z_stream.conflict1 * | 1 |
| w | int | 3 |
| version | char * | 1 |
| stream_size | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4008, 8) | 0x3b387c | CALLIND@0x3b3880 |
| piVar2 | (register, 0x4008, 8) | 0x3b38b4 | CALLIND@0x3b38b8 |
| c | (unique, 0x3b500, 8) | 0x3b37d4 | CALL@0x3b37d8 |
| iVar1 | (register, 0x4000, 4) | 0x3b38c4 | COPY@0x3b38cc |
| p_Var6 | (register, 0x4040, 8) | 0x3b387c | CALLIND@0x3b3880 |
| p_Var6 | (register, 0x4040, 8) | 0x3b38b4 | CALLIND@0x3b38b8 |
| p_Var6 | (register, 0x4048, 8) | 0x3b3844 | INT_EQUAL@0x3b3844 |
| w | (unique, 0x10000047, 4) | 0x3b37a0 | INT_AND@0x3b37a4, STORE@0x3b37b0, INT_AND@0x3b37c0 |
| iVar4 | (unique, 0x3b200, 4) | 0x3b3808 | STORE@0x3b380c |
| pcVar5 | (unique, 0x10000068, 8) | 0x3b3844 | CALLIND@0x3b3774 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 118

## Decompiler AST

Nodes: 382 | Edges: 381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b3720 | — |
| block_1 | BlockNode | B1 | 0x3b3828 | — |
| block_2 | BlockNode | B2 | 0x3b3738 | — |
| block_3 | BlockNode | B3 | 0x3b38c4 | — |
| block_4 | BlockNode | B4 | 0x3b3744 | — |
| block_5 | BlockNode | B5 | 0x3b38c4 | — |
| block_6 | BlockNode | B6 | 0x3b3750 | — |
| block_7 | BlockNode | B7 | 0x3b3754 | — |
| block_8 | BlockNode | B8 | 0x3b3830 | — |
| block_9 | BlockNode | B9 | 0x3b3760 | — |
| block_10 | BlockNode | B10 | 0x3b3844 | — |
| block_11 | BlockNode | B11 | 0x3b3848 | — |
| block_12 | BlockNode | B12 | 0x3b3768 | — |
| block_13 | BlockNode | B13 | 0x3b3780 | — |
| block_14 | BlockNode | B14 | 0x3b3790 | — |
| block_15 | BlockNode | B15 | 0x3b37a0 | — |
| block_16 | BlockNode | B16 | 0x3b3858 | — |
| block_17 | BlockNode | B17 | 0x3b385c | — |
| block_18 | BlockNode | B18 | 0x3b3864 | — |
| block_19 | BlockNode | B19 | 0x3b386c | — |
| block_20 | BlockNode | B20 | 0x3b387c | — |
| block_21 | BlockNode | B21 | 0x3b3888 | — |
| block_22 | BlockNode | B22 | 0x3b37b0 | — |
| block_23 | BlockNode | B23 | 0x3b37d4 | — |
| block_24 | BlockNode | B24 | 0x3b37d4 | — |
| block_25 | BlockNode | B25 | 0x3b37ec | — |
| block_26 | BlockNode | B26 | 0x3b37f0 | — |
| block_27 | BlockNode | B27 | 0x3b3808 | — |
| block_28 | BlockNode | B28 | 0x3b3808 | — |
| block_29 | BlockNode | B29 | 0x3b3820 | — |
| block_30 | BlockNode | B30 | 0x3b3890 | — |
| block_31 | BlockNode | B31 | 0x3b3894 | — |
| block_32 | BlockNode | B32 | 0x3b389c | — |
| block_33 | BlockNode | B33 | 0x3b38a4 | — |
| block_34 | BlockNode | B34 | 0x3b38b4 | — |
| block_35 | BlockNode | B35 | 0x3b38c0 | — |
| block_36 | BlockNode | B36 | 0x3b38c4 | — |
| stmt_0 | StmtNode | assignment | 0x3b3734 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b3734 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b3828, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b3738 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x70, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3b3740 | 3 |
| expr_7 | ExprNode | None (ram, 0x3b38c4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3b3744 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b3748 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x31, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x3b374c | 6 |
| expr_13 | ExprNode | None (ram, 0x3b38c4, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b3750 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3b3750 | 8 |
| expr_17 | ExprNode | None (ram, 0x3b3888, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3b3754 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b3754 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3b3758 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b3758 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b375c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3b375c | 14 |
| expr_29 | ExprNode | None (ram, 0x3b3830, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3b3760 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b3760 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3b3768 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b3768 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_38 | StmtNode | call | 0x3b3774 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x10000068, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_40 | StmtNode | store | 0x3b3778 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b3778 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b377c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3b377c | 23 |
| expr_47 | ExprNode | None (ram, 0x3b38c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | store | 0x3b3780 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b3780 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3b3784 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b3784 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3b3788 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b3788 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b378c | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3b378c | 31 |
| expr_63 | ExprNode | None (ram, 0x3b37a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | load | 0x3b3790 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b3790 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b3794 | 34 |
| expr_69 | ExprNode | (unique, 0x56900, 4) (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | store | 0x3b379c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b379c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3b37a0 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b37a0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000047, 4) (register, 0x4008, 4), (unique, 0x56900, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b37a0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b37a4 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000047, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b37a8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3b37ac | 42 |
| expr_85 | ExprNode | None (ram, 0x3b3858, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | store | 0x3b37b0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000047, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b37b0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3b37b4 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b37b4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b37c0 | 47 |
| expr_95 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x10000047, 4), (const, 0x1f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b37c0 | 48 |
| expr_97 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b37c0 | 49 |
| expr_99 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3b37c4 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b37c4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b37c8 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x3add7c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b37d0 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b37d4 | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3b37d4 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b37d4 | 56 |
| expr_113 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c9, 8), (unique, 0x100001d1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b37d4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x3b500, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b37d4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | call | 0x3b37d8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x3303f0, 8), (unique, 0x100001e9, 8), (unique, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x3b37d8 | 60 |
| expr_121 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3b37dc | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b37dc | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | store | 0x3b37e0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b37e0 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b37e0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3b37e4 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b37e4 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b37e8 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x3b37e8 | 69 |
| expr_139 | ExprNode | None (ram, 0x3b3890, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b37ec | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3b37ec | 71 |
| expr_143 | ExprNode | None (ram, 0x3b3820, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | store | 0x3b37f0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b37f0 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | store | 0x3b37f4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3b37f4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b37f4 | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b37f4 | 77 |
| expr_155 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3b37f8 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b37f8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b3800 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b3804 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x3b3808 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b3808 | 83 |
| expr_167 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b3808 | 84 |
| expr_169 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_170 | StmtNode | store | 0x3b380c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x3b200, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b380c | 86 |
| expr_173 | ExprNode | (unique, 0x10000131, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3b3810 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b3810 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_178 | StmtNode | load | 0x3b3818 | 89 |
| expr_179 | ExprNode | (unique, 0x100001f9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b3818 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b3818 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (unique, 0x100001f9, 8) | — | — |
| stmt_184 | StmtNode | call | 0x3b381c | 92 |
| expr_185 | ExprNode | None (ram, 0x31fa40, 8), (register, 0x4000, 8), (unique, 0x10000201, 8), (con... | — | — |
| stmt_186 | StmtNode | assignment | 0x3b381c | 93 |
| expr_187 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b3834 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x3b6840, 8) | — | — |
| stmt_190 | StmtNode | store | 0x3b3838 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b3838 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_194 | StmtNode | store | 0x3b383c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000079, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b383c | 98 |
| expr_197 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x3b6840, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b383c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_200 | StmtNode | load | 0x3b3840 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b3840 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b3844 | 102 |
| expr_205 | ExprNode | (unique, 0x10000070, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x3b3844 | 103 |
| expr_207 | ExprNode | None (ram, 0x3b3768, 1), (unique, 0x10000070, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b3844 | 104 |
| expr_209 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b3844 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_212 | StmtNode | store | 0x3b3850 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000081, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b3850 | 107 |
| expr_215 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0x3b684c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b3850 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3b3854 | 109 |
| expr_219 | ExprNode | None (ram, 0x3b3768, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b3858 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x3b3858 | 111 |
| expr_223 | ExprNode | None (ram, 0x3b3888, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | load | 0x3b385c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b385c | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b3860 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x3b3860 | 115 |
| expr_231 | ExprNode | None (ram, 0x3b3888, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | load | 0x3b3864 | 116 |
| expr_233 | ExprNode | (unique, 0x100001d9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b3864 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b3864 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b3868 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x3b3868 | 120 |
| expr_241 | ExprNode | None (ram, 0x3b387c, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | call | 0x3b3870 | 121 |
| expr_243 | ExprNode | None (ram, 0x31da90, 8), (register, 0x4000, 8), (unique, 0x100001e1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b3870 | 122 |
| expr_245 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | load | 0x3b3874 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b3874 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3b3878 | 125 |
| expr_251 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b3878 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_254 | StmtNode | load | 0x3b387c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b387c | 128 |
| expr_257 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b387c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b387c | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_262 | StmtNode | call | 0x3b3880 | 131 |
| expr_263 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_264 | StmtNode | store | 0x3b3884 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b3884 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b3888 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x3b388c | 135 |
| expr_271 | ExprNode | None (ram, 0x3b38c4, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b3890 | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x3b3890 | 137 |
| expr_275 | ExprNode | None (ram, 0x3b38c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | load | 0x3b3894 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b3894 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b3898 | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x3b3898 | 141 |
| expr_283 | ExprNode | None (ram, 0x3b38c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | load | 0x3b389c | 142 |
| expr_285 | ExprNode | (unique, 0x10000209, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b389c | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b389c | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (unique, 0x10000209, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b38a0 | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x3b38a0 | 146 |
| expr_293 | ExprNode | None (ram, 0x3b38b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | call | 0x3b38a8 | 147 |
| expr_295 | ExprNode | None (ram, 0x31da90, 8), (register, 0x4000, 8), (unique, 0x10000211, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b38a8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | load | 0x3b38ac | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b38ac | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3b38b0 | 151 |
| expr_303 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b38b0 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_306 | StmtNode | load | 0x3b38b4 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b38b4 | 154 |
| expr_309 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b38b4 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b38b4 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_314 | StmtNode | call | 0x3b38b8 | 157 |
| expr_315 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3b38bc | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b38bc | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b38c0 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b38c4 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_324 | StmtNode | return | 0x3b38cc | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b38cc | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b38cc | 164 |
| expr_329 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffa, 4) | — | — |
| stmt_330 | StmtNode | return | 0x3b38cc | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b38cc | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | return | 0x3b38cc | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b38cc | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffa, 4) | — | — |
| stmt_338 | StmtNode | return | 0x3b38cc | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b38cc | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffa, 4) | — | — |
| stmt_342 | StmtNode | return | 0x3b38cc | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b3734 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b3734 | if ((unique, 0x31600, 1)) goto (ram, 0x3b3828, 1) |  | (ram, 0x3b3828, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b3738 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x70, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x70, 4) | inferred |
| 3 | 0x3b3740 | if ((register, 0x108, 1)) goto (ram, 0x3b38c4, 1) |  | (ram, 0x3b38c4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3b3744 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 5 | 0x3b3748 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x31, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x31, 1) | inferred |
| 6 | 0x3b374c | if ((register, 0x108, 1)) goto (ram, 0x3b38c4, 1) |  | (ram, 0x3b38c4, 1), (register, 0x108, 1) | inferred |
| 7 | 0x3b3750 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3b3750 | if ((unique, 0x31600, 1)) goto (ram, 0x3b3888, 1) |  | (ram, 0x3b3888, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3b3754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x3b3754 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 11 | 0x3b3758 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x3b3758 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x3b375c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3b375c | if ((unique, 0x31600, 1)) goto (ram, 0x3b3830, 1) |  | (ram, 0x3b3830, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3b3760 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x3b3760 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 17 | 0x3b3768 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x3b3768 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 19 | 0x3b3774 | (register, 0x4000, 8) = (unique, 0x10000068, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x28, 4)) | (register, 0x4000, 8) | (unique, 0x10000068, 8), (register, 0x4000, 8), (const, 0x1, 4), (c... | inferred |
| 20 | 0x3b3778 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 21 | 0x3b3778 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 22 | 0x3b377c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3b377c | if ((unique, 0x31600, 1)) goto (ram, 0x3b38c0, 1) |  | (ram, 0x3b38c0, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x3b3780 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x3b3780 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x3b3784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x3b3784 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 28 | 0x3b3788 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 29 | 0x3b3788 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 30 | 0x3b378c | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 31 | 0x3b378c | if ((unique, 0x30c00, 1)) goto (ram, 0x3b37a0, 1) |  | (ram, 0x3b37a0, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x3b3790 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x3b3790 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 34 | 0x3b3794 | (unique, 0x56900, 4) = int_2comp((register, 0x4008, 4)) | (unique, 0x56900, 4) | (register, 0x4008, 4) | inferred |
| 35 | 0x3b379c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 36 | 0x3b379c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 37 | 0x3b37a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x3b37a0 | (unique, 0x10000047, 4) = phi((register, 0x4008, 4), (unique, 0x56900, 4)) | (unique, 0x10000047, 4) | (register, 0x4008, 4), (unique, 0x56900, 4) | inferred |
| 39 | 0x3b37a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 40 | 0x3b37a4 | (unique, 0x24300, 4) = int_and((unique, 0x10000047, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x10000047, 4), (const, 0xfffffff8, 4) | inferred |
| 41 | 0x3b37a8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 42 | 0x3b37ac | if ((register, 0x108, 1)) goto (ram, 0x3b3858, 1) |  | (ram, 0x3b3858, 1), (register, 0x108, 1) | inferred |
| 43 | 0x3b37b0 | *((unique, 0xc000, 8)) = (unique, 0x10000047, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000047, 4) | exact |
| 44 | 0x3b37b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 45 | 0x3b37b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x3b37b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 47 | 0x3b37c0 | (unique, 0x4ee00, 4) = int_and((unique, 0x10000047, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x10000047, 4), (const, 0x1f, 4) | inferred |
| 48 | 0x3b37c0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 49 | 0x3b37c0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 50 | 0x3b37c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x3b37c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 52 | 0x3b37c8 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x3add7c, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x3add7c, 8) | inferred |
| 53 | 0x3b37d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x3b37d4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x3b37d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 56 | 0x3b37d4 | (unique, 0x3b500, 8) = phi((unique, 0x100001c9, 8), (unique, 0x100001d1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c9, 8), (unique, 0x100001d1, 8) | inferred |
| 57 | 0x3b37d4 | (unique, 0x100001c9, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001c9, 8) | (unique, 0x3b500, 8) | inferred |
| 58 | 0x3b37d4 | (unique, 0x100001d1, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001d1, 8) | (register, 0x4048, 8) | inferred |
| 59 | 0x3b37d8 | (register, 0x4000, 8) = (ram, 0x3303f0, 8)((unique, 0x100001e9, 8), (unique, 0x3b500, 8), (unique, 0x4f200, 4)) | (register, 0x4000, 8) | (ram, 0x3303f0, 8), (unique, 0x100001e9, 8), (unique, 0x3b500, 8), ... | inferred |
| 60 | 0x3b37d8 | (unique, 0x100001e9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x3b37dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x3b37dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 63 | 0x3b37e0 | *((unique, 0xc200, 8)) = (unique, 0x100001f1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f1, 8) | exact |
| 64 | 0x3b37e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 65 | 0x3b37e0 | (unique, 0x100001f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x3b37e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x3b37e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 68 | 0x3b37e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3b37e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3b3890, 1) |  | (ram, 0x3b3890, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x3b37ec | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3b37ec | if ((unique, 0x31600, 1)) goto (ram, 0x3b3820, 1) |  | (ram, 0x3b3820, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x3b37f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 73 | 0x3b37f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 74 | 0x3b37f4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 75 | 0x3b37f4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 76 | 0x3b37f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 77 | 0x3b37f4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 78 | 0x3b37f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x3b37f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 80 | 0x3b3800 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 81 | 0x3b3804 | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 82 | 0x3b3808 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 83 | 0x3b3808 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x3b3808 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 85 | 0x3b380c | *((unique, 0x10000131, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x3b200, 4) | exact |
| 86 | 0x3b380c | (unique, 0x10000131, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3b3810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x3b3810 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 89 | 0x3b3818 | (unique, 0x100001f9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001f9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x3b3818 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 91 | 0x3b3818 | (register, 0x4000, 8) = cast((unique, 0x100001f9, 8)) | (register, 0x4000, 8) | (unique, 0x100001f9, 8) | inferred |
| 92 | 0x3b381c | (ram, 0x31fa40, 8)((register, 0x4000, 8), (unique, 0x10000201, 8), (const, 0x0, 8)) |  | (ram, 0x31fa40, 8), (register, 0x4000, 8), (unique, 0x10000201, 8),... | inferred |
| 93 | 0x3b381c | (unique, 0x10000201, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x3b3834 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x3b6840, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x3b6840, 8) | inferred |
| 95 | 0x3b3838 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 96 | 0x3b3838 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 97 | 0x3b383c | *((unique, 0xc200, 8)) = (unique, 0x10000079, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000079, 8) | exact |
| 98 | 0x3b383c | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x3b6840, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x3b6840, 8) | inferred |
| 99 | 0x3b383c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 100 | 0x3b3840 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x3b3840 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 102 | 0x3b3844 | (unique, 0x10000070, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000070, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 103 | 0x3b3844 | if ((unique, 0x10000070, 1)) goto (ram, 0x3b3768, 1) |  | (ram, 0x3b3768, 1), (unique, 0x10000070, 1) | inferred |
| 104 | 0x3b3844 | (unique, 0x10000068, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 105 | 0x3b3844 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 106 | 0x3b3850 | *((unique, 0xc200, 8)) = (unique, 0x10000081, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000081, 8) | exact |
| 107 | 0x3b3850 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0x3b684c, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0x3b684c, 8) | inferred |
| 108 | 0x3b3850 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 109 | 0x3b3854 | branch((ram, 0x3b3768, 1)) |  | (ram, 0x3b3768, 1) | inferred |
| 110 | 0x3b3858 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 111 | 0x3b3858 | if ((unique, 0x31600, 1)) goto (ram, 0x3b3888, 1) |  | (ram, 0x3b3888, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x3b385c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x3b385c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 114 | 0x3b3860 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3b3860 | if ((unique, 0x31600, 1)) goto (ram, 0x3b3888, 1) |  | (ram, 0x3b3888, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x3b3864 | (unique, 0x100001d9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x3b3864 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 118 | 0x3b3864 | (register, 0x4000, 8) = cast((unique, 0x100001d9, 8)) | (register, 0x4000, 8) | (unique, 0x100001d9, 8) | inferred |
| 119 | 0x3b3868 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x3b3868 | if ((unique, 0x31600, 1)) goto (ram, 0x3b387c, 1) |  | (ram, 0x3b387c, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x3b3870 | (ram, 0x31da90, 8)((register, 0x4000, 8), (unique, 0x100001e1, 8)) |  | (ram, 0x31da90, 8), (register, 0x4000, 8), (unique, 0x100001e1, 8) | inferred |
| 122 | 0x3b3870 | (unique, 0x100001e1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8) | inferred |
| 123 | 0x3b3874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x3b3874 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 125 | 0x3b3878 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x3b3878 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 127 | 0x3b387c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x3b387c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 129 | 0x3b387c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 130 | 0x3b387c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 131 | 0x3b3880 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 132 | 0x3b3884 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 133 | 0x3b3884 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 134 | 0x3b3888 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 135 | 0x3b388c | branch((ram, 0x3b38c4, 1)) |  | (ram, 0x3b38c4, 1) | inferred |
| 136 | 0x3b3890 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3b3890 | if ((unique, 0x31600, 1)) goto (ram, 0x3b38c0, 1) |  | (ram, 0x3b38c0, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x3b3894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x3b3894 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 140 | 0x3b3898 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 141 | 0x3b3898 | if ((unique, 0x31600, 1)) goto (ram, 0x3b38c0, 1) |  | (ram, 0x3b38c0, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x3b389c | (unique, 0x10000209, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000209, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x3b389c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 144 | 0x3b389c | (register, 0x4000, 8) = cast((unique, 0x10000209, 8)) | (register, 0x4000, 8) | (unique, 0x10000209, 8) | inferred |
| 145 | 0x3b38a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x3b38a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3b38b4, 1) |  | (ram, 0x3b38b4, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x3b38a8 | (ram, 0x31da90, 8)((register, 0x4000, 8), (unique, 0x10000211, 8)) |  | (ram, 0x31da90, 8), (register, 0x4000, 8), (unique, 0x10000211, 8) | inferred |
| 148 | 0x3b38a8 | (unique, 0x10000211, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x3b38ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x3b38ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 151 | 0x3b38b0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x3b38b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 153 | 0x3b38b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x3b38b4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 155 | 0x3b38b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 156 | 0x3b38b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 157 | 0x3b38b8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 158 | 0x3b38bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 159 | 0x3b38bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 160 | 0x3b38c0 | (register, 0x4000, 4) = copy((const, 0xfffffffc, 4)) | (register, 0x4000, 4) | (const, 0xfffffffc, 4) | inferred |
| 161 | 0x3b38c4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 162 | 0x3b38cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 163 | 0x3b38cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 164 | 0x3b38cc | (register, 0x4000, 4) = copy((const, 0xfffffffa, 4)) | (register, 0x4000, 4) | (const, 0xfffffffa, 4) | inferred |
| 165 | 0x3b38cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 166 | 0x3b38cc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x3b38cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 168 | 0x3b38cc | (register, 0x4000, 4) = copy((const, 0xfffffffa, 4)) | (register, 0x4000, 4) | (const, 0xfffffffa, 4) | inferred |
| 169 | 0x3b38cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 170 | 0x3b38cc | (register, 0x4000, 4) = copy((const, 0xfffffffa, 4)) | (register, 0x4000, 4) | (const, 0xfffffffa, 4) | inferred |
| 171 | 0x3b38cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x3b3720\n0x3b3734"]
    BB1["Block 1\n0x3b3828\n0x3b38cc"]
    BB2["Block 2\n0x3b3738\n0x3b3740"]
    BB3["Block 3\n0x3b38c4\n0x3b38cc"]
    BB4["Block 4\n0x3b3744\n0x3b374c"]
    BB5["Block 5\n0x3b38c4\n0x3b38cc"]
    BB6["Block 6\n0x3b3750\n0x3b3750"]
    BB7["Block 7\n0x3b3754\n0x3b375c"]
    BB8["Block 8\n0x3b3830\n0x3b3844"]
    BB9["Block 9\n0x3b3760\n0x3b3764"]
    BB10["Block 10\n0x3b3844\n0x3b3844"]
    BB11["Block 11\n0x3b3848\n0x3b3854"]
    BB12["Block 12\n0x3b3768\n0x3b377c"]
    BB13["Block 13\n0x3b3780\n0x3b378c"]
    BB14["Block 14\n0x3b3790\n0x3b379c"]
    BB15["Block 15\n0x3b37a0\n0x3b37ac"]
    BB16["Block 16\n0x3b3858\n0x3b3858"]
    BB17["Block 17\n0x3b385c\n0x3b3860"]
    BB18["Block 18\n0x3b3864\n0x3b3868"]
    BB19["Block 19\n0x3b386c\n0x3b3878"]
    BB20["Block 20\n0x3b387c\n0x3b3884"]
    BB21["Block 21\n0x3b3888\n0x3b388c"]
    BB22["Block 22\n0x3b37b0\n0x3b37d4"]
    BB23["Block 23\n0x3b37d4\n0x3b37d4"]
    BB24["Block 24\n0x3b37d4\n0x3b37e8"]
    BB25["Block 25\n0x3b37ec\n0x3b37ec"]
    BB26["Block 26\n0x3b37f0\n0x3b3808"]
    BB27["Block 27\n0x3b3808\n0x3b3808"]
    BB28["Block 28\n0x3b3808\n0x3b381c"]
    BB29["Block 29\n0x3b3820\n0x3b38cc"]
    BB30["Block 30\n0x3b3890\n0x3b3890"]
    BB31["Block 31\n0x3b3894\n0x3b3898"]
    BB32["Block 32\n0x3b389c\n0x3b38a0"]
    BB33["Block 33\n0x3b38a4\n0x3b38b0"]
    BB34["Block 34\n0x3b38b4\n0x3b38bc"]
    BB35["Block 35\n0x3b38c0\n0x3b38c0"]
    BB36["Block 36\n0x3b38c4\n0x3b38cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB36
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB36
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB21
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB35
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB36
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b3720 | 0x3b3734 | 0 | 2 |
| 1 | 0x3b3828 | 0x3b38cc | 1 | 0 |
| 2 | 0x3b3738 | 0x3b3740 | 1 | 2 |
| 3 | 0x3b38c4 | 0x3b38cc | 1 | 0 |
| 4 | 0x3b3744 | 0x3b374c | 1 | 2 |
| 5 | 0x3b38c4 | 0x3b38cc | 1 | 0 |
| 6 | 0x3b3750 | 0x3b3750 | 1 | 2 |
| 7 | 0x3b3754 | 0x3b375c | 1 | 2 |
| 8 | 0x3b3830 | 0x3b3844 | 1 | 1 |
| 9 | 0x3b3760 | 0x3b3764 | 1 | 1 |
| 10 | 0x3b3844 | 0x3b3844 | 2 | 2 |
| 11 | 0x3b3848 | 0x3b3854 | 1 | 1 |
| 12 | 0x3b3768 | 0x3b377c | 2 | 2 |
| 13 | 0x3b3780 | 0x3b378c | 1 | 2 |
| 14 | 0x3b3790 | 0x3b379c | 1 | 1 |
| 15 | 0x3b37a0 | 0x3b37ac | 2 | 2 |
| 16 | 0x3b3858 | 0x3b3858 | 1 | 2 |
| 17 | 0x3b385c | 0x3b3860 | 1 | 2 |
| 18 | 0x3b3864 | 0x3b3868 | 1 | 2 |
| 19 | 0x3b386c | 0x3b3878 | 1 | 1 |
| 20 | 0x3b387c | 0x3b3884 | 2 | 1 |
| 21 | 0x3b3888 | 0x3b388c | 4 | 1 |
| 22 | 0x3b37b0 | 0x3b37d4 | 1 | 2 |
| 23 | 0x3b37d4 | 0x3b37d4 | 1 | 1 |
| 24 | 0x3b37d4 | 0x3b37e8 | 2 | 2 |
| 25 | 0x3b37ec | 0x3b37ec | 1 | 2 |
| 26 | 0x3b37f0 | 0x3b3808 | 1 | 2 |
| 27 | 0x3b3808 | 0x3b3808 | 1 | 1 |
| 28 | 0x3b3808 | 0x3b381c | 2 | 1 |
| 29 | 0x3b3820 | 0x3b38cc | 2 | 0 |
| 30 | 0x3b3890 | 0x3b3890 | 1 | 2 |
| 31 | 0x3b3894 | 0x3b3898 | 1 | 2 |
| 32 | 0x3b389c | 0x3b38a0 | 1 | 2 |
| 33 | 0x3b38a4 | 0x3b38b0 | 1 | 1 |
| 34 | 0x3b38b4 | 0x3b38bc | 2 | 1 |
| 35 | 0x3b38c0 | 0x3b38c0 | 4 | 1 |
| 36 | 0x3b38c4 | 0x3b38cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x3b3720\n0x3b3737"]
    BB1["Block 1\n0x3b3738\n0x3b3743"]
    BB2["Block 2\n0x3b3744\n0x3b374f"]
    BB3["Block 3\n0x3b3750\n0x3b3753"]
    BB4["Block 4\n0x3b3754\n0x3b375f"]
    BB5["Block 5\n0x3b3760\n0x3b3767"]
    BB6["Block 6\n0x3b3768\n0x3b377f"]
    BB7["Block 7\n0x3b3780\n0x3b378f"]
    BB8["Block 8\n0x3b3790\n0x3b379f"]
    BB9["Block 9\n0x3b37a0\n0x3b37af"]
    BB10["Block 10\n0x3b37b0\n0x3b37eb"]
    BB11["Block 11\n0x3b37ec\n0x3b37ef"]
    BB12["Block 12\n0x3b37f0\n0x3b381f"]
    BB13["Block 13\n0x3b3820\n0x3b3827"]
    BB14["Block 14\n0x3b3828\n0x3b382f"]
    BB15["Block 15\n0x3b3830\n0x3b3847"]
    BB16["Block 16\n0x3b3848\n0x3b3857"]
    BB17["Block 17\n0x3b3858\n0x3b385b"]
    BB18["Block 18\n0x3b385c\n0x3b3863"]
    BB19["Block 19\n0x3b3864\n0x3b386b"]
    BB20["Block 20\n0x3b386c\n0x3b387b"]
    BB21["Block 21\n0x3b387c\n0x3b3887"]
    BB22["Block 22\n0x3b3888\n0x3b388f"]
    BB23["Block 23\n0x3b3890\n0x3b3893"]
    BB24["Block 24\n0x3b3894\n0x3b389b"]
    BB25["Block 25\n0x3b389c\n0x3b38a3"]
    BB26["Block 26\n0x3b38a4\n0x3b38b3"]
    BB27["Block 27\n0x3b38b4\n0x3b38bf"]
    BB28["Block 28\n0x3b38c0\n0x3b38c3"]
    BB29["Block 29\n0x3b38c4\n0x3b38cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB29
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB29
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB28
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB29
    BB14 -->|"UNCONDITIONAL JUMP"| BB29
    BB15 -->|"CONDITIONAL JUMP"| BB6
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB6
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB29
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b3720 | 0x3b3737 | 6 |
| 1 | 0x3b3738 | 0x3b3743 | 3 |
| 2 | 0x3b3744 | 0x3b374f | 3 |
| 3 | 0x3b3750 | 0x3b3753 | 1 |
| 4 | 0x3b3754 | 0x3b375f | 3 |
| 5 | 0x3b3760 | 0x3b3767 | 2 |
| 6 | 0x3b3768 | 0x3b377f | 6 |
| 7 | 0x3b3780 | 0x3b378f | 4 |
| 8 | 0x3b3790 | 0x3b379f | 4 |
| 9 | 0x3b37a0 | 0x3b37af | 4 |
| 10 | 0x3b37b0 | 0x3b37eb | 15 |
| 11 | 0x3b37ec | 0x3b37ef | 1 |
| 12 | 0x3b37f0 | 0x3b381f | 12 |
| 13 | 0x3b3820 | 0x3b3827 | 2 |
| 14 | 0x3b3828 | 0x3b382f | 2 |
| 15 | 0x3b3830 | 0x3b3847 | 6 |
| 16 | 0x3b3848 | 0x3b3857 | 4 |
| 17 | 0x3b3858 | 0x3b385b | 1 |
| 18 | 0x3b385c | 0x3b3863 | 2 |
| 19 | 0x3b3864 | 0x3b386b | 2 |
| 20 | 0x3b386c | 0x3b387b | 4 |
| 21 | 0x3b387c | 0x3b3887 | 3 |
| 22 | 0x3b3888 | 0x3b388f | 2 |
| 23 | 0x3b3890 | 0x3b3893 | 1 |
| 24 | 0x3b3894 | 0x3b389b | 2 |
| 25 | 0x3b389c | 0x3b38a3 | 2 |
| 26 | 0x3b38a4 | 0x3b38b3 | 4 |
| 27 | 0x3b38b4 | 0x3b38bf | 3 |
| 28 | 0x3b38c0 | 0x3b38c3 | 1 |
| 29 | 0x3b38c4 | 0x3b38cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 6 | 21 |
| 15 | 22 |
| 24 | 25 |
| 25 | 26 |
| 24 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | typedef z_streamp.conflict1 z_stream.... |
| parameter | w | int |
| parameter | version | char * |
| parameter | stream_size | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3303f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| call_arg | callee: (ram, 0x31fa40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31da90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31da90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflateInit2_["inflateInit2_"]
    inflateInit2__caller["inflateInit2_"]
    inflateInit2__caller --> inflateInit2_
    inflateInit__caller["inflateInit_"]
    inflateInit__caller --> inflateInit2_
    None_callee[""]
    inflateInit2_ --->|"indirect"| None_callee
    inflate_blocks_new_callee["inflate_blocks_new"]
    inflateInit2_ -->|"call"| inflate_blocks_new_callee
    inflate_blocks_reset_callee["inflate_blocks_reset"]
    inflateInit2_ -->|"call"| inflate_blocks_reset_callee
    inflate_blocks_free_callee["inflate_blocks_free"]
    inflateInit2_ -->|"call"| inflate_blocks_free_callee
    None_callee[""]
    inflateInit2_ --->|"indirect"| None_callee
    inflate_blocks_free_callee["inflate_blocks_free"]
    inflateInit2_ -->|"call"| inflate_blocks_free_callee
    None_callee[""]
    inflateInit2_ --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflateInit2_` | `—` | `0x323660` |
| `inflateInit_` | `—` | `0x3b38d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000068, 8)` | `—` | `(unique, 0x10000068, 8)` | `0x3b3774` | Yes | No |  |
| `inflate_blocks_new` | `—` | `0x3303f0` | `0x3b37d8` | No | Yes | inflate_blocks_new |
| `inflate_blocks_reset` | `—` | `0x31fa40` | `0x3b381c` | No | Yes | inflate_blocks_reset |
| `inflate_blocks_free` | `—` | `0x31da90` | `0x3b3870` | No | Yes | inflate_blocks_free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b3880` | Yes | No |  |
| `inflate_blocks_free` | `—` | `0x31da90` | `0x3b38a8` | No | Yes | inflate_blocks_free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3b38b8` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942be0` | — | — | DATA | No | Yes |
| `0x32366c` | inflateInit2_ | — | COMPUTED_CALL | Yes | Yes |
| `0x86aad8` | — | — | INDIRECTION | No | Yes |
| `0x897610` | — | — | DATA | No | Yes |
| `0x3b38e4` | inflateInit_ | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | inflateInit2_ | — | WRITE | Yes | Yes |
