# Function: `jpeg_add_quant_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669268` |
| **Signature** | `void jpeg_add_quant_table(j_compress_ptr cinfo, int which_tbl, uint * basic_table, int scale_factor, boolean force_baseline)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x669268` .. `0x66938f` |

## Function Metadata

**Comment:**

JCPARAM.C:23
DWARF DIE: c62166
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x669268
 * Signature: void jpeg_add_quant_table(j_compress_ptr cinfo, int which_tbl, uint * basic_table, int scale_factor, boolean force_baseline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: jpeg_alloc_quant_table @ 0x32fbd0 | (global)
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: uint * | uint
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: JQUANT_TBL * | JQUANT_TBL
 * TYPE: typedef UINT16 word | typedef UINT16 word
 */

/* JCPARAM.C:23
   DWARF DIE: c62166
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_add_quant_table
               (j_compress_ptr cinfo,int which_tbl,uint *basic_table,int scale_factor,
               boolean force_baseline)

{
  long lVar1;
  JQUANT_TBL *pJVar2;
  long lVar3;
  UINT16 UVar4;
  JQUANT_TBL **ppJVar5;
  
                    /* Unresolved local var: JQUANT_TBL * * qtblptr@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: long temp@[???] */
  if (cinfo->global_state != 100) {
    cinfo->err->msg_code = 0x14;
    (cinfo->err->msg_parm).i[0] = cinfo->global_state;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (3 < (uint)which_tbl) {
    cinfo->err->msg_code = 0x1f;
    (cinfo->err->msg_parm).i[0] = which_tbl;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  ppJVar5 = cinfo->quant_tbl_ptrs + which_tbl;
  pJVar2 = *ppJVar5;
  if (pJVar2 == (JQUANT_TBL *)0x0) {
    pJVar2 = jpeg_alloc_quant_table((j_common_ptr)cinfo);
    *ppJVar5 = pJVar2;
  }
  lVar3 = 0;
  do {
    lVar1 = (long)((ulong)basic_table[lVar3] * (long)scale_factor + 0x32) / 100;
    if (lVar1 < 2) {
      lVar1 = 1;
    }
    if (0x7ffe < lVar1) {
      lVar1 = 0x7fff;
    }
    UVar4 = 0xff;
    if (lVar1 < 0x100 || force_baseline == '\0') {
      UVar4 = (UINT16)lVar1;
    }
    pJVar2->quantval[lVar3] = UVar4;
    pJVar2 = *ppJVar5;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x40);
  pJVar2->sent_table = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x669280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x669280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x669290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 3 | `0x669298` | **CBRANCH** | `` | `(ram, 0x6692c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x66929c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 5 | `0x66929c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6692a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x6692a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6692ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6692ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6692b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 11 | `0x6692b0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6692b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x6692b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6692b4` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x6692b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 16 | `0x6692b8` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6692bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 18 | `0x6692bc` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6692c0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000164, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x6692c0` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x6692c4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x1000016c, 4)` | Unsigned integer less-than (<) |
| 22 | `0x6692c4` | **CAST** | `(unique, 0x1000016c, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 23 | `0x6692c8` | **CBRANCH** | `` | `(ram, 0x6692f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6692cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 25 | `0x6692cc` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6692d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1f, 4)` | Store value to memory address |
| 27 | `0x6692d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6692dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 29 | `0x6692dc` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6692e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (register, 0x4008, 4)` | Store value to memory address |
| 31 | `0x6692e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6692e0` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x6692e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 34 | `0x6692e4` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6692e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 36 | `0x6692e8` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6692ec` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000178, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x6692ec` | **CAST** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x6692f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x6692f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 41 | `0x6692f4` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6692f4` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x100000ea, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6692f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x6692f8` | **CBRANCH** | `` | `(ram, 0x669308, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x669300` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fbd0, 8), (unique, 0x10000180, 8)` | Direct function call |
| 46 | `0x669300` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x669304` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 48 | `0x669308` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x669314` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x669318` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x669328` | **COPY** | `(register, 0x4068, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 52 | `0x66932c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x66932c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x66932c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x66932c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x66932c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x669330` | **INT_MULT** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4048, 8)` | Integer multiplication |
| 58 | `0x669334` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x32, 8)` | Integer addition |
| 59 | `0x669340` | **INT_SDIV** | `(unique, 0x10000081, 8)` | `(unique, 0x10000188, 8), (const, 0x64, 8)` | Signed integer division |
| 60 | `0x669340` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x66934c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000081, 8), (const, 0x2, 8)` | Signed integer less-than (<) |
| 62 | `0x66934c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 63 | `0x66934c` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 64 | `0x66934c` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x10000081, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x669354` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7ffe, 8), (unique, 0x3c900, 8)` | Signed integer less-than (<) |
| 66 | `0x669354` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x669354` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x7fff, 8)` | Direct copy/assignment of a value |
| 68 | `0x669354` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3c900, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x66935c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x669360` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000097, 1)` | Conditional branch based on boolean condition |
| 71 | `0x669360` | **INT_SLESS** | `(unique, 0x1000004d, 1)` | `(unique, 0x3b500, 8), (const, 0x100, 8)` | Signed integer less-than (<) |
| 72 | `0x669360` | **BOOL_OR** | `(unique, 0x10000097, 1)` | `(unique, 0x1000004d, 1), (register, 0x108, 1)` | Boolean OR |
| 73 | `0x669360` | **SUBPIECE** | `(register, 0x4070, 2)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x669360` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000015a, 2), (register, 0x4070, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x669360` | **COPY** | `(unique, 0x1000015a, 2)` | `(register, 0x4068, 2)` | Direct copy/assignment of a value |
| 76 | `0x669364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 77 | `0x669364` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x669364` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x669368` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 80 | `0x66936c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x669370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 82 | `0x669374` | **CBRANCH** | `` | `(ram, 0x66932c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x669378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x669378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x66938c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SDIV | Signed integer division |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 336 | 604 | 268 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 197 | 336 | 139 |
| lVar1 | (unique, 0x3c900, 8) | ? | — | 194 | 338 | 144 |
| lVar1 | (unique, 0x3c900, 8) | ? | — | 183 | 338 | 155 |
| lVar1 | (unique, 0x10000081, 8) | ? | — | 180 | 550 | 370 |
| which_tbl | (register, 0x4008, 4) | ? | — | 90 | 633 | 543 |
| cinfo | (register, 0x4000, 8) | ? | — | 606 | 636 | 30 |
| scale_factor | (register, 0x4018, 4) | ? | — | 123 | 123 | 0 |
| basic_table | (register, 0x4010, 8) | ? | — | 618 | 618 | 0 |
| force_baseline | (register, 0x4020, 1) | ? | — | 542 | 542 | 0 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 421 | 619 | 198 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 421 | 422 | 1 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 245 | 621 | 376 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 109 | 422 | 313 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 114 | 422 | 308 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 249 | 462 | 213 |
| lVar3 | (register, 0x4040, 8) | ? | — | 249 | 629 | 380 |
| lVar3 | (register, 0x4040, 8) | ? | — | 122 | 462 | 340 |
| UVar4 | (unique, 0x3b200, 2) | ? | — | 243 | 605 | 362 |
| UVar4 | (unique, 0x1000015a, 2) | ? | — | 605 | 630 | 25 |
| UVar4 | (register, 0x4070, 2) | ? | — | 604 | 605 | 1 |
| ppJVar5 | (register, 0x40b8, 8) | ? | — | 109 | 628 | 519 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| which_tbl | int | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| scale_factor | int | 1 |
| basic_table | uint * | 1 |
| force_baseline | typedef boolean uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | 0x669354 | INT_SLESS@0x669360, SUBPIECE@0x669360 |
| lVar1 | (unique, 0x3c900, 8) | 0x66934c | INT_SLESS@0x669354, MULTIEQUAL@0x669354 |
| pJVar2 | (register, 0x4000, 8) | 0x66932c | PTRSUB@0x669364 |
| pJVar2 | (register, 0x4000, 8) | 0x669308 | MULTIEQUAL@0x66932c |
| lVar3 | (register, 0x4040, 8) | 0x66932c | PTRADD@0x66932c, PTRADD@0x669364, INT_ADD@0x66936c |
| UVar4 | (unique, 0x3b200, 2) | 0x669360 | STORE@0x669364 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 63

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x669268 | — |
| block_1 | BlockNode | B1 | 0x66929c | — |
| block_2 | BlockNode | B2 | 0x6692c4 | — |
| block_3 | BlockNode | B3 | 0x6692cc | — |
| block_4 | BlockNode | B4 | 0x6692f0 | — |
| block_5 | BlockNode | B5 | 0x6692fc | — |
| block_6 | BlockNode | B6 | 0x669308 | — |
| block_7 | BlockNode | B7 | 0x66932c | — |
| block_8 | BlockNode | B8 | 0x66934c | — |
| block_9 | BlockNode | B9 | 0x66934c | — |
| block_10 | BlockNode | B10 | 0x669354 | — |
| block_11 | BlockNode | B11 | 0x669354 | — |
| block_12 | BlockNode | B12 | 0x669360 | — |
| block_13 | BlockNode | B13 | 0x669360 | — |
| block_14 | BlockNode | B14 | 0x669378 | — |
| stmt_0 | StmtNode | load | 0x669280 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x669280 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x669290 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x669298 | 3 |
| expr_7 | ExprNode | None (ram, 0x6692c4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x66929c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66929c | 5 |
| expr_11 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6692a8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6692a8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6692ac | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6692ac | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6692b0 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6692b0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6692b4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6692b4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6692b4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x6692b8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6692b8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6692bc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6692bc | 18 |
| expr_37 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6692c0 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000164, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6692c0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6692c4 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x1000016c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6692c4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000016c, 4) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6692c8 | 23 |
| expr_47 | ExprNode | None (ram, 0x6692f0, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6692cc | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6692cc | 25 |
| expr_51 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6692d8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6692d8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6692dc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6692dc | 29 |
| expr_59 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6692e0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6692e0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6692e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000170, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x6692e4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6692e4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6692e8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6692e8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000142, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | call | 0x6692ec | 37 |
| expr_75 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000178, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6692ec | 38 |
| expr_77 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6692f0 | 39 |
| expr_79 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | load | 0x6692f4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6692f4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6692f4 | 42 |
| expr_85 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000ea, 8), (unique, 0xb700, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x6692f8 | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6692f8 | 44 |
| expr_89 | ExprNode | None (ram, 0x669308, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | call | 0x669300 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32fbd0, 8), (unique, 0x10000180, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x669300 | 46 |
| expr_93 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | store | 0x669304 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x669308 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x669314 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x669318 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (register, 0x4018, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x669328 | 51 |
| expr_103 | ExprNode | (register, 0x4068, 2) (const, 0xff, 2) | — | — |
| stmt_104 | StmtNode | load | 0x66932c | 52 |
| expr_105 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66932c | 53 |
| expr_107 | ExprNode | (register, 0x4070, 8) (unique, 0x49a00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x66932c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66932c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66932c | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_114 | StmtNode | assignment | 0x669330 | 57 |
| expr_115 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x669334 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x32, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x669340 | 59 |
| expr_119 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000188, 8), (const, 0x64, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x669340 | 60 |
| expr_121 | ExprNode | (unique, 0x10000188, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66934c | 61 |
| expr_123 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000081, 8), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x66934c | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x66934c | 63 |
| expr_127 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66934c | 64 |
| expr_129 | ExprNode | (unique, 0x3c900, 8) (unique, 0x10000081, 8), (unique, 0x3c900, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x669354 | 65 |
| expr_131 | ExprNode | (unique, 0x3d00, 1) (const, 0x7ffe, 8), (unique, 0x3c900, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x669354 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x669354 | 67 |
| expr_135 | ExprNode | (unique, 0x3b500, 8) (const, 0x7fff, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x669354 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3c900, 8), (unique, 0x3b500, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66935c | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x669360 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (unique, 0x10000097, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x669360 | 71 |
| expr_143 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x3b500, 8), (const, 0x100, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x669360 | 72 |
| expr_145 | ExprNode | (unique, 0x10000097, 1) (unique, 0x1000004d, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x669360 | 73 |
| expr_147 | ExprNode | (register, 0x4070, 2) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x669360 | 74 |
| expr_149 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000015a, 2), (register, 0x4070, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x669360 | 75 |
| expr_151 | ExprNode | (unique, 0x1000015a, 2) (register, 0x4068, 2) | — | — |
| stmt_152 | StmtNode | store | 0x669364 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x669364 | 77 |
| expr_155 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x669364 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_158 | StmtNode | load | 0x669368 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66936c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x669370 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x669374 | 82 |
| expr_165 | ExprNode | None (ram, 0x66932c, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | store | 0x669378 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x669378 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_170 | StmtNode | return | 0x66938c | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x669280 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x669280 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x669290 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x64, 4) | inferred |
| 3 | 0x669298 | if ((register, 0x108, 1)) goto (ram, 0x6692c4, 1) |  | (ram, 0x6692c4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x66929c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 5 | 0x66929c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6692a8 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 7 | 0x6692a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x6692ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6692ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x6692b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 11 | 0x6692b0 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6692b4 | *((unique, 0x1000015c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x6692b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x6692b4 | (unique, 0x1000015c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000015c, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x6692b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 16 | 0x6692b8 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6692bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 18 | 0x6692bc | (unique, 0x1000012a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6692c0 | (register, 0x4040, 8)((unique, 0x10000164, 8)) |  | (register, 0x4040, 8), (unique, 0x10000164, 8) | inferred |
| 20 | 0x6692c0 | (unique, 0x10000164, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x6692c4 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x1000016c, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x1000016c, 4) | inferred |
| 22 | 0x6692c4 | (unique, 0x1000016c, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000016c, 4) | (register, 0x4008, 4) | inferred |
| 23 | 0x6692c8 | if ((register, 0x105, 1)) goto (ram, 0x6692f0, 1) |  | (ram, 0x6692f0, 1), (register, 0x105, 1) | inferred |
| 24 | 0x6692cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 25 | 0x6692cc | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6692d8 | *((unique, 0xc000, 8)) = (const, 0x1f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1f, 4) | exact |
| 27 | 0x6692d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 28 | 0x6692dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 29 | 0x6692dc | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6692e0 | *((unique, 0x10000170, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (register, 0x4008, 4) | exact |
| 31 | 0x6692e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 32 | 0x6692e0 | (unique, 0x10000170, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000170, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x6692e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 34 | 0x6692e4 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6692e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 36 | 0x6692e8 | (unique, 0x10000142, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6692ec | (register, 0x4040, 8)((unique, 0x10000178, 8)) |  | (register, 0x4040, 8), (unique, 0x10000178, 8) | inferred |
| 38 | 0x6692ec | (unique, 0x10000178, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x6692f0 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 40 | 0x6692f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 41 | 0x6692f4 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 42 | 0x6692f4 | (register, 0x40b8, 8) = ptradd((unique, 0x100000ea, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x100000ea, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6692f8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6692f8 | if ((unique, 0x31400, 1)) goto (ram, 0x669308, 1) |  | (ram, 0x669308, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x669300 | (register, 0x4000, 8) = (ram, 0x32fbd0, 8)((unique, 0x10000180, 8)) | (register, 0x4000, 8) | (ram, 0x32fbd0, 8), (unique, 0x10000180, 8) | inferred |
| 46 | 0x669300 | (unique, 0x10000180, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x669304 | *((register, 0x40b8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 8) | exact |
| 48 | 0x669308 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x669314 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x669318 | (register, 0x4048, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4048, 8) | (register, 0x4018, 4) | inferred |
| 51 | 0x669328 | (register, 0x4068, 2) = copy((const, 0xff, 2)) | (register, 0x4068, 2) | (const, 0xff, 2) | inferred |
| 52 | 0x66932c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x66932c | (register, 0x4070, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4070, 8) | (unique, 0x49a00, 4) | inferred |
| 54 | 0x66932c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x66932c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x66932c | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 57 | 0x669330 | (register, 0x4070, 8) = int_mult((register, 0x4070, 8), (register, 0x4048, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4048, 8) | inferred |
| 58 | 0x669334 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x32, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x32, 8) | exact |
| 59 | 0x669340 | (unique, 0x10000081, 8) = int_sdiv((unique, 0x10000188, 8), (const, 0x64, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000188, 8), (const, 0x64, 8) | inferred |
| 60 | 0x669340 | (unique, 0x10000188, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000188, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x66934c | (unique, 0x4100, 1) = int_sless((unique, 0x10000081, 8), (const, 0x2, 8)) | (unique, 0x4100, 1) | (unique, 0x10000081, 8), (const, 0x2, 8) | inferred |
| 62 | 0x66934c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 63 | 0x66934c | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 64 | 0x66934c | (unique, 0x3c900, 8) = phi((unique, 0x10000081, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x10000081, 8), (unique, 0x3c900, 8) | inferred |
| 65 | 0x669354 | (unique, 0x3d00, 1) = int_sless((const, 0x7ffe, 8), (unique, 0x3c900, 8)) | (unique, 0x3d00, 1) | (const, 0x7ffe, 8), (unique, 0x3c900, 8) | inferred |
| 66 | 0x669354 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 67 | 0x669354 | (unique, 0x3b500, 8) = copy((const, 0x7fff, 8)) | (unique, 0x3b500, 8) | (const, 0x7fff, 8) | inferred |
| 68 | 0x669354 | (unique, 0x3b500, 8) = phi((unique, 0x3c900, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3c900, 8), (unique, 0x3b500, 8) | inferred |
| 69 | 0x66935c | (register, 0x108, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 70 | 0x669360 | if ((unique, 0x10000097, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000097, 1) | inferred |
| 71 | 0x669360 | (unique, 0x1000004d, 1) = int_sless((unique, 0x3b500, 8), (const, 0x100, 8)) | (unique, 0x1000004d, 1) | (unique, 0x3b500, 8), (const, 0x100, 8) | inferred |
| 72 | 0x669360 | (unique, 0x10000097, 1) = bool_or((unique, 0x1000004d, 1), (register, 0x108, 1)) | (unique, 0x10000097, 1) | (unique, 0x1000004d, 1), (register, 0x108, 1) | inferred |
| 73 | 0x669360 | (register, 0x4070, 2) = subpiece((unique, 0x3b500, 8), (const, 0x0, 4)) | (register, 0x4070, 2) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 74 | 0x669360 | (unique, 0x3b200, 2) = phi((unique, 0x1000015a, 2), (register, 0x4070, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000015a, 2), (register, 0x4070, 2) | inferred |
| 75 | 0x669360 | (unique, 0x1000015a, 2) = copy((register, 0x4068, 2)) | (unique, 0x1000015a, 2) | (register, 0x4068, 2) | inferred |
| 76 | 0x669364 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 2) | exact |
| 77 | 0x669364 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x669364 | (unique, 0xe300, 8) = ptradd((unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 79 | 0x669368 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 80 | 0x66936c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 81 | 0x669370 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 82 | 0x669374 | if ((register, 0x108, 1)) goto (ram, 0x66932c, 1) |  | (ram, 0x66932c, 1), (register, 0x108, 1) | inferred |
| 83 | 0x669378 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 84 | 0x669378 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 85 | 0x66938c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x669268\n0x669298"]
    BB1["Block 1\n0x66929c\n0x6692c0"]
    BB2["Block 2\n0x6692c4\n0x6692c8"]
    BB3["Block 3\n0x6692cc\n0x6692ec"]
    BB4["Block 4\n0x6692f0\n0x6692f8"]
    BB5["Block 5\n0x6692fc\n0x669304"]
    BB6["Block 6\n0x669308\n0x669328"]
    BB7["Block 7\n0x66932c\n0x66934c"]
    BB8["Block 8\n0x66934c\n0x66934c"]
    BB9["Block 9\n0x66934c\n0x669354"]
    BB10["Block 10\n0x669354\n0x669354"]
    BB11["Block 11\n0x669354\n0x669360"]
    BB12["Block 12\n0x669360\n0x669360"]
    BB13["Block 13\n0x669360\n0x669374"]
    BB14["Block 14\n0x669378\n0x66938c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669268 | 0x669298 | 0 | 2 |
| 1 | 0x66929c | 0x6692c0 | 1 | 1 |
| 2 | 0x6692c4 | 0x6692c8 | 2 | 2 |
| 3 | 0x6692cc | 0x6692ec | 1 | 1 |
| 4 | 0x6692f0 | 0x6692f8 | 2 | 2 |
| 5 | 0x6692fc | 0x669304 | 1 | 1 |
| 6 | 0x669308 | 0x669328 | 2 | 1 |
| 7 | 0x66932c | 0x66934c | 2 | 2 |
| 8 | 0x66934c | 0x66934c | 1 | 1 |
| 9 | 0x66934c | 0x669354 | 2 | 2 |
| 10 | 0x669354 | 0x669354 | 1 | 1 |
| 11 | 0x669354 | 0x669360 | 2 | 2 |
| 12 | 0x669360 | 0x669360 | 1 | 1 |
| 13 | 0x669360 | 0x669374 | 2 | 2 |
| 14 | 0x669378 | 0x66938c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x669268\n0x66929b"]
    BB1["Block 1\n0x66929c\n0x6692c3"]
    BB2["Block 2\n0x6692c4\n0x6692cb"]
    BB3["Block 3\n0x6692cc\n0x6692ef"]
    BB4["Block 4\n0x6692f0\n0x6692fb"]
    BB5["Block 5\n0x6692fc\n0x669307"]
    BB6["Block 6\n0x669308\n0x66932b"]
    BB7["Block 7\n0x66932c\n0x669377"]
    BB8["Block 8\n0x669378\n0x66938f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x669268 | 0x66929b | 13 |
| 1 | 0x66929c | 0x6692c3 | 10 |
| 2 | 0x6692c4 | 0x6692cb | 2 |
| 3 | 0x6692cc | 0x6692ef | 9 |
| 4 | 0x6692f0 | 0x6692fb | 3 |
| 5 | 0x6692fc | 0x669307 | 3 |
| 6 | 0x669308 | 0x66932b | 9 |
| 7 | 0x66932c | 0x669377 | 19 |
| 8 | 0x669378 | 0x66938f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | which_tbl | int |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | scale_factor | int |
| parameter | basic_table | uint * |
| parameter | force_baseline | typedef boolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fbd0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_add_quant_table["jpeg_add_quant_table"]
    None_callee[""]
    jpeg_add_quant_table --->|"indirect"| None_callee
    None_callee[""]
    jpeg_add_quant_table --->|"indirect"| None_callee
    jpeg_alloc_quant_table_callee["jpeg_alloc_quant_table"]
    jpeg_add_quant_table -->|"call"| jpeg_alloc_quant_table_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6692c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6692ec` | Yes | No |  |
| `jpeg_alloc_quant_table` | `—` | `0x32fbd0` | `0x669300` | No | Yes | jpeg_alloc_quant_table |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b958` | — | — | INDIRECTION | No | Yes |
| `0x8dd638` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | jpeg_add_quant_table | — | WRITE | Yes | Yes |
