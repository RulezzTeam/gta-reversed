# Function: `deflateInit2_`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ae1ec` |
| **Signature** | `int deflateInit2_(z_streamp strm, int level, int method, int windowBits, int memLevel, int strategy, char * version, int stream_size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 174 |
| **Body Range** | `0x3ae1ec` .. `0x3ae4a3` |

## Function Metadata

**Comment:**

deflate.c:202
DWARF DIE: 194f29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ae1ec
 * Signature: int deflateInit2_(z_streamp strm, int level, int method, int windowBits, int memLevel, int strategy, char * version, int stream_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: deflateReset @ 0x3ae568 | (global)
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * TYPE: uint | uint
 * TYPE: internal_state.conflict * | internal_state.conflict
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 * TYPE: int | int
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: undefined * | undefined
 * TYPE: Posf * | Posf
 * TYPE: char * | char
 * TYPE: Bytef * | Bytef
 */

/* deflate.c:202
   DWARF DIE: 194f29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int deflateInit2_(z_streamp strm,int level,int method,int windowBits,int memLevel,int strategy,
                 char *version,int stream_size)

{
  uint uVar1;
  uint uVar2;
  uInt uVar3;
  uInt uVar4;
  int iVar5;
  internal_state_conflict *piVar6;
  Bytef *pBVar7;
  Posf *pPVar8;
  code *pcVar9;
  
                    /* Unresolved local var: char * my_version@[???]
                       Unresolved local var: int noheader@[???]
                       Unresolved local var: deflate_state * s@[???]
                       Unresolved local var: ushf * overlay@[???] */
  if (version == (char *)0x0) {
    iVar5 = -6;
  }
  else {
    iVar5 = -6;
    if ((stream_size == 0x70) && (*version == '1')) {
      if (strm == (z_streamp)0x0) {
        iVar5 = -2;
      }
      else {
        pcVar9 = strm->zalloc;
        strm->msg = (char *)0x0;
        if (pcVar9 == (alloc_func)0x0) {
          pcVar9 = zcalloc;
          strm->opaque = (voidpf)0x0;
          strm->zalloc = zcalloc;
        }
        if (strm->zfree == (free_func)0x0) {
          strm->zfree = zcfree;
        }
        uVar1 = 6;
        if (level != -1) {
          uVar1 = level;
        }
        uVar2 = -windowBits;
        if (-1 < windowBits) {
          uVar2 = windowBits;
        }
        iVar5 = -2;
        if (((((uint)strategy < 3) && (uVar1 < 10)) && ((uVar2 & 0xfffffff8) == 8)) &&
           ((method == 8 && (memLevel - 1U < 9)))) {
          piVar6 = (*pcVar9)(strm->opaque,1,0x1720);
          if (piVar6 != (internal_state_conflict *)0x0) {
            strm->state = piVar6;
            uVar3 = 1 << (ulong)(uVar2 & 0x1f);
            piVar6->noheader = (uint)windowBits >> 0x1f;
            piVar6->w_mask = uVar3 - 1;
            uVar4 = 1 << (ulong)(memLevel + 7U & 0x1f);
            piVar6->hash_size = uVar4;
            piVar6->hash_bits = memLevel + 7U;
            piVar6->w_size = uVar3;
            piVar6->w_bits = uVar2;
            piVar6->strm = strm;
            piVar6->hash_mask = uVar4 - 1;
            piVar6->hash_shift = (memLevel + 9U) / 3;
            pBVar7 = (*strm->zalloc)(strm->opaque,uVar3,2);
            piVar6->window = pBVar7;
            pPVar8 = (*strm->zalloc)(strm->opaque,piVar6->w_size,2);
            piVar6->prev = pPVar8;
            pPVar8 = (*strm->zalloc)(strm->opaque,piVar6->hash_size,2);
            uVar3 = 1 << (ulong)(memLevel + 6U & 0x1f);
            piVar6->head = pPVar8;
            piVar6->lit_bufsize = uVar3;
            pBVar7 = (*strm->zalloc)(strm->opaque,uVar3,4);
            uVar2 = piVar6->lit_bufsize;
            piVar6->pending_buf = pBVar7;
            piVar6->pending_buf_size = (ulong)uVar2 << 2;
            if (((piVar6->window != (Bytef *)0x0) && (piVar6->prev != (Posf *)0x0)) &&
               ((piVar6->head != (Posf *)0x0 && (pBVar7 != (Bytef *)0x0)))) {
              piVar6->level = uVar1;
              piVar6->strategy = strategy;
              piVar6->d_buf = (ushf *)(pBVar7 + (uVar2 & 0xfffffffe));
              piVar6->l_buf = pBVar7 + (ulong)uVar2 * 3;
              piVar6->method = '\b';
              iVar5 = deflateReset(strm);
              return iVar5;
            }
                    /* Begin: inline int deflateEnd(z_streamp strm)
                       Unresolved local var: int status@[???] */
            piVar6 = strm->state;
            strm->msg = z_errmsg[6];
            if ((piVar6 != (internal_state_conflict *)0x0) &&
               (((iVar5 = piVar6->status, iVar5 == 0x2a || (iVar5 == 0x29a)) || (iVar5 == 0x71)))) {
              if (piVar6->pending_buf != (Bytef *)0x0) {
                (*strm->zfree)(strm->opaque,piVar6->pending_buf);
                piVar6 = strm->state;
              }
              if (piVar6->head != (Posf *)0x0) {
                (*strm->zfree)(strm->opaque,piVar6->head);
                piVar6 = strm->state;
              }
              if (piVar6->prev != (Posf *)0x0) {
                (*strm->zfree)(strm->opaque,piVar6->prev);
                piVar6 = strm->state;
              }
              if (piVar6->window != (Bytef *)0x0) {
                (*strm->zfree)(strm->opaque,piVar6->window);
                piVar6 = strm->state;
              }
              (*strm->zfree)(strm->opaque,piVar6);
              strm->state = (internal_state_conflict *)0x0;
            }
          }
          iVar5 = -4;
        }
      }
    }
  }
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ae214` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3ae214` | **CBRANCH** | `` | `(ram, 0x3ae3d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ae218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4038, 4), (const, 0x70, 4)` | Integer equality comparison (==) |
| 3 | `0x3ae21c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffa, 4)` | Direct copy/assignment of a value |
| 4 | `0x3ae220` | **CBRANCH** | `` | `(ram, 0x3ae48c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3ae224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 6 | `0x3ae228` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x31, 1)` | Integer equality comparison (==) |
| 7 | `0x3ae22c` | **CBRANCH** | `` | `(ram, 0x3ae48c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3ae230` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3ae230` | **CBRANCH** | `` | `(ram, 0x3ae3e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ae234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x3ae234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3ae238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x3ae238` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3ae238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3ae23c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x3ae23c` | **CBRANCH** | `` | `(ram, 0x3ae250, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3ae244` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x3b6840, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3ae248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x3ae248` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3ae248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ae24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d5, 8)` | Store value to memory address |
| 22 | `0x3ae24c` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3ae24c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0x3b6840, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3ae24c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ae250` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x3ae250` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3ae250` | **MULTIEQUAL** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (ram, 0x95be50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3ae250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3ae254` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x3ae254` | **CBRANCH** | `` | `(ram, 0x3ae264, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3ae260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000dd, 8)` | Store value to memory address |
| 32 | `0x3ae260` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3ae260` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0x3b684c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3ae260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3ae264` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 36 | `0x3ae264` | **MULTIEQUAL** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (ram, 0x95be50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3ae268` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 38 | `0x3ae26c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3ae26c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002ed, 4), (unique, 0x100002f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3ae26c` | **COPY** | `(unique, 0x100002ed, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 41 | `0x3ae26c` | **COPY** | `(unique, 0x100002f1, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 42 | `0x3ae270` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 43 | `0x3ae274` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4018, 4)` | Two's complement negation (unary minus) |
| 44 | `0x3ae274` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3ae274` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3ae274` | **COPY** | `(unique, 0x100002e5, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 47 | `0x3ae274` | **COPY** | `(unique, 0x100002e9, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 48 | `0x3ae27c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 49 | `0x3ae280` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100002f5, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 50 | `0x3ae280` | **CBRANCH** | `` | `(ram, 0x3ae48c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3ae280` | **CAST** | `(unique, 0x100002f5, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 52 | `0x3ae288` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x3b200, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 53 | `0x3ae288` | **CBRANCH** | `` | `(ram, 0x3ae48c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3ae28c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x39c00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 55 | `0x3ae290` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 56 | `0x3ae294` | **CBRANCH** | `` | `(ram, 0x3ae48c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3ae298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 58 | `0x3ae29c` | **CBRANCH** | `` | `(ram, 0x3ae48c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3ae2a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer subtraction |
| 60 | `0x3ae2a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 61 | `0x3ae2a8` | **CBRANCH** | `` | `(ram, 0x3ae48c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3ae2ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x3ae2ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3ae2bc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 4), (const...` | Indirect (virtual/computed) function call |
| 65 | `0x3ae2bc` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3ae2c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x3ae2c4` | **CBRANCH** | `` | `(ram, 0x3ae488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3ae2c8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002f9, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x3ae2c8` | **CAST** | `(unique, 0x100002f9, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 70 | `0x3ae2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 71 | `0x3ae2d0` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3ae2d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3ae2d4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x39c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 74 | `0x3ae2d4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x3ae2d4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 76 | `0x3ae2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x50c00, 4)` | Store value to memory address |
| 77 | `0x3ae2d8` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3ae2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3ae2dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x9, 4)` | Integer addition |
| 80 | `0x3ae2e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x7, 4)` | Integer addition |
| 81 | `0x3ae2ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 82 | `0x3ae2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 83 | `0x3ae2f0` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3ae2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3ae2f4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 86 | `0x3ae2f4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x3ae2f4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 88 | `0x3ae2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x4f200, 4)` | Store value to memory address |
| 89 | `0x3ae2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 90 | `0x3ae2f8` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3ae2f8` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3ae2f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3ae2f8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3ae2fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 95 | `0x3ae304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x4f200, 4)` | Store value to memory address |
| 96 | `0x3ae304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x39c00, 4)` | Store value to memory address |
| 97 | `0x3ae304` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3ae304` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ae304` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3ae304` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3ae308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (register, 0x4000, 8)` | Store value to memory address |
| 102 | `0x3ae308` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3ae308` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3ae30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 105 | `0x3ae30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 106 | `0x3ae30c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 107 | `0x3ae30c` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3ae30c` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3ae30c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3ae30c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3ae310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x3ae310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3ae314` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x3ae314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3ae31c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x4f200, 4), (...` | Indirect (virtual/computed) function call |
| 116 | `0x3ae31c` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3ae320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 118 | `0x3ae320` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3ae320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3ae324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x3ae324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3ae328` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x3ae328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3ae32c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x3ae32c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3ae334` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (...` | Indirect (virtual/computed) function call |
| 127 | `0x3ae334` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3ae338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 129 | `0x3ae338` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3ae338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3ae33c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x3ae33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3ae340` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x3ae340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3ae344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x3ae344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3ae34c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (...` | Indirect (virtual/computed) function call |
| 138 | `0x3ae34c` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3ae350` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x6, 4)` | Integer addition |
| 140 | `0x3ae354` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 141 | `0x3ae354` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 142 | `0x3ae354` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 143 | `0x3ae358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 144 | `0x3ae358` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3ae358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3ae35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4f200, 4)` | Store value to memory address |
| 147 | `0x3ae35c` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3ae35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3ae360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x3ae360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3ae364` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x3ae364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3ae36c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x4f200, 4), (...` | Indirect (virtual/computed) function call |
| 154 | `0x3ae36c` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3ae370` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x3ae370` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x3ae370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16f0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3ae374` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x3ae374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3ae378` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 161 | `0x3ae37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 162 | `0x3ae37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4050, 8)` | Store value to memory address |
| 163 | `0x3ae37c` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3ae37c` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3ae37c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3ae37c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3ae380` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x3ae380` | **CBRANCH** | `` | `(ram, 0x3ae3e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3ae384` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x3ae384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3ae388` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 172 | `0x3ae388` | **CBRANCH** | `` | `(ram, 0x3ae3e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 173 | `0x3ae38c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x3ae38c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3ae390` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 176 | `0x3ae390` | **CBRANCH** | `` | `(ram, 0x3ae3e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3ae394` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 178 | `0x3ae394` | **CBRANCH** | `` | `(ram, 0x3ae3e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3ae398` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 180 | `0x3ae398` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 181 | `0x3ae39c` | **INT_MULT** | `(unique, 0x1000009f, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer multiplication |
| 182 | `0x3ae3a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x3ae3a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x1000009f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3ae3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 185 | `0x3ae3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4)` | Store value to memory address |
| 186 | `0x3ae3ac` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3ae3ac` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3ae3ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3ae3ac` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3ae3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002fd, 8)` | Store value to memory address |
| 191 | `0x3ae3b0` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3ae3b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16f8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3ae3b0` | **CAST** | `(unique, 0x100002fd, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 194 | `0x3ae3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 195 | `0x3ae3b4` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3ae3b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16e8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3ae3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 198 | `0x3ae3b8` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3ae3b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3ae3d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ae568, 8), (register, 0x4000, 8)` | Direct function call |
| 201 | `0x3ae3d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 202 | `0x3ae3d4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 203 | `0x3ae3d4` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3ae3d4` | **COPY** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8)` | Direct copy/assignment of a value |
| 205 | `0x3ae3d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffa, 4)` | Direct copy/assignment of a value |
| 206 | `0x3ae3dc` | **BRANCH** | `` | `(ram, 0x3ae48c, 1)` | Unconditional jump to target address |
| 207 | `0x3ae3e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 208 | `0x3ae3e4` | **BRANCH** | `` | `(ram, 0x3ae48c, 1)` | Unconditional jump to target address |
| 209 | `0x3ae3f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x3ae3f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3ae3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x95be50, 8)` | Store value to memory address |
| 212 | `0x3ae3f8` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3ae3f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3ae3fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 215 | `0x3ae3fc` | **CBRANCH** | `` | `(ram, 0x3ae488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3ae400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x3ae400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3ae404` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2a, 4)` | Integer equality comparison (==) |
| 219 | `0x3ae408` | **CBRANCH** | `` | `(ram, 0x3ae41c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3ae40c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x29a, 4)` | Integer equality comparison (==) |
| 221 | `0x3ae410` | **CBRANCH** | `` | `(ram, 0x3ae41c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3ae414` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x71, 4)` | Integer equality comparison (==) |
| 223 | `0x3ae418` | **CBRANCH** | `` | `(ram, 0x3ae488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x3ae41c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x3ae41c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3ae420` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x3ae420` | **CBRANCH** | `` | `(ram, 0x3ae434, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 228 | `0x3ae424` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 229 | `0x3ae424` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 230 | `0x3ae424` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3ae424` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3ae42c` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 233 | `0x3ae42c` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3ae430` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x3ae430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3ae434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x3ae434` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3ae434` | **MULTIEQUAL** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (ram, 0x95be50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3ae434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3ae438` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 241 | `0x3ae438` | **CBRANCH** | `` | `(ram, 0x3ae44c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 242 | `0x3ae43c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 243 | `0x3ae43c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 244 | `0x3ae43c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3ae43c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x3ae444` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 247 | `0x3ae444` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3ae448` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x3ae448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3ae44c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x3ae44c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3ae44c` | **MULTIEQUAL** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (ram, 0x95be50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3ae44c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3ae450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 255 | `0x3ae450` | **CBRANCH** | `` | `(ram, 0x3ae464, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3ae454` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 257 | `0x3ae454` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 258 | `0x3ae454` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3ae454` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3ae45c` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 261 | `0x3ae45c` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3ae460` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x3ae460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3ae464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x3ae464` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3ae464` | **MULTIEQUAL** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (ram, 0x95be50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3ae464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3ae468` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 269 | `0x3ae468` | **CBRANCH** | `` | `(ram, 0x3ae47c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 270 | `0x3ae46c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 271 | `0x3ae46c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 272 | `0x3ae46c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3ae46c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3ae474` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 275 | `0x3ae474` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3ae478` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x3ae478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x3ae47c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 279 | `0x3ae47c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 280 | `0x3ae47c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3ae47c` | **MULTIEQUAL** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (ram, 0x95be50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3ae47c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3ae47c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3ae480` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 285 | `0x3ae480` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3ae484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 287 | `0x3ae484` | **INDIRECT** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3ae484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3ae488` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| 290 | `0x3ae488` | **MULTIEQUAL** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3ae48c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3ae48c` | **MULTIEQUAL** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3ae4a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 294 | `0x3ae4a0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 295 | `0x3ae4a0` | **COPY** | `(ram, 0x95be50, 8)` | `(ram, 0x95be50, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x39c00, 4) | ? | — | 157 | 665 | 508 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 329 | 352 | 23 |
| uVar2 | (unique, 0x100002e5, 4) | ? | — | 665 | 1529 | 864 |
| uVar2 | (unique, 0x100002e9, 4) | ? | — | 665 | 1530 | 865 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 155 | 667 | 512 |
| uVar1 | (unique, 0x100002ed, 4) | ? | — | 667 | 1531 | 864 |
| uVar1 | (unique, 0x100002f1, 4) | ? | — | 667 | 1532 | 865 |
| piVar6 | (register, 0x4000, 8) | ? | — | 205 | 1506 | 1301 |
| piVar6 | (register, 0x4008, 8) | ? | — | 544 | 923 | 379 |
| piVar6 | (register, 0x4008, 8) | ? | — | 923 | 1522 | 599 |
| piVar6 | (register, 0x4008, 8) | ? | — | 535 | 923 | 388 |
| piVar6 | (register, 0x4008, 8) | ? | — | 924 | 1518 | 594 |
| piVar6 | (register, 0x4008, 8) | ? | — | 519 | 924 | 405 |
| piVar6 | (register, 0x4008, 8) | ? | — | 925 | 1514 | 589 |
| piVar6 | (register, 0x4008, 8) | ? | — | 503 | 925 | 422 |
| piVar6 | (register, 0x4008, 8) | ? | — | 428 | 1510 | 1082 |
| piVar6 | (register, 0x4008, 8) | ? | — | 487 | 926 | 439 |
| strm | (register, 0x4000, 8) | ? | — | 71 | 1528 | 1457 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 436 | 465 | 29 |
| iVar5 | (register, 0x4000, 4) | ? | — | 882 | 1182 | 300 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1182 | 1186 | 4 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1181 | 1182 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1182 | 1185 | 3 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1182 | 1184 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1182 | 1183 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 422 | 881 | 459 |
| level | (register, 0x4008, 4) | ? | — | 102 | 1532 | 1430 |
| method | (register, 0x4010, 4) | ? | — | 176 | 176 | 0 |
| uVar4 | (unique, 0x4f200, 4) | ? | — | 246 | 254 | 8 |
| uVar3 | (unique, 0x4f200, 4) | ? | — | 216 | 278 | 62 |
| uVar3 | (unique, 0x4f200, 4) | ? | — | 314 | 327 | 13 |
| windowBits | (register, 0x4018, 4) | ? | — | 118 | 1534 | 1416 |
| memLevel | (register, 0x4020, 4) | ? | — | 183 | 308 | 125 |
| pcVar9 | (register, 0x4040, 8) | ? | — | 205 | 1078 | 873 |
| pcVar9 | (register, 0x4040, 8) | ? | — | 74 | 1078 | 1004 |
| pcVar9 | (register, 0x4040, 8) | ? | — | 82 | 1078 | 996 |
| strategy | (register, 0x4028, 4) | ? | — | 382 | 1533 | 1151 |
| pPVar8 | (register, 0x4000, 8) | ? | — | 291 | 293 | 2 |
| pPVar8 | (register, 0x4000, 8) | ? | — | 304 | 317 | 13 |
| version | (register, 0x4030, 8) | ? | — | 41 | 57 | 16 |
| pBVar7 | (register, 0x4000, 8) | ? | — | 278 | 280 | 2 |
| pBVar7 | (register, 0x4000, 8) | ? | — | 327 | 373 | 46 |
| stream_size | (register, 0x4038, 4) | ? | — | 48 | 48 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| strm | typedef z_streamp z_stream.conflict * | 1 |
| level | int | 1 |
| method | int | 1 |
| windowBits | int | 1 |
| memLevel | int | 1 |
| strategy | int | 1 |
| version | char * | 1 |
| stream_size | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x39c00, 4) | 0x3ae274 | INT_AND@0x3ae28c, INT_AND@0x3ae2d4, STORE@0x3ae304 |
| uVar1 | (unique, 0x3b200, 4) | 0x3ae26c | INT_LESS@0x3ae288, STORE@0x3ae3ac |
| piVar6 | (register, 0x4008, 8) | 0x3ae47c | CALLIND@0x3ae480 |
| piVar6 | (register, 0x4008, 8) | 0x3ae464 | PTRSUB@0x3ae464, MULTIEQUAL@0x3ae47c |
| piVar6 | (register, 0x4008, 8) | 0x3ae44c | PTRSUB@0x3ae44c, MULTIEQUAL@0x3ae464 |
| piVar6 | (register, 0x4008, 8) | 0x3ae434 | PTRSUB@0x3ae434, MULTIEQUAL@0x3ae44c |
| iVar5 | (register, 0x4000, 4) | 0x3ae48c | COPY@0x3ae4a0 |
| pcVar9 | (register, 0x4040, 8) | 0x3ae250 | CALLIND@0x3ae2bc |

### SSA Def-Use Graph

Nodes: 43 | Edges: 174

## Decompiler AST

Nodes: 633 | Edges: 632

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ae1ec | — |
| block_1 | BlockNode | B1 | 0x3ae3d8 | — |
| block_2 | BlockNode | B2 | 0x3ae218 | — |
| block_3 | BlockNode | B3 | 0x3ae224 | — |
| block_4 | BlockNode | B4 | 0x3ae230 | — |
| block_5 | BlockNode | B5 | 0x3ae3e0 | — |
| block_6 | BlockNode | B6 | 0x3ae234 | — |
| block_7 | BlockNode | B7 | 0x3ae240 | — |
| block_8 | BlockNode | B8 | 0x3ae250 | — |
| block_9 | BlockNode | B9 | 0x3ae258 | — |
| block_10 | BlockNode | B10 | 0x3ae264 | — |
| block_11 | BlockNode | B11 | 0x3ae26c | — |
| block_12 | BlockNode | B12 | 0x3ae26c | — |
| block_13 | BlockNode | B13 | 0x3ae274 | — |
| block_14 | BlockNode | B14 | 0x3ae274 | — |
| block_15 | BlockNode | B15 | 0x3ae284 | — |
| block_16 | BlockNode | B16 | 0x3ae28c | — |
| block_17 | BlockNode | B17 | 0x3ae298 | — |
| block_18 | BlockNode | B18 | 0x3ae2a0 | — |
| block_19 | BlockNode | B19 | 0x3ae2ac | — |
| block_20 | BlockNode | B20 | 0x3ae2c8 | — |
| block_21 | BlockNode | B21 | 0x3ae384 | — |
| block_22 | BlockNode | B22 | 0x3ae38c | — |
| block_23 | BlockNode | B23 | 0x3ae394 | — |
| block_24 | BlockNode | B24 | 0x3ae3e8 | — |
| block_25 | BlockNode | B25 | 0x3ae400 | — |
| block_26 | BlockNode | B26 | 0x3ae40c | — |
| block_27 | BlockNode | B27 | 0x3ae414 | — |
| block_28 | BlockNode | B28 | 0x3ae41c | — |
| block_29 | BlockNode | B29 | 0x3ae424 | — |
| block_30 | BlockNode | B30 | 0x3ae434 | — |
| block_31 | BlockNode | B31 | 0x3ae43c | — |
| block_32 | BlockNode | B32 | 0x3ae44c | — |
| block_33 | BlockNode | B33 | 0x3ae454 | — |
| block_34 | BlockNode | B34 | 0x3ae464 | — |
| block_35 | BlockNode | B35 | 0x3ae46c | — |
| block_36 | BlockNode | B36 | 0x3ae47c | — |
| block_37 | BlockNode | B37 | 0x3ae488 | — |
| block_38 | BlockNode | B38 | 0x3ae48c | — |
| block_39 | BlockNode | B39 | 0x3ae398 | — |
| stmt_0 | StmtNode | assignment | 0x3ae214 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ae214 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ae3d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ae218 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4038, 4), (const, 0x70, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ae21c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffa, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3ae220 | 4 |
| expr_9 | ExprNode | None (ram, 0x3ae48c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3ae224 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4030, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ae228 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x31, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x3ae22c | 7 |
| expr_15 | ExprNode | None (ram, 0x3ae48c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ae230 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3ae230 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ae3e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3ae234 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ae234 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3ae238 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ae238 | 13 |
| expr_27 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x4d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ae238 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ae23c | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3ae23c | 16 |
| expr_33 | ExprNode | None (ram, 0x3ae250, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ae244 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x3b6840, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3ae248 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ae248 | 19 |
| expr_39 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x55, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ae248 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3ae24c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ae24c | 22 |
| expr_45 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x57, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ae24c | 23 |
| expr_47 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0x3b6840, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ae24c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3ae250 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ae250 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ae250 | 27 |
| expr_55 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (ram, 0x95be50, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ae250 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ae254 | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3ae254 | 30 |
| expr_61 | ExprNode | None (ram, 0x3ae264, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | store | 0x3ae260 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ae260 | 32 |
| expr_65 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x60, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ae260 | 33 |
| expr_67 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0x3b684c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ae260 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ae264 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ae264 | 36 |
| expr_73 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (ram, 0x95be50, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ae268 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3ae26c | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ae26c | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002ed, 4), (unique, 0x100002f1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ae26c | 40 |
| expr_81 | ExprNode | (unique, 0x100002ed, 4) (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ae26c | 41 |
| expr_83 | ExprNode | (unique, 0x100002f1, 4) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ae270 | 42 |
| expr_85 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4018, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ae274 | 43 |
| expr_87 | ExprNode | (unique, 0x39c00, 4) (register, 0x4018, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3ae274 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ae274 | 45 |
| expr_91 | ExprNode | (unique, 0x39c00, 4) (unique, 0x100002e5, 4), (unique, 0x100002e9, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ae274 | 46 |
| expr_93 | ExprNode | (unique, 0x100002e5, 4) (unique, 0x39c00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ae274 | 47 |
| expr_95 | ExprNode | (unique, 0x100002e9, 4) (register, 0x4018, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ae27c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ae280 | 49 |
| expr_99 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100002f5, 4), (const, 0x3, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x3ae280 | 50 |
| expr_101 | ExprNode | None (ram, 0x3ae48c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ae280 | 51 |
| expr_103 | ExprNode | (unique, 0x100002f5, 4) (register, 0x4028, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ae288 | 52 |
| expr_105 | ExprNode | (unique, 0x1d00, 1) (unique, 0x3b200, 4), (const, 0xa, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3ae288 | 53 |
| expr_107 | ExprNode | None (ram, 0x3ae48c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ae28c | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 4) (unique, 0x39c00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ae290 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3ae294 | 56 |
| expr_113 | ExprNode | None (ram, 0x3ae48c, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ae298 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x3ae29c | 58 |
| expr_117 | ExprNode | None (ram, 0x3ae48c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ae2a0 | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ae2a8 | 60 |
| expr_121 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x9, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3ae2a8 | 61 |
| expr_123 | ExprNode | None (ram, 0x3ae48c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_124 | StmtNode | load | 0x3ae2ac | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ae2ac | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_128 | StmtNode | call | 0x3ae2bc | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x3ae2bc | 65 |
| expr_131 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0xcd, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ae2c4 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3ae2c4 | 67 |
| expr_135 | ExprNode | None (ram, 0x3ae488, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ae2c8 | 68 |
| expr_137 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100002f9, 4), (const, 0x1f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ae2c8 | 69 |
| expr_139 | ExprNode | (unique, 0x100002f9, 4) (register, 0x4018, 4) | — | — |
| stmt_140 | StmtNode | store | 0x3ae2d0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ae2d0 | 71 |
| expr_143 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0xd5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ae2d0 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ae2d4 | 73 |
| expr_147 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x39c00, 4), (const, 0x1f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ae2d4 | 74 |
| expr_149 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ae2d4 | 75 |
| expr_151 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3ae2d8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x50c00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ae2d8 | 77 |
| expr_155 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0xdb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ae2d8 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ae2dc | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ae2e4 | 80 |
| expr_161 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ae2ec | 81 |
| expr_163 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4f200, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | store | 0x3ae2f0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ae2f0 | 83 |
| expr_167 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0xf3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ae2f0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ae2f4 | 85 |
| expr_171 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ae2f4 | 86 |
| expr_173 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ae2f4 | 87 |
| expr_175 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3ae2f8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x4f200, 4) | — | — |
| stmt_178 | StmtNode | store | 0x3ae2f8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ae2f8 | 90 |
| expr_181 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0xfb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ae2f8 | 91 |
| expr_183 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0xfd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ae2f8 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ae2f8 | 93 |
| expr_187 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ae2fc | 94 |
| expr_189 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4f200, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | store | 0x3ae304 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x4f200, 4) | — | — |
| stmt_192 | StmtNode | store | 0x3ae304 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x39c00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ae304 | 97 |
| expr_195 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x104, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ae304 | 98 |
| expr_197 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x106, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ae304 | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ae304 | 100 |
| expr_201 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3ae308 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ae308 | 102 |
| expr_205 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x108, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ae308 | 103 |
| expr_207 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3ae30c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x78c00, 4) | — | — |
| stmt_210 | StmtNode | store | 0x3ae30c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ae30c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ae30c | 107 |
| expr_215 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x10c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ae30c | 108 |
| expr_217 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x10e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ae30c | 109 |
| expr_219 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ae30c | 110 |
| expr_221 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_222 | StmtNode | load | 0x3ae310 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ae310 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_226 | StmtNode | load | 0x3ae314 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ae314 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_230 | StmtNode | call | 0x3ae31c | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_232 | StmtNode | assignment | 0x3ae31c | 116 |
| expr_233 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x116, 4) | — | — |
| stmt_234 | StmtNode | store | 0x3ae320 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ae320 | 118 |
| expr_237 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x118, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ae320 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3ae324 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ae324 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3ae328 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ae328 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_248 | StmtNode | load | 0x3ae32c | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ae32c | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_252 | StmtNode | call | 0x3ae334 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_254 | StmtNode | assignment | 0x3ae334 | 127 |
| expr_255 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x123, 4) | — | — |
| stmt_256 | StmtNode | store | 0x3ae338 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ae338 | 129 |
| expr_259 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x125, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ae338 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3ae33c | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ae33c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3ae340 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ae340 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_270 | StmtNode | load | 0x3ae344 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ae344 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_274 | StmtNode | call | 0x3ae34c | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_276 | StmtNode | assignment | 0x3ae34c | 138 |
| expr_277 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x130, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ae350 | 139 |
| expr_279 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ae354 | 140 |
| expr_281 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ae354 | 141 |
| expr_283 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ae354 | 142 |
| expr_285 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_286 | StmtNode | store | 0x3ae358 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ae358 | 144 |
| expr_289 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x13d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ae358 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_292 | StmtNode | store | 0x3ae35c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4f200, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ae35c | 147 |
| expr_295 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x13f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ae35c | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x3ae360 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ae360 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3ae364 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ae364 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_306 | StmtNode | call | 0x3ae36c | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_308 | StmtNode | assignment | 0x3ae36c | 154 |
| expr_309 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x147, 4) | — | — |
| stmt_310 | StmtNode | load | 0x3ae370 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ae370 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ae370 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16f0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x3ae374 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ae374 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ae378 | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_322 | StmtNode | store | 0x3ae37c | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | store | 0x3ae37c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4050, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ae37c | 163 |
| expr_327 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x151, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ae37c | 164 |
| expr_329 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x153, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ae37c | 165 |
| expr_331 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ae37c | 166 |
| expr_333 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ae380 | 167 |
| expr_335 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x3ae380 | 168 |
| expr_337 | ExprNode | None (ram, 0x3ae3e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_338 | StmtNode | load | 0x3ae384 | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ae384 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ae388 | 171 |
| expr_343 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x3ae388 | 172 |
| expr_345 | ExprNode | None (ram, 0x3ae3e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_346 | StmtNode | load | 0x3ae38c | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ae38c | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ae390 | 175 |
| expr_351 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x3ae390 | 176 |
| expr_353 | ExprNode | None (ram, 0x3ae3e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ae394 | 177 |
| expr_355 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x3ae394 | 178 |
| expr_357 | ExprNode | None (ram, 0x3ae3e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ae398 | 179 |
| expr_359 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ae398 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ae39c | 181 |
| expr_363 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ae3a4 | 182 |
| expr_365 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_366 | StmtNode | assignment | 0x3ae3a8 | 183 |
| expr_367 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x1000009f, 8), (const, ... | — | — |
| stmt_368 | StmtNode | store | 0x3ae3ac | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b200, 4) | — | — |
| stmt_370 | StmtNode | store | 0x3ae3ac | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ae3ac | 186 |
| expr_373 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x17c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ae3ac | 187 |
| expr_375 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x17e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ae3ac | 188 |
| expr_377 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ae3ac | 189 |
| expr_379 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_380 | StmtNode | store | 0x3ae3b0 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002fd, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ae3b0 | 191 |
| expr_383 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x180, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ae3b0 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x16f8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ae3b0 | 193 |
| expr_387 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x24100, 8) | — | — |
| stmt_388 | StmtNode | store | 0x3ae3b4 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ae3b4 | 195 |
| expr_391 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x182, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ae3b4 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x16e8, 8) | — | — |
| stmt_394 | StmtNode | store | 0x3ae3b8 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3ae3b8 | 198 |
| expr_397 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x185, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ae3b8 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_400 | StmtNode | call | 0x3ae3d4 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (ram, 0x3ae568, 8), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | return | 0x3ae3d4 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ae3d4 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ae3d4 | 203 |
| expr_407 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x1a6, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ae3d4 | 204 |
| expr_409 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3ae3d8 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffa, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x3ae3dc | 206 |
| expr_413 | ExprNode | None (ram, 0x3ae48c, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ae3e0 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x3ae3e4 | 208 |
| expr_417 | ExprNode | None (ram, 0x3ae48c, 1) | — | — |
| stmt_418 | StmtNode | load | 0x3ae3f0 | 209 |
| expr_419 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3ae3f0 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_422 | StmtNode | store | 0x3ae3f8 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x95be50, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3ae3f8 | 212 |
| expr_425 | ExprNode | (ram, 0x95be50, 8) (ram, 0x95be50, 8), (const, 0x1b0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3ae3f8 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3ae3fc | 214 |
| expr_429 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x3ae3fc | 215 |
| expr_431 | ExprNode | None (ram, 0x3ae488, 1), (unique, 0x31600, 1) | — | — |
| stmt_432 | StmtNode | load | 0x3ae400 | 216 |
| expr_433 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3ae400 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3ae404 | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2a, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x3ae408 | 219 |
| expr_439 | ExprNode | None (ram, 0x3ae41c, 1), (register, 0x108, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x3ae40c | 220 |
| expr_441 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x29a, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x3ae410 | 221 |
| expr_443 | ExprNode | None (ram, 0x3ae41c, 1), (register, 0x108, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x3ae414 | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x71, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x3ae418 | 223 |
| expr_447 | ExprNode | None (ram, 0x3ae488, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | load | 0x3ae41c | 224 |
| expr_449 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3ae41c | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3ae420 | 226 |
| expr_453 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | branch | 0x3ae420 | 227 |
| expr_455 | ExprNode | None (ram, 0x3ae434, 1), (unique, 0x31600, 1) | — | — |
| stmt_456 | StmtNode | load | 0x3ae424 | 228 |
| expr_457 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_458 | StmtNode | load | 0x3ae424 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ae214 | (unique, 0x31600, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ae214 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae3d8, 1) |  | (ram, 0x3ae3d8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ae218 | (register, 0x108, 1) = int_equal((register, 0x4038, 4), (const, 0x70, 4)) | (register, 0x108, 1) | (register, 0x4038, 4), (const, 0x70, 4) | inferred |
| 3 | 0x3ae21c | (register, 0x4000, 4) = copy((const, 0xfffffffa, 4)) | (register, 0x4000, 4) | (const, 0xfffffffa, 4) | inferred |
| 4 | 0x3ae220 | if ((register, 0x108, 1)) goto (ram, 0x3ae48c, 1) |  | (ram, 0x3ae48c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x3ae224 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 6 | 0x3ae228 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x31, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x31, 1) | inferred |
| 7 | 0x3ae22c | if ((register, 0x108, 1)) goto (ram, 0x3ae48c, 1) |  | (ram, 0x3ae48c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3ae230 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3ae230 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae3e0, 1) |  | (ram, 0x3ae3e0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3ae234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x3ae234 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 12 | 0x3ae238 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x3ae238 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x4d, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x4d, 4) | inferred |
| 14 | 0x3ae238 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x3ae23c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3ae23c | if ((unique, 0x31400, 1)) goto (ram, 0x3ae250, 1) |  | (ram, 0x3ae250, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x3ae244 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x3b6840, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x3b6840, 8) | inferred |
| 18 | 0x3ae248 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x3ae248 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x55, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x55, 4) | inferred |
| 20 | 0x3ae248 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 21 | 0x3ae24c | *((unique, 0xc200, 8)) = (unique, 0x100000d5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d5, 8) | exact |
| 22 | 0x3ae24c | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x57, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x57, 4) | inferred |
| 23 | 0x3ae24c | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0x3b6840, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0x3b6840, 8) | inferred |
| 24 | 0x3ae24c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 25 | 0x3ae250 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x3ae250 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 27 | 0x3ae250 | (ram, 0x95be50, 8) = phi((ram, 0x95be50, 8), (ram, 0x95be50, 8)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (ram, 0x95be50, 8) | inferred |
| 28 | 0x3ae250 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 29 | 0x3ae254 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3ae254 | if ((unique, 0x31400, 1)) goto (ram, 0x3ae264, 1) |  | (ram, 0x3ae264, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x3ae260 | *((unique, 0xc200, 8)) = (unique, 0x100000dd, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000dd, 8) | exact |
| 32 | 0x3ae260 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x60, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x60, 4) | inferred |
| 33 | 0x3ae260 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0x3b684c, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0x3b684c, 8) | inferred |
| 34 | 0x3ae260 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 35 | 0x3ae264 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 36 | 0x3ae264 | (ram, 0x95be50, 8) = phi((ram, 0x95be50, 8), (ram, 0x95be50, 8)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (ram, 0x95be50, 8) | inferred |
| 37 | 0x3ae268 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 38 | 0x3ae26c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x3ae26c | (unique, 0x3b200, 4) = phi((unique, 0x100002ed, 4), (unique, 0x100002f1, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002ed, 4), (unique, 0x100002f1, 4) | inferred |
| 40 | 0x3ae26c | (unique, 0x100002ed, 4) = copy((register, 0x4048, 4)) | (unique, 0x100002ed, 4) | (register, 0x4048, 4) | inferred |
| 41 | 0x3ae26c | (unique, 0x100002f1, 4) = copy((register, 0x4008, 4)) | (unique, 0x100002f1, 4) | (register, 0x4008, 4) | inferred |
| 42 | 0x3ae270 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4018, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4018, 4) | inferred |
| 43 | 0x3ae274 | (unique, 0x39c00, 4) = int_2comp((register, 0x4018, 4)) | (unique, 0x39c00, 4) | (register, 0x4018, 4) | inferred |
| 44 | 0x3ae274 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 45 | 0x3ae274 | (unique, 0x39c00, 4) = phi((unique, 0x100002e5, 4), (unique, 0x100002e9, 4)) | (unique, 0x39c00, 4) | (unique, 0x100002e5, 4), (unique, 0x100002e9, 4) | inferred |
| 46 | 0x3ae274 | (unique, 0x100002e5, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100002e5, 4) | (unique, 0x39c00, 4) | inferred |
| 47 | 0x3ae274 | (unique, 0x100002e9, 4) = copy((register, 0x4018, 4)) | (unique, 0x100002e9, 4) | (register, 0x4018, 4) | inferred |
| 48 | 0x3ae27c | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 49 | 0x3ae280 | (unique, 0x1d00, 1) = int_less((unique, 0x100002f5, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x100002f5, 4), (const, 0x3, 4) | inferred |
| 50 | 0x3ae280 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ae48c, 1) |  | (ram, 0x3ae48c, 1), (unique, 0x1d00, 1) | inferred |
| 51 | 0x3ae280 | (unique, 0x100002f5, 4) = cast((register, 0x4028, 4)) | (unique, 0x100002f5, 4) | (register, 0x4028, 4) | inferred |
| 52 | 0x3ae288 | (unique, 0x1d00, 1) = int_less((unique, 0x3b200, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x3b200, 4), (const, 0xa, 4) | inferred |
| 53 | 0x3ae288 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ae48c, 1) |  | (ram, 0x3ae48c, 1), (unique, 0x1d00, 1) | inferred |
| 54 | 0x3ae28c | (unique, 0x24300, 4) = int_and((unique, 0x39c00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x39c00, 4), (const, 0xfffffff8, 4) | inferred |
| 55 | 0x3ae290 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 56 | 0x3ae294 | if ((register, 0x108, 1)) goto (ram, 0x3ae48c, 1) |  | (ram, 0x3ae48c, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3ae298 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x8, 4) | inferred |
| 58 | 0x3ae29c | if ((register, 0x108, 1)) goto (ram, 0x3ae48c, 1) |  | (ram, 0x3ae48c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x3ae2a0 | (unique, 0x78c00, 4) = (register, 0x4020, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 60 | 0x3ae2a8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x9, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x9, 4) | inferred |
| 61 | 0x3ae2a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ae48c, 1) |  | (ram, 0x3ae48c, 1), (unique, 0x1d00, 1) | inferred |
| 62 | 0x3ae2ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x3ae2ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 64 | 0x3ae2bc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x1720, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 4), (con... | inferred |
| 65 | 0x3ae2bc | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0xcd, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0xcd, 4) | inferred |
| 66 | 0x3ae2c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3ae2c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae488, 1) |  | (ram, 0x3ae488, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x3ae2c8 | (unique, 0x50c00, 4) = int_right((unique, 0x100002f9, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x100002f9, 4), (const, 0x1f, 4) | inferred |
| 69 | 0x3ae2c8 | (unique, 0x100002f9, 4) = cast((register, 0x4018, 4)) | (unique, 0x100002f9, 4) | (register, 0x4018, 4) | inferred |
| 70 | 0x3ae2d0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 71 | 0x3ae2d0 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0xd5, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0xd5, 4) | inferred |
| 72 | 0x3ae2d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 73 | 0x3ae2d4 | (unique, 0x4ee00, 4) = int_and((unique, 0x39c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x39c00, 4), (const, 0x1f, 4) | inferred |
| 74 | 0x3ae2d4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 75 | 0x3ae2d4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 76 | 0x3ae2d8 | *((unique, 0xc000, 8)) = (unique, 0x50c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x50c00, 4) | exact |
| 77 | 0x3ae2d8 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0xdb, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0xdb, 4) | inferred |
| 78 | 0x3ae2d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 79 | 0x3ae2dc | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x9, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x9, 4) | exact |
| 80 | 0x3ae2e4 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x7, 4) | exact |
| 81 | 0x3ae2ec | (unique, 0x78c00, 4) = (unique, 0x4f200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x4f200, 4), (const, 0x1, 4) | exact |
| 82 | 0x3ae2f0 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 83 | 0x3ae2f0 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0xf3, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0xf3, 4) | inferred |
| 84 | 0x3ae2f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 85 | 0x3ae2f4 | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 86 | 0x3ae2f4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 87 | 0x3ae2f4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 88 | 0x3ae2f8 | *((unique, 0xef00, 8)) = (unique, 0x4f200, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x4f200, 4) | exact |
| 89 | 0x3ae2f8 | *((unique, 0x73e00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4) | exact |
| 90 | 0x3ae2f8 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0xfb, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0xfb, 4) | inferred |
| 91 | 0x3ae2f8 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0xfd, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0xfd, 4) | inferred |
| 92 | 0x3ae2f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 93 | 0x3ae2f8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 94 | 0x3ae2fc | (unique, 0x78c00, 4) = (unique, 0x4f200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x4f200, 4), (const, 0x1, 4) | exact |
| 95 | 0x3ae304 | *((unique, 0xef00, 8)) = (unique, 0x4f200, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x4f200, 4) | exact |
| 96 | 0x3ae304 | *((unique, 0x73e00, 8)) = (unique, 0x39c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x39c00, 4) | exact |
| 97 | 0x3ae304 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x104, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x104, 4) | inferred |
| 98 | 0x3ae304 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x106, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x106, 4) | inferred |
| 99 | 0x3ae304 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 100 | 0x3ae304 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 101 | 0x3ae308 | *((unique, 0x10000155, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (register, 0x4000, 8) | exact |
| 102 | 0x3ae308 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x108, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x108, 4) | inferred |
| 103 | 0x3ae308 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x3ae30c | *((unique, 0xef00, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x78c00, 4) | exact |
| 105 | 0x3ae30c | *((unique, 0x73e00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4) | exact |
| 106 | 0x3ae30c | (register, 0x4040, 4) = int_div((unique, 0x22f00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 107 | 0x3ae30c | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x10c, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x10c, 4) | inferred |
| 108 | 0x3ae30c | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x10e, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x10e, 4) | inferred |
| 109 | 0x3ae30c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 110 | 0x3ae30c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 111 | 0x3ae310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x3ae310 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 113 | 0x3ae314 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x3ae314 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 115 | 0x3ae31c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x4f200, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x4f200, 4),... | inferred |
| 116 | 0x3ae31c | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x116, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x116, 4) | inferred |
| 117 | 0x3ae320 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 118 | 0x3ae320 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x118, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x118, 4) | inferred |
| 119 | 0x3ae320 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 120 | 0x3ae324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x3ae324 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 122 | 0x3ae328 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x3ae328 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 124 | 0x3ae32c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x3ae32c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 126 | 0x3ae334 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4),... | inferred |
| 127 | 0x3ae334 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x123, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x123, 4) | inferred |
| 128 | 0x3ae338 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 129 | 0x3ae338 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x125, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x125, 4) | inferred |
| 130 | 0x3ae338 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 131 | 0x3ae33c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x3ae33c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 133 | 0x3ae340 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x3ae340 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 135 | 0x3ae344 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x3ae344 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 137 | 0x3ae34c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x48f00, 4),... | inferred |
| 138 | 0x3ae34c | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x130, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x130, 4) | inferred |
| 139 | 0x3ae350 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x6, 4) | exact |
| 140 | 0x3ae354 | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 141 | 0x3ae354 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 142 | 0x3ae354 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 143 | 0x3ae358 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 144 | 0x3ae358 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x13d, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x13d, 4) | inferred |
| 145 | 0x3ae358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 146 | 0x3ae35c | *((unique, 0xc000, 8)) = (unique, 0x4f200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4f200, 4) | exact |
| 147 | 0x3ae35c | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x13f, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x13f, 4) | inferred |
| 148 | 0x3ae35c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f0, 8) | inferred |
| 149 | 0x3ae360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x3ae360 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 151 | 0x3ae364 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x3ae364 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 153 | 0x3ae36c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x4f200, 4), (const, 0x4, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x4f200, 4),... | inferred |
| 154 | 0x3ae36c | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x147, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x147, 4) | inferred |
| 155 | 0x3ae370 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x3ae370 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 157 | 0x3ae370 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16f0, 8) | inferred |
| 158 | 0x3ae374 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x3ae374 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 160 | 0x3ae378 | (register, 0x4050, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 161 | 0x3ae37c | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 162 | 0x3ae37c | *((unique, 0x74100, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4050, 8) | exact |
| 163 | 0x3ae37c | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x151, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x151, 4) | inferred |
| 164 | 0x3ae37c | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x153, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x153, 4) | inferred |
| 165 | 0x3ae37c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 166 | 0x3ae37c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 167 | 0x3ae380 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 168 | 0x3ae380 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae3e8, 1) |  | (ram, 0x3ae3e8, 1), (unique, 0x31600, 1) | inferred |
| 169 | 0x3ae384 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x3ae384 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 171 | 0x3ae388 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 172 | 0x3ae388 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae3e8, 1) |  | (ram, 0x3ae3e8, 1), (unique, 0x31600, 1) | inferred |
| 173 | 0x3ae38c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x3ae38c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 175 | 0x3ae390 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 176 | 0x3ae390 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae3e8, 1) |  | (ram, 0x3ae3e8, 1), (unique, 0x31600, 1) | inferred |
| 177 | 0x3ae394 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x3ae394 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae3e8, 1) |  | (ram, 0x3ae3e8, 1), (unique, 0x31600, 1) | inferred |
| 179 | 0x3ae398 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 180 | 0x3ae398 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 181 | 0x3ae39c | (unique, 0x1000009f, 8) = int_mult((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x1000009f, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 182 | 0x3ae3a4 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 183 | 0x3ae3a8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000009f, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x1000009f, 8), (const, 0x1, 8) | inferred |
| 184 | 0x3ae3ac | *((unique, 0xef00, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b200, 4) | exact |
| 185 | 0x3ae3ac | *((unique, 0x73e00, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4028, 4) | exact |
| 186 | 0x3ae3ac | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x17c, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x17c, 4) | inferred |
| 187 | 0x3ae3ac | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x17e, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x17e, 4) | inferred |
| 188 | 0x3ae3ac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 189 | 0x3ae3ac | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 190 | 0x3ae3b0 | *((unique, 0xc200, 8)) = (unique, 0x100002fd, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002fd, 8) | exact |
| 191 | 0x3ae3b0 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x180, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x180, 4) | inferred |
| 192 | 0x3ae3b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16f8, 8) | inferred |
| 193 | 0x3ae3b0 | (unique, 0x100002fd, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002fd, 8) | (unique, 0x24100, 8) | inferred |
| 194 | 0x3ae3b4 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 195 | 0x3ae3b4 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x182, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x182, 4) | inferred |
| 196 | 0x3ae3b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x16e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16e8, 8) | inferred |
| 197 | 0x3ae3b8 | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 198 | 0x3ae3b8 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x185, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x185, 4) | inferred |
| 199 | 0x3ae3b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 200 | 0x3ae3d4 | (register, 0x4000, 4) = (ram, 0x3ae568, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3ae568, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x3ae3d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 202 | 0x3ae3d4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 203 | 0x3ae3d4 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x1a6, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x1a6, 4) | inferred |
| 204 | 0x3ae3d4 | (ram, 0x95be50, 8) = copy((ram, 0x95be50, 8)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8) | inferred |
| 205 | 0x3ae3d8 | (register, 0x4000, 4) = copy((const, 0xfffffffa, 4)) | (register, 0x4000, 4) | (const, 0xfffffffa, 4) | inferred |
| 206 | 0x3ae3dc | branch((ram, 0x3ae48c, 1)) |  | (ram, 0x3ae48c, 1) | inferred |
| 207 | 0x3ae3e0 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 208 | 0x3ae3e4 | branch((ram, 0x3ae48c, 1)) |  | (ram, 0x3ae48c, 1) | inferred |
| 209 | 0x3ae3f0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x3ae3f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 211 | 0x3ae3f8 | *((unique, 0xc200, 8)) = (ram, 0x95be50, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x95be50, 8) | exact |
| 212 | 0x3ae3f8 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x1b0, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x1b0, 4) | inferred |
| 213 | 0x3ae3f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 214 | 0x3ae3fc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 215 | 0x3ae3fc | if ((unique, 0x31600, 1)) goto (ram, 0x3ae488, 1) |  | (ram, 0x3ae488, 1), (unique, 0x31600, 1) | inferred |
| 216 | 0x3ae400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x3ae400 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 218 | 0x3ae404 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2a, 4) | inferred |
| 219 | 0x3ae408 | if ((register, 0x108, 1)) goto (ram, 0x3ae41c, 1) |  | (ram, 0x3ae41c, 1), (register, 0x108, 1) | inferred |
| 220 | 0x3ae40c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x29a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x29a, 4) | inferred |
| 221 | 0x3ae410 | if ((register, 0x108, 1)) goto (ram, 0x3ae41c, 1) |  | (ram, 0x3ae41c, 1), (register, 0x108, 1) | inferred |
| 222 | 0x3ae414 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x71, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x71, 4) | inferred |
| 223 | 0x3ae418 | if ((register, 0x108, 1)) goto (ram, 0x3ae488, 1) |  | (ram, 0x3ae488, 1), (register, 0x108, 1) | inferred |
| 224 | 0x3ae41c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x3ae41c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 226 | 0x3ae420 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 227 | 0x3ae420 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae434, 1) |  | (ram, 0x3ae434, 1), (unique, 0x31600, 1) | inferred |
| 228 | 0x3ae424 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 229 | 0x3ae424 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 230 | 0x3ae424 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 231 | 0x3ae424 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 232 | 0x3ae42c | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4040, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8) | inferred |
| 233 | 0x3ae42c | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x1e5, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x1e5, 4) | inferred |
| 234 | 0x3ae430 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x3ae430 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 236 | 0x3ae434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x3ae434 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 238 | 0x3ae434 | (ram, 0x95be50, 8) = phi((ram, 0x95be50, 8), (ram, 0x95be50, 8)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (ram, 0x95be50, 8) | inferred |
| 239 | 0x3ae434 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 240 | 0x3ae438 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 241 | 0x3ae438 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae44c, 1) |  | (ram, 0x3ae44c, 1), (unique, 0x31600, 1) | inferred |
| 242 | 0x3ae43c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 243 | 0x3ae43c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 244 | 0x3ae43c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 245 | 0x3ae43c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 246 | 0x3ae444 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4040, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8) | inferred |
| 247 | 0x3ae444 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x1f5, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x1f5, 4) | inferred |
| 248 | 0x3ae448 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x3ae448 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 250 | 0x3ae44c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x3ae44c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 252 | 0x3ae44c | (ram, 0x95be50, 8) = phi((ram, 0x95be50, 8), (ram, 0x95be50, 8)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (ram, 0x95be50, 8) | inferred |
| 253 | 0x3ae44c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 254 | 0x3ae450 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 255 | 0x3ae450 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae464, 1) |  | (ram, 0x3ae464, 1), (unique, 0x31600, 1) | inferred |
| 256 | 0x3ae454 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 257 | 0x3ae454 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 258 | 0x3ae454 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 259 | 0x3ae454 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 260 | 0x3ae45c | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4040, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8) | inferred |
| 261 | 0x3ae45c | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x205, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x205, 4) | inferred |
| 262 | 0x3ae460 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x3ae460 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 264 | 0x3ae464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x3ae464 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 266 | 0x3ae464 | (ram, 0x95be50, 8) = phi((ram, 0x95be50, 8), (ram, 0x95be50, 8)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (ram, 0x95be50, 8) | inferred |
| 267 | 0x3ae464 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 268 | 0x3ae468 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 269 | 0x3ae468 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae47c, 1) |  | (ram, 0x3ae47c, 1), (unique, 0x31600, 1) | inferred |
| 270 | 0x3ae46c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 271 | 0x3ae46c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 272 | 0x3ae46c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 273 | 0x3ae46c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 274 | 0x3ae474 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4040, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8) | inferred |
| 275 | 0x3ae474 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x215, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x215, 4) | inferred |
| 276 | 0x3ae478 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x3ae478 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 278 | 0x3ae47c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 279 | 0x3ae47c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 280 | 0x3ae47c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 281 | 0x3ae47c | (ram, 0x95be50, 8) = phi((ram, 0x95be50, 8), (ram, 0x95be50, 8)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (ram, 0x95be50, 8) | inferred |
| 282 | 0x3ae47c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 283 | 0x3ae47c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 284 | 0x3ae480 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4008, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8) | inferred |
| 285 | 0x3ae480 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x220, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x220, 4) | inferred |
| 286 | 0x3ae484 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 287 | 0x3ae484 | (ram, 0x95be50, 8) = indirect((ram, 0x95be50, 8), (const, 0x223, 4)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (const, 0x223, 4) | inferred |
| 288 | 0x3ae484 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 289 | 0x3ae488 | (register, 0x4000, 4) = copy((const, 0xfffffffc, 4)) | (register, 0x4000, 4) | (const, 0xfffffffc, 4) | inferred |
| 290 | 0x3ae488 | (ram, 0x95be50, 8) = phi((ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x95be50, 8)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0... | inferred |
| 291 | 0x3ae48c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 292 | 0x3ae48c | (ram, 0x95be50, 8) = phi((ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x95be50, 8)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0x95be50, 8), (ram, 0... | inferred |
| 293 | 0x3ae4a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 294 | 0x3ae4a0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 295 | 0x3ae4a0 | (ram, 0x95be50, 8) = copy((ram, 0x95be50, 8)) | (ram, 0x95be50, 8) | (ram, 0x95be50, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae1ec\n0x3ae214"]
    BB1["Block 1\n0x3ae3d8\n0x3ae3dc"]
    BB2["Block 2\n0x3ae218\n0x3ae220"]
    BB3["Block 3\n0x3ae224\n0x3ae22c"]
    BB4["Block 4\n0x3ae230\n0x3ae230"]
    BB5["Block 5\n0x3ae3e0\n0x3ae3e4"]
    BB6["Block 6\n0x3ae234\n0x3ae23c"]
    BB7["Block 7\n0x3ae240\n0x3ae24c"]
    BB8["Block 8\n0x3ae250\n0x3ae254"]
    BB9["Block 9\n0x3ae258\n0x3ae260"]
    BB10["Block 10\n0x3ae264\n0x3ae26c"]
    BB11["Block 11\n0x3ae26c\n0x3ae26c"]
    BB12["Block 12\n0x3ae26c\n0x3ae274"]
    BB13["Block 13\n0x3ae274\n0x3ae274"]
    BB14["Block 14\n0x3ae274\n0x3ae280"]
    BB15["Block 15\n0x3ae284\n0x3ae288"]
    BB16["Block 16\n0x3ae28c\n0x3ae294"]
    BB17["Block 17\n0x3ae298\n0x3ae29c"]
    BB18["Block 18\n0x3ae2a0\n0x3ae2a8"]
    BB19["Block 19\n0x3ae2ac\n0x3ae2c4"]
    BB20["Block 20\n0x3ae2c8\n0x3ae380"]
    BB21["Block 21\n0x3ae384\n0x3ae388"]
    BB22["Block 22\n0x3ae38c\n0x3ae390"]
    BB23["Block 23\n0x3ae394\n0x3ae394"]
    BB24["Block 24\n0x3ae3e8\n0x3ae3fc"]
    BB25["Block 25\n0x3ae400\n0x3ae408"]
    BB26["Block 26\n0x3ae40c\n0x3ae410"]
    BB27["Block 27\n0x3ae414\n0x3ae418"]
    BB28["Block 28\n0x3ae41c\n0x3ae420"]
    BB29["Block 29\n0x3ae424\n0x3ae430"]
    BB30["Block 30\n0x3ae434\n0x3ae438"]
    BB31["Block 31\n0x3ae43c\n0x3ae448"]
    BB32["Block 32\n0x3ae44c\n0x3ae450"]
    BB33["Block 33\n0x3ae454\n0x3ae460"]
    BB34["Block 34\n0x3ae464\n0x3ae468"]
    BB35["Block 35\n0x3ae46c\n0x3ae478"]
    BB36["Block 36\n0x3ae47c\n0x3ae484"]
    BB37["Block 37\n0x3ae488\n0x3ae488"]
    BB38["Block 38\n0x3ae48c\n0x3ae4a0"]
    BB39["Block 39\n0x3ae398\n0x3ae3d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB38
    BB2 -->|"branch false"| BB38
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB38
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB38
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB38
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB38
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB38
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB38
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB38
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB37
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB39
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ae1ec | 0x3ae214 | 0 | 2 |
| 1 | 0x3ae3d8 | 0x3ae3dc | 1 | 1 |
| 2 | 0x3ae218 | 0x3ae220 | 1 | 2 |
| 3 | 0x3ae224 | 0x3ae22c | 1 | 2 |
| 4 | 0x3ae230 | 0x3ae230 | 1 | 2 |
| 5 | 0x3ae3e0 | 0x3ae3e4 | 1 | 1 |
| 6 | 0x3ae234 | 0x3ae23c | 1 | 2 |
| 7 | 0x3ae240 | 0x3ae24c | 1 | 1 |
| 8 | 0x3ae250 | 0x3ae254 | 2 | 2 |
| 9 | 0x3ae258 | 0x3ae260 | 1 | 1 |
| 10 | 0x3ae264 | 0x3ae26c | 2 | 2 |
| 11 | 0x3ae26c | 0x3ae26c | 1 | 1 |
| 12 | 0x3ae26c | 0x3ae274 | 2 | 2 |
| 13 | 0x3ae274 | 0x3ae274 | 1 | 1 |
| 14 | 0x3ae274 | 0x3ae280 | 2 | 2 |
| 15 | 0x3ae284 | 0x3ae288 | 1 | 2 |
| 16 | 0x3ae28c | 0x3ae294 | 1 | 2 |
| 17 | 0x3ae298 | 0x3ae29c | 1 | 2 |
| 18 | 0x3ae2a0 | 0x3ae2a8 | 1 | 2 |
| 19 | 0x3ae2ac | 0x3ae2c4 | 1 | 2 |
| 20 | 0x3ae2c8 | 0x3ae380 | 1 | 2 |
| 21 | 0x3ae384 | 0x3ae388 | 1 | 2 |
| 22 | 0x3ae38c | 0x3ae390 | 1 | 2 |
| 23 | 0x3ae394 | 0x3ae394 | 1 | 2 |
| 24 | 0x3ae3e8 | 0x3ae3fc | 4 | 2 |
| 25 | 0x3ae400 | 0x3ae408 | 1 | 2 |
| 26 | 0x3ae40c | 0x3ae410 | 1 | 2 |
| 27 | 0x3ae414 | 0x3ae418 | 1 | 2 |
| 28 | 0x3ae41c | 0x3ae420 | 3 | 2 |
| 29 | 0x3ae424 | 0x3ae430 | 1 | 1 |
| 30 | 0x3ae434 | 0x3ae438 | 2 | 2 |
| 31 | 0x3ae43c | 0x3ae448 | 1 | 1 |
| 32 | 0x3ae44c | 0x3ae450 | 2 | 2 |
| 33 | 0x3ae454 | 0x3ae460 | 1 | 1 |
| 34 | 0x3ae464 | 0x3ae468 | 2 | 2 |
| 35 | 0x3ae46c | 0x3ae478 | 1 | 1 |
| 36 | 0x3ae47c | 0x3ae484 | 2 | 1 |
| 37 | 0x3ae488 | 0x3ae488 | 4 | 1 |
| 38 | 0x3ae48c | 0x3ae4a0 | 10 | 0 |
| 39 | 0x3ae398 | 0x3ae3d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae1ec\n0x3ae217"]
    BB1["Block 1\n0x3ae218\n0x3ae223"]
    BB2["Block 2\n0x3ae224\n0x3ae22f"]
    BB3["Block 3\n0x3ae230\n0x3ae233"]
    BB4["Block 4\n0x3ae234\n0x3ae23f"]
    BB5["Block 5\n0x3ae240\n0x3ae24f"]
    BB6["Block 6\n0x3ae250\n0x3ae257"]
    BB7["Block 7\n0x3ae258\n0x3ae263"]
    BB8["Block 8\n0x3ae264\n0x3ae283"]
    BB9["Block 9\n0x3ae284\n0x3ae28b"]
    BB10["Block 10\n0x3ae28c\n0x3ae297"]
    BB11["Block 11\n0x3ae298\n0x3ae29f"]
    BB12["Block 12\n0x3ae2a0\n0x3ae2ab"]
    BB13["Block 13\n0x3ae2ac\n0x3ae2c7"]
    BB14["Block 14\n0x3ae2c8\n0x3ae383"]
    BB15["Block 15\n0x3ae384\n0x3ae38b"]
    BB16["Block 16\n0x3ae38c\n0x3ae393"]
    BB17["Block 17\n0x3ae394\n0x3ae397"]
    BB18["Block 18\n0x3ae398\n0x3ae3d7"]
    BB19["Block 19\n0x3ae3d8\n0x3ae3df"]
    BB20["Block 20\n0x3ae3e0\n0x3ae3e7"]
    BB21["Block 21\n0x3ae3e8\n0x3ae3ff"]
    BB22["Block 22\n0x3ae400\n0x3ae40b"]
    BB23["Block 23\n0x3ae40c\n0x3ae413"]
    BB24["Block 24\n0x3ae414\n0x3ae41b"]
    BB25["Block 25\n0x3ae41c\n0x3ae423"]
    BB26["Block 26\n0x3ae424\n0x3ae433"]
    BB27["Block 27\n0x3ae434\n0x3ae43b"]
    BB28["Block 28\n0x3ae43c\n0x3ae44b"]
    BB29["Block 29\n0x3ae44c\n0x3ae453"]
    BB30["Block 30\n0x3ae454\n0x3ae463"]
    BB31["Block 31\n0x3ae464\n0x3ae46b"]
    BB32["Block 32\n0x3ae46c\n0x3ae47b"]
    BB33["Block 33\n0x3ae47c\n0x3ae487"]
    BB34["Block 34\n0x3ae488\n0x3ae48b"]
    BB35["Block 35\n0x3ae48c\n0x3ae4a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB35
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB35
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB35
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB35
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB35
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB35
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB35
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB34
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"UNCONDITIONAL JUMP"| BB35
    BB20 -->|"UNCONDITIONAL JUMP"| BB35
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ae1ec | 0x3ae217 | 11 |
| 1 | 0x3ae218 | 0x3ae223 | 3 |
| 2 | 0x3ae224 | 0x3ae22f | 3 |
| 3 | 0x3ae230 | 0x3ae233 | 1 |
| 4 | 0x3ae234 | 0x3ae23f | 3 |
| 5 | 0x3ae240 | 0x3ae24f | 4 |
| 6 | 0x3ae250 | 0x3ae257 | 2 |
| 7 | 0x3ae258 | 0x3ae263 | 3 |
| 8 | 0x3ae264 | 0x3ae283 | 8 |
| 9 | 0x3ae284 | 0x3ae28b | 2 |
| 10 | 0x3ae28c | 0x3ae297 | 3 |
| 11 | 0x3ae298 | 0x3ae29f | 2 |
| 12 | 0x3ae2a0 | 0x3ae2ab | 3 |
| 13 | 0x3ae2ac | 0x3ae2c7 | 7 |
| 14 | 0x3ae2c8 | 0x3ae383 | 47 |
| 15 | 0x3ae384 | 0x3ae38b | 2 |
| 16 | 0x3ae38c | 0x3ae393 | 2 |
| 17 | 0x3ae394 | 0x3ae397 | 1 |
| 18 | 0x3ae398 | 0x3ae3d7 | 16 |
| 19 | 0x3ae3d8 | 0x3ae3df | 2 |
| 20 | 0x3ae3e0 | 0x3ae3e7 | 2 |
| 21 | 0x3ae3e8 | 0x3ae3ff | 6 |
| 22 | 0x3ae400 | 0x3ae40b | 3 |
| 23 | 0x3ae40c | 0x3ae413 | 2 |
| 24 | 0x3ae414 | 0x3ae41b | 2 |
| 25 | 0x3ae41c | 0x3ae423 | 2 |
| 26 | 0x3ae424 | 0x3ae433 | 4 |
| 27 | 0x3ae434 | 0x3ae43b | 2 |
| 28 | 0x3ae43c | 0x3ae44b | 4 |
| 29 | 0x3ae44c | 0x3ae453 | 2 |
| 30 | 0x3ae454 | 0x3ae463 | 4 |
| 31 | 0x3ae464 | 0x3ae46b | 2 |
| 32 | 0x3ae46c | 0x3ae47b | 4 |
| 33 | 0x3ae47c | 0x3ae487 | 3 |
| 34 | 0x3ae488 | 0x3ae48b | 1 |
| 35 | 0x3ae48c | 0x3ae4a3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 19 | 37 |
| 23 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | strm | typedef z_streamp z_stream.conflict * |
| parameter | level | int |
| parameter | method | int |
| parameter | windowBits | int |
| parameter | memLevel | int |
| parameter | strategy | int |
| parameter | version | char * |
| parameter | stream_size | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    deflateInit2_["deflateInit2_"]
    deflateInit2__caller["deflateInit2_"]
    deflateInit2__caller --> deflateInit2_
    deflateInit__caller["deflateInit_"]
    deflateInit__caller --> deflateInit2_
    None_callee[""]
    deflateInit2_ --->|"indirect"| None_callee
    None_callee[""]
    deflateInit2_ --->|"indirect"| None_callee
    None_callee[""]
    deflateInit2_ --->|"indirect"| None_callee
    None_callee[""]
    deflateInit2_ --->|"indirect"| None_callee
    None_callee[""]
    deflateInit2_ --->|"indirect"| None_callee
    deflateReset_callee["deflateReset"]
    deflateInit2_ -->|"call"| deflateReset_callee
    None_callee[""]
    deflateInit2_ --->|"indirect"| None_callee
    None_callee[""]
    deflateInit2_ --->|"indirect"| None_callee
    None_callee[""]
    deflateInit2_ --->|"indirect"| None_callee
    None_callee[""]
    deflateInit2_ --->|"indirect"| None_callee
    None_callee[""]
    deflateInit2_ --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `deflateInit2_` | `—` | `0x319900` |
| `deflateInit_` | `—` | `0x3ae1c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ae2bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ae31c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ae334` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ae34c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ae36c` | Yes | No |  |
| `deflateReset` | `—` | `0x3ae568` | `0x3ae3d4` | No | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3ae42c` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3ae444` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3ae45c` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3ae474` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3ae480` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd30` | — | — | DATA | No | Yes |
| `0x31990c` | deflateInit2_ | — | COMPUTED_CALL | Yes | Yes |
| `0x86a978` | — | — | INDIRECTION | No | Yes |
| `0x896fc0` | — | — | DATA | No | Yes |
| `0x3ae1e8` | deflateInit_ | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | deflateInit2_ | — | WRITE | Yes | Yes |
