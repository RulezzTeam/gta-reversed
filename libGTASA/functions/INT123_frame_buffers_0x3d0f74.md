# Function: `INT123_frame_buffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d0f74` |
| **Signature** | `int INT123_frame_buffers(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x3d0f74` .. `0x3d1137` |

## Function Metadata

**Comment:**

frame.c:229
DWARF DIE: 1eff41
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d0f74
 * Signature: int INT123_frame_buffers(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: double * | double
 * TYPE: int | int
 * TYPE: double[32] * | double[32
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uint | uint
 */

/* frame.c:229
   DWARF DIE: 1eff41
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_frame_buffers(mpg123_handle *fr)

{
  int iVar1;
  double *__ptr;
  double *__ptr_00;
  double (*padVar2) [32];
  uint uVar3;
  
                    /* Unresolved local var: int buffssize@[???] */
  uVar3 = (fr->cpu_opts).type - ifuenf;
  if (uVar3 < 6) {
    uVar3 = *(uint *)(&DAT_0081cdc0 + (long)(int)uVar3 * 4);
  }
  else {
    uVar3 = 0;
  }
  __ptr = (double *)fr->rawbuffs;
  if (uVar3 < 0x2201) {
    uVar3 = 0x2200;
  }
  uVar3 = uVar3 | 0xf;
  if (__ptr == (double *)0x0) {
LAB_003d0fe4:
    __ptr = malloc((ulong)uVar3);
    fr->rawbuffs = (uchar *)__ptr;
    if (__ptr != (double *)0x0) goto LAB_003d0ffc;
LAB_003d1124:
    iVar1 = -1;
  }
  else {
    if (fr->rawbuffss != uVar3) {
      free(__ptr);
      fr->rawbuffs = (uchar *)0x0;
      goto LAB_003d0fe4;
    }
LAB_003d0ffc:
                    /* Begin: inline void * align_the_pointer(void * base, uint alignment)
                       Unresolved local var: uintptr_t aoff@[???]
                       Unresolved local var: uintptr_t baseval@[???] */
    if (((ulong)__ptr & 0xf) != 0) {
      __ptr = (double *)((long)__ptr + (0x10 - ((ulong)__ptr & 0xf)));
    }
    fr->rawbuffss = uVar3;
    fr->short_buffs[0][0] = (short *)__ptr;
    fr->short_buffs[1][0] = (short *)(__ptr + 0x88);
    fr->short_buffs[0][1] = (short *)(__ptr + 0x44);
    fr->short_buffs[1][1] = (short *)(__ptr + 0xcc);
    fr->real_buffs[0][0] = __ptr;
    fr->real_buffs[1][0] = __ptr + 0x220;
    fr->real_buffs[0][1] = __ptr + 0x110;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int decwin_size@[???] */
    __ptr_00 = (double *)fr->rawdecwin;
    fr->real_buffs[1][1] = __ptr + 0x330;
    if (__ptr_00 == (double *)0x0) {
LAB_003d1084:
      __ptr_00 = malloc(0x1100);
      fr->rawdecwin = (uchar *)__ptr_00;
      if (__ptr_00 == (double *)0x0) goto LAB_003d1124;
    }
    else if (fr->rawdecwins != 0x1100) {
      free(__ptr_00);
      fr->rawdecwin = (uchar *)0x0;
      goto LAB_003d1084;
    }
    fr->rawdecwins = 0x1100;
    fr->decwin = __ptr_00;
    if (fr->layerscratch == (double *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: size_t scratchsize@[???]
                       Unresolved local var: double * scratcher@[???] */
      padVar2 = malloc(0x523f);
      fr->layerscratch = *padVar2;
      if (padVar2 == (double (*) [32])0x0) goto LAB_003d1124;
                    /* Begin: inline void * align_the_pointer(void * base, uint alignment)
                       Unresolved local var: uintptr_t baseval@[???]
                       Unresolved local var: uintptr_t aoff@[???] */
      if (((ulong)padVar2 & 0x3f) != 0) {
        padVar2 = (double (*) [32])((long)padVar2 + (0x40 - ((ulong)padVar2 & 0x3f)));
      }
      (fr->layer1).fraction = padVar2;
      (fr->layer3).hybrid_in = (double (*) [32] [18])(padVar2 + 10);
      (fr->layer2).fraction = (double (*) [4] [32])(padVar2 + 2);
      (fr->layer3).hybrid_out = (double (*) [18] [32])(padVar2 + 0x2e);
    }
                    /* Begin: inline void frame_decode_buffers_reset(mpg123_handle * fr) */
    memset(fr->rawbuffs,0,(long)fr->rawbuffss);
    iVar1 = 0;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d0f8c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 1 | `0x3d0f8c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x93d8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d0f8c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d0f90` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x5, 4)` | Integer subtraction |
| 4 | `0x3d0f98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 5 | `0x3d0f98` | **CBRANCH** | `` | `(ram, 0x3d0fac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3d0fa4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002e1, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x3d0fa4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 8 | `0x3d0fa4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000091, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3d0fa4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8)` | Load value from memory address |
| 10 | `0x3d0fa4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0x81cdc0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3d0fa4` | **CAST** | `(unique, 0x100002e1, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 12 | `0x3d0fa4` | **CAST** | `(unique, 0x100002e5, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 13 | `0x3d0fa8` | **BRANCH** | `` | `(ram, 0x3d0fb0, 1)` | Unconditional jump to target address |
| 14 | `0x3d0fac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x3d0fb0` | **LOAD** | `(unique, 0x100002ed, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x3d0fb0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3d0fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3d0fb0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002ed, 8)` | Type cast without changing bit representation |
| 19 | `0x3d0fbc` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4040, 4), (const, 0x2201, 4)` | Unsigned integer less-than (<) |
| 20 | `0x3d0fbc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3d0fbc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3d0fbc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2200, 4)` | Direct copy/assignment of a value |
| 23 | `0x3d0fc0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0xf, 4)` | Bitwise OR |
| 24 | `0x3d0fc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x3d0fc4` | **CBRANCH** | `` | `(ram, 0x3d0fe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3d0fcc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4858, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3d0fd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 28 | `0x3d0fd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x59b00, 4)` | Integer inequality comparison (!=) |
| 29 | `0x3d0fd8` | **CBRANCH** | `` | `(ram, 0x3d0ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3d0fdc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x3d0fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x3d0fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3d0fe4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3d0fe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x3d0fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002f5, 8)` | Store value to memory address |
| 36 | `0x3d0fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3d0fec` | **CAST** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x3d0ff0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x3d0ff0` | **CBRANCH** | `` | `(ram, 0x3d1124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3d0ffc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100002fd, 8), (const, 0xf, 8)` | Bitwise AND |
| 41 | `0x3d0ffc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3d0ffc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x4858, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3d0ffc` | **CAST** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x3d1010` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000305, 8), (const, 0xf, 8)` | Bitwise AND |
| 45 | `0x3d1010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x3d1010` | **CAST** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x3d1018` | **INT_ADD** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (unique, 0x100000d1, 8)` | Integer addition |
| 48 | `0x3d1018` | **INT_SUB** | `(unique, 0x100000d1, 8)` | `(const, 0x10, 8), (register, 0x4040, 8)` | Integer subtraction |
| 49 | `0x3d1018` | **CAST** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x3d1018` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000315, 8)` | Type cast without changing bit representation |
| 51 | `0x3d101c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3d101c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d1, 8), (unique, 0x100002d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3d101c` | **COPY** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 54 | `0x3d101c` | **COPY** | `(unique, 0x100002d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x3d1028` | **PTRADD** | `(register, 0x5000, 8)` | `(unique, 0x3b500, 8), (const, 0x44, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3d1028` | **PTRADD** | `(register, 0x5008, 8)` | `(unique, 0x3b500, 8), (const, 0x88, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3d102c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 58 | `0x3d1030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x1000031d, 8)` | Store value to memory address |
| 59 | `0x3d1030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4810, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3d1030` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3d1030` | **CAST** | `(unique, 0x1000031d, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 62 | `0x3d1034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x10000325, 8)` | Store value to memory address |
| 63 | `0x3d1034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (unique, 0x1000032d, 8)` | Store value to memory address |
| 64 | `0x3d1034` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x4810, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3d1034` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3d1034` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x4810, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3d1034` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3d1034` | **PTRADD** | `(unique, 0x10000046, 8)` | `(unique, 0x10000101, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3d1034` | **PTRADD** | `(unique, 0x285300, 8)` | `(unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3d1034` | **CAST** | `(unique, 0x10000325, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 71 | `0x3d1034` | **CAST** | `(unique, 0x1000032d, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 72 | `0x3d103c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0xcc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3d1040` | **PTRADD** | `(register, 0x5000, 8)` | `(unique, 0x3b500, 8), (const, 0x110, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3d1040` | **PTRADD** | `(register, 0x5008, 8)` | `(unique, 0x3b500, 8), (const, 0x220, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3d1044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000335, 8)` | Store value to memory address |
| 76 | `0x3d1044` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x4810, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3d1044` | **PTRADD** | `(unique, 0x10000249, 8)` | `(unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3d1044` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3d1044` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000251, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3d1044` | **CAST** | `(unique, 0x10000335, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x3d1048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 82 | `0x3d1048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3d1048` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3d104c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x5008, 8)` | Store value to memory address |
| 85 | `0x3d104c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 86 | `0x3d104c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3d104c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3d104c` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3d104c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3d104c` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3d104c` | **PTRADD** | `(unique, 0x285300, 8)` | `(unique, 0x10000261, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3d1050` | **LOAD** | `(unique, 0x1000033d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x3d1050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4860, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3d1050` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 95 | `0x3d1058` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x3b500, 8), (const, 0x330, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3d105c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 97 | `0x3d105c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x4830, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3d105c` | **PTRADD** | `(unique, 0x10000281, 8)` | `(unique, 0x10000161, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3d105c` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3d105c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000289, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3d1060` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 102 | `0x3d1060` | **CBRANCH** | `` | `(ram, 0x3d1084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3d1068` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4868, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3d106c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 105 | `0x3d1074` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1100, 4)` | Integer inequality comparison (!=) |
| 106 | `0x3d1078` | **CBRANCH** | `` | `(ram, 0x3d109c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3d107c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x3d1080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 109 | `0x3d1080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4860, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3d1088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x1100, 8)` | Direct function call |
| 111 | `0x3d108c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000345, 8)` | Store value to memory address |
| 112 | `0x3d108c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4860, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3d108c` | **CAST** | `(unique, 0x10000345, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 114 | `0x3d1090` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 115 | `0x3d1090` | **CBRANCH** | `` | `(ram, 0x3d1124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3d109c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3d109c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x4868, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3d10a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1100, 4)` | Store value to memory address |
| 119 | `0x3d10a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 120 | `0x3d10a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4870, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3d10ac` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb7e8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3d10b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 123 | `0x3d10b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 124 | `0x3d10b4` | **CBRANCH** | `` | `(ram, 0x3d110c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3d10bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x523f, 8)` | Direct function call |
| 126 | `0x3d10c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000034d, 8)` | Store value to memory address |
| 127 | `0x3d10c0` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x3d10c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 129 | `0x3d10c4` | **CBRANCH** | `` | `(ram, 0x3d1124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3d10d0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000355, 8), (const, 0x3f, 8)` | Bitwise AND |
| 131 | `0x3d10d0` | **CAST** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 132 | `0x3d10d8` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x1000035d, 8), (const, 0x3f, 8)` | Bitwise AND |
| 133 | `0x3d10d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x3d10d8` | **CAST** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 135 | `0x3d10dc` | **INT_ADD** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000365, 8), (unique, 0x100001a1, 8)` | Integer addition |
| 136 | `0x3d10dc` | **INT_SUB** | `(unique, 0x100001a1, 8)` | `(const, 0x40, 8), (register, 0x4040, 8)` | Integer subtraction |
| 137 | `0x3d10dc` | **CAST** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x3d10dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000036d, 8)` | Type cast without changing bit representation |
| 139 | `0x3d10e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3d10e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002c1, 8), (unique, 0x100002c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3d10e0` | **COPY** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 142 | `0x3d10e0` | **COPY** | `(unique, 0x100002c9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 143 | `0x3d10e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 144 | `0x3d10e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb7f0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3d10e8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3d10f4` | **PTRADD** | `(unique, 0x10000375, 8)` | `(unique, 0x3b500, 8), (const, 0x2e, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3d10f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000375, 8)` | Type cast without changing bit representation |
| 148 | `0x3d10fc` | **PTRADD** | `(unique, 0x1000037d, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x3d10fc` | **PTRADD** | `(unique, 0x10000385, 8)` | `(unique, 0x3b500, 8), (const, 0xa, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3d10fc` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x1000037d, 8)` | Type cast without changing bit representation |
| 151 | `0x3d10fc` | **CAST** | `(register, 0x5008, 8)` | `(unique, 0x10000385, 8)` | Type cast without changing bit representation |
| 152 | `0x3d1100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 153 | `0x3d1100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (register, 0x5000, 8)` | Store value to memory address |
| 154 | `0x3d1100` | **PTRSUB** | `(unique, 0x285300, 8)` | `(register, 0x4000, 8), (const, 0xb7f8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3d1100` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3d1100` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x285300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3d1100` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0xb800, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3d1108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 159 | `0x3d1108` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0xb800, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3d1108` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3d110c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x3d110c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3d1110` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 164 | `0x3d1110` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 165 | `0x3d1118` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 166 | `0x3d111c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x3d1120` | **BRANCH** | `` | `(ram, 0x3d1128, 1)` | Unconditional jump to target address |
| 168 | `0x3d1124` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 169 | `0x3d1128` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3d1134` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 171 | `0x3d1134` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (unique, 0x3b500, 8) | ? | — | 184 | 1055 | 871 |
| __ptr | (unique, 0x100002d1, 8) | ? | — | 463 | 1045 | 582 |
| __ptr | (unique, 0x100002d9, 8) | ? | — | 463 | 1046 | 583 |
| __ptr | (register, 0x4000, 8) | ? | — | 614 | 1053 | 439 |
| __ptr | (register, 0x4000, 8) | ? | — | 80 | 1049 | 969 |
| __ptr | (register, 0x4000, 8) | ? | — | 110 | 1050 | 940 |
| __ptr_00 | (register, 0x4000, 8) | ? | — | 249 | 612 | 363 |
| __ptr_00 | (register, 0x4000, 8) | ? | — | 200 | 1059 | 859 |
| __ptr_00 | (register, 0x4000, 8) | ? | — | 231 | 1060 | 829 |
| iVar1 | (register, 0x4000, 4) | ? | — | 605 | 899 | 294 |
| iVar1 | (register, 0x4000, 4) | ? | — | 898 | 899 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 899 | 900 | 1 |
| padVar2 | (unique, 0x3b500, 8) | ? | — | 299 | 1012 | 713 |
| padVar2 | (unique, 0x100002c1, 8) | ? | — | 460 | 1043 | 583 |
| padVar2 | (unique, 0x100002c9, 8) | ? | — | 460 | 1044 | 584 |
| padVar2 | (register, 0x4000, 8) | ? | — | 263 | 1064 | 801 |
| fr | (register, 0x4000, 8) | ? | — | 974 | 1019 | 45 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 78 | 459 | 381 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 57 | 886 | 829 |
| uVar3 | (unique, 0x59b00, 4) | ? | — | 78 | 163 | 85 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 30 | 1047 | 1017 |
| uVar3 | (register, 0x4040, 4) | ? | — | 73 | 886 | 813 |
| uVar3 | (register, 0x4040, 4) | ? | — | 886 | 887 | 1 |
| uVar3 | (register, 0x4048, 4) | ? | — | 459 | 672 | 213 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __ptr | (unique, 0x3b500, 8) | 0x3d101c | PTRADD@0x3d1028, PTRADD@0x3d1028, CAST@0x3d1030, PTRADD@0x3d103c, PTRADD@0x3d1040, PTRA... |
| __ptr | (register, 0x4000, 8) | 0x3d0ffc | CAST@0x3d0ffc, CAST@0x3d1010, CAST@0x3d1018, COPY@0x3d101c |
| __ptr_00 | (register, 0x4000, 8) | 0x3d109c | STORE@0x3d10a8 |
| iVar1 | (register, 0x4000, 4) | 0x3d1128 | COPY@0x3d1134 |
| padVar2 | (unique, 0x3b500, 8) | 0x3d10e0 | STORE@0x3d10e8, PTRADD@0x3d10f4, PTRADD@0x3d10fc, PTRADD@0x3d10fc |
| uVar3 | (unique, 0x3b200, 4) | 0x3d0fbc | INT_OR@0x3d0fc0 |
| uVar3 | (register, 0x4040, 4) | 0x3d0fb0 | INT_LESS@0x3d0fbc, MULTIEQUAL@0x3d0fbc |

### SSA Def-Use Graph

Nodes: 24 | Edges: 102

## Decompiler AST

Nodes: 368 | Edges: 367

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d0f74 | — |
| block_1 | BlockNode | B1 | 0x3d0fac | — |
| block_2 | BlockNode | B2 | 0x3d0f9c | — |
| block_3 | BlockNode | B3 | 0x3d0fb0 | — |
| block_4 | BlockNode | B4 | 0x3d0fbc | — |
| block_5 | BlockNode | B5 | 0x3d0fbc | — |
| block_6 | BlockNode | B6 | 0x3d0fc8 | — |
| block_7 | BlockNode | B7 | 0x3d0fdc | — |
| block_8 | BlockNode | B8 | 0x3d0fe4 | — |
| block_9 | BlockNode | B9 | 0x3d0ffc | — |
| block_10 | BlockNode | B10 | 0x3d101c | — |
| block_11 | BlockNode | B11 | 0x3d101c | — |
| block_12 | BlockNode | B12 | 0x3d1064 | — |
| block_13 | BlockNode | B13 | 0x3d107c | — |
| block_14 | BlockNode | B14 | 0x3d1084 | — |
| block_15 | BlockNode | B15 | 0x3d109c | — |
| block_16 | BlockNode | B16 | 0x3d10b8 | — |
| block_17 | BlockNode | B17 | 0x3d1124 | — |
| block_18 | BlockNode | B18 | 0x3d10c8 | — |
| block_19 | BlockNode | B19 | 0x3d10e0 | — |
| block_20 | BlockNode | B20 | 0x3d10e0 | — |
| block_21 | BlockNode | B21 | 0x3d110c | — |
| block_22 | BlockNode | B22 | 0x3d1128 | — |
| stmt_0 | StmtNode | load | 0x3d0f8c | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d0f8c | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x93d8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d0f8c | 2 |
| expr_5 | ExprNode | (unique, 0x100000a1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d0f90 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x5, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d0f98 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3d0f98 | 5 |
| expr_11 | ExprNode | None (ram, 0x3d0fac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d0fa4 | 6 |
| expr_13 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002e1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d0fa4 | 7 |
| expr_15 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d0fa4 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000091, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | load | 0x3d0fa4 | 9 |
| expr_19 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100002e5, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d0fa4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0x81cdc0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d0fa4 | 11 |
| expr_23 | ExprNode | (unique, 0x100002e1, 4) (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d0fa4 | 12 |
| expr_25 | ExprNode | (unique, 0x100002e5, 8) (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3d0fa8 | 13 |
| expr_27 | ExprNode | None (ram, 0x3d0fb0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d0fac | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x3d0fb0 | 15 |
| expr_31 | ExprNode | (unique, 0x100002ed, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d0fb0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (register, 0x4040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d0fb0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d0fb0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x100002ed, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d0fbc | 19 |
| expr_39 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 4), (const, 0x2201, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3d0fbc | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d0fbc | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d0fbc | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x2200, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d0fc0 | 23 |
| expr_47 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0xf, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d0fc4 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3d0fc4 | 25 |
| expr_51 | ExprNode | None (ram, 0x3d0fe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d0fcc | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4858, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3d0fd0 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d0fd4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x59b00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3d0fd8 | 29 |
| expr_59 | ExprNode | None (ram, 0x3d0ffc, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | call | 0x3d0fdc | 30 |
| expr_61 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3d0fe0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d0fe0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d0fe4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x59b00, 4) | — | — |
| stmt_68 | StmtNode | call | 0x3d0fe8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3d0fec | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002f5, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d0fec | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d0fec | 37 |
| expr_75 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d0ff0 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3d0ff0 | 39 |
| expr_79 | ExprNode | None (ram, 0x3d1124, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d0ffc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x100002fd, 8), (const, 0xf, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d0ffc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d0ffc | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x4858, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d0ffc | 43 |
| expr_87 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d1010 | 44 |
| expr_89 | ExprNode | (unique, 0x7e500, 8) (unique, 0x10000305, 8), (const, 0xf, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d1010 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d1010 | 46 |
| expr_93 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d1018 | 47 |
| expr_95 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d1018 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d1, 8) (const, 0x10, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d1018 | 49 |
| expr_99 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d1018 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000315, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x3d101c | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d101c | 52 |
| expr_105 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002d1, 8), (unique, 0x100002d9, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d101c | 53 |
| expr_107 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3d101c | 54 |
| expr_109 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d1028 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 8) (unique, 0x3b500, 8), (const, 0x44, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d1028 | 56 |
| expr_113 | ExprNode | (register, 0x5008, 8) (unique, 0x3b500, 8), (const, 0x88, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x3d102c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x59b00, 4) | — | — |
| stmt_116 | StmtNode | store | 0x3d1030 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x1000031d, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d1030 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4810, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d1030 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d1030 | 61 |
| expr_123 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x3b500, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3d1034 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x10000325, 8) | — | — |
| stmt_126 | StmtNode | store | 0x3d1034 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (unique, 0x1000032d, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d1034 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x4810, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d1034 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d1034 | 66 |
| expr_133 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x4810, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3d1034 | 67 |
| expr_135 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d1034 | 68 |
| expr_137 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000101, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x3d1034 | 69 |
| expr_139 | ExprNode | (unique, 0x285300, 8) (unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d1034 | 70 |
| expr_141 | ExprNode | (unique, 0x10000325, 8) (register, 0x5008, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d1034 | 71 |
| expr_143 | ExprNode | (unique, 0x1000032d, 8) (register, 0x5000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3d103c | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x3b500, 8), (const, 0xcc, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d1040 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 8) (unique, 0x3b500, 8), (const, 0x110, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d1040 | 74 |
| expr_149 | ExprNode | (register, 0x5008, 8) (unique, 0x3b500, 8), (const, 0x220, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3d1044 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000335, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3d1044 | 76 |
| expr_153 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x4810, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d1044 | 77 |
| expr_155 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_156 | StmtNode | assignment | 0x3d1044 | 78 |
| expr_157 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d1044 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000251, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d1044 | 80 |
| expr_161 | ExprNode | (unique, 0x10000335, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | store | 0x3d1048 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x3b500, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d1048 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4830, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d1048 | 83 |
| expr_167 | ExprNode | (unique, 0x10000129, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3d104c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x5008, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3d104c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d104c | 86 |
| expr_173 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x4830, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d104c | 87 |
| expr_175 | ExprNode | (unique, 0x10000141, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3d104c | 88 |
| expr_177 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x4830, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3d104c | 89 |
| expr_179 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d104c | 90 |
| expr_181 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_182 | StmtNode | assignment | 0x3d104c | 91 |
| expr_183 | ExprNode | (unique, 0x285300, 8) (unique, 0x10000261, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3d1050 | 92 |
| expr_185 | ExprNode | (unique, 0x1000033d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3d1050 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4860, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3d1050 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (unique, 0x1000033d, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3d1058 | 95 |
| expr_191 | ExprNode | (unique, 0x24100, 8) (unique, 0x3b500, 8), (const, 0x330, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | store | 0x3d105c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3d105c | 97 |
| expr_195 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x4830, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3d105c | 98 |
| expr_197 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000161, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_198 | StmtNode | assignment | 0x3d105c | 99 |
| expr_199 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3d105c | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000289, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3d1060 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x3d1060 | 102 |
| expr_205 | ExprNode | None (ram, 0x3d1084, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3d1068 | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4868, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3d106c | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3d1074 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1100, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3d1078 | 106 |
| expr_213 | ExprNode | None (ram, 0x3d109c, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | call | 0x3d107c | 107 |
| expr_215 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | store | 0x3d1080 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3d1080 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4860, 8) | — | — |
| stmt_220 | StmtNode | call | 0x3d1088 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x1100, 8) | — | — |
| stmt_222 | StmtNode | store | 0x3d108c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000345, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3d108c | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4860, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3d108c | 113 |
| expr_227 | ExprNode | (unique, 0x10000345, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3d1090 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x3d1090 | 115 |
| expr_231 | ExprNode | None (ram, 0x3d1124, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3d109c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3d109c | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x4868, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3d10a4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1100, 4) | — | — |
| stmt_238 | StmtNode | store | 0x3d10a8 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3d10a8 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4870, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3d10ac | 121 |
| expr_243 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb7e8, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3d10b0 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3d10b4 | 123 |
| expr_247 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x3d10b4 | 124 |
| expr_249 | ExprNode | None (ram, 0x3d110c, 1), (unique, 0x31400, 1) | — | — |
| stmt_250 | StmtNode | call | 0x3d10bc | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x523f, 8) | — | — |
| stmt_252 | StmtNode | store | 0x3d10c0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000034d, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3d10c0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3d10c4 | 128 |
| expr_257 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3d10c4 | 129 |
| expr_259 | ExprNode | None (ram, 0x3d1124, 1), (unique, 0x31600, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3d10d0 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x10000355, 8), (const, 0x3f, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3d10d0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3d10d8 | 132 |
| expr_265 | ExprNode | (unique, 0x7e500, 8) (unique, 0x1000035d, 8), (const, 0x3f, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3d10d8 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3d10d8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3d10dc | 135 |
| expr_271 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000365, 8), (unique, 0x100001a1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3d10dc | 136 |
| expr_273 | ExprNode | (unique, 0x100001a1, 8) (const, 0x40, 8), (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3d10dc | 137 |
| expr_275 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3d10dc | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000036d, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x3d10e0 | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3d10e0 | 140 |
| expr_281 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002c1, 8), (unique, 0x100002c9, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3d10e0 | 141 |
| expr_283 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3d10e0 | 142 |
| expr_285 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | store | 0x3d10e8 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x3b500, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3d10e8 | 144 |
| expr_289 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb7f0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3d10e8 | 145 |
| expr_291 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3d10f4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000375, 8) (unique, 0x3b500, 8), (const, 0x2e, 8), (const, 0x100... | — | — |
| stmt_294 | StmtNode | assignment | 0x3d10f4 | 147 |
| expr_295 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000375, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3d10fc | 148 |
| expr_297 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x100, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3d10fc | 149 |
| expr_299 | ExprNode | (unique, 0x10000385, 8) (unique, 0x3b500, 8), (const, 0xa, 8), (const, 0x100, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3d10fc | 150 |
| expr_301 | ExprNode | (register, 0x5000, 8) (unique, 0x1000037d, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3d10fc | 151 |
| expr_303 | ExprNode | (register, 0x5008, 8) (unique, 0x10000385, 8) | — | — |
| stmt_304 | StmtNode | store | 0x3d1100 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x5008, 8) | — | — |
| stmt_306 | StmtNode | store | 0x3d1100 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (register, 0x5000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3d1100 | 154 |
| expr_309 | ExprNode | (unique, 0x285300, 8) (register, 0x4000, 8), (const, 0xb7f8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3d1100 | 155 |
| expr_311 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3d1100 | 156 |
| expr_313 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x285300, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3d1100 | 157 |
| expr_315 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0xb800, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3d1108 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3d1108 | 159 |
| expr_319 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0xb800, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3d1108 | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | load | 0x3d110c | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3d110c | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3d1110 | 163 |
| expr_327 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3d1110 | 164 |
| expr_329 | ExprNode | (register, 0x4010, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_330 | StmtNode | call | 0x3d1118 | 165 |
| expr_331 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_332 | StmtNode | assignment | 0x3d111c | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x3d1120 | 167 |
| expr_335 | ExprNode | None (ram, 0x3d1128, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3d1124 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3d1128 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_340 | StmtNode | return | 0x3d1134 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3d1134 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d0f8c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 1 | 0x3d0f8c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x93d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x93d8, 8) | inferred |
| 2 | 0x3d0f8c | (unique, 0x100000a1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3d0f90 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x5, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x5, 4) | exact |
| 4 | 0x3d0f98 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 5 | 0x3d0f98 | if ((unique, 0x1d00, 1)) goto (ram, 0x3d0fac, 1) |  | (ram, 0x3d0fac, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x3d0fa4 | (unique, 0xb700, 8) = int_sext((unique, 0x100002e1, 4)) | (unique, 0xb700, 8) | (unique, 0x100002e1, 4) | inferred |
| 7 | 0x3d0fa4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 8 | 0x3d0fa4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000091, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000091, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3d0fa4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100002e5, 8) | exact |
| 10 | 0x3d0fa4 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0x81cdc0, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0x81cdc0, 8) | inferred |
| 11 | 0x3d0fa4 | (unique, 0x100002e1, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100002e1, 4) | (unique, 0x78c00, 4) | inferred |
| 12 | 0x3d0fa4 | (unique, 0x100002e5, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100002e5, 8) | (unique, 0xe300, 8) | inferred |
| 13 | 0x3d0fa8 | branch((ram, 0x3d0fb0, 1)) |  | (ram, 0x3d0fb0, 1) | inferred |
| 14 | 0x3d0fac | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x3d0fb0 | (unique, 0x100002ed, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002ed, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x3d0fb0 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 17 | 0x3d0fb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 18 | 0x3d0fb0 | (register, 0x4000, 8) = cast((unique, 0x100002ed, 8)) | (register, 0x4000, 8) | (unique, 0x100002ed, 8) | inferred |
| 19 | 0x3d0fbc | (unique, 0x3600, 1) = int_less((register, 0x4040, 4), (const, 0x2201, 4)) | (unique, 0x3600, 1) | (register, 0x4040, 4), (const, 0x2201, 4) | inferred |
| 20 | 0x3d0fbc | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 21 | 0x3d0fbc | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 22 | 0x3d0fbc | (register, 0x4048, 4) = copy((const, 0x2200, 4)) | (register, 0x4048, 4) | (const, 0x2200, 4) | inferred |
| 23 | 0x3d0fc0 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0xf, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0xf, 4) | inferred |
| 24 | 0x3d0fc4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3d0fc4 | if ((unique, 0x31600, 1)) goto (ram, 0x3d0fe4, 1) |  | (ram, 0x3d0fe4, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x3d0fcc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4858, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4858, 8) | inferred |
| 27 | 0x3d0fd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 28 | 0x3d0fd4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x59b00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x59b00, 4) | inferred |
| 29 | 0x3d0fd8 | if ((register, 0x108, 1)) goto (ram, 0x3d0ffc, 1) |  | (ram, 0x3d0ffc, 1), (register, 0x108, 1) | inferred |
| 30 | 0x3d0fdc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x3d0fe0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 32 | 0x3d0fe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 33 | 0x3d0fe4 | (register, 0x4000, 8) = int_zext((unique, 0x59b00, 4)) | (register, 0x4000, 8) | (unique, 0x59b00, 4) | inferred |
| 34 | 0x3d0fe8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x3d0fec | *((unique, 0xc200, 8)) = (unique, 0x100002f5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002f5, 8) | exact |
| 36 | 0x3d0fec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 37 | 0x3d0fec | (unique, 0x100002f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x3d0ff0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3d0ff0 | if ((unique, 0x31600, 1)) goto (ram, 0x3d1124, 1) |  | (ram, 0x3d1124, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x3d0ffc | (register, 0x4040, 8) = int_and((unique, 0x100002fd, 8), (const, 0xf, 8)) | (register, 0x4040, 8) | (unique, 0x100002fd, 8), (const, 0xf, 8) | inferred |
| 41 | 0x3d0ffc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x3d0ffc | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4858, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x4858, 8) | inferred |
| 43 | 0x3d0ffc | (unique, 0x100002fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x3d1010 | (unique, 0x7e500, 8) = int_and((unique, 0x10000305, 8), (const, 0xf, 8)) | (unique, 0x7e500, 8) | (unique, 0x10000305, 8), (const, 0xf, 8) | inferred |
| 45 | 0x3d1010 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3d1010 | (unique, 0x10000305, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x3d1018 | (unique, 0x10000315, 8) = (unique, 0x1000030d, 8) + (unique, 0x100000d1, 8) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (unique, 0x100000d1, 8) | exact |
| 48 | 0x3d1018 | (unique, 0x100000d1, 8) = (const, 0x10, 8) - (register, 0x4040, 8) | (unique, 0x100000d1, 8) | (const, 0x10, 8), (register, 0x4040, 8) | exact |
| 49 | 0x3d1018 | (unique, 0x1000030d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x3d1018 | (unique, 0x23700, 8) = cast((unique, 0x10000315, 8)) | (unique, 0x23700, 8) | (unique, 0x10000315, 8) | inferred |
| 51 | 0x3d101c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 52 | 0x3d101c | (unique, 0x3b500, 8) = phi((unique, 0x100002d1, 8), (unique, 0x100002d9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d1, 8), (unique, 0x100002d9, 8) | inferred |
| 53 | 0x3d101c | (unique, 0x100002d1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002d1, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x3d101c | (unique, 0x100002d9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d9, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x3d1028 | (register, 0x5000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x44, 8), (const, 0x8, 8)) | (register, 0x5000, 8) | (unique, 0x3b500, 8), (const, 0x44, 8), (const, 0x8, 8) | inferred |
| 56 | 0x3d1028 | (register, 0x5008, 8) = ptradd((unique, 0x3b500, 8), (const, 0x88, 8), (const, 0x8, 8)) | (register, 0x5008, 8) | (unique, 0x3b500, 8), (const, 0x88, 8), (const, 0x8, 8) | inferred |
| 57 | 0x3d102c | *((register, 0x40a0, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x59b00, 4) | exact |
| 58 | 0x3d1030 | *((unique, 0x100000e1, 8)) = (unique, 0x1000031d, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x1000031d, 8) | exact |
| 59 | 0x3d1030 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4810, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4810, 8) | inferred |
| 60 | 0x3d1030 | (unique, 0x100000e1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3d1030 | (unique, 0x1000031d, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000031d, 8) | (unique, 0x3b500, 8) | inferred |
| 62 | 0x3d1034 | *((unique, 0x100000f9, 8)) = (unique, 0x10000325, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x10000325, 8) | exact |
| 63 | 0x3d1034 | *((unique, 0x285300, 8)) = (unique, 0x1000032d, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (unique, 0x1000032d, 8) | exact |
| 64 | 0x3d1034 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4810, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x4810, 8) | inferred |
| 65 | 0x3d1034 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3d1034 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x4810, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x4810, 8) | inferred |
| 67 | 0x3d1034 | (unique, 0x10000219, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 68 | 0x3d1034 | (unique, 0x10000046, 8) = ptradd((unique, 0x10000101, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000046, 8) | (unique, 0x10000101, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 69 | 0x3d1034 | (unique, 0x285300, 8) = ptradd((unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x285300, 8) | (unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 70 | 0x3d1034 | (unique, 0x10000325, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000325, 8) | (register, 0x5008, 8) | inferred |
| 71 | 0x3d1034 | (unique, 0x1000032d, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000032d, 8) | (register, 0x5000, 8) | inferred |
| 72 | 0x3d103c | (unique, 0x23700, 8) = ptradd((unique, 0x3b500, 8), (const, 0xcc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x3b500, 8), (const, 0xcc, 8), (const, 0x8, 8) | inferred |
| 73 | 0x3d1040 | (register, 0x5000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x110, 8), (const, 0x8, 8)) | (register, 0x5000, 8) | (unique, 0x3b500, 8), (const, 0x110, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3d1040 | (register, 0x5008, 8) = ptradd((unique, 0x3b500, 8), (const, 0x220, 8), (const, 0x8, 8)) | (register, 0x5008, 8) | (unique, 0x3b500, 8), (const, 0x220, 8), (const, 0x8, 8) | inferred |
| 75 | 0x3d1044 | *((unique, 0xc200, 8)) = (unique, 0x10000335, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000335, 8) | exact |
| 76 | 0x3d1044 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x4810, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x4810, 8) | inferred |
| 77 | 0x3d1044 | (unique, 0x10000249, 8) = ptradd((unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000111, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 78 | 0x3d1044 | (unique, 0x10000251, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3d1044 | (unique, 0xc200, 8) = ptradd((unique, 0x10000251, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000251, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 80 | 0x3d1044 | (unique, 0x10000335, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000335, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x3d1048 | *((unique, 0x10000129, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (unique, 0x3b500, 8) | exact |
| 82 | 0x3d1048 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4830, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4830, 8) | inferred |
| 83 | 0x3d1048 | (unique, 0x10000129, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 84 | 0x3d104c | *((unique, 0x10000141, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x5008, 8) | exact |
| 85 | 0x3d104c | *((unique, 0x285300, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8) | exact |
| 86 | 0x3d104c | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x4830, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x4830, 8) | inferred |
| 87 | 0x3d104c | (unique, 0x10000141, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 88 | 0x3d104c | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x4830, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x4830, 8) | inferred |
| 89 | 0x3d104c | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3d104c | (unique, 0x1000004e, 8) = ptradd((unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000149, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 91 | 0x3d104c | (unique, 0x285300, 8) = ptradd((unique, 0x10000261, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x285300, 8) | (unique, 0x10000261, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 92 | 0x3d1050 | (unique, 0x1000033d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000033d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x3d1050 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4860, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4860, 8) | inferred |
| 94 | 0x3d1050 | (register, 0x4000, 8) = cast((unique, 0x1000033d, 8)) | (register, 0x4000, 8) | (unique, 0x1000033d, 8) | inferred |
| 95 | 0x3d1058 | (unique, 0x24100, 8) = ptradd((unique, 0x3b500, 8), (const, 0x330, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x3b500, 8), (const, 0x330, 8), (const, 0x8, 8) | inferred |
| 96 | 0x3d105c | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 97 | 0x3d105c | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x4830, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x4830, 8) | inferred |
| 98 | 0x3d105c | (unique, 0x10000281, 8) = ptradd((unique, 0x10000161, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000161, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 99 | 0x3d105c | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 100 | 0x3d105c | (unique, 0xc200, 8) = ptradd((unique, 0x10000289, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000289, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 101 | 0x3d1060 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3d1060 | if ((unique, 0x31600, 1)) goto (ram, 0x3d1084, 1) |  | (ram, 0x3d1084, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x3d1068 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4868, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4868, 8) | inferred |
| 104 | 0x3d106c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 105 | 0x3d1074 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1100, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1100, 4) | inferred |
| 106 | 0x3d1078 | if ((register, 0x108, 1)) goto (ram, 0x3d109c, 1) |  | (ram, 0x3d109c, 1), (register, 0x108, 1) | inferred |
| 107 | 0x3d107c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x3d1080 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 109 | 0x3d1080 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4860, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4860, 8) | inferred |
| 110 | 0x3d1088 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x1100, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x1100, 8) | inferred |
| 111 | 0x3d108c | *((unique, 0xc200, 8)) = (unique, 0x10000345, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000345, 8) | exact |
| 112 | 0x3d108c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4860, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4860, 8) | inferred |
| 113 | 0x3d108c | (unique, 0x10000345, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000345, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x3d1090 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3d1090 | if ((unique, 0x31600, 1)) goto (ram, 0x3d1124, 1) |  | (ram, 0x3d1124, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x3d109c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x3d109c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x4868, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x4868, 8) | inferred |
| 118 | 0x3d10a4 | *((register, 0x4040, 8)) = (const, 0x1100, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1100, 4) | exact |
| 119 | 0x3d10a8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 120 | 0x3d10a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4870, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4870, 8) | inferred |
| 121 | 0x3d10ac | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7e8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb7e8, 8) | inferred |
| 122 | 0x3d10b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 123 | 0x3d10b4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 124 | 0x3d10b4 | if ((unique, 0x31400, 1)) goto (ram, 0x3d110c, 1) |  | (ram, 0x3d110c, 1), (unique, 0x31400, 1) | inferred |
| 125 | 0x3d10bc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x523f, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x523f, 8) | inferred |
| 126 | 0x3d10c0 | *((unique, 0x24100, 8)) = (unique, 0x1000034d, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000034d, 8) | exact |
| 127 | 0x3d10c0 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x3d10c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x3d10c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3d1124, 1) |  | (ram, 0x3d1124, 1), (unique, 0x31600, 1) | inferred |
| 130 | 0x3d10d0 | (register, 0x4040, 8) = int_and((unique, 0x10000355, 8), (const, 0x3f, 8)) | (register, 0x4040, 8) | (unique, 0x10000355, 8), (const, 0x3f, 8) | inferred |
| 131 | 0x3d10d0 | (unique, 0x10000355, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8) | inferred |
| 132 | 0x3d10d8 | (unique, 0x7e500, 8) = int_and((unique, 0x1000035d, 8), (const, 0x3f, 8)) | (unique, 0x7e500, 8) | (unique, 0x1000035d, 8), (const, 0x3f, 8) | inferred |
| 133 | 0x3d10d8 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 134 | 0x3d10d8 | (unique, 0x1000035d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x3d10dc | (unique, 0x1000036d, 8) = (unique, 0x10000365, 8) + (unique, 0x100001a1, 8) | (unique, 0x1000036d, 8) | (unique, 0x10000365, 8), (unique, 0x100001a1, 8) | exact |
| 136 | 0x3d10dc | (unique, 0x100001a1, 8) = (const, 0x40, 8) - (register, 0x4040, 8) | (unique, 0x100001a1, 8) | (const, 0x40, 8), (register, 0x4040, 8) | exact |
| 137 | 0x3d10dc | (unique, 0x10000365, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x3d10dc | (unique, 0x23700, 8) = cast((unique, 0x1000036d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036d, 8) | inferred |
| 139 | 0x3d10e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 140 | 0x3d10e0 | (unique, 0x3b500, 8) = phi((unique, 0x100002c1, 8), (unique, 0x100002c9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002c1, 8), (unique, 0x100002c9, 8) | inferred |
| 141 | 0x3d10e0 | (unique, 0x100002c1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x3d10e0 | (unique, 0x100002c9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002c9, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x3d10e8 | *((unique, 0x100001b1, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (unique, 0x3b500, 8) | exact |
| 144 | 0x3d10e8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7f0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb7f0, 8) | inferred |
| 145 | 0x3d10e8 | (unique, 0x100001b1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 146 | 0x3d10f4 | (unique, 0x10000375, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2e, 8), (const, 0x100, 8)) | (unique, 0x10000375, 8) | (unique, 0x3b500, 8), (const, 0x2e, 8), (const, 0x100, 8) | inferred |
| 147 | 0x3d10f4 | (unique, 0x24100, 8) = cast((unique, 0x10000375, 8)) | (unique, 0x24100, 8) | (unique, 0x10000375, 8) | inferred |
| 148 | 0x3d10fc | (unique, 0x1000037d, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x100, 8)) | (unique, 0x1000037d, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x100, 8) | inferred |
| 149 | 0x3d10fc | (unique, 0x10000385, 8) = ptradd((unique, 0x3b500, 8), (const, 0xa, 8), (const, 0x100, 8)) | (unique, 0x10000385, 8) | (unique, 0x3b500, 8), (const, 0xa, 8), (const, 0x100, 8) | inferred |
| 150 | 0x3d10fc | (register, 0x5000, 8) = cast((unique, 0x1000037d, 8)) | (register, 0x5000, 8) | (unique, 0x1000037d, 8) | inferred |
| 151 | 0x3d10fc | (register, 0x5008, 8) = cast((unique, 0x10000385, 8)) | (register, 0x5008, 8) | (unique, 0x10000385, 8) | inferred |
| 152 | 0x3d1100 | *((unique, 0x100001d9, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x5008, 8) | exact |
| 153 | 0x3d1100 | *((unique, 0x100001e1, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (register, 0x5000, 8) | exact |
| 154 | 0x3d1100 | (unique, 0x285300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7f8, 8)) | (unique, 0x285300, 8) | (register, 0x4000, 8), (const, 0xb7f8, 8) | inferred |
| 155 | 0x3d1100 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 156 | 0x3d1100 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x285300, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x285300, 8), (const, 0x0, 8) | inferred |
| 157 | 0x3d1100 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0xb800, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0xb800, 8) | inferred |
| 158 | 0x3d1108 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 159 | 0x3d1108 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0xb800, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0xb800, 8) | inferred |
| 160 | 0x3d1108 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 161 | 0x3d110c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x3d110c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 163 | 0x3d1110 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 164 | 0x3d1110 | (register, 0x4010, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4010, 8) | (unique, 0x4cd00, 4) | inferred |
| 165 | 0x3d1118 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 166 | 0x3d111c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x3d1120 | branch((ram, 0x3d1128, 1)) |  | (ram, 0x3d1128, 1) | inferred |
| 168 | 0x3d1124 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 169 | 0x3d1128 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 170 | 0x3d1134 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 171 | 0x3d1134 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0f74\n0x3d0f98"]
    BB1["Block 1\n0x3d0fac\n0x3d0fac"]
    BB2["Block 2\n0x3d0f9c\n0x3d0fa8"]
    BB3["Block 3\n0x3d0fb0\n0x3d0fbc"]
    BB4["Block 4\n0x3d0fbc\n0x3d0fbc"]
    BB5["Block 5\n0x3d0fbc\n0x3d0fc4"]
    BB6["Block 6\n0x3d0fc8\n0x3d0fd8"]
    BB7["Block 7\n0x3d0fdc\n0x3d0fe0"]
    BB8["Block 8\n0x3d0fe4\n0x3d0ff0"]
    BB9["Block 9\n0x3d0ffc\n0x3d101c"]
    BB10["Block 10\n0x3d101c\n0x3d101c"]
    BB11["Block 11\n0x3d101c\n0x3d1060"]
    BB12["Block 12\n0x3d1064\n0x3d1078"]
    BB13["Block 13\n0x3d107c\n0x3d1080"]
    BB14["Block 14\n0x3d1084\n0x3d1090"]
    BB15["Block 15\n0x3d109c\n0x3d10b4"]
    BB16["Block 16\n0x3d10b8\n0x3d10c4"]
    BB17["Block 17\n0x3d1124\n0x3d1124"]
    BB18["Block 18\n0x3d10c8\n0x3d10e0"]
    BB19["Block 19\n0x3d10e0\n0x3d10e0"]
    BB20["Block 20\n0x3d10e0\n0x3d1108"]
    BB21["Block 21\n0x3d110c\n0x3d1120"]
    BB22["Block 22\n0x3d1128\n0x3d1134"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d0f74 | 0x3d0f98 | 0 | 2 |
| 1 | 0x3d0fac | 0x3d0fac | 1 | 1 |
| 2 | 0x3d0f9c | 0x3d0fa8 | 1 | 1 |
| 3 | 0x3d0fb0 | 0x3d0fbc | 2 | 2 |
| 4 | 0x3d0fbc | 0x3d0fbc | 1 | 1 |
| 5 | 0x3d0fbc | 0x3d0fc4 | 2 | 2 |
| 6 | 0x3d0fc8 | 0x3d0fd8 | 1 | 2 |
| 7 | 0x3d0fdc | 0x3d0fe0 | 1 | 1 |
| 8 | 0x3d0fe4 | 0x3d0ff0 | 2 | 2 |
| 9 | 0x3d0ffc | 0x3d101c | 2 | 2 |
| 10 | 0x3d101c | 0x3d101c | 1 | 1 |
| 11 | 0x3d101c | 0x3d1060 | 2 | 2 |
| 12 | 0x3d1064 | 0x3d1078 | 1 | 2 |
| 13 | 0x3d107c | 0x3d1080 | 1 | 1 |
| 14 | 0x3d1084 | 0x3d1090 | 2 | 2 |
| 15 | 0x3d109c | 0x3d10b4 | 2 | 2 |
| 16 | 0x3d10b8 | 0x3d10c4 | 1 | 2 |
| 17 | 0x3d1124 | 0x3d1124 | 3 | 1 |
| 18 | 0x3d10c8 | 0x3d10e0 | 1 | 2 |
| 19 | 0x3d10e0 | 0x3d10e0 | 1 | 1 |
| 20 | 0x3d10e0 | 0x3d1108 | 2 | 1 |
| 21 | 0x3d110c | 0x3d1120 | 2 | 1 |
| 22 | 0x3d1128 | 0x3d1134 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0f74\n0x3d0f9b"]
    BB1["Block 1\n0x3d0f9c\n0x3d0fab"]
    BB2["Block 2\n0x3d0fac\n0x3d0faf"]
    BB3["Block 3\n0x3d0fb0\n0x3d0fc7"]
    BB4["Block 4\n0x3d0fc8\n0x3d0fdb"]
    BB5["Block 5\n0x3d0fdc\n0x3d0fe3"]
    BB6["Block 6\n0x3d0fe4\n0x3d0ff3"]
    BB7["Block 7\n0x3d0ff4\n0x3d0ffb"]
    BB8["Block 8\n0x3d0ffc\n0x3d1063"]
    BB9["Block 9\n0x3d1064\n0x3d107b"]
    BB10["Block 10\n0x3d107c\n0x3d1083"]
    BB11["Block 11\n0x3d1084\n0x3d1093"]
    BB12["Block 12\n0x3d1094\n0x3d109b"]
    BB13["Block 13\n0x3d109c\n0x3d10b7"]
    BB14["Block 14\n0x3d10b8\n0x3d10c7"]
    BB15["Block 15\n0x3d10c8\n0x3d110b"]
    BB16["Block 16\n0x3d110c\n0x3d1123"]
    BB17["Block 17\n0x3d1124\n0x3d1127"]
    BB18["Block 18\n0x3d1128\n0x3d1137"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d0f74 | 0x3d0f9b | 10 |
| 1 | 0x3d0f9c | 0x3d0fab | 4 |
| 2 | 0x3d0fac | 0x3d0faf | 1 |
| 3 | 0x3d0fb0 | 0x3d0fc7 | 6 |
| 4 | 0x3d0fc8 | 0x3d0fdb | 5 |
| 5 | 0x3d0fdc | 0x3d0fe3 | 2 |
| 6 | 0x3d0fe4 | 0x3d0ff3 | 4 |
| 7 | 0x3d0ff4 | 0x3d0ffb | 2 |
| 8 | 0x3d0ffc | 0x3d1063 | 26 |
| 9 | 0x3d1064 | 0x3d107b | 6 |
| 10 | 0x3d107c | 0x3d1083 | 2 |
| 11 | 0x3d1084 | 0x3d1093 | 4 |
| 12 | 0x3d1094 | 0x3d109b | 2 |
| 13 | 0x3d109c | 0x3d10b7 | 7 |
| 14 | 0x3d10b8 | 0x3d10c7 | 4 |
| 15 | 0x3d10c8 | 0x3d110b | 17 |
| 16 | 0x3d110c | 0x3d1123 | 6 |
| 17 | 0x3d1124 | 0x3d1127 | 1 |
| 18 | 0x3d1128 | 0x3d1137 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 5 | 9 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x100001b1, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_buffers["INT123_frame_buffers"]
    INT123_set_synth_functions_caller["INT123_set_synth_functions"]
    INT123_set_synth_functions_caller --> INT123_frame_buffers
    free_callee["free"]
    INT123_frame_buffers -->|"call"| free_callee
    malloc_callee["malloc"]
    INT123_frame_buffers -->|"call"| malloc_callee
    free_callee["free"]
    INT123_frame_buffers -->|"call"| free_callee
    malloc_callee["malloc"]
    INT123_frame_buffers -->|"call"| malloc_callee
    malloc_callee["malloc"]
    INT123_frame_buffers -->|"call"| malloc_callee
    memset_callee["memset"]
    INT123_frame_buffers -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_set_synth_functions` | `—` | `0x3dd104` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d0fdc` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d0fe8` | No | Yes | malloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d107c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d1088` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d10bc` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d1118` | No | Yes | memset |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b9a0` | — | — | INDIRECTION | No | Yes |
| `0x89b000` | — | — | DATA | No | Yes |
| `0x3dd31c` | INT123_set_synth_functions | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | INT123_frame_buffers | — | WRITE | Yes | Yes |
