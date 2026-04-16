# Function: `skip_input_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66bdac` |
| **Signature** | `void skip_input_data(j_decompress_ptr cinfo, long num_bytes)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x66bdac` .. `0x66bea7` |

## Function Metadata

**Comment:**

JDATASRC.C:128
DWARF DIE: c77e17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66bdac
 * Signature: void skip_input_data(j_decompress_ptr cinfo, long num_bytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fread @ 0x3294a0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: jpeg_source_mgr * | jpeg_source_mgr
 * TYPE: long | long
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDATASRC.C:128
   DWARF DIE: c77e17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void skip_input_data(j_decompress_ptr cinfo,long num_bytes)

{
  size_t sVar1;
  jpeg_source_mgr *pjVar2;
  jpeg_source_mgr *pjVar3;
  
                    /* Unresolved local var: my_src_ptr src@[???] */
  if (0 < num_bytes) {
    pjVar2 = cinfo->src;
    sVar1 = pjVar2->bytes_in_buffer;
    pjVar3 = pjVar2;
    if ((long)sVar1 < num_bytes) {
      while( true ) {
        num_bytes = num_bytes - sVar1;
        sVar1 = fread((void *)pjVar3[1].bytes_in_buffer,1,0x1000,(FILE *)pjVar3[1].next_input_byte);
        if (sVar1 == 0) {
          if (*(char *)&pjVar3[1].init_source != '\0') {
            cinfo->err->msg_code = 0x2a;
            (*cinfo->err->error_exit)((j_common_ptr)cinfo);
          }
          cinfo->err->msg_code = 0x78;
          (*cinfo->err->emit_message)((j_common_ptr)cinfo,-1);
          sVar1 = 2;
          *(undefined1 *)pjVar3[1].bytes_in_buffer = 0xff;
          *(undefined1 *)(pjVar3[1].bytes_in_buffer + 1) = 0xd9;
        }
        *(undefined1 *)&pjVar3[1].init_source = 0;
        pjVar3->next_input_byte = (JOCTET *)pjVar3[1].bytes_in_buffer;
        pjVar3->bytes_in_buffer = sVar1;
        sVar1 = pjVar2->bytes_in_buffer;
        if (num_bytes <= (long)sVar1) break;
        pjVar3 = cinfo->src;
      }
    }
    pjVar2->next_input_byte = pjVar2->next_input_byte + num_bytes;
    pjVar2->bytes_in_buffer = sVar1 - num_bytes;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66bdd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4008, 8)` | Signed integer less-than (<) |
| 1 | `0x66bdd0` | **CBRANCH** | `` | `(ram, 0x66be90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x66bdd4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66bdd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66bdd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x66bdd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66bde0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000154, 8), (register, 0x4008, 8)` | Signed integer less-than (<) |
| 7 | `0x66bde0` | **CBRANCH** | `` | `(ram, 0x66be80, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 8 | `0x66bde0` | **COPY** | `(unique, 0x1000014c, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 9 | `0x66bde0` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 10 | `0x66bdfc` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x66bdfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66bdfc` | **COPY** | `(unique, 0x10000144, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 13 | `0x66be00` | **LOAD** | `(unique, 0x1000015c, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 14 | `0x66be00` | **LOAD** | `(unique, 0x10000164, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 15 | `0x66be00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x66be00` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x66be00` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000144, 8), (unique, 0x1000014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x66be00` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x66be00` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x66be00` | **PTRADD** | `(unique, 0x10000070, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x66be00` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66be00` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 23 | `0x66be00` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 24 | `0x66be0c` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8)` | Integer subtraction |
| 25 | `0x66be10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 26 | `0x66be14` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x66be14` | **CBRANCH** | `` | `(ram, 0x66be68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x66be18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 29 | `0x66be18` | **PTRADD** | `(unique, 0x10000080, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x66be18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000080, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x66be18` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 32 | `0x66be1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x66be1c` | **CBRANCH** | `` | `(ram, 0x66be38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x66be20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 35 | `0x66be20` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x66be28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2a, 4)` | Store value to memory address |
| 37 | `0x66be28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x66be2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 39 | `0x66be2c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x66be30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 41 | `0x66be30` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x66be34` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000174, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x66be34` | **CAST** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x66be38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 45 | `0x66be38` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x66be44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x78, 4)` | Store value to memory address |
| 47 | `0x66be44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x66be48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 49 | `0x66be48` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x66be4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x66be4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x66be50` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000017c, 8), (const, 0xffffffff, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x66be50` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 54 | `0x66be54` | **LOAD** | `(unique, 0x10000184, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x66be54` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x66be54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x66be54` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 58 | `0x66be58` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 59 | `0x66be5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xff, 1)` | Store value to memory address |
| 60 | `0x66be60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x66be60` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x66be60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x66be64` | **INT_ADD** | `(unique, 0x1000018c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 64 | `0x66be64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd9, 1)` | Store value to memory address |
| 65 | `0x66be64` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 66 | `0x66be68` | **LOAD** | `(unique, 0x10000194, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x66be68` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x66be68` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x66be68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x66be68` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 71 | `0x66be6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x66be6c` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x66be6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x66be6c` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 75 | `0x66be70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x4040, 8)` | Store value to memory address |
| 76 | `0x66be70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 77 | `0x66be70` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x66be70` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x66be74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x66be74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x66be7c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x4098, 8), (unique, 0x100001a4, 8)` | Signed integer less-than-or-equal (<=) |
| 82 | `0x66be7c` | **CBRANCH** | `` | `(ram, 0x66bdfc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 83 | `0x66be7c` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 84 | `0x66be80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 85 | `0x66be80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x66be80` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x66be80` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x66be84` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer subtraction |
| 89 | `0x66be88` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x66be8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 91 | `0x66be8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 92 | `0x66be8c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x66be8c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x66bea4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (register, 0x4000, 8) | ? | — | 141 | 374 | 233 |
| sVar1 | (register, 0x4000, 8) | ? | — | 86 | 374 | 288 |
| sVar1 | (register, 0x4000, 8) | ? | — | 121 | 374 | 253 |
| sVar1 | (register, 0x4040, 8) | ? | — | 84 | 410 | 326 |
| sVar1 | (register, 0x4040, 8) | ? | — | 159 | 409 | 250 |
| sVar1 | (register, 0x4040, 8) | ? | — | 54 | 573 | 519 |
| sVar1 | (register, 0x4040, 8) | ? | — | 143 | 583 | 440 |
| pjVar2 | (register, 0x40a8, 8) | ? | — | 52 | 572 | 520 |
| pjVar3 | (unique, 0x10000144, 8) | ? | — | 436 | 571 | 135 |
| pjVar3 | (unique, 0x1000014c, 8) | ? | — | 436 | 572 | 136 |
| pjVar3 | (register, 0x40d0, 8) | ? | — | 436 | 561 | 125 |
| num_bytes | (register, 0x4008, 8) | ? | — | 49 | 421 | 372 |
| num_bytes | (register, 0x4098, 8) | ? | — | 84 | 421 | 337 |
| num_bytes | (register, 0x4098, 8) | ? | — | 159 | 420 | 261 |
| num_bytes | (register, 0x4098, 8) | ? | — | 84 | 421 | 337 |
| cinfo | (register, 0x4000, 8) | ? | — | 539 | 578 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num_bytes | long | 4 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar1 | (register, 0x4000, 8) | 0x66be68 | STORE@0x66be70 |
| sVar1 | (register, 0x4040, 8) | 0x66be00 | INT_SUB@0x66be0c |
| sVar1 | (register, 0x4040, 8) | 0x66be80 | INT_SUB@0x66be84 |
| pjVar3 | (register, 0x40d0, 8) | 0x66be00 | PTRADD@0x66be00, PTRADD@0x66be00, PTRADD@0x66be18, PTRADD@0x66be54, PTRADD@0x66be60, PT... |
| num_bytes | (register, 0x4098, 8) | 0x66be00 | INT_SUB@0x66be0c |
| num_bytes | (register, 0x4098, 8) | 0x66be80 | INT_SUB@0x66be84, PTRADD@0x66be88 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 61

## Decompiler AST

Nodes: 201 | Edges: 200

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66bdac | — |
| block_1 | BlockNode | B1 | 0x66bdd4 | — |
| block_2 | BlockNode | B2 | 0x66be00 | — |
| block_3 | BlockNode | B3 | 0x66be18 | — |
| block_4 | BlockNode | B4 | 0x66be20 | — |
| block_5 | BlockNode | B5 | 0x66be38 | — |
| block_6 | BlockNode | B6 | 0x66be68 | — |
| block_7 | BlockNode | B7 | 0x66bdfc | — |
| block_8 | BlockNode | B8 | 0x66be80 | — |
| block_9 | BlockNode | B9 | 0x66be90 | — |
| stmt_0 | StmtNode | assignment | 0x66bdd0 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x66bdd0 | 1 |
| expr_3 | ExprNode | None (ram, 0x66be90, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x66bdd4 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66bdd4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x66bdd8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66bdd8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66bde0 | 6 |
| expr_13 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000154, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x66bde0 | 7 |
| expr_15 | ExprNode | None (ram, 0x66be80, 1), (unique, 0x2200, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x66bde0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000014c, 8) (register, 0x40a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66bde0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000154, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x66bdfc | 10 |
| expr_21 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66bdfc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66bdfc | 12 |
| expr_25 | ExprNode | (unique, 0x10000144, 8) (register, 0x40d0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x66be00 | 13 |
| expr_27 | ExprNode | (unique, 0x1000015c, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_28 | StmtNode | load | 0x66be00 | 14 |
| expr_29 | ExprNode | (unique, 0x10000164, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x66be00 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66be00 | 16 |
| expr_33 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66be00 | 17 |
| expr_35 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000144, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66be00 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66be00 | 19 |
| expr_39 | ExprNode | (unique, 0x10000068, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66be00 | 20 |
| expr_41 | ExprNode | (unique, 0x10000070, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66be00 | 21 |
| expr_43 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66be00 | 22 |
| expr_45 | ExprNode | (unique, 0x48400, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66be00 | 23 |
| expr_47 | ExprNode | (unique, 0x48700, 8) (unique, 0x10000164, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x66be0c | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | call | 0x66be10 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x66be14 | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x66be14 | 27 |
| expr_55 | ExprNode | None (ram, 0x66be68, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | load | 0x66be18 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66be18 | 29 |
| expr_59 | ExprNode | (unique, 0x10000080, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66be18 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000080, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66be18 | 31 |
| expr_63 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66be1c | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x66be1c | 33 |
| expr_67 | ExprNode | None (ram, 0x66be38, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x66be20 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66be20 | 35 |
| expr_71 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x66be28 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x66be28 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | load | 0x66be2c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66be2c | 39 |
| expr_79 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x66be30 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66be30 | 41 |
| expr_83 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | call | 0x66be34 | 42 |
| expr_85 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000174, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66be34 | 43 |
| expr_87 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | load | 0x66be38 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66be38 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x66be44 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x78, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x66be44 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | load | 0x66be48 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66be48 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x66be4c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66be4c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x66be50 | 52 |
| expr_105 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000017c, 8), (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x66be50 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | load | 0x66be54 | 54 |
| expr_109 | ExprNode | (unique, 0x10000184, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66be54 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b0, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66be54 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66be54 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x10000184, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66be58 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | store | 0x66be5c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xff, 1) | — | — |
| stmt_120 | StmtNode | load | 0x66be60 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66be60 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c0, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66be60 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66be64 | 63 |
| expr_127 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | store | 0x66be64 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd9, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x66be64 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_132 | StmtNode | load | 0x66be68 | 66 |
| expr_133 | ExprNode | (unique, 0x10000194, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66be68 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x66be68 | 68 |
| expr_137 | ExprNode | (unique, 0x100000d0, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66be68 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66be68 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (unique, 0x10000194, 8) | — | — |
| stmt_142 | StmtNode | store | 0x66be6c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x66be6c | 72 |
| expr_145 | ExprNode | (unique, 0x100000e0, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66be6c | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e0, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66be6c | 74 |
| expr_149 | ExprNode | (unique, 0x1000019c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | store | 0x66be70 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | store | 0x66be70 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x66be70 | 77 |
| expr_155 | ExprNode | (unique, 0x100000f0, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66be70 | 78 |
| expr_157 | ExprNode | (unique, 0x74100, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x66be74 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66be74 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x66be7c | 81 |
| expr_163 | ExprNode | (unique, 0x2800, 1) (register, 0x4098, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x66be7c | 82 |
| expr_165 | ExprNode | None (ram, 0x66bdfc, 1), (unique, 0x2800, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x66be7c | 83 |
| expr_167 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | load | 0x66be80 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66be80 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66be80 | 86 |
| expr_173 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66be80 | 87 |
| expr_175 | ExprNode | (unique, 0x10000108, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66be84 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66be88 | 89 |
| expr_179 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_180 | StmtNode | store | 0x66be8c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x24100, 8) | — | — |
| stmt_182 | StmtNode | store | 0x66be8c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x66be8c | 92 |
| expr_185 | ExprNode | (unique, 0x10000110, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x66be8c | 93 |
| expr_187 | ExprNode | (unique, 0x74100, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | return | 0x66bea4 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66bdd0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4008, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x66bdd0 | if ((unique, 0x2400, 1)) goto (ram, 0x66be90, 1) |  | (ram, 0x66be90, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x66bdd4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66bdd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x66bdd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x66bdd8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 6 | 0x66bde0 | (unique, 0x2200, 1) = int_sless((unique, 0x10000154, 8), (register, 0x4008, 8)) | (unique, 0x2200, 1) | (unique, 0x10000154, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x66bde0 | if ((unique, 0x2200, 1)) goto (ram, 0x66be80, 1) |  | (ram, 0x66be80, 1), (unique, 0x2200, 1) | inferred |
| 8 | 0x66bde0 | (unique, 0x1000014c, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000014c, 8) | (register, 0x40a8, 8) | inferred |
| 9 | 0x66bde0 | (unique, 0x10000154, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000154, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x66bdfc | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x66bdfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x66bdfc | (unique, 0x10000144, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000144, 8) | (register, 0x40d0, 8) | inferred |
| 13 | 0x66be00 | (unique, 0x1000015c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000015c, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 14 | 0x66be00 | (unique, 0x10000164, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000164, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 15 | 0x66be00 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 16 | 0x66be00 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4008, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x66be00 | (register, 0x40d0, 8) = phi((unique, 0x10000144, 8), (unique, 0x1000014c, 8)) | (register, 0x40d0, 8) | (unique, 0x10000144, 8), (unique, 0x1000014c, 8) | inferred |
| 18 | 0x66be00 | (unique, 0xef00, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 19 | 0x66be00 | (unique, 0x10000068, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x66be00 | (unique, 0x10000070, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000070, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 21 | 0x66be00 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 22 | 0x66be00 | (unique, 0x48400, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x48400, 8) | (unique, 0x1000015c, 8) | inferred |
| 23 | 0x66be00 | (unique, 0x48700, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x48700, 8) | (unique, 0x10000164, 8) | inferred |
| 24 | 0x66be0c | (register, 0x4098, 8) = (register, 0x4098, 8) - (register, 0x4040, 8) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4040, 8) | exact |
| 25 | 0x66be10 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x1000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 26 | 0x66be14 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x66be14 | if ((unique, 0x31400, 1)) goto (ram, 0x66be68, 1) |  | (ram, 0x66be68, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x66be18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 29 | 0x66be18 | (unique, 0x10000080, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000080, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 30 | 0x66be18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000080, 8), (const, 0x10, 8) | inferred |
| 31 | 0x66be18 | (unique, 0x1000016c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000016c, 8) | (unique, 0xbc00, 8) | inferred |
| 32 | 0x66be1c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x66be1c | if ((unique, 0x31500, 1)) goto (ram, 0x66be38, 1) |  | (ram, 0x66be38, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x66be20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 35 | 0x66be20 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x66be28 | *((unique, 0xc000, 8)) = (const, 0x2a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2a, 4) | exact |
| 37 | 0x66be28 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 38 | 0x66be2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 39 | 0x66be2c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x66be30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 41 | 0x66be30 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x66be34 | (register, 0x4040, 8)((unique, 0x10000174, 8)) |  | (register, 0x4040, 8), (unique, 0x10000174, 8) | inferred |
| 43 | 0x66be34 | (unique, 0x10000174, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x66be38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 45 | 0x66be38 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x66be44 | *((unique, 0xc000, 8)) = (const, 0x78, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x78, 4) | exact |
| 47 | 0x66be44 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 48 | 0x66be48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 49 | 0x66be48 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x66be4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x66be4c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 52 | 0x66be50 | (register, 0x4040, 8)((unique, 0x1000017c, 8), (const, 0xffffffff, 4)) |  | (register, 0x4040, 8), (unique, 0x1000017c, 8), (const, 0xffffffff, 4) | inferred |
| 53 | 0x66be50 | (unique, 0x1000017c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x66be54 | (unique, 0x10000184, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000184, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x66be54 | (unique, 0x100000b0, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100000b0, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 56 | 0x66be54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 57 | 0x66be54 | (register, 0x4040, 8) = cast((unique, 0x10000184, 8)) | (register, 0x4040, 8) | (unique, 0x10000184, 8) | inferred |
| 58 | 0x66be58 | (register, 0x4000, 8) = copy((const, 0x2, 8)) | (register, 0x4000, 8) | (const, 0x2, 8) | inferred |
| 59 | 0x66be5c | *((register, 0x4040, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xff, 1) | exact |
| 60 | 0x66be60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x66be60 | (unique, 0x100000c0, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100000c0, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 62 | 0x66be60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8), (const, 0x8, 8) | inferred |
| 63 | 0x66be64 | (unique, 0x1000018c, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x1000018c, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 64 | 0x66be64 | *((unique, 0xbc00, 8)) = (const, 0xd9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd9, 1) | exact |
| 65 | 0x66be64 | (unique, 0xbc00, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018c, 8) | inferred |
| 66 | 0x66be68 | (unique, 0x10000194, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000194, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x66be68 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x66be68 | (unique, 0x100000d0, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100000d0, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 69 | 0x66be68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 70 | 0x66be68 | (register, 0x4040, 8) = cast((unique, 0x10000194, 8)) | (register, 0x4040, 8) | (unique, 0x10000194, 8) | inferred |
| 71 | 0x66be6c | *((unique, 0x1000019c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 1) | exact |
| 72 | 0x66be6c | (unique, 0x100000e0, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100000e0, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 73 | 0x66be6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e0, 8), (const, 0x10, 8) | inferred |
| 74 | 0x66be6c | (unique, 0x1000019c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000019c, 8) | (unique, 0xbc00, 8) | inferred |
| 75 | 0x66be70 | *((unique, 0x100000f0, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (register, 0x4040, 8) | exact |
| 76 | 0x66be70 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 77 | 0x66be70 | (unique, 0x100000f0, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x66be70 | (unique, 0x74100, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 79 | 0x66be74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x66be74 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 81 | 0x66be7c | (unique, 0x2800, 1) = int_slessequal((register, 0x4098, 8), (unique, 0x100001a4, 8)) | (unique, 0x2800, 1) | (register, 0x4098, 8), (unique, 0x100001a4, 8) | inferred |
| 82 | 0x66be7c | if ((unique, 0x2800, 1)) goto (ram, 0x66bdfc, 1) |  | (ram, 0x66bdfc, 1), (unique, 0x2800, 1) | inferred |
| 83 | 0x66be7c | (unique, 0x100001a4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001a4, 8) | (register, 0x4040, 8) | inferred |
| 84 | 0x66be80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 85 | 0x66be80 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 86 | 0x66be80 | (register, 0x4098, 8) = phi((register, 0x4008, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 87 | 0x66be80 | (unique, 0x10000108, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 88 | 0x66be84 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4098, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4098, 8) | exact |
| 89 | 0x66be88 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 90 | 0x66be8c | *((unique, 0x10000110, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x24100, 8) | exact |
| 91 | 0x66be8c | *((unique, 0x74100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | exact |
| 92 | 0x66be8c | (unique, 0x10000110, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 93 | 0x66be8c | (unique, 0x74100, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 94 | 0x66bea4 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x66bdac\n0x66bdd0"]
    BB1["Block 1\n0x66bdd4\n0x66bde0"]
    BB2["Block 2\n0x66be00\n0x66be14"]
    BB3["Block 3\n0x66be18\n0x66be1c"]
    BB4["Block 4\n0x66be20\n0x66be34"]
    BB5["Block 5\n0x66be38\n0x66be64"]
    BB6["Block 6\n0x66be68\n0x66be7c"]
    BB7["Block 7\n0x66bdfc\n0x66bdfc"]
    BB8["Block 8\n0x66be80\n0x66be8c"]
    BB9["Block 9\n0x66be90\n0x66bea4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB2
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66bdac | 0x66bdd0 | 0 | 2 |
| 1 | 0x66bdd4 | 0x66bde0 | 1 | 2 |
| 2 | 0x66be00 | 0x66be14 | 2 | 2 |
| 3 | 0x66be18 | 0x66be1c | 1 | 2 |
| 4 | 0x66be20 | 0x66be34 | 1 | 1 |
| 5 | 0x66be38 | 0x66be64 | 2 | 1 |
| 6 | 0x66be68 | 0x66be7c | 2 | 2 |
| 7 | 0x66bdfc | 0x66bdfc | 1 | 1 |
| 8 | 0x66be80 | 0x66be8c | 2 | 1 |
| 9 | 0x66be90 | 0x66bea4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x66bdac\n0x66bdd3"]
    BB1["Block 1\n0x66bdd4\n0x66bde3"]
    BB2["Block 2\n0x66bde4\n0x66bdfb"]
    BB3["Block 3\n0x66bdfc\n0x66bdff"]
    BB4["Block 4\n0x66be00\n0x66be17"]
    BB5["Block 5\n0x66be18\n0x66be1f"]
    BB6["Block 6\n0x66be20\n0x66be37"]
    BB7["Block 7\n0x66be38\n0x66be67"]
    BB8["Block 8\n0x66be68\n0x66be7f"]
    BB9["Block 9\n0x66be80\n0x66be8f"]
    BB10["Block 10\n0x66be90\n0x66bea7"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66bdac | 0x66bdd3 | 10 |
| 1 | 0x66bdd4 | 0x66bde3 | 4 |
| 2 | 0x66bde4 | 0x66bdfb | 6 |
| 3 | 0x66bdfc | 0x66bdff | 1 |
| 4 | 0x66be00 | 0x66be17 | 6 |
| 5 | 0x66be18 | 0x66be1f | 2 |
| 6 | 0x66be20 | 0x66be37 | 6 |
| 7 | 0x66be38 | 0x66be67 | 12 |
| 8 | 0x66be68 | 0x66be7f | 6 |
| 9 | 0x66be80 | 0x66be8f | 4 |
| 10 | 0x66be90 | 0x66bea7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 1 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num_bytes | long |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3294a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    skip_input_data["skip_input_data"]
    fread_callee["fread"]
    skip_input_data -->|"call"| fread_callee
    None_callee[""]
    skip_input_data --->|"indirect"| None_callee
    None_callee[""]
    skip_input_data --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x66be10` | No | Yes | fread |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66be34` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66be50` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ba98` | — | — | INDIRECTION | No | Yes |
| `0x8ddbb0` | — | — | DATA | No | Yes |
| `0x66bcd8` | jpeg_stdio_src | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | skip_input_data | — | WRITE | Yes | Yes |
