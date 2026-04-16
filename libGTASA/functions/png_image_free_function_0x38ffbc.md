# Function: `png_image_free_function`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38ffbc` |
| **Signature** | `int png_image_free_function(png_voidp argument)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x38ffbc` .. `0x39006f` |

## Function Metadata

**Comment:**

png.c:4528
DWARF DIE: 16c23f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38ffbc
 * Signature: int png_image_free_function(png_voidp argument)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_destroy_read_struct @ 0x31d450 | (global)
 * CALLEE: png_destroy_write_struct @ 0x31eb20 | (global)
 * TYPE: long | long
 * TYPE: FILE * | FILE
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 */

/* png.c:4528
   DWARF DIE: 16c23f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_free_function(png_voidp argument)

{
  int iVar1;
  FILE *__stream;
  long lVar2;
  long *ptr;
  png_const_structrp local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  long local_40;
  ulong uStack_38;
  
                    /* Unresolved local var: png_imagep image@[???]
                       Unresolved local var: png_controlp cp@[???]
                       Unresolved local var: png_control c@[???] */
  ptr = *(long **)argument;
  lVar2 = *ptr;
  if (lVar2 == 0) {
    iVar1 = 0;
  }
  else {
    if ((*(byte *)(ptr + 5) >> 1 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: FILE * fp@[???] */
      __stream = *(FILE **)(lVar2 + 0x140);
      *(byte *)(ptr + 5) = *(byte *)(ptr + 5) & 0xfd;
      if (__stream != (FILE *)0x0) {
        *(undefined8 *)(lVar2 + 0x140) = 0;
        fclose(__stream);
      }
    }
    uStack_38 = ptr[5];
    local_40 = ptr[4];
    lStack_48 = ptr[3];
    local_50 = ptr[2];
    lStack_58 = ptr[1];
    local_60 = (png_const_structrp)*ptr;
    *(png_const_structrp **)argument = &local_60;
    png_free(local_60,ptr);
    if ((uStack_38 & 1) == 0) {
      png_destroy_read_struct(&local_60,(png_infopp)((ulong)&local_60 | 8),(png_infopp)0x0);
    }
    else {
      png_destroy_write_struct(&local_60,(png_infopp)((ulong)&local_60 | 8));
    }
    iVar1 = 1;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38ffbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x38ffbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38ffbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x38ffbc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38ffd4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 5 | `0x38ffd4` | **CAST** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x38ffd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 7 | `0x38ffdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x38ffdc` | **CBRANCH** | `` | `(ram, 0x39004c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x38ffe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 10 | `0x38ffe0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x38ffe0` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 12 | `0x38ffe4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000065, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x38ffe4` | **CBRANCH** | `` | `(ram, 0x390004, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x38ffe4` | **INT_RIGHT** | `(unique, 0x10000064, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x38ffe4` | **INT_AND** | `(unique, 0x10000065, 1)` | `(unique, 0x10000064, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x38ffe8` | **INT_ADD** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (const, 0x140, 8)` | Integer addition |
| 17 | `0x38ffe8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x38ffe8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 19 | `0x38fff0` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 20 | `0x38fff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 21 | `0x38fff4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x38fff4` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 23 | `0x38fff8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x38fff8` | **CBRANCH** | `` | `(ram, 0x390004, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x38fffc` | **INT_ADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4040, 8), (const, 0x140, 8)` | Integer addition |
| 26 | `0x38fffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x38fffc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8)` | Type cast without changing bit representation |
| 28 | `0x390000` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x390004` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 30 | `0x390004` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 31 | `0x390004` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x390004` | **PTRADD** | `(unique, 0x10000024, 8)` | `(register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x390014` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 34 | `0x390014` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 35 | `0x390014` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x390014` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x39001c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 38 | `0x39001c` | **LOAD** | `(unique, 0x100000f3, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 39 | `0x39001c` | **PTRADD** | `(unique, 0x10000034, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x39001c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 41 | `0x390024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (register, 0x8, 8)` | Store value to memory address |
| 42 | `0x390024` | **CAST** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x39002c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x5000, 8), (register, 0x4098, 8)` | Direct function call |
| 44 | `0x39002c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5000, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x39002c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x5008, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x39002c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x5000, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x39002c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x5008, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x39002c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x5000, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x39002c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x5008, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x390034` | **INT_OR** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x8, 8)` | Bitwise OR |
| 51 | `0x390034` | **CAST** | `(unique, 0x10000103, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 52 | `0x390034` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 53 | `0x39003c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x39003c` | **CBRANCH** | `` | `(ram, 0x390054, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x39003c` | **INT_AND** | `(unique, 0x1000006b, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1, 8)` | Bitwise AND |
| 56 | `0x390044` | **CALL** | `` | `(ram, 0x31d450, 8), (register, 0x8, 8), (register, 0x4008, 8), (const...` | Direct function call |
| 57 | `0x390044` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x390044` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x390044` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x390044` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x390044` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x390044` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x390048` | **BRANCH** | `` | `(ram, 0x390058, 1)` | Unconditional jump to target address |
| 64 | `0x39004c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x390050` | **BRANCH** | `` | `(ram, 0x39005c, 1)` | Unconditional jump to target address |
| 66 | `0x390054` | **CALL** | `` | `(ram, 0x31eb20, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 67 | `0x390054` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x390054` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x390054` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x390054` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x390054` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x390054` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x390058` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 74 | `0x39005c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x39006c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x39006c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lStack_48 | (register, 0x5008, 8) | ? | — | 133 | 321 | 188 |
| lStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 321 | 323 | 2 |
| lStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 323 | 323 | 0 |
| lStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 322 | 322 | 0 |
| lStack_58 | (register, 0x5008, 8) | ? | — | 136 | 307 | 171 |
| lStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 307 | 309 | 2 |
| lStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 309 | 309 | 0 |
| lStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 308 | 308 | 0 |
| __stream | (register, 0x4000, 8) | ? | — | 38 | 51 | 13 |
| local_60 | (register, 0x5000, 8) | ? | — | 77 | 400 | 323 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 300 | 302 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 302 | 302 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 301 | 301 | 0 |
| lVar2 | (register, 0x4040, 8) | ? | — | 26 | 47 | 21 |
| local_50 | (register, 0x5000, 8) | ? | — | 134 | 314 | 180 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 314 | 316 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 316 | 316 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 315 | 315 | 0 |
| uStack_38 | (register, 0x5008, 8) | ? | — | 130 | 336 | 206 |
| uStack_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 336 | 383 | 47 |
| uStack_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 338 | 338 | 0 |
| uStack_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 337 | 337 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 205 | 292 | 87 |
| iVar1 | (register, 0x4000, 4) | ? | — | 292 | 293 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 291 | 292 | 1 |
| argument | (register, 0x4000, 8) | ? | — | 395 | 401 | 6 |
| local_40 | (register, 0x5000, 8) | ? | — | 131 | 328 | 197 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 328 | 330 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 330 | 330 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 329 | 329 | 0 |
| ptr | (register, 0x4098, 8) | ? | — | 24 | 394 | 370 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argument | typedef png_voidp void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x39005c | COPY@0x39006c |

### SSA Def-Use Graph

Nodes: 31 | Edges: 70

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38ffbc | — |
| block_1 | BlockNode | B1 | 0x39004c | — |
| block_2 | BlockNode | B2 | 0x38ffe0 | — |
| block_3 | BlockNode | B3 | 0x38ffe8 | — |
| block_4 | BlockNode | B4 | 0x38fffc | — |
| block_5 | BlockNode | B5 | 0x390004 | — |
| block_6 | BlockNode | B6 | 0x390054 | — |
| block_7 | BlockNode | B7 | 0x390040 | — |
| block_8 | BlockNode | B8 | 0x390058 | — |
| block_9 | BlockNode | B9 | 0x39005c | — |
| stmt_0 | StmtNode | assignment | 0x38ffbc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38ffbc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38ffbc | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38ffbc | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x38ffd4 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x38ffd4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x38ffd8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38ffdc | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x38ffdc | 8 |
| expr_17 | ExprNode | None (ram, 0x39004c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x38ffe0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38ffe0 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38ffe0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38ffe4 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000065, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x38ffe4 | 13 |
| expr_27 | ExprNode | None (ram, 0x390004, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x38ffe4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000064, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x38ffe4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000065, 1) (unique, 0x10000064, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x38ffe8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (const, 0x140, 8) | — | — |
| stmt_34 | StmtNode | load | 0x38ffe8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38ffe8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x38fff0 | 19 |
| expr_39 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_40 | StmtNode | store | 0x38fff4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x74700, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x38fff4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38fff4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e3, 8) (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38fff8 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x38fff8 | 24 |
| expr_49 | ExprNode | None (ram, 0x390004, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x38fffc | 25 |
| expr_51 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4040, 8), (const, 0x140, 8) | — | — |
| stmt_52 | StmtNode | store | 0x38fffc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x38fffc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_56 | StmtNode | call | 0x390000 | 28 |
| expr_57 | ExprNode | None (ram, 0x330710, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | load | 0x390004 | 29 |
| expr_59 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_60 | StmtNode | load | 0x390004 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x390004 | 31 |
| expr_63 | ExprNode | (unique, 0xc400, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x390004 | 32 |
| expr_65 | ExprNode | (unique, 0x10000024, 8) (register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x390014 | 33 |
| expr_67 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_68 | StmtNode | load | 0x390014 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x390014 | 35 |
| expr_71 | ExprNode | (unique, 0xc400, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x390014 | 36 |
| expr_73 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x39001c | 37 |
| expr_75 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_76 | StmtNode | load | 0x39001c | 38 |
| expr_77 | ExprNode | (unique, 0x100000f3, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x39001c | 39 |
| expr_79 | ExprNode | (unique, 0x10000034, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x39001c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_82 | StmtNode | store | 0x390024 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (register, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x390024 | 42 |
| expr_85 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | call | 0x39002c | 43 |
| expr_87 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x5000, 8), (register, 0x4098, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x39002c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x5000, 8), (const, 0x4d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x39002c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x5008, 8), (const, 0x4d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x39002c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x5000, 8), (const, 0x4d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x39002c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x5008, 8), (const, 0x4d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x39002c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x5000, 8), (const, 0x4d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x39002c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x5008, 8), (const, 0x4d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x390034 | 50 |
| expr_101 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x390034 | 51 |
| expr_103 | ExprNode | (unique, 0x10000103, 8) (register, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x390034 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x39003c | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x39003c | 54 |
| expr_109 | ExprNode | None (ram, 0x390054, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x39003c | 55 |
| expr_111 | ExprNode | (unique, 0x1000006b, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | call | 0x390044 | 56 |
| expr_113 | ExprNode | None (ram, 0x31d450, 8), (register, 0x8, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x390044 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x5a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x390044 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x390044 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x390044 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x390044 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x390044 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x390048 | 63 |
| expr_127 | ExprNode | None (ram, 0x390058, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x39004c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x390050 | 65 |
| expr_131 | ExprNode | None (ram, 0x39005c, 1) | — | — |
| stmt_132 | StmtNode | call | 0x390054 | 66 |
| expr_133 | ExprNode | None (ram, 0x31eb20, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x390054 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x75, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x390054 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x75, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x390054 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x75, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x390054 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x75, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x390054 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x75, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x390054 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x75, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x390058 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x39005c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | return | 0x39006c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x39006c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38ffbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x38ffbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x38ffbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x38ffbc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 4 | 0x38ffd4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 5 | 0x38ffd4 | (unique, 0x100000cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x38ffd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 7 | 0x38ffdc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x38ffdc | if ((unique, 0x31600, 1)) goto (ram, 0x39004c, 1) |  | (ram, 0x39004c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x38ffe0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 10 | 0x38ffe0 | (unique, 0xbc00, 8) = ptradd((register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x38ffe0 | (unique, 0x100000d3, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000d3, 8) | (unique, 0xbc00, 8) | inferred |
| 12 | 0x38ffe4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000065, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000065, 1), (const, 0x0, 1) | inferred |
| 13 | 0x38ffe4 | if ((unique, 0x30c00, 1)) goto (ram, 0x390004, 1) |  | (ram, 0x390004, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x38ffe4 | (unique, 0x10000064, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000064, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 15 | 0x38ffe4 | (unique, 0x10000065, 1) = int_and((unique, 0x10000064, 1), (const, 0x1, 1)) | (unique, 0x10000065, 1) | (unique, 0x10000064, 1), (const, 0x1, 1) | inferred |
| 16 | 0x38ffe8 | (unique, 0x100000db, 8) = (register, 0x4040, 8) + (const, 0x140, 8) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (const, 0x140, 8) | exact |
| 17 | 0x38ffe8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x38ffe8 | (unique, 0xc200, 8) = cast((unique, 0x100000db, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8) | inferred |
| 19 | 0x38fff0 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 20 | 0x38fff4 | *((unique, 0x100000e3, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x74700, 1) | exact |
| 21 | 0x38fff4 | (unique, 0xbc00, 8) = ptradd((register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 22 | 0x38fff4 | (unique, 0x100000e3, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000e3, 8) | (unique, 0xbc00, 8) | inferred |
| 23 | 0x38fff8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x38fff8 | if ((unique, 0x31600, 1)) goto (ram, 0x390004, 1) |  | (ram, 0x390004, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x38fffc | (unique, 0x100000eb, 8) = (register, 0x4040, 8) + (const, 0x140, 8) | (unique, 0x100000eb, 8) | (register, 0x4040, 8), (const, 0x140, 8) | exact |
| 26 | 0x38fffc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x38fffc | (unique, 0xc200, 8) = cast((unique, 0x100000eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8) | inferred |
| 28 | 0x390000 | (ram, 0x330710, 8)((register, 0x4000, 8)) |  | (ram, 0x330710, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x390004 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 30 | 0x390004 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 31 | 0x390004 | (unique, 0xc400, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 32 | 0x390004 | (unique, 0x10000024, 8) = ptradd((register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000024, 8) | (register, 0x4098, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 33 | 0x390014 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 34 | 0x390014 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 35 | 0x390014 | (unique, 0xc400, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 36 | 0x390014 | (unique, 0x1000002c, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 37 | 0x39001c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 38 | 0x39001c | (unique, 0x100000f3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000f3, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 39 | 0x39001c | (unique, 0x10000034, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 40 | 0x39001c | (register, 0x5000, 8) = cast((unique, 0x100000f3, 8)) | (register, 0x5000, 8) | (unique, 0x100000f3, 8) | inferred |
| 41 | 0x390024 | *((unique, 0x100000fb, 8)) = (register, 0x8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (register, 0x8, 8) | exact |
| 42 | 0x390024 | (unique, 0x100000fb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x39002c | (ram, 0x32cd20, 8)((register, 0x5000, 8), (register, 0x4098, 8)) |  | (ram, 0x32cd20, 8), (register, 0x5000, 8), (register, 0x4098, 8) | inferred |
| 44 | 0x39002c | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x5000, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x5000, 8), (const, 0x4d, 4) | inferred |
| 45 | 0x39002c | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x5008, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x5008, 8), (const, 0x4d, 4) | inferred |
| 46 | 0x39002c | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x5000, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x5000, 8), (const, 0x4d, 4) | inferred |
| 47 | 0x39002c | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x5008, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x5008, 8), (const, 0x4d, 4) | inferred |
| 48 | 0x39002c | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x5000, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x5000, 8), (const, 0x4d, 4) | inferred |
| 49 | 0x39002c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x5008, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x5008, 8), (const, 0x4d, 4) | inferred |
| 50 | 0x390034 | (unique, 0x1000010b, 8) = int_or((unique, 0x10000103, 8), (const, 0x8, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x8, 8) | inferred |
| 51 | 0x390034 | (unique, 0x10000103, 8) = cast((register, 0x8, 8)) | (unique, 0x10000103, 8) | (register, 0x8, 8) | inferred |
| 52 | 0x390034 | (register, 0x4008, 8) = cast((unique, 0x1000010b, 8)) | (register, 0x4008, 8) | (unique, 0x1000010b, 8) | inferred |
| 53 | 0x39003c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 54 | 0x39003c | if ((unique, 0x30c00, 1)) goto (ram, 0x390054, 1) |  | (ram, 0x390054, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x39003c | (unique, 0x1000006b, 8) = int_and((stack, 0xffffffffffffffc8, 8), (const, 0x1, 8)) | (unique, 0x1000006b, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1, 8) | inferred |
| 56 | 0x390044 | (ram, 0x31d450, 8)((register, 0x8, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x31d450, 8), (register, 0x8, 8), (register, 0x4008, 8), (con... | inferred |
| 57 | 0x390044 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5a, 4) | inferred |
| 58 | 0x390044 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5a, 4) | inferred |
| 59 | 0x390044 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5a, 4) | inferred |
| 60 | 0x390044 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5a, 4) | inferred |
| 61 | 0x390044 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5a, 4) | inferred |
| 62 | 0x390044 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4) | inferred |
| 63 | 0x390048 | branch((ram, 0x390058, 1)) |  | (ram, 0x390058, 1) | inferred |
| 64 | 0x39004c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x390050 | branch((ram, 0x39005c, 1)) |  | (ram, 0x39005c, 1) | inferred |
| 66 | 0x390054 | (ram, 0x31eb20, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x31eb20, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 67 | 0x390054 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x75, 4) | inferred |
| 68 | 0x390054 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x75, 4) | inferred |
| 69 | 0x390054 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x75, 4) | inferred |
| 70 | 0x390054 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x75, 4) | inferred |
| 71 | 0x390054 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x75, 4) | inferred |
| 72 | 0x390054 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x75, 4) | inferred |
| 73 | 0x390058 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 74 | 0x39005c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 75 | 0x39006c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x39006c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x38ffbc\n0x38ffdc"]
    BB1["Block 1\n0x39004c\n0x390050"]
    BB2["Block 2\n0x38ffe0\n0x38ffe4"]
    BB3["Block 3\n0x38ffe8\n0x38fff8"]
    BB4["Block 4\n0x38fffc\n0x390000"]
    BB5["Block 5\n0x390004\n0x39003c"]
    BB6["Block 6\n0x390054\n0x390054"]
    BB7["Block 7\n0x390040\n0x390048"]
    BB8["Block 8\n0x390058\n0x390058"]
    BB9["Block 9\n0x39005c\n0x39006c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38ffbc | 0x38ffdc | 0 | 2 |
| 1 | 0x39004c | 0x390050 | 1 | 1 |
| 2 | 0x38ffe0 | 0x38ffe4 | 1 | 2 |
| 3 | 0x38ffe8 | 0x38fff8 | 1 | 2 |
| 4 | 0x38fffc | 0x390000 | 1 | 1 |
| 5 | 0x390004 | 0x39003c | 3 | 2 |
| 6 | 0x390054 | 0x390054 | 1 | 1 |
| 7 | 0x390040 | 0x390048 | 1 | 1 |
| 8 | 0x390058 | 0x390058 | 2 | 1 |
| 9 | 0x39005c | 0x39006c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x38ffbc\n0x38ffdf"]
    BB1["Block 1\n0x38ffe0\n0x38ffe7"]
    BB2["Block 2\n0x38ffe8\n0x38fffb"]
    BB3["Block 3\n0x38fffc\n0x390003"]
    BB4["Block 4\n0x390004\n0x39003f"]
    BB5["Block 5\n0x390040\n0x39004b"]
    BB6["Block 6\n0x39004c\n0x390053"]
    BB7["Block 7\n0x390054\n0x390057"]
    BB8["Block 8\n0x390058\n0x39005b"]
    BB9["Block 9\n0x39005c\n0x39006f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38ffbc | 0x38ffdf | 9 |
| 1 | 0x38ffe0 | 0x38ffe7 | 2 |
| 2 | 0x38ffe8 | 0x38fffb | 5 |
| 3 | 0x38fffc | 0x390003 | 2 |
| 4 | 0x390004 | 0x39003f | 15 |
| 5 | 0x390040 | 0x39004b | 3 |
| 6 | 0x39004c | 0x390053 | 2 |
| 7 | 0x390054 | 0x390057 | 1 |
| 8 | 0x390058 | 0x39005b | 1 |
| 9 | 0x39005c | 0x39006f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argument | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330710, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x31d450, 8) |
| call_arg | callee: (ram, 0x31eb20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_image_free_function["png_image_free_function"]
    fclose_callee["fclose"]
    png_image_free_function -->|"call"| fclose_callee
    png_free_callee["png_free"]
    png_image_free_function -->|"call"| png_free_callee
    png_destroy_read_struct_callee["png_destroy_read_struct"]
    png_image_free_function -->|"call"| png_destroy_read_struct_callee
    png_destroy_write_struct_callee["png_destroy_write_struct"]
    png_image_free_function -->|"call"| png_destroy_write_struct_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x390000` | No | Yes | fclose |
| `png_free` | `—` | `0x32cd20` | `0x39002c` | No | Yes | png_free |
| `png_destroy_read_struct` | `—` | `0x31d450` | `0x390044` | No | Yes | png_destroy_read_struct |
| `png_destroy_write_struct` | `—` | `0x31eb20` | `0x390054` | No | Yes | png_destroy_write_struct |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869d50` | — | — | INDIRECTION | No | Yes |
| `0x893f80` | — | — | DATA | No | Yes |
| `0x3900bc` | png_image_error | — | PARAM | No | Yes |
| `0x38ff9c` | png_image_free | — | PARAM | No | Yes |
