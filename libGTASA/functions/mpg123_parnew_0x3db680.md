# Function: `mpg123_parnew`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3db680` |
| **Signature** | `mpg123_handle * mpg123_parnew(mpg123_pars * mp, char * decoder, int * error)` |
| **Return Type** | `mpg123_handle *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x3db680` .. `0x3db7d7` |

## Function Metadata

**Comment:**

libmpg123.c:105
DWARF DIE: 1f3d7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3db680
 * Signature: mpg123_handle * mpg123_parnew(mpg123_pars * mp, char * decoder, int * error)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: INT123_frame_init_par @ 0x3d08d0 | (global)
 * CALLEE: INT123_frame_cpu_opt @ 0x3db7d8 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: INT123_frame_exit @ 0x3d12ec | (global)
 * TYPE: int * | int
 * TYPE: uchar * | uchar
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: outbuffer * | outbuffer
 * TYPE: size_t * | size_t
 * TYPE: mpg123_pars * | mpg123_pars
 * TYPE: char * | char
 */

/* libmpg123.c:105
   DWARF DIE: 1f3d7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

mpg123_handle * mpg123_parnew(mpg123_pars *mp,char *decoder,int *error)

{
  outbuffer *poVar1;
  size_t *psVar2;
  int iVar3;
  mpg123_handle *fr;
  uchar *puVar4;
  int iVar5;
  
                    /* Unresolved local var: int err@[???]
                       Unresolved local var: mpg123_handle * fr@[???] */
  if (initialized == '\x01') {
    fr = malloc(0xb820);
    if (fr != (mpg123_handle *)0x0) {
      INT123_frame_init_par(fr,mp);
      INT123_frame_cpu_opt(fr,decoder);
                    /* Begin: inline int INT123_frame_outbuffer(mpg123_handle * fr)
                       Unresolved local var: size_t size@[???] */
      poVar1 = &fr->buffer;
      if (fr->own_buffer == 0) {
        poVar1->data = (uchar *)0x0;
LAB_003db770:
        (fr->buffer).size = 0x48000;
        puVar4 = malloc(0x48000);
        poVar1->data = puVar4;
        if (puVar4 == (uchar *)0x0) {
          fr->err = 7;
          INT123_frame_exit(fr);
          free(fr);
          fr = (mpg123_handle *)0x0;
          iVar3 = 0xb;
          goto joined_r0x003db7d0;
        }
      }
      else {
        if (poVar1->data == (uchar *)0x0) goto LAB_003db770;
        psVar2 = &(fr->buffer).size;
        if (*psVar2 != 0x48000) {
          free(poVar1->data);
          poVar1->data = (uchar *)0x0;
          goto LAB_003db770;
        }
        *psVar2 = 0x48000;
      }
      fr->own_buffer = 1;
      (fr->buffer).fill = 0;
      fr->decoder_change = 1;
      iVar3 = 0;
      goto joined_r0x003db7d0;
    }
    iVar5 = 0;
  }
  else {
    iVar5 = 8;
  }
  fr = (mpg123_handle *)0x0;
  iVar3 = 7;
  if (iVar5 != 0) {
    iVar3 = iVar5;
  }
joined_r0x003db7d0:
  if (error != (int *)0x0) {
    *error = iVar3;
  }
  return fr;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3db6a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b3e38, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1 | `0x3db6ac` | **CBRANCH** | `` | `(ram, 0x3db71c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3db6b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xb820, 8)` | Direct function call |
