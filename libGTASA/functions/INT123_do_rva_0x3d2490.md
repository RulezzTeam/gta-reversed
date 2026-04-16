# Function: `INT123_do_rva`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d2490` |
| **Signature** | `void INT123_do_rva(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x3d2490` .. `0x3d2603` |

## Function Metadata

**Comment:**

frame.c:949
DWARF DIE: 1f0cb7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d2490
 * Signature: void INT123_do_rva(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pow @ 0x329170 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: double | double
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* frame.c:949
   DWARF DIE: 1f0cb7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_do_rva(mpg123_handle *fr)

{
  int iVar1;
  ulong uVar2;
  float fVar3;
  double param4;
  double dVar4;
  
                    /* Unresolved local var: double rvafact@[???]
                       Unresolved local var: double gain@[???]
                       Unresolved local var: double peak@[???]
                       Unresolved local var: double newscale@[???] */
                    /* Begin: inline int get_rva(mpg123_handle * fr, double * peak, double * gain)
                       Unresolved local var: int ret@[???]
                       Unresolved local var: double g@[???]
                       Unresolved local var: double p@[???] */
  iVar1 = (fr->p).rva;
  param4 = -1.0;
  if (iVar1 == 0) {
    dVar4 = 1.0;
  }
  else {
    if (iVar1 == 2) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int rt@[???] */
      uVar2 = (ulong)((fr->rva).level[1] != -1);
    }
    else {
      uVar2 = 0;
    }
    dVar4 = 1.0;
    if ((fr->rva).level[uVar2] != -1) {
      fVar3 = (fr->rva).peak[uVar2];
      dVar4 = (double)(fr->rva).gain[uVar2];
      if ((((byte)(fr->p).flags >> 5 & 1) == 0) && (1 < (fr->p).verbose)) {
        fprintf(_stderr,"Note: doing RVA with gain %f\n",dVar4);
      }
      param4 = (double)fVar3;
      dVar4 = pow(10.0,dVar4 / 20.0);
    }
  }
  dVar4 = dVar4 * (fr->p).outscale;
  if (1.0 < param4 * dVar4) {
    dVar4 = 1.0 / param4;
    fprintf(_stderr,
            "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] warning: limiting scale value to %f to prevent clipping with indicated peak factor of %f\n"
            ,0x3c7,dVar4,param4);
  }
  if ((dVar4 != fr->lastscale) || (fr->decoder_change != 0)) {
    fr->lastscale = dVar4;
    if (fr->INT123_make_decode_tables != (_func_void_mpg123_handle_ptr *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003d259c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*fr->INT123_make_decode_tables)(fr);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d24ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3d24ac` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d24ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000004f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d24b4` | **COPY** | `(register, 0x5100, 8)` | `(const, 0xbff0000000000000, 8)` | Direct copy/assignment of a value |
| 4 | `0x3d24b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3d24b8` | **CBRANCH** | `` | `(ram, 0x3d24d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3d24bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 7 | `0x3d24c0` | **CBRANCH** | `` | `(ram, 0x3d24e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3d24c8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3d24c8` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3d24c8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3d24c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000137, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3d24cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 13 | `0x3d24d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3d24d4` | **BRANCH** | `` | `(ram, 0x3d24e4, 1)` | Unconditional jump to target address |
| 15 | `0x3d24d8` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 16 | `0x3d24dc` | **BRANCH** | `` | `(ram, 0x3d2540, 1)` | Unconditional jump to target address |
| 17 | `0x3d24e0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x3d24e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3d24ec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x3d24ec` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d24ec` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3d24ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3d24f0` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 24 | `0x3d24f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 25 | `0x3d24f8` | **CBRANCH** | `` | `(ram, 0x3d2540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3d2508` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 27 | `0x3d2508` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3d2508` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3d2508` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000015f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3d250c` | **LOAD** | `(unique, 0x100001b7, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x3d250c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3d250c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3d250c` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x100001b7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x3d2510` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 35 | `0x3d2510` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3d2510` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3d2510` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000017f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3d2514` | **FLOAT2FLOAT** | `(register, 0x5120, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 39 | `0x3d2518` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000036, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x3d2518` | **CBRANCH** | `` | `(ram, 0x3d252c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3d2518` | **INT_RIGHT** | `(unique, 0x10000035, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x3d2518` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x10000035, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x3d2520` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8)` | Load value from memory address |
| 44 | `0x3d2520` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3d2520` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3d2528` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 47 | `0x3d2528` | **CBRANCH** | `` | `(ram, 0x3d25e4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3d252c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3d2530` | **FLOAT_DIV** | `(register, 0x5020, 8)` | `(register, 0x5120, 8), (const, 0x4034000000000000, 8)` | Floating-point division |
| 50 | `0x3d2538` | **FLOAT2FLOAT** | `(register, 0x5100, 8)` | `(register, 0x5100, 4)` | P-code operation |
| 51 | `0x3d253c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329170, 8), (const, 0x4024000000000000, 8), (register, 0x5020...` | Direct function call |
| 52 | `0x3d253c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3d2540` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3d2540` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3d2540` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3d2544` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 57 | `0x3d2544` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3d2544` | **PTRSUB** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000107, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3d2548` | **FLOAT_MULT** | `(register, 0x5120, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 60 | `0x3d254c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5100, 8), (register, 0x5120, 8)` | Floating-point multiplication |
| 61 | `0x3d2554` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3ff0000000000000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 62 | `0x3d2554` | **CBRANCH** | `` | `(ram, 0x3d25b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3d2558` | **MULTIEQUAL** | `(register, 0x5120, 8)` | `(register, 0x5120, 8), (register, 0x5120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3d2558` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3d255c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94d8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3d2560` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 67 | `0x3d2564` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5120, 8), (register, 0x5000, 8)` | Floating-point inequality comparison |
| 68 | `0x3d2568` | **CBRANCH** | `` | `(ram, 0x3d2578, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3d2570` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x3d2570` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6cc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3d2574` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x3d2574` | **CBRANCH** | `` | `(ram, 0x3d25a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3d2578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5120, 8)` | Store value to memory address |
| 74 | `0x3d2578` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3d2580` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x3d2580` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9408, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3d2584` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x3d2584` | **CBRANCH** | `` | `(ram, 0x3d25a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3d259c` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 80 | `0x3d259c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 81 | `0x3d259c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3d259c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 83 | `0x3d25a0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3d25b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x3d25b0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 86 | `0x3d25c0` | **FLOAT_DIV** | `(register, 0x5120, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5100, 8)` | Floating-point division |
| 87 | `0x3d25dc` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000047, 8), (con...` | Direct function call |
| 88 | `0x3d25dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3d25dc` | **COPY** | `(unique, 0x10000047, 8)` | `(const, 0x81d231, 8)` | Direct copy/assignment of a value |
| 90 | `0x3d25e0` | **BRANCH** | `` | `(ram, 0x3d2558, 1)` | Unconditional jump to target address |
| 91 | `0x3d25fc` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000003f, 8), (reg...` | Direct function call |
| 92 | `0x3d25fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3d25fc` | **COPY** | `(unique, 0x1000003f, 8)` | `(const, 0x81d213, 8)` | Direct copy/assignment of a value |
| 94 | `0x3d2600` | **BRANCH** | `` | `(ram, 0x3d252c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT2FLOAT | P-code operation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 8) | ? | — | 560 | 855 | 295 |
| uVar2 | (register, 0x4040, 8) | ? | — | 69 | 560 | 491 |
| uVar2 | (register, 0x4040, 8) | ? | — | 349 | 560 | 211 |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 27 | 44 | 17 |
| fr | (register, 0x4000, 8) | ? | — | 272 | 838 | 566 |
| param4 | (register, 0x5100, 8) | ? | — | 180 | 657 | 477 |
| param4 | (register, 0x5100, 8) | ? | — | 33 | 657 | 624 |
| param4 | (register, 0x5100, 8) | ? | — | 163 | 657 | 494 |
| fVar3 | (register, 0x5100, 4) | ? | — | 118 | 163 | 45 |
| dVar4 | (register, 0x5000, 8) | ? | — | 176 | 601 | 425 |
| dVar4 | (register, 0x5000, 8) | ? | — | 368 | 601 | 233 |
| dVar4 | (register, 0x5000, 8) | ? | — | 168 | 601 | 433 |
| dVar4 | (register, 0x5000, 8) | ? | — | 366 | 601 | 235 |
| dVar4 | (register, 0x5120, 8) | ? | — | 237 | 742 | 505 |
| dVar4 | (register, 0x5120, 8) | ? | — | 176 | 679 | 503 |
| dVar4 | (register, 0x5120, 8) | ? | — | 306 | 679 | 373 |
| dVar4 | (register, 0x5120, 8) | ? | — | 123 | 347 | 224 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 8) | 0x3d24e4 | PTRADD@0x3d24ec, PTRADD@0x3d2508, PTRADD@0x3d2510 |
| param4 | (register, 0x5100, 8) | 0x3d2540 | FLOAT_MULT@0x3d254c, FLOAT_DIV@0x3d25c0, CALL@0x3d25dc |
| dVar4 | (register, 0x5000, 8) | 0x3d2540 | FLOAT_MULT@0x3d2548 |
| dVar4 | (register, 0x5120, 8) | 0x3d2558 | FLOAT_NOTEQUAL@0x3d2564, STORE@0x3d2578 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 54

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d2490 | — |
| block_1 | BlockNode | B1 | 0x3d24d8 | — |
| block_2 | BlockNode | B2 | 0x3d24bc | — |
| block_3 | BlockNode | B3 | 0x3d24e0 | — |
| block_4 | BlockNode | B4 | 0x3d24c4 | — |
| block_5 | BlockNode | B5 | 0x3d24e4 | — |
| block_6 | BlockNode | B6 | 0x3d24fc | — |
| block_7 | BlockNode | B7 | 0x3d251c | — |
| block_8 | BlockNode | B8 | 0x3d25e4 | — |
| block_9 | BlockNode | B9 | 0x3d252c | — |
| block_10 | BlockNode | B10 | 0x3d2540 | — |
| block_11 | BlockNode | B11 | 0x3d25b4 | — |
| block_12 | BlockNode | B12 | 0x3d2558 | — |
| block_13 | BlockNode | B13 | 0x3d256c | — |
| block_14 | BlockNode | B14 | 0x3d2578 | — |
| block_15 | BlockNode | B15 | 0x3d2588 | — |
| block_16 | BlockNode | B16 | 0x3d25a0 | — |
| stmt_0 | StmtNode | load | 0x3d24ac | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d24ac | 1 |
| expr_3 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d24ac | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004f, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d24b4 | 3 |
| expr_7 | ExprNode | (register, 0x5100, 8) (const, 0xbff0000000000000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d24b8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3d24b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3d24d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d24bc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3d24c0 | 7 |
| expr_15 | ExprNode | None (ram, 0x3d24e0, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3d24c8 | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d24c8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d24c8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d24c8 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000137, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d24cc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d24d0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x3d24d4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3d24e4, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d24d8 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 8) (const, 0x3ff0000000000000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3d24dc | 16 |
| expr_33 | ExprNode | None (ram, 0x3d2540, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d24e0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d24e4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3d24ec | 19 |
| expr_39 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d24ec | 20 |
| expr_41 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d24ec | 21 |
| expr_43 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d24ec | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x3d24f0 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 8) (const, 0x3ff0000000000000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d24f4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3d24f8 | 25 |
| expr_51 | ExprNode | None (ram, 0x3d2540, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x3d2508 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d2508 | 27 |
| expr_55 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d2508 | 28 |
| expr_57 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000bf, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d2508 | 29 |
| expr_59 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000015f, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_60 | StmtNode | load | 0x3d250c | 30 |
| expr_61 | ExprNode | (unique, 0x100001b7, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d250c | 31 |
| expr_63 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d250c | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cf, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d250c | 33 |
| expr_67 | ExprNode | (unique, 0x4a300, 1) (unique, 0x100001b7, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x3d2510 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d2510 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x94e0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d2510 | 36 |
| expr_73 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000e7, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d2510 | 37 |
| expr_75 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000017f, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x3d2514 | 38 |
| expr_77 | ExprNode | (register, 0x5120, 8) (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d2518 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000036, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x3d2518 | 40 |
| expr_81 | ExprNode | None (ram, 0x3d252c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d2518 | 41 |
| expr_83 | ExprNode | (unique, 0x10000035, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d2518 | 42 |
| expr_85 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000035, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | load | 0x3d2520 | 43 |
| expr_87 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000ff, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d2520 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d2520 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ff, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d2528 | 46 |
| expr_93 | ExprNode | (unique, 0x2200, 1) (const, 0x1, 4), (unique, 0x49a00, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3d2528 | 47 |
| expr_95 | ExprNode | None (ram, 0x3d25e4, 1), (unique, 0x2200, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d252c | 48 |
| expr_97 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d2530 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 8) (register, 0x5120, 8), (const, 0x4034000000000000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d2538 | 50 |
| expr_101 | ExprNode | (register, 0x5100, 8) (register, 0x5100, 4) | — | — |
| stmt_102 | StmtNode | call | 0x3d253c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 8) (ram, 0x329170, 8), (const, 0x4024000000000000, 8), (re... | — | — |
| stmt_104 | StmtNode | assignment | 0x3d253c | 52 |
| expr_105 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xa8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d2540 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8), (register... | — | — |
| stmt_108 | StmtNode | assignment | 0x3d2540 | 54 |
| expr_109 | ExprNode | (register, 0x5100, 8) (register, 0x5100, 8), (register, 0x5100, 8), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x3d2540 | 55 |
| expr_111 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3d2544 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3d2544 | 57 |
| expr_115 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3d2544 | 58 |
| expr_117 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10000107, 8), (const, 0x130, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d2548 | 59 |
| expr_119 | ExprNode | (register, 0x5120, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d254c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 8) (register, 0x5100, 8), (register, 0x5120, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d2554 | 61 |
| expr_123 | ExprNode | (unique, 0x2800, 1) (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3d2554 | 62 |
| expr_125 | ExprNode | None (ram, 0x3d25b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3d2558 | 63 |
| expr_127 | ExprNode | (register, 0x5120, 8) (register, 0x5120, 8), (register, 0x5120, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d2558 | 64 |
| expr_129 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d255c | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94d8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3d2560 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3d2564 | 67 |
| expr_135 | ExprNode | (register, 0x101, 1) (register, 0x5120, 8), (register, 0x5000, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x3d2568 | 68 |
| expr_137 | ExprNode | None (ram, 0x3d2578, 1), (register, 0x101, 1) | — | — |
| stmt_138 | StmtNode | load | 0x3d2570 | 69 |
| expr_139 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d2570 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6cc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d2574 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3d2574 | 72 |
| expr_145 | ExprNode | None (ram, 0x3d25a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | store | 0x3d2578 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5120, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d2578 | 74 |
| expr_149 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xed, 4) | — | — |
| stmt_150 | StmtNode | load | 0x3d2580 | 75 |
| expr_151 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3d2580 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9408, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d2584 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x3d2584 | 78 |
| expr_157 | ExprNode | None (ram, 0x3d25a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | call | 0x3d259c | 79 |
| expr_159 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | return | 0x3d259c | 80 |
| expr_161 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d259c | 81 |
| expr_163 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x110, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d259c | 82 |
| expr_165 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d25a0 | 83 |
| expr_167 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_168 | StmtNode | return | 0x3d25b0 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d25b0 | 85 |
| expr_171 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d25c0 | 86 |
| expr_173 | ExprNode | (register, 0x5120, 8) (const, 0x3ff0000000000000, 8), (register, 0x5100, 8) | — | — |
| stmt_174 | StmtNode | call | 0x3d25dc | 87 |
| expr_175 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000047, 8), (const,... | — | — |
| stmt_176 | StmtNode | assignment | 0x3d25dc | 88 |
| expr_177 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x148, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3d25dc | 89 |
| expr_179 | ExprNode | (unique, 0x10000047, 8) (const, 0x81d231, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x3d25e0 | 90 |
| expr_181 | ExprNode | None (ram, 0x3d2558, 1) | — | — |
| stmt_182 | StmtNode | call | 0x3d25fc | 91 |
| expr_183 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000003f, 8), (regist... | — | — |
| stmt_184 | StmtNode | assignment | 0x3d25fc | 92 |
| expr_185 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x15b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3d25fc | 93 |
| expr_187 | ExprNode | (unique, 0x1000003f, 8) (const, 0x81d213, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x3d2600 | 94 |
| expr_189 | ExprNode | None (ram, 0x3d252c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d24ac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3d24ac | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 2 | 0x3d24ac | (unique, 0xe300, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x1c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004f, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x3d24b4 | (register, 0x5100, 8) = copy((const, 0xbff0000000000000, 8)) | (register, 0x5100, 8) | (const, 0xbff0000000000000, 8) | inferred |
| 4 | 0x3d24b8 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3d24b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3d24d8, 1) |  | (ram, 0x3d24d8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3d24bc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 7 | 0x3d24c0 | if ((register, 0x108, 1)) goto (ram, 0x3d24e0, 1) |  | (ram, 0x3d24e0, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3d24c8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3d24c8 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 10 | 0x3d24c8 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3d24c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000137, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000137, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 12 | 0x3d24cc | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 13 | 0x3d24d0 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 14 | 0x3d24d4 | branch((ram, 0x3d24e4, 1)) |  | (ram, 0x3d24e4, 1) | inferred |
| 15 | 0x3d24d8 | (register, 0x5000, 8) = copy((const, 0x3ff0000000000000, 8)) | (register, 0x5000, 8) | (const, 0x3ff0000000000000, 8) | inferred |
| 16 | 0x3d24dc | branch((ram, 0x3d2540, 1)) |  | (ram, 0x3d2540, 1) | inferred |
| 17 | 0x3d24e0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x3d24e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 19 | 0x3d24ec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x3d24ec | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 21 | 0x3d24ec | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3d24ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000147, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 23 | 0x3d24f0 | (register, 0x5000, 8) = copy((const, 0x3ff0000000000000, 8)) | (register, 0x5000, 8) | (const, 0x3ff0000000000000, 8) | inferred |
| 24 | 0x3d24f4 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 25 | 0x3d24f8 | if ((register, 0x108, 1)) goto (ram, 0x3d2540, 1) |  | (ram, 0x3d2540, 1), (register, 0x108, 1) | inferred |
| 26 | 0x3d2508 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 27 | 0x3d2508 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 28 | 0x3d2508 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x8, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000bf, 8), (const, 0x8, 8) | inferred |
| 29 | 0x3d2508 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000015f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000015f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 30 | 0x3d250c | (unique, 0x100001b7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001b7, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x3d250c | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 32 | 0x3d250c | (unique, 0xe300, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cf, 8), (const, 0x8, 8) | inferred |
| 33 | 0x3d250c | (unique, 0x4a300, 1) = subpiece((unique, 0x100001b7, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x100001b7, 8), (const, 0x0, 4) | inferred |
| 34 | 0x3d2510 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 35 | 0x3d2510 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x94e0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x94e0, 8) | inferred |
| 36 | 0x3d2510 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x10, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000e7, 8), (const, 0x10, 8) | inferred |
| 37 | 0x3d2510 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000017f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000017f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 38 | 0x3d2514 | (register, 0x5120, 8) = float2float((register, 0x5000, 4)) | (register, 0x5120, 8) | (register, 0x5000, 4) | inferred |
| 39 | 0x3d2518 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000036, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000036, 1), (const, 0x0, 1) | inferred |
| 40 | 0x3d2518 | if ((unique, 0x30c00, 1)) goto (ram, 0x3d252c, 1) |  | (ram, 0x3d252c, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x3d2518 | (unique, 0x10000035, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x10000035, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 42 | 0x3d2518 | (unique, 0x10000036, 1) = int_and((unique, 0x10000035, 1), (const, 0x1, 1)) | (unique, 0x10000036, 1) | (unique, 0x10000035, 1), (const, 0x1, 1) | inferred |
| 43 | 0x3d2520 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000ff, 8) | exact |
| 44 | 0x3d2520 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 45 | 0x3d2520 | (unique, 0x100000ff, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3d2528 | (unique, 0x2200, 1) = int_sless((const, 0x1, 4), (unique, 0x49a00, 4)) | (unique, 0x2200, 1) | (const, 0x1, 4), (unique, 0x49a00, 4) | inferred |
| 47 | 0x3d2528 | if ((unique, 0x2200, 1)) goto (ram, 0x3d25e4, 1) |  | (ram, 0x3d25e4, 1), (unique, 0x2200, 1) | inferred |
| 48 | 0x3d252c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 49 | 0x3d2530 | (register, 0x5020, 8) = float_div((register, 0x5120, 8), (const, 0x4034000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5120, 8), (const, 0x4034000000000000, 8) | inferred |
| 50 | 0x3d2538 | (register, 0x5100, 8) = float2float((register, 0x5100, 4)) | (register, 0x5100, 8) | (register, 0x5100, 4) | inferred |
| 51 | 0x3d253c | (register, 0x5000, 8) = (ram, 0x329170, 8)((const, 0x4024000000000000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (ram, 0x329170, 8), (const, 0x4024000000000000, 8), (register, 0x50... | inferred |
| 52 | 0x3d253c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xa8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xa8, 4) | inferred |
| 53 | 0x3d2540 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 54 | 0x3d2540 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8) | inferred |
| 55 | 0x3d2540 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 56 | 0x3d2544 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 57 | 0x3d2544 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 58 | 0x3d2544 | (unique, 0x1a6500, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x130, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10000107, 8), (const, 0x130, 8) | inferred |
| 59 | 0x3d2548 | (register, 0x5120, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5120, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 60 | 0x3d254c | (register, 0x5000, 8) = float_mult((register, 0x5100, 8), (register, 0x5120, 8)) | (register, 0x5000, 8) | (register, 0x5100, 8), (register, 0x5120, 8) | inferred |
| 61 | 0x3d2554 | (unique, 0x2800, 1) = float_less((const, 0x3ff0000000000000, 8), (register, 0x5000, 8)) | (unique, 0x2800, 1) | (const, 0x3ff0000000000000, 8), (register, 0x5000, 8) | inferred |
| 62 | 0x3d2554 | if ((unique, 0x2800, 1)) goto (ram, 0x3d25b4, 1) |  | (ram, 0x3d25b4, 1), (unique, 0x2800, 1) | inferred |
| 63 | 0x3d2558 | (register, 0x5120, 8) = phi((register, 0x5120, 8), (register, 0x5120, 8)) | (register, 0x5120, 8) | (register, 0x5120, 8), (register, 0x5120, 8) | inferred |
| 64 | 0x3d2558 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 65 | 0x3d255c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94d8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94d8, 8) | inferred |
| 66 | 0x3d2560 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 67 | 0x3d2564 | (register, 0x101, 1) = float_notequal((register, 0x5120, 8), (register, 0x5000, 8)) | (register, 0x101, 1) | (register, 0x5120, 8), (register, 0x5000, 8) | inferred |
| 68 | 0x3d2568 | if ((register, 0x101, 1)) goto (ram, 0x3d2578, 1) |  | (ram, 0x3d2578, 1), (register, 0x101, 1) | inferred |
| 69 | 0x3d2570 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x3d2570 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6cc, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6cc, 8) | inferred |
| 71 | 0x3d2574 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x3d2574 | if ((unique, 0x31500, 1)) goto (ram, 0x3d25a0, 1) |  | (ram, 0x3d25a0, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x3d2578 | *((unique, 0x24100, 8)) = (register, 0x5120, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5120, 8) | exact |
| 74 | 0x3d2578 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xed, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xed, 4) | inferred |
| 75 | 0x3d2580 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x3d2580 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9408, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9408, 8) | inferred |
| 77 | 0x3d2584 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x3d2584 | if ((unique, 0x31600, 1)) goto (ram, 0x3d25a0, 1) |  | (ram, 0x3d25a0, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x3d259c | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x3d259c | return  |  | (const, 0x1, 4) | inferred |
| 81 | 0x3d259c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x110, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x110, 4) | inferred |
| 82 | 0x3d259c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 83 | 0x3d25a0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 84 | 0x3d25b0 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x3d25b0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 86 | 0x3d25c0 | (register, 0x5120, 8) = float_div((const, 0x3ff0000000000000, 8), (register, 0x5100, 8)) | (register, 0x5120, 8) | (const, 0x3ff0000000000000, 8), (register, 0x5100, 8) | inferred |
| 87 | 0x3d25dc | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000047, 8), (const, 0x3c7, 4), (register, 0x5120, 8), (register, 0x5100, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000047, 8), (c... | inferred |
| 88 | 0x3d25dc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x148, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x148, 4) | inferred |
| 89 | 0x3d25dc | (unique, 0x10000047, 8) = copy((const, 0x81d231, 8)) | (unique, 0x10000047, 8) | (const, 0x81d231, 8) | inferred |
| 90 | 0x3d25e0 | branch((ram, 0x3d2558, 1)) |  | (ram, 0x3d2558, 1) | inferred |
| 91 | 0x3d25fc | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x1000003f, 8), (register, 0x5120, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000003f, 8), (r... | inferred |
| 92 | 0x3d25fc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x15b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x15b, 4) | inferred |
| 93 | 0x3d25fc | (unique, 0x1000003f, 8) = copy((const, 0x81d213, 8)) | (unique, 0x1000003f, 8) | (const, 0x81d213, 8) | inferred |
| 94 | 0x3d2600 | branch((ram, 0x3d252c, 1)) |  | (ram, 0x3d252c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2490\n0x3d24b8"]
    BB1["Block 1\n0x3d24d8\n0x3d24dc"]
    BB2["Block 2\n0x3d24bc\n0x3d24c0"]
    BB3["Block 3\n0x3d24e0\n0x3d24e0"]
    BB4["Block 4\n0x3d24c4\n0x3d24d4"]
    BB5["Block 5\n0x3d24e4\n0x3d24f8"]
    BB6["Block 6\n0x3d24fc\n0x3d2518"]
    BB7["Block 7\n0x3d251c\n0x3d2528"]
    BB8["Block 8\n0x3d25e4\n0x3d2600"]
    BB9["Block 9\n0x3d252c\n0x3d253c"]
    BB10["Block 10\n0x3d2540\n0x3d2554"]
    BB11["Block 11\n0x3d25b4\n0x3d25e0"]
    BB12["Block 12\n0x3d2558\n0x3d2568"]
    BB13["Block 13\n0x3d256c\n0x3d2574"]
    BB14["Block 14\n0x3d2578\n0x3d2584"]
    BB15["Block 15\n0x3d2588\n0x3d259c"]
    BB16["Block 16\n0x3d25a0\n0x3d25b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d2490 | 0x3d24b8 | 0 | 2 |
| 1 | 0x3d24d8 | 0x3d24dc | 1 | 1 |
| 2 | 0x3d24bc | 0x3d24c0 | 1 | 2 |
| 3 | 0x3d24e0 | 0x3d24e0 | 1 | 1 |
| 4 | 0x3d24c4 | 0x3d24d4 | 1 | 1 |
| 5 | 0x3d24e4 | 0x3d24f8 | 2 | 2 |
| 6 | 0x3d24fc | 0x3d2518 | 1 | 2 |
| 7 | 0x3d251c | 0x3d2528 | 1 | 2 |
| 8 | 0x3d25e4 | 0x3d2600 | 1 | 1 |
| 9 | 0x3d252c | 0x3d253c | 3 | 1 |
| 10 | 0x3d2540 | 0x3d2554 | 3 | 2 |
| 11 | 0x3d25b4 | 0x3d25e0 | 1 | 1 |
| 12 | 0x3d2558 | 0x3d2568 | 2 | 2 |
| 13 | 0x3d256c | 0x3d2574 | 1 | 2 |
| 14 | 0x3d2578 | 0x3d2584 | 2 | 2 |
| 15 | 0x3d2588 | 0x3d259c | 1 | 0 |
| 16 | 0x3d25a0 | 0x3d25b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2490\n0x3d24bb"]
    BB1["Block 1\n0x3d24bc\n0x3d24c3"]
    BB2["Block 2\n0x3d24c4\n0x3d24d7"]
    BB3["Block 3\n0x3d24d8\n0x3d24df"]
    BB4["Block 4\n0x3d24e0\n0x3d24e3"]
    BB5["Block 5\n0x3d24e4\n0x3d24fb"]
    BB6["Block 6\n0x3d24fc\n0x3d251b"]
    BB7["Block 7\n0x3d251c\n0x3d252b"]
    BB8["Block 8\n0x3d252c\n0x3d253f"]
    BB9["Block 9\n0x3d2540\n0x3d2557"]
    BB10["Block 10\n0x3d2558\n0x3d256b"]
    BB11["Block 11\n0x3d256c\n0x3d2577"]
    BB12["Block 12\n0x3d2578\n0x3d2587"]
    BB13["Block 13\n0x3d2588\n0x3d259f"]
    BB14["Block 14\n0x3d25a0\n0x3d25b3"]
    BB15["Block 15\n0x3d25b4\n0x3d25db"]
    BB16["Block 16\n0x3d25dc\n0x3d25e3"]
    BB17["Block 17\n0x3d25e4\n0x3d25fb"]
    BB18["Block 18\n0x3d25fc\n0x3d2603"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB10
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d2490 | 0x3d24bb | 11 |
| 1 | 0x3d24bc | 0x3d24c3 | 2 |
| 2 | 0x3d24c4 | 0x3d24d7 | 5 |
| 3 | 0x3d24d8 | 0x3d24df | 2 |
| 4 | 0x3d24e0 | 0x3d24e3 | 1 |
| 5 | 0x3d24e4 | 0x3d24fb | 6 |
| 6 | 0x3d24fc | 0x3d251b | 8 |
| 7 | 0x3d251c | 0x3d252b | 4 |
| 8 | 0x3d252c | 0x3d253f | 5 |
| 9 | 0x3d2540 | 0x3d2557 | 6 |
| 10 | 0x3d2558 | 0x3d256b | 5 |
| 11 | 0x3d256c | 0x3d2577 | 3 |
| 12 | 0x3d2578 | 0x3d2587 | 4 |
| 13 | 0x3d2588 | 0x3d259f | 6 |
| 14 | 0x3d25a0 | 0x3d25b3 | 5 |
| 15 | 0x3d25b4 | 0x3d25db | 10 |
| 16 | 0x3d25dc | 0x3d25e3 | 2 |
| 17 | 0x3d25e4 | 0x3d25fb | 6 |
| 18 | 0x3d25fc | 0x3d2603 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 12 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329170, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_do_rva["INT123_do_rva"]
    INT123_decode_update_caller["INT123_decode_update"]
    INT123_decode_update_caller --> INT123_do_rva
    mpg123_volume_caller["mpg123_volume"]
    mpg123_volume_caller --> INT123_do_rva
    mpg123_volume_change_caller["mpg123_volume_change"]
    mpg123_volume_change_caller --> INT123_do_rva
    INT123_read_frame_caller["INT123_read_frame"]
    INT123_read_frame_caller --> INT123_do_rva
    pow_callee["pow"]
    INT123_do_rva -->|"call"| pow_callee
    None_callee[""]
    INT123_do_rva --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    INT123_do_rva -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    INT123_do_rva -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_decode_update` | `—` | `0x3dcc9c` |
| `mpg123_volume` | `—` | `0x3d2458` |
| `mpg123_volume_change` | `—` | `0x3d2418` |
| `INT123_read_frame` | `—` | `0x3df8b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pow` | `<EXTERNAL>` | `0x329170` | `0x3d253c` | No | Yes | pow |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3d259c` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d25dc` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d25fc` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba68` | — | — | INDIRECTION | No | Yes |
| `0x89b2e8` | — | — | DATA | No | Yes |
| `0x3d2440` | mpg123_volume_change | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2478` | mpg123_volume | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dcf2c` | INT123_decode_update | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0cdc` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | INT123_do_rva | — | WRITE | Yes | Yes |
