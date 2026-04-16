# Function: `deflateCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3aed98` |
| **Signature** | `int deflateCopy(z_streamp dest, z_streamp source)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x3aed98` .. `0x3aef43` |

## Function Metadata

**Comment:**

deflate.c:600
DWARF DIE: 195a9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3aed98
 * Signature: int deflateCopy(z_streamp dest, z_streamp source)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: deflateEnd @ 0x3ae4a4 | (global)
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: Bytef * | Bytef
 * TYPE: Posf * | Posf
 * TYPE: internal_state.conflict * | internal_state.conflict
 */

/* deflate.c:600
   DWARF DIE: 195a9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int deflateCopy(z_streamp dest,z_streamp source)

{
  uint uVar1;
  int iVar2;
  internal_state_conflict *__dest;
  Bytef *pBVar3;
  Posf *pPVar4;
  Bytef *pBVar5;
  Bytef *pBVar6;
  internal_state_conflict *__src;
  
                    /* Unresolved local var: deflate_state * ss@[???]
                       Unresolved local var: deflate_state * ds@[???]
                       Unresolved local var: ushf * overlay@[???] */
  iVar2 = -2;
  if ((dest != (z_streamp)0x0) && (source != (z_streamp)0x0)) {
    __src = source->state;
    if (__src == (internal_state_conflict *)0x0) {
      iVar2 = -2;
    }
    else {
      memcpy(dest,source,0x70);
      __dest = (*dest->zalloc)(dest->opaque,1,0x1720);
      if (__dest != (internal_state_conflict *)0x0) {
        dest->state = __dest;
        memcpy(__dest,__src,0x1720);
        __dest->strm = dest;
        pBVar3 = (*dest->zalloc)(dest->opaque,__dest->w_size,2);
        __dest->window = pBVar3;
        pPVar4 = (*dest->zalloc)(dest->opaque,__dest->w_size,2);
        __dest->prev = pPVar4;
        pPVar4 = (*dest->zalloc)(dest->opaque,__dest->hash_size,2);
        __dest->head = pPVar4;
        pBVar3 = (*dest->zalloc)(dest->opaque,__dest->lit_bufsize,4);
        __dest->pending_buf = pBVar3;
        if ((((__dest->window != (Bytef *)0x0) && (__dest->prev != (Posf *)0x0)) &&
            (pBVar3 != (Bytef *)0x0)) && (__dest->head != (Posf *)0x0)) {
          memcpy(__dest->window,__src->window,(ulong)(__dest->w_size << 1));
          memcpy(__dest->prev,__src->prev,(ulong)__dest->w_size << 1);
          memcpy(__dest->head,__src->head,(ulong)__dest->hash_size << 1);
          memcpy(__dest->pending_buf,__src->pending_buf,(ulong)(uint)__dest->pending_buf_size);
          pBVar5 = __src->pending_out;
          pBVar6 = __src->pending_buf;
          (__dest->l_desc).dyn_tree = __dest->dyn_ltree;
          uVar1 = __dest->lit_bufsize;
          (__dest->d_desc).dyn_tree = __dest->dyn_dtree;
          __dest->pending_out = __dest->pending_buf + ((long)pBVar5 - (long)pBVar6);
          __dest->d_buf = (ushf *)(pBVar3 + (uVar1 & 0xfffffffe));
          __dest->l_buf = __dest->pending_buf + (ulong)uVar1 * 3;
          (__dest->bl_desc).dyn_tree = __dest->bl_tree;
          return 0;
        }
        deflateEnd(dest);
      }
      iVar2 = -4;
    }
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3aedac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 1 | `0x3aedb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3aedb0` | **CBRANCH** | `` | `(ram, 0x3aef34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3aedb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3aedb4` | **CBRANCH** | `` | `(ram, 0x3aef34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3aedb8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3aedb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3aedbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x3aedbc` | **CBRANCH** | `` | `(ram, 0x3aef20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3aedc8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 10 | `0x3aedcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x3aedcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3aedd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3aedd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3aeddc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 4), (const...` | Indirect (virtual/computed) function call |
| 15 | `0x3aede4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3aede4` | **CBRANCH** | `` | `(ram, 0x3aef30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3aedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 18 | `0x3aedf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3aedf8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 20 | `0x3aedfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (register, 0x4000, 8)` | Store value to memory address |
| 21 | `0x3aedfc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3aee00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x3aee00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3aee04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x3aee04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3aee08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x3aee08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3aee10` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (...` | Indirect (virtual/computed) function call |
| 29 | `0x3aee14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 30 | `0x3aee14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3aee18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x3aee18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3aee1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x3aee1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3aee20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x3aee20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3aee28` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (...` | Indirect (virtual/computed) function call |
| 38 | `0x3aee2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x3aee2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3aee30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x3aee30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3aee34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x3aee34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3aee38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x3aee38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3aee40` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (...` | Indirect (virtual/computed) function call |
| 47 | `0x3aee44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 48 | `0x3aee44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3aee48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x3aee48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3aee4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x3aee4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3aee50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x3aee50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3aee58` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (...` | Indirect (virtual/computed) function call |
| 56 | `0x3aee5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x3aee5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3aee64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 59 | `0x3aee64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3aee68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x3aee68` | **CBRANCH** | `` | `(ram, 0x3aef28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3aee6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x3aee6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3aee70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x3aee70` | **CBRANCH** | `` | `(ram, 0x3aef28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3aee74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x3aee74` | **CBRANCH** | `` | `(ram, 0x3aef28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3aee78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x3aee78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3aee7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x3aee7c` | **CBRANCH** | `` | `(ram, 0x3aef28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3aee80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x3aee80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3aee84` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x3aee84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3aee8c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 77 | `0x3aee8c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x3aee90` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 79 | `0x3aee94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x3aee94` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x3aee94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3aee98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x3aee98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3aee9c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x3aee9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3aeea0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Left bit shift |
| 87 | `0x3aeea4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 88 | `0x3aeea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x3aeea8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x3aeea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3aeeac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x3aeeac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3aeeb0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x3aeeb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3aeeb4` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Left bit shift |
| 96 | `0x3aeeb8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 97 | `0x3aeebc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x3aeebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3aeec0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x3aeec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3aeec4` | **LOAD** | `(unique, 0x10000233, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x3aeec4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x3aeec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3aeec4` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000233, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x3aeec8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 106 | `0x3aeecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3aeed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x3aeed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3aeed4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x3aeed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3aeed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 112 | `0x3aeed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb40, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3aeed8` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3aeedc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9b0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3aeee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x3aeee0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x3aeee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3aeee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 119 | `0x3aeee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb58, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3aeee4` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3aeee8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x3aeee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3aeeec` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x1000023b, 8), (unique, 0x10000243, 8)` | Integer subtraction |
| 124 | `0x3aeeec` | **CAST** | `(unique, 0x1000023b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 125 | `0x3aeeec` | **CAST** | `(unique, 0x10000243, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 126 | `0x3aeef0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 127 | `0x3aeef0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x3aeef4` | **INT_MULT** | `(unique, 0x10000074, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer multiplication |
| 129 | `0x3aeef8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3aef00` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x3aef04` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x10000074, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3aef08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 133 | `0x3aef08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3aef0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3aef10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000024b, 8)` | Store value to memory address |
| 136 | `0x3aef10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16f8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3aef10` | **CAST** | `(unique, 0x1000024b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 138 | `0x3aef14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 139 | `0x3aef14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16e8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3aef18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 141 | `0x3aef18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb70, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3aef18` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3aef20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 144 | `0x3aef24` | **BRANCH** | `` | `(ram, 0x3aef34, 1)` | Unconditional jump to target address |
| 145 | `0x3aef2c` | **CALL** | `` | `(ram, 0x3ae4a4, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x3aef30` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 147 | `0x3aef34` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3aef40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 149 | `0x3aef40` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 150 | `0x3aef40` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x3aef40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dest | (register, 0x4000, 8) | ? | — | 29 | 630 | 601 |
| source | (register, 0x4008, 8) | ? | — | 31 | 612 | 581 |
| iVar2 | (register, 0x4000, 4) | ? | — | 395 | 501 | 106 |
| iVar2 | (register, 0x4000, 4) | ? | — | 500 | 501 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 501 | 503 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 501 | 502 | 1 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 191 | 198 | 7 |
| pBVar5 | (register, 0x4040, 8) | ? | — | 178 | 664 | 486 |
| pPVar4 | (register, 0x4000, 8) | ? | — | 87 | 89 | 2 |
| pPVar4 | (register, 0x4000, 8) | ? | — | 100 | 102 | 2 |
| pBVar3 | (register, 0x4000, 8) | ? | — | 74 | 76 | 2 |
| pBVar3 | (register, 0x4000, 8) | ? | — | 113 | 220 | 107 |
| __dest | (register, 0x4000, 8) | ? | — | 51 | 661 | 610 |
| __src | (register, 0x40a0, 8) | ? | — | 34 | 649 | 615 |
| pBVar6 | (register, 0x4048, 8) | ? | — | 180 | 665 | 485 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dest | typedef z_streamp z_stream.conflict * | 1 |
| source | typedef z_streamp z_stream.conflict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x3aef34 | COPY@0x3aef40 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 87

## Decompiler AST

Nodes: 318 | Edges: 317

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3aed98 | — |
| block_1 | BlockNode | B1 | 0x3aedb4 | — |
| block_2 | BlockNode | B2 | 0x3aedb8 | — |
| block_3 | BlockNode | B3 | 0x3aef20 | — |
| block_4 | BlockNode | B4 | 0x3aedc0 | — |
| block_5 | BlockNode | B5 | 0x3aede8 | — |
| block_6 | BlockNode | B6 | 0x3aee6c | — |
| block_7 | BlockNode | B7 | 0x3aee74 | — |
| block_8 | BlockNode | B8 | 0x3aee78 | — |
| block_9 | BlockNode | B9 | 0x3aee80 | — |
| block_10 | BlockNode | B10 | 0x3aef28 | — |
| block_11 | BlockNode | B11 | 0x3aef30 | — |
| block_12 | BlockNode | B12 | 0x3aef34 | — |
| stmt_0 | StmtNode | assignment | 0x3aedac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3aedb0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3aedb0 | 2 |
| expr_5 | ExprNode | None (ram, 0x3aef34, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3aedb4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3aedb4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3aef34, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3aedb8 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3aedb8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3aedbc | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3aedbc | 8 |
| expr_17 | ExprNode | None (ram, 0x3aef20, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x3aedc8 | 9 |
| expr_19 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_20 | StmtNode | load | 0x3aedcc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3aedcc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3aedd0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3aedd0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3aeddc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x3aede4 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3aede4 | 16 |
| expr_33 | ExprNode | None (ram, 0x3aef30, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | store | 0x3aedf4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3aedf4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | call | 0x3aedf8 | 19 |
| expr_39 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_40 | StmtNode | store | 0x3aedfc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3aedfc | 21 |
| expr_43 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3aee00 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3aee00 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3aee04 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3aee04 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3aee08 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3aee08 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | call | 0x3aee10 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_58 | StmtNode | store | 0x3aee14 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3aee14 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3aee18 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3aee18 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3aee1c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3aee1c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3aee20 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3aee20 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_74 | StmtNode | call | 0x3aee28 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_76 | StmtNode | store | 0x3aee2c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3aee2c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3aee30 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3aee30 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3aee34 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3aee34 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3aee38 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3aee38 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_92 | StmtNode | call | 0x3aee40 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_94 | StmtNode | store | 0x3aee44 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3aee44 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3aee48 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3aee48 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3aee4c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3aee4c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3aee50 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3aee50 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f0, 8) | — | — |
| stmt_110 | StmtNode | call | 0x3aee58 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_112 | StmtNode | load | 0x3aee5c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3aee5c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3aee64 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3aee64 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3aee68 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3aee68 | 61 |
| expr_123 | ExprNode | None (ram, 0x3aef28, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x3aee6c | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3aee6c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3aee70 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3aee70 | 65 |
| expr_131 | ExprNode | None (ram, 0x3aef28, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3aee74 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3aee74 | 67 |
| expr_135 | ExprNode | None (ram, 0x3aef28, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x3aee78 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3aee78 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3aee7c | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3aee7c | 71 |
| expr_143 | ExprNode | None (ram, 0x3aef28, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x3aee80 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3aee80 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3aee84 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3aee84 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x48, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3aee8c | 76 |
| expr_153 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3aee8c | 77 |
| expr_155 | ExprNode | (register, 0x4010, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_156 | StmtNode | call | 0x3aee90 | 78 |
| expr_157 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4040, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_158 | StmtNode | load | 0x3aee94 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3aee94 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3aee94 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3aee98 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3aee98 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3aee9c | 84 |
| expr_169 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3aee9c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3aeea0 | 86 |
| expr_173 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | call | 0x3aeea4 | 87 |
| expr_175 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_176 | StmtNode | load | 0x3aeea8 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3aeea8 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3aeea8 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3aeeac | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3aeeac | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3aeeb0 | 93 |
| expr_187 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3aeeb0 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3aeeb4 | 95 |
| expr_191 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | call | 0x3aeeb8 | 96 |
| expr_193 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_194 | StmtNode | load | 0x3aeebc | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3aeebc | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3aeec0 | 99 |
| expr_199 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3aeec0 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3aeec4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000233, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3aeec4 | 102 |
| expr_205 | ExprNode | (register, 0x4010, 8) (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3aeec4 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3aeec4 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000233, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | call | 0x3aeec8 | 105 |
| expr_211 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_212 | StmtNode | assignment | 0x3aeecc | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3aeed0 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3aeed0 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3aeed4 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3aeed4 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | store | 0x3aeed8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3aeed8 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb40, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3aeed8 | 113 |
| expr_227 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3aeedc | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x9b0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3aeee0 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3aeee0 | 116 |
| expr_233 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3aeee0 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f0, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3aeee4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3aeee4 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb58, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3aeee4 | 120 |
| expr_241 | ExprNode | (unique, 0x100001f3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3aeee8 | 121 |
| expr_243 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3aeee8 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3aeeec | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (unique, 0x1000023b, 8), (unique, 0x10000243, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3aeeec | 124 |
| expr_249 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3aeeec | 125 |
| expr_251 | ExprNode | (unique, 0x10000243, 8) (register, 0x4048, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3aeef0 | 126 |
| expr_253 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3aeef0 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3aeef4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000074, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3aeef8 | 129 |
| expr_259 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_260 | StmtNode | assignment | 0x3aef00 | 130 |
| expr_261 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_262 | StmtNode | assignment | 0x3aef04 | 131 |
| expr_263 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (unique, 0x10000074, 8), (const, ... | — | — |
| stmt_264 | StmtNode | store | 0x3aef08 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3aef08 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3aef0c | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xaa4, 8) | — | — |
| stmt_270 | StmtNode | store | 0x3aef10 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000024b, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3aef10 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x16f8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3aef10 | 137 |
| expr_275 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x24100, 8) | — | — |
| stmt_276 | StmtNode | store | 0x3aef14 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3aef14 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x16e8, 8) | — | — |
| stmt_280 | StmtNode | store | 0x3aef18 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022b, 8), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3aef18 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb70, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3aef18 | 142 |
| expr_285 | ExprNode | (unique, 0x1000022b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3aef20 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x3aef24 | 144 |
| expr_289 | ExprNode | None (ram, 0x3aef34, 1) | — | — |
| stmt_290 | StmtNode | call | 0x3aef2c | 145 |
| expr_291 | ExprNode | None (ram, 0x3ae4a4, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3aef30 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3aef34 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_296 | StmtNode | return | 0x3aef40 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3aef40 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3aef40 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | return | 0x3aef40 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3aedac | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 1 | 0x3aedb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3aedb0 | if ((unique, 0x31600, 1)) goto (ram, 0x3aef34, 1) |  | (ram, 0x3aef34, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3aedb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3aedb4 | if ((unique, 0x31600, 1)) goto (ram, 0x3aef34, 1) |  | (ram, 0x3aef34, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3aedb8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3aedb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 7 | 0x3aedbc | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3aedbc | if ((unique, 0x31600, 1)) goto (ram, 0x3aef20, 1) |  | (ram, 0x3aef20, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3aedc8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x70, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x3aedcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x3aedcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 12 | 0x3aedd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3aedd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 14 | 0x3aeddc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x1720, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 4), (con... | inferred |
| 15 | 0x3aede4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3aede4 | if ((unique, 0x31600, 1)) goto (ram, 0x3aef30, 1) |  | (ram, 0x3aef30, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3aedf4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 18 | 0x3aedf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 19 | 0x3aedf8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1720, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 20 | 0x3aedfc | *((unique, 0x100000bb, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (register, 0x4000, 8) | exact |
| 21 | 0x3aedfc | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3aee00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x3aee00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x3aee04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x3aee04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 26 | 0x3aee08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x3aee08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 28 | 0x3aee10 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4),... | inferred |
| 29 | 0x3aee14 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 30 | 0x3aee14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 31 | 0x3aee18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x3aee18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 33 | 0x3aee1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x3aee1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 35 | 0x3aee20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x3aee20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 37 | 0x3aee28 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4),... | inferred |
| 38 | 0x3aee2c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 39 | 0x3aee2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 40 | 0x3aee30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x3aee30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 42 | 0x3aee34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x3aee34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 44 | 0x3aee38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x3aee38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 46 | 0x3aee40 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4),... | inferred |
| 47 | 0x3aee44 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 48 | 0x3aee44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 49 | 0x3aee48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x3aee48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 51 | 0x3aee4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x3aee4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 53 | 0x3aee50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x3aee50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f0, 8) | inferred |
| 55 | 0x3aee58 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4),... | inferred |
| 56 | 0x3aee5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x3aee5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 58 | 0x3aee64 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 59 | 0x3aee64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x3aee68 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3aee68 | if ((unique, 0x31600, 1)) goto (ram, 0x3aef28, 1) |  | (ram, 0x3aef28, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x3aee6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x3aee6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 64 | 0x3aee70 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3aee70 | if ((unique, 0x31600, 1)) goto (ram, 0x3aef28, 1) |  | (ram, 0x3aef28, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x3aee74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3aee74 | if ((unique, 0x31600, 1)) goto (ram, 0x3aef28, 1) |  | (ram, 0x3aef28, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x3aee78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x3aee78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 70 | 0x3aee7c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3aee7c | if ((unique, 0x31600, 1)) goto (ram, 0x3aef28, 1) |  | (ram, 0x3aef28, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x3aee80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x3aee80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 74 | 0x3aee84 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x3aee84 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x48, 8) | inferred |
| 76 | 0x3aee8c | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 77 | 0x3aee8c | (register, 0x4010, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4010, 8) | (unique, 0x4fd00, 4) | inferred |
| 78 | 0x3aee90 | (ram, 0x31bd80, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 79 | 0x3aee94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x3aee94 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 81 | 0x3aee94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 82 | 0x3aee98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x3aee98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 84 | 0x3aee9c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x3aee9c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 86 | 0x3aeea0 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3aeea4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 88 | 0x3aeea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x3aeea8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 90 | 0x3aeea8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 91 | 0x3aeeac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x3aeeac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 93 | 0x3aeeb0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x3aeeb0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 95 | 0x3aeeb4 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3aeeb8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 97 | 0x3aeebc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x3aeebc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 99 | 0x3aeec0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x3aeec0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 101 | 0x3aeec4 | (unique, 0x10000233, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000233, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x3aeec4 | (register, 0x4010, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4010, 8) | (unique, 0x48f00, 4) | inferred |
| 103 | 0x3aeec4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 104 | 0x3aeec4 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000233, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000233, 8), (const, 0x0, 4) | inferred |
| 105 | 0x3aeec8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 106 | 0x3aeecc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 107 | 0x3aeed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x3aeed0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 109 | 0x3aeed4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x3aeed4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 111 | 0x3aeed8 | *((unique, 0x100001d3, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (unique, 0x23700, 8) | exact |
| 112 | 0x3aeed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb40, 8) | inferred |
| 113 | 0x3aeed8 | (unique, 0x100001d3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 114 | 0x3aeedc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x9b0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x9b0, 8) | inferred |
| 115 | 0x3aeee0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x3aeee0 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 117 | 0x3aeee0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f0, 8) | inferred |
| 118 | 0x3aeee4 | *((unique, 0x100001f3, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (unique, 0x23700, 8) | exact |
| 119 | 0x3aeee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb58, 8) | inferred |
| 120 | 0x3aeee4 | (unique, 0x100001f3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 121 | 0x3aeee8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x3aeee8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 123 | 0x3aeeec | (register, 0x4040, 8) = (unique, 0x1000023b, 8) - (unique, 0x10000243, 8) | (register, 0x4040, 8) | (unique, 0x1000023b, 8), (unique, 0x10000243, 8) | exact |
| 124 | 0x3aeeec | (unique, 0x1000023b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000023b, 8) | (register, 0x4040, 8) | inferred |
| 125 | 0x3aeeec | (unique, 0x10000243, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000243, 8) | (register, 0x4048, 8) | inferred |
| 126 | 0x3aeef0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 127 | 0x3aeef0 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 128 | 0x3aeef4 | (unique, 0x10000074, 8) = int_mult((register, 0x4050, 8), (const, 0x3, 8)) | (unique, 0x10000074, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 129 | 0x3aeef8 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 130 | 0x3aef00 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 131 | 0x3aef04 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000074, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (unique, 0x10000074, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3aef08 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 133 | 0x3aef08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 134 | 0x3aef0c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xaa4, 8) | inferred |
| 135 | 0x3aef10 | *((unique, 0xc200, 8)) = (unique, 0x1000024b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000024b, 8) | exact |
| 136 | 0x3aef10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16f8, 8) | inferred |
| 137 | 0x3aef10 | (unique, 0x1000024b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000024b, 8) | (unique, 0x24100, 8) | inferred |
| 138 | 0x3aef14 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 139 | 0x3aef14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16e8, 8) | inferred |
| 140 | 0x3aef18 | *((unique, 0x1000022b, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022b, 8), (unique, 0x23700, 8) | exact |
| 141 | 0x3aef18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb70, 8) | inferred |
| 142 | 0x3aef18 | (unique, 0x1000022b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 143 | 0x3aef20 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 144 | 0x3aef24 | branch((ram, 0x3aef34, 1)) |  | (ram, 0x3aef34, 1) | inferred |
| 145 | 0x3aef2c | (ram, 0x3ae4a4, 8)((register, 0x4000, 8)) |  | (ram, 0x3ae4a4, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x3aef30 | (register, 0x4000, 4) = copy((const, 0xfffffffc, 4)) | (register, 0x4000, 4) | (const, 0xfffffffc, 4) | inferred |
| 147 | 0x3aef34 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 148 | 0x3aef40 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 149 | 0x3aef40 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 150 | 0x3aef40 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 151 | 0x3aef40 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3aed98\n0x3aedb0"]
    BB1["Block 1\n0x3aedb4\n0x3aedb4"]
    BB2["Block 2\n0x3aedb8\n0x3aedbc"]
    BB3["Block 3\n0x3aef20\n0x3aef24"]
    BB4["Block 4\n0x3aedc0\n0x3aede4"]
    BB5["Block 5\n0x3aede8\n0x3aee68"]
    BB6["Block 6\n0x3aee6c\n0x3aee70"]
    BB7["Block 7\n0x3aee74\n0x3aee74"]
    BB8["Block 8\n0x3aee78\n0x3aee7c"]
    BB9["Block 9\n0x3aee80\n0x3aef40"]
    BB10["Block 10\n0x3aef28\n0x3aef2c"]
    BB11["Block 11\n0x3aef30\n0x3aef30"]
    BB12["Block 12\n0x3aef34\n0x3aef40"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3aed98 | 0x3aedb0 | 0 | 2 |
| 1 | 0x3aedb4 | 0x3aedb4 | 1 | 2 |
| 2 | 0x3aedb8 | 0x3aedbc | 1 | 2 |
| 3 | 0x3aef20 | 0x3aef24 | 1 | 1 |
| 4 | 0x3aedc0 | 0x3aede4 | 1 | 2 |
| 5 | 0x3aede8 | 0x3aee68 | 1 | 2 |
| 6 | 0x3aee6c | 0x3aee70 | 1 | 2 |
| 7 | 0x3aee74 | 0x3aee74 | 1 | 2 |
| 8 | 0x3aee78 | 0x3aee7c | 1 | 2 |
| 9 | 0x3aee80 | 0x3aef40 | 1 | 0 |
| 10 | 0x3aef28 | 0x3aef2c | 4 | 1 |
| 11 | 0x3aef30 | 0x3aef30 | 2 | 1 |
| 12 | 0x3aef34 | 0x3aef40 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3aed98\n0x3aedb3"]
    BB1["Block 1\n0x3aedb4\n0x3aedb7"]
    BB2["Block 2\n0x3aedb8\n0x3aedbf"]
    BB3["Block 3\n0x3aedc0\n0x3aede7"]
    BB4["Block 4\n0x3aede8\n0x3aee6b"]
    BB5["Block 5\n0x3aee6c\n0x3aee73"]
    BB6["Block 6\n0x3aee74\n0x3aee77"]
    BB7["Block 7\n0x3aee78\n0x3aee7f"]
    BB8["Block 8\n0x3aee80\n0x3aef1f"]
    BB9["Block 9\n0x3aef20\n0x3aef27"]
    BB10["Block 10\n0x3aef28\n0x3aef2f"]
    BB11["Block 11\n0x3aef30\n0x3aef33"]
    BB12["Block 12\n0x3aef34\n0x3aef43"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3aed98 | 0x3aedb3 | 7 |
| 1 | 0x3aedb4 | 0x3aedb7 | 1 |
| 2 | 0x3aedb8 | 0x3aedbf | 2 |
| 3 | 0x3aedc0 | 0x3aede7 | 10 |
| 4 | 0x3aede8 | 0x3aee6b | 33 |
| 5 | 0x3aee6c | 0x3aee73 | 2 |
| 6 | 0x3aee74 | 0x3aee77 | 1 |
| 7 | 0x3aee78 | 0x3aee7f | 2 |
| 8 | 0x3aee80 | 0x3aef1f | 40 |
| 9 | 0x3aef20 | 0x3aef27 | 2 |
| 10 | 0x3aef28 | 0x3aef2f | 2 |
| 11 | 0x3aef30 | 0x3aef33 | 1 |
| 12 | 0x3aef34 | 0x3aef43 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 4 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dest | typedef z_streamp z_stream.conflict * |
| parameter | source | typedef z_streamp z_stream.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000022b, 8) |
| call_arg | callee: (ram, 0x3ae4a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    deflateCopy["deflateCopy"]
    memcpy_callee["memcpy"]
    deflateCopy -->|"call"| memcpy_callee
    None_callee[""]
    deflateCopy --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    deflateCopy -->|"call"| memcpy_callee
    None_callee[""]
    deflateCopy --->|"indirect"| None_callee
    None_callee[""]
    deflateCopy --->|"indirect"| None_callee
    None_callee[""]
    deflateCopy --->|"indirect"| None_callee
    None_callee[""]
    deflateCopy --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    deflateCopy -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    deflateCopy -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    deflateCopy -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    deflateCopy -->|"call"| memcpy_callee
    deflateEnd_callee["deflateEnd"]
    deflateCopy -->|"call"| deflateEnd_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3aedc8` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3aeddc` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3aedf8` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3aee10` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3aee28` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3aee40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3aee58` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3aee90` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3aeea4` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3aeeb8` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3aeec8` | No | Yes | memcpy |
| `deflateEnd` | `—` | `0x3ae4a4` | `0x3aef2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a9a8` | — | — | INDIRECTION | No | Yes |
| `0x8970a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | deflateCopy | — | WRITE | Yes | Yes |