| 3 | `0x3db6b4` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3db6bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3db6bc` | **CBRANCH** | `` | `(ram, 0x3db724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3db6d0` | **CALL** | `` | `(ram, 0x3d08d0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x3db6d0` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3db6dc` | **CALL** | `` | `(ram, 0x3db7d8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x3db6dc` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3db6e4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb490, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3db6e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 12 | `0x3db6f0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3db6f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x3db6f4` | **CBRANCH** | `` | `(ram, 0x3db758, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3db6f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 16 | `0x3db6f8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3db6fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x3db6fc` | **CBRANCH** | `` | `(ram, 0x3db75c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3db704` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3db704` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000006b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3db708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 22 | `0x3db70c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x48000, 8)` | Integer inequality comparison (!=) |
| 23 | `0x3db710` | **CBRANCH** | `` | `(ram, 0x3db768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3db714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x48000, 8)` | Store value to memory address |
| 25 | `0x3db714` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3db718` | **BRANCH** | `` | `(ram, 0x3db788, 1)` | Unconditional jump to target address |
| 27 | `0x3db71c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 28 | `0x3db720` | **BRANCH** | `` | `(ram, 0x3db728, 1)` | Unconditional jump to target address |
| 29 | `0x3db724` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x3db728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x3db728` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3db728` | **MULTIEQUAL** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3db72c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 34 | `0x3db730` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x3db734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3db734` | **COPY** | `(unique, 0x10000103, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 37 | `0x3db734` | **COPY** | `(unique, 0x10000107, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 38 | `0x3db73c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x100000f2, 4)` | Store value to memory address |
| 39 | `0x3db73c` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(unique, 0x100000f6, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3db740` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100000e9, 8)` | Direct copy/assignment of a value |
| 41 | `0x3db740` | **MULTIEQUAL** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (unique, 0x100000f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3db754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x3db754` | **COPY** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1)` | Direct copy/assignment of a value |
| 44 | `0x3db758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x3db758` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3db758` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3db768` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x3db768` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3db76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x3db76c` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3db76c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3db770` | **MULTIEQUAL** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3db770` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3db770` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000008b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3db778` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x48000, 8)` | Store value to memory address |
| 56 | `0x3db778` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3db77c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x48000, 8)` | Direct function call |
| 58 | `0x3db77c` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3db780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 60 | `0x3db780` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3db780` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3db784` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x3db784` | **CBRANCH** | `` | `(ram, 0x3db7ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3db788` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x3db788` | **MULTIEQUAL** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3db798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4)` | Store value to memory address |
| 67 | `0x3db798` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3db79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x3db79c` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3db79c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3db79c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000a3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3db7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 73 | `0x3db7a0` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3db7a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6cc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3db7a4` | **COPY** | `(unique, 0x100000ff, 4)` | `(unique, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x3db7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7, 4)` | Store value to memory address |
| 77 | `0x3db7b8` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3db7b8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3db7bc` | **CALL** | `` | `(ram, 0x3d12ec, 8), (register, 0x4000, 8)` | Direct function call |
| 80 | `0x3db7bc` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3db7c4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x3db7c4` | **INDIRECT** | `(ram, 0x9b3e38, 1)` | `(ram, 0x9b3e38, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3db7c8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x3db7cc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 85 | `0x3db7d0` | **INT_NOTEQUAL** | `(unique, 0x100000f1, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x3db7d0` | **CBRANCH** | `` | `(ram, 0x3db73c, 1), (unique, 0x100000f1, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3db7d0` | **MULTIEQUAL** | `(unique, 0x100000e9, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3db7d0` | **MULTIEQUAL** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000fb, 4), (unique, 0x100000ff, 4), (unique, 0x10000103...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3db7d0` | **MULTIEQUAL** | `(unique, 0x100000f6, 1)` | `(ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3db7d0` | **COPY** | `(unique, 0x100000fb, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| error | (register, 0x4010, 8) | ? | — | 169 | 205 | 36 |
| puVar4 | (register, 0x4000, 8) | ? | — | 182 | 185 | 3 |
| iVar5 | (register, 0x4040, 4) | ? | — | 227 | 722 | 495 |
| iVar5 | (register, 0x4040, 4) | ? | — | 556 | 557 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 557 | 558 | 1 |
| iVar3 | (unique, 0x100000f2, 4) | ? | — | 169 | 713 | 544 |
| iVar3 | (unique, 0x100000fb, 4) | ? | — | 713 | 719 | 6 |
| iVar3 | (unique, 0x100000ff, 4) | ? | — | 713 | 720 | 7 |
| iVar3 | (unique, 0x10000103, 4) | ? | — | 713 | 721 | 8 |
| iVar3 | (unique, 0x10000107, 4) | ? | — | 713 | 722 | 9 |
| fr | (unique, 0x100000e9, 8) | ? | — | 140 | 711 | 571 |
| fr | (register, 0x4000, 8) | ? | — | 52 | 711 | 659 |
| fr | (register, 0x40a0, 8) | ? | — | 203 | 711 | 508 |
| fr | (register, 0x40a0, 8) | ? | — | 235 | 711 | 476 |
| poVar1 | (unique, 0x24100, 8) | ? | — | 691 | 699 | 8 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 102 | 708 | 606 |
| mp | (register, 0x4000, 8) | ? | — | 63 | 63 | 0 |
| decoder | (register, 0x4008, 8) | ? | — | 67 | 67 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| error | int * | 1 |
| mp | mpg123_pars * | 1 |
| decoder | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar4 | uchar * | (register, 0x4000, 8) |
| fr | mpg123_handle * | (register, 0x4000, 8) |
| mp | mpg123_pars * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x4040, 4) | 0x3db728 | INT_NOTEQUAL@0x3db728, COPY@0x3db734 |
| iVar3 | (unique, 0x100000f2, 4) | 0x3db7d0 | STORE@0x3db73c |
| fr | (unique, 0x100000e9, 8) | 0x3db7d0 | COPY@0x3db740 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 53

## Decompiler AST

Nodes: 201 | Edges: 200

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3db680 | — |
| block_1 | BlockNode | B1 | 0x3db71c | — |
| block_2 | BlockNode | B2 | 0x3db6b0 | — |
| block_3 | BlockNode | B3 | 0x3db724 | — |
| block_4 | BlockNode | B4 | 0x3db728 | — |
| block_5 | BlockNode | B5 | 0x3db734 | — |
| block_6 | BlockNode | B6 | 0x3db6c0 | — |
| block_7 | BlockNode | B7 | 0x3db6f8 | — |
| block_8 | BlockNode | B8 | 0x3db700 | — |
| block_9 | BlockNode | B9 | 0x3db768 | — |
| block_10 | BlockNode | B10 | 0x3db714 | — |
| block_11 | BlockNode | B11 | 0x3db758 | — |
| block_12 | BlockNode | B12 | 0x3db770 | — |
| block_13 | BlockNode | B13 | 0x3db7ac | — |
| block_14 | BlockNode | B14 | 0x3db788 | — |
| block_15 | BlockNode | B15 | 0x3db7d0 | — |
| block_16 | BlockNode | B16 | 0x3db73c | — |
| block_17 | BlockNode | B17 | 0x3db740 | — |
| stmt_0 | StmtNode | assignment | 0x3db6a8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9b3e38, 1), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x3db6ac | 1 |
| expr_3 | ExprNode | None (ram, 0x3db71c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3db6b4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xb820, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3db6b4 | 3 |
| expr_7 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0x34, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3db6bc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3db6bc | 5 |
| expr_11 | ExprNode | None (ram, 0x3db724, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3db6d0 | 6 |
| expr_13 | ExprNode | None (ram, 0x3d08d0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3db6d0 | 7 |
| expr_15 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | call | 0x3db6dc | 8 |
| expr_17 | ExprNode | None (ram, 0x3db7d8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3db6dc | 9 |
| expr_19 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3db6e4 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb490, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3db6e8 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3db6f0 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3db6f4 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3db6f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3db758, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3db6f8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3db6f8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000063, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3db6fc | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3db6fc | 18 |
| expr_37 | ExprNode | None (ram, 0x3db75c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3db704 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3db704 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000006b, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3db708 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3db70c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x48000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3db710 | 23 |
| expr_47 | ExprNode | None (ram, 0x3db768, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | store | 0x3db714 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x48000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3db714 | 25 |
| expr_51 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0x73, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3db718 | 26 |
| expr_53 | ExprNode | None (ram, 0x3db788, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3db71c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3db720 | 28 |
| expr_57 | ExprNode | None (ram, 0x3db728, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3db724 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3db728 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3db728 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3db728 | 32 |
| expr_65 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3db72c | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (const, 0x7, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3db730 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3db734 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3db734 | 36 |
| expr_73 | ExprNode | (unique, 0x10000103, 4) (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3db734 | 37 |
| expr_75 | ExprNode | (unique, 0x10000107, 4) (register, 0x4040, 4) | — | — |
| stmt_76 | StmtNode | store | 0x3db73c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x100000f2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3db73c | 39 |
| expr_79 | ExprNode | (ram, 0x9b3e38, 1) (unique, 0x100000f6, 1), (const, 0xa9, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3db740 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3db740 | 41 |
| expr_83 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (unique, 0x100000f6, 1) | — | — |
| stmt_84 | StmtNode | return | 0x3db754 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3db754 | 43 |
| expr_87 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1) | — | — |
| stmt_88 | StmtNode | store | 0x3db758 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3db758 | 45 |
| expr_91 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0xdb, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3db758 | 46 |
| expr_93 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x3db768 | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3db768 | 48 |
| expr_97 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0xab, 4) | — | — |
| stmt_98 | StmtNode | store | 0x3db76c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3db76c | 50 |
| expr_101 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0xae, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3db76c | 51 |
| expr_103 | ExprNode | (unique, 0x10000083, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3db770 | 52 |
| expr_105 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3db770 | 53 |
| expr_107 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3db770 | 54 |
| expr_109 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000008b, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | store | 0x3db778 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x48000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3db778 | 56 |
| expr_113 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0xb4, 4) | — | — |
| stmt_114 | StmtNode | call | 0x3db77c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x48000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3db77c | 58 |
| expr_117 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0xb6, 4) | — | — |
| stmt_118 | StmtNode | store | 0x3db780 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3db780 | 60 |
| expr_121 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0xb8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3db780 | 61 |
| expr_123 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3db784 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3db784 | 63 |
| expr_127 | ExprNode | None (ram, 0x3db7ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3db788 | 64 |
| expr_129 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3db788 | 65 |
| expr_131 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1) | — | — |
| stmt_132 | StmtNode | store | 0x3db798 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3db798 | 67 |
| expr_135 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0x7b, 4) | — | — |
| stmt_136 | StmtNode | store | 0x3db79c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3db79c | 69 |
| expr_139 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0x82, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3db79c | 70 |
| expr_141 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3db79c | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a3, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | store | 0x3db7a0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3db7a0 | 73 |
| expr_147 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0x88, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3db7a0 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6cc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3db7a4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x0, 4) | — | — |
| stmt_152 | StmtNode | store | 0x3db7b8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3db7b8 | 77 |
| expr_155 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0xc5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3db7b8 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_158 | StmtNode | call | 0x3db7bc | 79 |
| expr_159 | ExprNode | None (ram, 0x3d12ec, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3db7bc | 80 |
| expr_161 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0xc7, 4) | — | — |
| stmt_162 | StmtNode | call | 0x3db7c4 | 81 |
| expr_163 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3db7c4 | 82 |
| expr_165 | ExprNode | (ram, 0x9b3e38, 1) (ram, 0x9b3e38, 1), (const, 0xca, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3db7c8 | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3db7cc | 84 |
| expr_169 | ExprNode | (register, 0x4040, 4) (const, 0xb, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3db7d0 | 85 |
| expr_171 | ExprNode | (unique, 0x100000f1, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x3db7d0 | 86 |
| expr_173 | ExprNode | None (ram, 0x3db73c, 1), (unique, 0x100000f1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3db7d0 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e9, 8) (register, 0x40a0, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_176 | StmtNode | assignment | 0x3db7d0 | 88 |
| expr_177 | ExprNode | (unique, 0x100000f2, 4) (unique, 0x100000fb, 4), (unique, 0x100000ff, 4), (un... | — | — |
| stmt_178 | StmtNode | assignment | 0x3db7d0 | 89 |
| expr_179 | ExprNode | (unique, 0x100000f6, 1) (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1), (ram, 0x9b3e3... | — | — |
| stmt_180 | StmtNode | assignment | 0x3db7d0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000fb, 4) (register, 0x4040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3db6a8 | (register, 0x108, 1) = int_equal((ram, 0x9b3e38, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b3e38, 1), (const, 0x1, 1) | inferred |
| 1 | 0x3db6ac | if ((register, 0x108, 1)) goto (ram, 0x3db71c, 1) |  | (ram, 0x3db71c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x3db6b4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xb820, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xb820, 8) | inferred |
| 3 | 0x3db6b4 | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0x34, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0x34, 4) | inferred |
| 4 | 0x3db6bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3db6bc | if ((unique, 0x31600, 1)) goto (ram, 0x3db724, 1) |  | (ram, 0x3db724, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3db6d0 | (ram, 0x3d08d0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x3d08d0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x3db6d0 | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0x3f, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0x3f, 4) | inferred |
| 8 | 0x3db6dc | (ram, 0x3db7d8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3db7d8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x3db6dc | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0x43, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0x43, 4) | inferred |
| 10 | 0x3db6e4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb490, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb490, 8) | inferred |
| 11 | 0x3db6e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 12 | 0x3db6f0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 13 | 0x3db6f4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3db6f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3db758, 1) |  | (ram, 0x3db758, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x3db6f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 16 | 0x3db6f8 | (unique, 0x10000063, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3db6fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3db6fc | if ((unique, 0x31600, 1)) goto (ram, 0x3db75c, 1) |  | (ram, 0x3db75c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3db704 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 20 | 0x3db704 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x1000006b, 8), (const, 0x18, 8) | inferred |
| 21 | 0x3db708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 22 | 0x3db70c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x48000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x48000, 8) | inferred |
| 23 | 0x3db710 | if ((register, 0x108, 1)) goto (ram, 0x3db768, 1) |  | (ram, 0x3db768, 1), (register, 0x108, 1) | inferred |
| 24 | 0x3db714 | *((unique, 0x24100, 8)) = (const, 0x48000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x48000, 8) | exact |
| 25 | 0x3db714 | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0x73, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0x73, 4) | inferred |
| 26 | 0x3db718 | branch((ram, 0x3db788, 1)) |  | (ram, 0x3db788, 1) | inferred |
| 27 | 0x3db71c | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 28 | 0x3db720 | branch((ram, 0x3db728, 1)) |  | (ram, 0x3db728, 1) | inferred |
| 29 | 0x3db724 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x3db728 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 31 | 0x3db728 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 32 | 0x3db728 | (ram, 0x9b3e38, 1) = phi((ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1) | inferred |
| 33 | 0x3db72c | (register, 0x4048, 4) = copy((const, 0x7, 4)) | (register, 0x4048, 4) | (const, 0x7, 4) | inferred |
| 34 | 0x3db730 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x3db734 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x3db734 | (unique, 0x10000103, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000103, 4) | (register, 0x4048, 4) | inferred |
| 37 | 0x3db734 | (unique, 0x10000107, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000107, 4) | (register, 0x4040, 4) | inferred |
| 38 | 0x3db73c | *((register, 0x4010, 8)) = (unique, 0x100000f2, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x100000f2, 4) | exact |
| 39 | 0x3db73c | (ram, 0x9b3e38, 1) = indirect((unique, 0x100000f6, 1), (const, 0xa9, 4)) | (ram, 0x9b3e38, 1) | (unique, 0x100000f6, 1), (const, 0xa9, 4) | inferred |
| 40 | 0x3db740 | (register, 0x4000, 8) = copy((unique, 0x100000e9, 8)) | (register, 0x4000, 8) | (unique, 0x100000e9, 8) | inferred |
| 41 | 0x3db740 | (ram, 0x9b3e38, 1) = phi((ram, 0x9b3e38, 1), (unique, 0x100000f6, 1)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (unique, 0x100000f6, 1) | inferred |
| 42 | 0x3db754 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x3db754 | (ram, 0x9b3e38, 1) = copy((ram, 0x9b3e38, 1)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1) | inferred |
| 44 | 0x3db758 | *((unique, 0x1000007b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0x0, 8) | exact |
| 45 | 0x3db758 | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0xdb, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0xdb, 4) | inferred |
| 46 | 0x3db758 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3db768 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x3db768 | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0xab, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0xab, 4) | inferred |
| 49 | 0x3db76c | *((unique, 0x10000083, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (const, 0x0, 8) | exact |
| 50 | 0x3db76c | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0xae, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0xae, 4) | inferred |
| 51 | 0x3db76c | (unique, 0x10000083, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3db770 | (ram, 0x9b3e38, 1) = phi((ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1) | inferred |
| 53 | 0x3db770 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 54 | 0x3db770 | (register, 0x40c0, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x18, 8)) | (register, 0x40c0, 8) | (unique, 0x1000008b, 8), (const, 0x18, 8) | inferred |
| 55 | 0x3db778 | *((register, 0x40c0, 8)) = (const, 0x48000, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x48000, 8) | exact |
| 56 | 0x3db778 | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0xb4, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0xb4, 4) | inferred |
| 57 | 0x3db77c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x48000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x48000, 8) | inferred |
| 58 | 0x3db77c | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0xb6, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0xb6, 4) | inferred |
| 59 | 0x3db780 | *((unique, 0x1000009b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (register, 0x4000, 8) | exact |
| 60 | 0x3db780 | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0xb8, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0xb8, 4) | inferred |
| 61 | 0x3db780 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3db784 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3db784 | if ((unique, 0x31600, 1)) goto (ram, 0x3db7ac, 1) |  | (ram, 0x3db7ac, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x3db788 | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x3db788 | (ram, 0x9b3e38, 1) = phi((ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1) | inferred |
| 66 | 0x3db798 | *((unique, 0x24100, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4) | exact |
| 67 | 0x3db798 | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0x7b, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0x7b, 4) | inferred |
| 68 | 0x3db79c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 69 | 0x3db79c | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0x82, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0x82, 4) | inferred |
| 70 | 0x3db79c | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 71 | 0x3db79c | (unique, 0xe300, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a3, 8), (const, 0x10, 8) | inferred |
| 72 | 0x3db7a0 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 73 | 0x3db7a0 | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0x88, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0x88, 4) | inferred |
| 74 | 0x3db7a0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6cc, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6cc, 8) | inferred |
| 75 | 0x3db7a4 | (unique, 0x100000ff, 4) = copy((unique, 0x0, 4)) | (unique, 0x100000ff, 4) | (unique, 0x0, 4) | inferred |
| 76 | 0x3db7b8 | *((unique, 0xe300, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7, 4) | exact |
| 77 | 0x3db7b8 | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0xc5, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0xc5, 4) | inferred |
| 78 | 0x3db7b8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 79 | 0x3db7bc | (ram, 0x3d12ec, 8)((register, 0x4000, 8)) |  | (ram, 0x3d12ec, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x3db7bc | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0xc7, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0xc7, 4) | inferred |
| 81 | 0x3db7c4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x3db7c4 | (ram, 0x9b3e38, 1) = indirect((ram, 0x9b3e38, 1), (const, 0xca, 4)) | (ram, 0x9b3e38, 1) | (ram, 0x9b3e38, 1), (const, 0xca, 4) | inferred |
| 83 | 0x3db7c8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x3db7cc | (register, 0x4040, 4) = copy((const, 0xb, 4)) | (register, 0x4040, 4) | (const, 0xb, 4) | inferred |
| 85 | 0x3db7d0 | (unique, 0x100000f1, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3db7d0 | if ((unique, 0x100000f1, 1)) goto (ram, 0x3db73c, 1) |  | (ram, 0x3db73c, 1), (unique, 0x100000f1, 1) | inferred |
| 87 | 0x3db7d0 | (unique, 0x100000e9, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x100000e9, 8) | (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)... | inferred |
| 88 | 0x3db7d0 | (unique, 0x100000f2, 4) = phi((unique, 0x100000fb, 4), (unique, 0x100000ff, 4), (unique, 0x10000103, 4), (unique, 0x10000107, 4)) | (unique, 0x100000f2, 4) | (unique, 0x100000fb, 4), (unique, 0x100000ff, 4), (unique, 0x100001... | inferred |
| 89 | 0x3db7d0 | (unique, 0x100000f6, 1) = phi((ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1)) | (unique, 0x100000f6, 1) | (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1), (ram, 0x9b3e38, 1), (ram, 0... | inferred |
| 90 | 0x3db7d0 | (unique, 0x100000fb, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000fb, 4) | (register, 0x4040, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3db680\n0x3db6ac"]
    BB1["Block 1\n0x3db71c\n0x3db720"]
    BB2["Block 2\n0x3db6b0\n0x3db6bc"]
    BB3["Block 3\n0x3db724\n0x3db724"]
    BB4["Block 4\n0x3db728\n0x3db734"]
    BB5["Block 5\n0x3db734\n0x3db734"]
    BB6["Block 6\n0x3db6c0\n0x3db6f4"]
    BB7["Block 7\n0x3db6f8\n0x3db6fc"]
    BB8["Block 8\n0x3db700\n0x3db710"]
    BB9["Block 9\n0x3db768\n0x3db76c"]
    BB10["Block 10\n0x3db714\n0x3db718"]
    BB11["Block 11\n0x3db758\n0x3db758"]
    BB12["Block 12\n0x3db770\n0x3db784"]
    BB13["Block 13\n0x3db7ac\n0x3db7d0"]
    BB14["Block 14\n0x3db788\n0x3db7a4"]
    BB15["Block 15\n0x3db7d0\n0x3db7d0"]
    BB16["Block 16\n0x3db73c\n0x3db73c"]
    BB17["Block 17\n0x3db740\n0x3db754"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3db680 | 0x3db6ac | 0 | 2 |
| 1 | 0x3db71c | 0x3db720 | 1 | 1 |
| 2 | 0x3db6b0 | 0x3db6bc | 1 | 2 |
| 3 | 0x3db724 | 0x3db724 | 1 | 1 |
| 4 | 0x3db728 | 0x3db734 | 2 | 2 |
| 5 | 0x3db734 | 0x3db734 | 1 | 1 |
| 6 | 0x3db6c0 | 0x3db6f4 | 1 | 2 |
| 7 | 0x3db6f8 | 0x3db6fc | 1 | 2 |
| 8 | 0x3db700 | 0x3db710 | 1 | 2 |
| 9 | 0x3db768 | 0x3db76c | 1 | 1 |
| 10 | 0x3db714 | 0x3db718 | 1 | 1 |
| 11 | 0x3db758 | 0x3db758 | 1 | 1 |
| 12 | 0x3db770 | 0x3db784 | 3 | 2 |
| 13 | 0x3db7ac | 0x3db7d0 | 1 | 1 |
| 14 | 0x3db788 | 0x3db7a4 | 2 | 1 |
| 15 | 0x3db7d0 | 0x3db7d0 | 4 | 2 |
| 16 | 0x3db73c | 0x3db73c | 1 | 1 |
| 17 | 0x3db740 | 0x3db754 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3db680\n0x3db6af"]
    BB1["Block 1\n0x3db6b0\n0x3db6bf"]
    BB2["Block 2\n0x3db6c0\n0x3db6f7"]
    BB3["Block 3\n0x3db6f8\n0x3db6ff"]
    BB4["Block 4\n0x3db700\n0x3db713"]
    BB5["Block 5\n0x3db714\n0x3db71b"]
    BB6["Block 6\n0x3db71c\n0x3db723"]
    BB7["Block 7\n0x3db724\n0x3db727"]
    BB8["Block 8\n0x3db728\n0x3db73b"]
    BB9["Block 9\n0x3db73c\n0x3db73f"]
    BB10["Block 10\n0x3db740\n0x3db757"]
    BB11["Block 11\n0x3db758\n0x3db75b"]
    BB12["Block 12\n0x3db75c\n0x3db767"]
    BB13["Block 13\n0x3db768\n0x3db76f"]
    BB14["Block 14\n0x3db770\n0x3db787"]
    BB15["Block 15\n0x3db788\n0x3db7a7"]
    BB16["Block 16\n0x3db7a8\n0x3db7ab"]
    BB17["Block 17\n0x3db7ac\n0x3db7d3"]
    BB18["Block 18\n0x3db7d4\n0x3db7d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB15
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB9
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB10
    BB17 -->|"CONDITIONAL JUMP"| BB9
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3db680 | 0x3db6af | 12 |
| 1 | 0x3db6b0 | 0x3db6bf | 4 |
| 2 | 0x3db6c0 | 0x3db6f7 | 14 |
| 3 | 0x3db6f8 | 0x3db6ff | 2 |
| 4 | 0x3db700 | 0x3db713 | 5 |
| 5 | 0x3db714 | 0x3db71b | 2 |
| 6 | 0x3db71c | 0x3db723 | 2 |
| 7 | 0x3db724 | 0x3db727 | 1 |
| 8 | 0x3db728 | 0x3db73b | 5 |
| 9 | 0x3db73c | 0x3db73f | 1 |
| 10 | 0x3db740 | 0x3db757 | 6 |
| 11 | 0x3db758 | 0x3db75b | 1 |
| 12 | 0x3db75c | 0x3db767 | 3 |
| 13 | 0x3db768 | 0x3db76f | 2 |
| 14 | 0x3db770 | 0x3db787 | 6 |
| 15 | 0x3db788 | 0x3db7a7 | 8 |
| 16 | 0x3db7a8 | 0x3db7ab | 1 |
| 17 | 0x3db7ac | 0x3db7d3 | 10 |
| 18 | 0x3db7d4 | 0x3db7d7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 6 | 11 |
| 6 | 12 |
| 12 | 13 |
| 6 | 14 |
| 0 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | error | int * |
| parameter | mp | mpg123_pars * |
| parameter | decoder | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x3d08d0, 8) |
| call_arg | callee: (ram, 0x3db7d8, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x1000007b, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3d12ec, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_parnew["mpg123_parnew"]
    mpg123_new_caller["mpg123_new"]
    mpg123_new_caller --> mpg123_parnew
    malloc_callee["malloc"]
    mpg123_parnew -->|"call"| malloc_callee
    INT123_frame_init_par_callee["INT123_frame_init_par"]
    mpg123_parnew -->|"call"| INT123_frame_init_par_callee
    INT123_frame_cpu_opt_callee["INT123_frame_cpu_opt"]
    mpg123_parnew -->|"call"| INT123_frame_cpu_opt_callee
    free_callee["free"]
    mpg123_parnew -->|"call"| free_callee
    malloc_callee["malloc"]
    mpg123_parnew -->|"call"| malloc_callee
    INT123_frame_exit_callee["INT123_frame_exit"]
    mpg123_parnew -->|"call"| INT123_frame_exit_callee
    free_callee["free"]
    mpg123_parnew -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_new` | `—` | `0x3db668` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3db6b4` | No | Yes | malloc |
| `INT123_frame_init_par` | `—` | `0x3d08d0` | `0x3db6d0` | No | No |  |
| `INT123_frame_cpu_opt` | `—` | `0x3db7d8` | `0x3db6dc` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3db768` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3db77c` | No | Yes | malloc |
| `INT123_frame_exit` | `—` | `0x3d12ec` | `0x3db7bc` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3db7c4` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bb70` | — | — | INDIRECTION | No | Yes |
| `0x89b7b0` | — | — | DATA | No | Yes |
| `0x3db67c` | mpg123_new | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | mpg123_parnew | — | WRITE | Yes | Yes |
