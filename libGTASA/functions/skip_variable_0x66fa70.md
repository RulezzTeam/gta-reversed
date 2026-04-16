# Function: `skip_variable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66fa70` |
| **Signature** | `boolean skip_variable(j_decompress_ptr cinfo)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x66fa70` .. `0x66fb6b` |

## Function Metadata

**Comment:**

JDMARKER.C:845
DWARF DIE: c8ccb2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66fa70
 * Signature: boolean skip_variable(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: typedef JOCTET uchar | typedef JOCTET uchar
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: jpeg_source_mgr * | jpeg_source_mgr
 * TYPE: JOCTET * | JOCTET
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDMARKER.C:845
   DWARF DIE: c8ccb2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean skip_variable(j_decompress_ptr cinfo)

{
  JOCTET JVar1;
  JOCTET JVar2;
  uint uVar3;
  int iVar4;
  boolean bVar5;
  size_t sVar6;
  jpeg_source_mgr *pjVar7;
  JOCTET *pJVar8;
  
                    /* Unresolved local var: jpeg_source_mgr * datasrc@[???]
                       Unresolved local var: size_t bytes_in_buffer@[???]
                       Unresolved local var: JOCTET * next_input_byte@[???]
                       Unresolved local var: INT32 length@[???] */
  pjVar7 = cinfo->src;
  sVar6 = pjVar7->bytes_in_buffer;
  if (sVar6 == 0) {
    bVar5 = (*pjVar7->fill_input_buffer)(cinfo);
    if (bVar5 != '\0') {
      sVar6 = pjVar7->bytes_in_buffer;
      goto LAB_0066fab0;
    }
LAB_0066fb4c:
    bVar5 = '\0';
  }
  else {
LAB_0066fab0:
    sVar6 = sVar6 - 1;
    pJVar8 = pjVar7->next_input_byte + 1;
    JVar1 = *pjVar7->next_input_byte;
    if (sVar6 == 0) {
      bVar5 = (*pjVar7->fill_input_buffer)(cinfo);
      if (bVar5 == '\0') goto LAB_0066fb4c;
      pJVar8 = pjVar7->next_input_byte;
      sVar6 = pjVar7->bytes_in_buffer;
    }
    JVar2 = *pJVar8;
    cinfo->err->msg_code = 0x5b;
    (cinfo->err->msg_parm).i[0] = cinfo->unread_marker;
    uVar3 = (uint)CONCAT11(JVar1,JVar2);
    iVar4 = uVar3 - 2;
    (cinfo->err->msg_parm).i[1] = iVar4;
    bVar5 = '\x01';
    (*cinfo->err->emit_message)((j_common_ptr)cinfo,1);
    pjVar7->next_input_byte = pJVar8 + 1;
    pjVar7->bytes_in_buffer = sVar6 - 1;
    if (2 < uVar3) {
      (*cinfo->src->skip_input_data)(cinfo,(long)iVar4);
      bVar5 = '\x01';
    }
  }
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66fa8c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66fa8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66fa90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66fa90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66fa94` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x66fa94` | **CBRANCH** | `` | `(ram, 0x66fab0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x66fa98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x66fa98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66faa0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x66faa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x66faa8` | **CBRANCH** | `` | `(ram, 0x66fb4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x66faac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x66faac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66fab0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 14 | `0x66fab0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x66fab0` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x66fab4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 17 | `0x66fab8` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x66fab8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 19 | `0x66fabc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x66fabc` | **CBRANCH** | `` | `(ram, 0x66fad8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x66fac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x66fac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x66fac8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x66fad0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x66fad0` | **CBRANCH** | `` | `(ram, 0x66fb4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x66fad4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 27 | `0x66fad4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 28 | `0x66fad4` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66fad4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x66fad8` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x66fad8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 32 | `0x66fad8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x66fad8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x66fadc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 35 | `0x66fadc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x66faec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5b, 4)` | Store value to memory address |
| 37 | `0x66faec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x66faf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x66faf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x66faf4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 41 | `0x66faf4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x66faf8` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 43 | `0x66fafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x66fafc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66fafc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x66fb00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 47 | `0x66fb00` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x66fb08` | **INT_ZEXT** | `(unique, 0x5a100, 4)` | `(unique, 0x10000038, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x66fb08` | **PIECE** | `(unique, 0x10000038, 2)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | Concatenate two values into a larger one |
| 50 | `0x66fb0c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Integer subtraction |
| 51 | `0x66fb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 52 | `0x66fb10` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x66fb10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000101, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x66fb10` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x66fb14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 56 | `0x66fb14` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x66fb18` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x66fb1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x66fb1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x66fb20` | **CALLIND** | `` | `(register, 0x4048, 8), (unique, 0x10000109, 8), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 61 | `0x66fb20` | **CAST** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x66fb24` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x5a100, 4)` | Unsigned integer less-than (<) |
| 63 | `0x66fb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 64 | `0x66fb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c8, 8)` | Store value to memory address |
| 65 | `0x66fb28` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x66fb28` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x66fb2c` | **CBRANCH** | `` | `(ram, 0x66fb50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 68 | `0x66fb30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x66fb30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x66fb34` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x66fb3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x66fb3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x66fb40` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 74 | `0x66fb44` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x66fb48` | **BRANCH** | `` | `(ram, 0x66fb50, 1)` | Unconditional jump to target address |
| 76 | `0x66fb4c` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x66fb50` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x66fb68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 79 | `0x66fb68` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| JVar1 | (unique, 0x49f00, 1) | ? | — | 58 | 388 | 330 |
| JVar2 | (unique, 0x49f00, 1) | ? | — | 80 | 388 | 308 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 101 | 116 | 15 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 103 | 135 | 32 |
| bVar5 | (register, 0x4000, 1) | ? | — | 46 | 49 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 67 | 70 | 3 |
| bVar5 | (register, 0x40a0, 1) | ? | — | 296 | 467 | 171 |
| bVar5 | (register, 0x40a0, 1) | ? | — | 464 | 467 | 3 |
| bVar5 | (register, 0x40a0, 1) | ? | — | 465 | 467 | 2 |
| bVar5 | (register, 0x40a0, 1) | ? | — | 466 | 467 | 1 |
| sVar6 | (unique, 0x48700, 8) | ? | — | 75 | 322 | 247 |
| sVar6 | (register, 0x4040, 8) | ? | — | 94 | 322 | 228 |
| sVar6 | (register, 0x4040, 8) | ? | — | 55 | 322 | 267 |
| sVar6 | (register, 0x4040, 8) | ? | — | 55 | 324 | 269 |
| sVar6 | (register, 0x4040, 8) | ? | — | 38 | 324 | 286 |
| sVar6 | (register, 0x4040, 8) | ? | — | 52 | 324 | 272 |
| pjVar7 | (register, 0x40a8, 8) | ? | — | 36 | 486 | 450 |
| pJVar8 | (unique, 0x48400, 8) | ? | — | 73 | 357 | 284 |
| pJVar8 | (register, 0x40b0, 8) | ? | — | 79 | 357 | 278 |
| pJVar8 | (register, 0x40b0, 8) | ? | — | 57 | 357 | 300 |
| cinfo | (register, 0x4000, 8) | ? | — | 46 | 498 | 452 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar5 | typedef boolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (register, 0x40a0, 1) | 0x66fb50 | COPY@0x66fb68 |
| sVar6 | (register, 0x4040, 8) | 0x66fad8 | INT_SUB@0x66faf8 |
| sVar6 | (register, 0x4040, 8) | 0x66fab0 | INT_SUB@0x66fab4 |
| pJVar8 | (register, 0x40b0, 8) | 0x66fad8 | PTRADD@0x66fad8, LOAD@0x66fad8 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 64

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66fa70 | — |
| block_1 | BlockNode | B1 | 0x66fa98 | — |
| block_2 | BlockNode | B2 | 0x66faac | — |
| block_3 | BlockNode | B3 | 0x66fab0 | — |
| block_4 | BlockNode | B4 | 0x66fac0 | — |
| block_5 | BlockNode | B5 | 0x66fb4c | — |
| block_6 | BlockNode | B6 | 0x66fad4 | — |
| block_7 | BlockNode | B7 | 0x66fad8 | — |
| block_8 | BlockNode | B8 | 0x66fb30 | — |
| block_9 | BlockNode | B9 | 0x66fb50 | — |
| stmt_0 | StmtNode | load | 0x66fa8c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66fa8c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66fa90 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66fa90 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66fa94 | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x66fa94 | 5 |
| expr_11 | ExprNode | None (ram, 0x66fab0, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x66fa98 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66fa98 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | call | 0x66faa0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66faa8 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x66faa8 | 10 |
| expr_21 | ExprNode | None (ram, 0x66fb4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x66faac | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66faac | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x66fab0 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66fab0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66fab0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005d, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66fab4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66fab8 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x66fab8 | 18 |
| expr_37 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66fabc | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x66fabc | 20 |
| expr_41 | ExprNode | None (ram, 0x66fad8, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | load | 0x66fac0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66fac0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | call | 0x66fac8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66fad0 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x66fad0 | 25 |
| expr_51 | ExprNode | None (ram, 0x66fb4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x66fad4 | 26 |
| expr_53 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_54 | StmtNode | load | 0x66fad4 | 27 |
| expr_55 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66fad4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006d, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66fad4 | 29 |
| expr_59 | ExprNode | (unique, 0x48500, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66fad8 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | load | 0x66fad8 | 31 |
| expr_63 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66fad8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x48700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66fad8 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x48400, 8) | — | — |
| stmt_68 | StmtNode | load | 0x66fadc | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66fadc | 35 |
| expr_71 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x66faec | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x66faec | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | load | 0x66faf0 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66faf0 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_80 | StmtNode | load | 0x66faf4 | 40 |
| expr_81 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66faf4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66faf8 | 42 |
| expr_85 | ExprNode | (register, 0x40c8, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | store | 0x66fafc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x66fafc | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x2c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66fafc | 45 |
| expr_91 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | load | 0x66fb00 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66fb00 | 47 |
| expr_95 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66fb08 | 48 |
| expr_97 | ExprNode | (unique, 0x5a100, 4) (unique, 0x10000038, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x66fb08 | 49 |
| expr_99 | ExprNode | (unique, 0x10000038, 2) (unique, 0x49f00, 1), (unique, 0x49f00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x66fb0c | 50 |
| expr_101 | ExprNode | (unique, 0x78c00, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | store | 0x66fb10 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x66fb10 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4050, 8), (const, 0x2c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66fb10 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000101, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66fb10 | 54 |
| expr_109 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000d9, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x66fb14 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66fb14 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66fb18 | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | load | 0x66fb1c | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66fb1c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x66fb20 | 60 |
| expr_121 | ExprNode | None (register, 0x4048, 8), (unique, 0x10000109, 8), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x66fb20 | 61 |
| expr_123 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66fb24 | 62 |
| expr_125 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x5a100, 4) | — | — |
| stmt_126 | StmtNode | store | 0x66fb28 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x40b0, 8) | — | — |
| stmt_128 | StmtNode | store | 0x66fb28 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66fb28 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a5, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66fb28 | 66 |
| expr_133 | ExprNode | (unique, 0x74100, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x66fb2c | 67 |
| expr_135 | ExprNode | None (ram, 0x66fb50, 1), (register, 0x105, 1) | — | — |
| stmt_136 | StmtNode | load | 0x66fb30 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66fb30 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66fb34 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (unique, 0x78c00, 4) | — | — |
| stmt_142 | StmtNode | load | 0x66fb3c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66fb3c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | call | 0x66fb40 | 73 |
| expr_147 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66fb44 | 74 |
| expr_149 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x66fb48 | 75 |
| expr_151 | ExprNode | None (ram, 0x66fb50, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x66fb4c | 76 |
| expr_153 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x66fb50 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1), (register... | — | — |
| stmt_156 | StmtNode | return | 0x66fb68 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x66fb68 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66fa8c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66fa8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x66fa90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66fa90 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 4 | 0x66fa94 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x66fa94 | if ((unique, 0x31400, 1)) goto (ram, 0x66fab0, 1) |  | (ram, 0x66fab0, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x66fa98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x66fa98 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 8 | 0x66faa0 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x66faa8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 10 | 0x66faa8 | if ((unique, 0x31500, 1)) goto (ram, 0x66fb4c, 1) |  | (ram, 0x66fb4c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x66faac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x66faac | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 13 | 0x66fab0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 14 | 0x66fab0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x66fab0 | (unique, 0x1000005d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x66fab4 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 17 | 0x66fab8 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 18 | 0x66fab8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 19 | 0x66fabc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x66fabc | if ((unique, 0x31400, 1)) goto (ram, 0x66fad8, 1) |  | (ram, 0x66fad8, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x66fac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x66fac0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 23 | 0x66fac8 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x66fad0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 25 | 0x66fad0 | if ((unique, 0x31500, 1)) goto (ram, 0x66fb4c, 1) |  | (ram, 0x66fb4c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x66fad4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 27 | 0x66fad4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 28 | 0x66fad4 | (unique, 0x1000006d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 29 | 0x66fad4 | (unique, 0x48500, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 30 | 0x66fad8 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 31 | 0x66fad8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 32 | 0x66fad8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x48700, 8) | inferred |
| 33 | 0x66fad8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x48400, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x48400, 8) | inferred |
| 34 | 0x66fadc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 35 | 0x66fadc | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x66faec | *((unique, 0xc000, 8)) = (const, 0x5b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5b, 4) | exact |
| 37 | 0x66faec | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 38 | 0x66faf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x66faf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 40 | 0x66faf4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 41 | 0x66faf4 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x66faf8 | (register, 0x40c8, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 43 | 0x66fafc | *((unique, 0x100000f9, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x66fafc | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x2c, 8) | inferred |
| 45 | 0x66fafc | (unique, 0x100000f9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100000f9, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x66fb00 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 47 | 0x66fb00 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x66fb08 | (unique, 0x5a100, 4) = int_zext((unique, 0x10000038, 2)) | (unique, 0x5a100, 4) | (unique, 0x10000038, 2) | inferred |
| 49 | 0x66fb08 | (unique, 0x10000038, 2) = piece((unique, 0x49f00, 1), (unique, 0x49f00, 1)) | (unique, 0x10000038, 2) | (unique, 0x49f00, 1), (unique, 0x49f00, 1) | inferred |
| 50 | 0x66fb0c | (unique, 0x78c00, 4) = (unique, 0x5a100, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | exact |
| 51 | 0x66fb10 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 52 | 0x66fb10 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4050, 8), (const, 0x2c, 8)) | (unique, 0x100000d9, 8) | (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 53 | 0x66fb10 | (unique, 0xc000, 8) = ptradd((unique, 0x10000101, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000101, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 54 | 0x66fb10 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 4)) | (unique, 0x10000101, 8) | (unique, 0x100000d9, 8), (const, 0x0, 4) | inferred |
| 55 | 0x66fb14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 56 | 0x66fb14 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x66fb18 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x66fb1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x66fb1c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 60 | 0x66fb20 | (register, 0x4048, 8)((unique, 0x10000109, 8), (const, 0x1, 4)) |  | (register, 0x4048, 8), (unique, 0x10000109, 8), (const, 0x1, 4) | inferred |
| 61 | 0x66fb20 | (unique, 0x10000109, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x66fb24 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x5a100, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x5a100, 4) | inferred |
| 63 | 0x66fb28 | *((unique, 0x100000a5, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (register, 0x40b0, 8) | exact |
| 64 | 0x66fb28 | *((unique, 0x74100, 8)) = (register, 0x40c8, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40c8, 8) | exact |
| 65 | 0x66fb28 | (unique, 0x100000a5, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x66fb28 | (unique, 0x74100, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 67 | 0x66fb2c | if ((register, 0x105, 1)) goto (ram, 0x66fb50, 1) |  | (ram, 0x66fb50, 1), (register, 0x105, 1) | inferred |
| 68 | 0x66fb30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x66fb30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 70 | 0x66fb34 | (register, 0x4008, 8) = int_sext((unique, 0x78c00, 4)) | (register, 0x4008, 8) | (unique, 0x78c00, 4) | inferred |
| 71 | 0x66fb3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x66fb3c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 73 | 0x66fb40 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 74 | 0x66fb44 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x66fb48 | branch((ram, 0x66fb50, 1)) |  | (ram, 0x66fb50, 1) | inferred |
| 76 | 0x66fb4c | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x66fb50 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 78 | 0x66fb68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 79 | 0x66fb68 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x66fa70\n0x66fa94"]
    BB1["Block 1\n0x66fa98\n0x66faa8"]
    BB2["Block 2\n0x66faac\n0x66faac"]
    BB3["Block 3\n0x66fab0\n0x66fabc"]
    BB4["Block 4\n0x66fac0\n0x66fad0"]
    BB5["Block 5\n0x66fb4c\n0x66fb4c"]
    BB6["Block 6\n0x66fad4\n0x66fad4"]
    BB7["Block 7\n0x66fad8\n0x66fb2c"]
    BB8["Block 8\n0x66fb30\n0x66fb48"]
    BB9["Block 9\n0x66fb50\n0x66fb68"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66fa70 | 0x66fa94 | 0 | 2 |
| 1 | 0x66fa98 | 0x66faa8 | 1 | 2 |
| 2 | 0x66faac | 0x66faac | 1 | 1 |
| 3 | 0x66fab0 | 0x66fabc | 2 | 2 |
| 4 | 0x66fac0 | 0x66fad0 | 1 | 2 |
| 5 | 0x66fb4c | 0x66fb4c | 2 | 1 |
| 6 | 0x66fad4 | 0x66fad4 | 1 | 1 |
| 7 | 0x66fad8 | 0x66fb2c | 2 | 2 |
| 8 | 0x66fb30 | 0x66fb48 | 1 | 1 |
| 9 | 0x66fb50 | 0x66fb68 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x66fa70\n0x66fa97"]
    BB1["Block 1\n0x66fa98\n0x66faab"]
    BB2["Block 2\n0x66faac\n0x66faaf"]
    BB3["Block 3\n0x66fab0\n0x66fabf"]
    BB4["Block 4\n0x66fac0\n0x66fad3"]
    BB5["Block 5\n0x66fad4\n0x66fad7"]
    BB6["Block 6\n0x66fad8\n0x66fb2f"]
    BB7["Block 7\n0x66fb30\n0x66fb4b"]
    BB8["Block 8\n0x66fb4c\n0x66fb4f"]
    BB9["Block 9\n0x66fb50\n0x66fb6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66fa70 | 0x66fa97 | 10 |
| 1 | 0x66fa98 | 0x66faab | 5 |
| 2 | 0x66faac | 0x66faaf | 1 |
| 3 | 0x66fab0 | 0x66fabf | 4 |
| 4 | 0x66fac0 | 0x66fad3 | 5 |
| 5 | 0x66fad4 | 0x66fad7 | 1 |
| 6 | 0x66fad8 | 0x66fb2f | 22 |
| 7 | 0x66fb30 | 0x66fb4b | 7 |
| 8 | 0x66fb4c | 0x66fb4f | 1 |
| 9 | 0x66fb50 | 0x66fb6b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    skip_variable["skip_variable"]
    None_callee[""]
    skip_variable --->|"indirect"| None_callee
    None_callee[""]
    skip_variable --->|"indirect"| None_callee
    None_callee[""]
    skip_variable --->|"indirect"| None_callee
    None_callee[""]
    skip_variable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66faa0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66fac8` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x66fb20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66fb40` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bbc0` | — | — | INDIRECTION | No | Yes |
| `0x8de0e8` | — | — | DATA | No | Yes |
| `0x66eb60` | jinit_marker_reader | — | DATA | No | Yes |
| `0x66eb64` | jinit_marker_reader | — | DATA | No | Yes |
| `0x66eb68` | jinit_marker_reader | — | DATA | No | Yes |
| `0x66eb6c` | jinit_marker_reader | — | DATA | No | Yes |
| `0x66eb90` | jinit_marker_reader | — | DATA | No | Yes |
| `0x66eb9c` | jinit_marker_reader | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | skip_variable | — | WRITE | Yes | Yes |
