# Function: `process_data_simple_main`

| Property | Value |
| -------- | ----- |
| **Address** | `0x666020` |
| **Signature** | `void process_data_simple_main(j_compress_ptr cinfo, JSAMPARRAY input_buf, JDIMENSION * in_row_ctr, JDIMENSION in_rows_avail)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x666020` .. `0x666127` |

## Function Metadata

**Comment:**

JCMAINCT.C:113
DWARF DIE: c56a37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x666020
 * Signature: void process_data_simple_main(j_compress_ptr cinfo, JSAMPARRAY input_buf, JDIMENSION * in_row_ctr, JDIMENSION in_rows_avail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: JDIMENSION * | JDIMENSION
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: jpeg_c_main_controller * | jpeg_c_main_controller
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 */

/* JCMAINCT.C:113
   DWARF DIE: c56a37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void process_data_simple_main
               (j_compress_ptr cinfo,JSAMPARRAY input_buf,JDIMENSION *in_row_ctr,
               JDIMENSION in_rows_avail)

{
  uint uVar1;
  boolean bVar2;
  uint uVar3;
  JDIMENSION *pJVar4;
  jpeg_c_main_controller *pjVar5;
  
                    /* Unresolved local var: my_main_ptr main@[???] */
  pjVar5 = cinfo->main;
  if (*(uint *)&pjVar5[1].start_pass < cinfo->total_iMCU_rows) {
    pJVar4 = (JDIMENSION *)((long)&pjVar5[1].start_pass + 4);
    uVar3 = *pJVar4;
    do {
      if (uVar3 < 8) {
        (*cinfo->prep->pre_process_data)
                  (cinfo,input_buf,in_row_ctr,in_rows_avail,(JSAMPIMAGE)(pjVar5 + 2),pJVar4,8);
        uVar3 = *pJVar4;
      }
      if (uVar3 != 8) {
        return;
      }
      bVar2 = (*cinfo->coef->compress_data)(cinfo,(JSAMPIMAGE)(pjVar5 + 2));
      if (bVar2 == '\0') {
        if (*(char *)&pjVar5[1].process_data != '\0') {
          return;
        }
        *in_row_ctr = *in_row_ctr - 1;
        *(undefined1 *)&pjVar5[1].process_data = 1;
        return;
      }
      if (*(char *)&pjVar5[1].process_data != '\0') {
        *in_row_ctr = *in_row_ctr + 1;
        *(undefined1 *)&pjVar5[1].process_data = 0;
      }
      uVar1 = *(int *)&pjVar5[1].start_pass + 1;
      *(uint *)&pjVar5[1].start_pass = uVar1;
      *(undefined4 *)((long)&pjVar5[1].start_pass + 4) = 0;
      uVar3 = 0;
    } while (uVar1 < cinfo->total_iMCU_rows);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66603c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66603c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x666040` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x666040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66604c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 5 | `0x66604c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x66604c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x66604c` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 8 | `0x666054` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 9 | `0x666058` | **CBRANCH** | `` | `(ram, 0x666110, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x666060` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 11 | `0x666060` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x666060` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x666060` | **INT_ADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x4, 8)` | Integer addition |
| 14 | `0x666060` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 15 | `0x666060` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 16 | `0x666064` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x666068` | **MULTIEQUAL** | `(unique, 0x10000016, 4)` | `(unique, 0x49300, 4), (unique, 0x0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x66606c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000016, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 19 | `0x66606c` | **CBRANCH** | `` | `(ram, 0x66609c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x666070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x666070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x666080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x666080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x666094` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 25 | `0x666094` | **CAST** | `(unique, 0x10000113, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x666098` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 27 | `0x66609c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 28 | `0x66609c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000016, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6660a0` | **CBRANCH** | `` | `(ram, 0x666110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6660a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6660a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6660b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6660b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6660b4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000011b, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x6660b4` | **CAST** | `(unique, 0x1000011b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x6660b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 37 | `0x6660b8` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6660b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6660b8` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 40 | `0x6660c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x6660c0` | **CBRANCH** | `` | `(ram, 0x6660f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6660c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x6660c4` | **CBRANCH** | `` | `(ram, 0x6660d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6660c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 45 | `0x6660cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x6660d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 47 | `0x6660d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x6660d4` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6660d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6660d4` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 51 | `0x6660d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 52 | `0x6660d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6660d8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6660d8` | **CAST** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 55 | `0x6660dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x6660e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 57 | `0x6660e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x6660e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6660e0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6660e0` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6660e0` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6660e0` | **INT_ADD** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x6660e0` | **CAST** | `(unique, 0x10000143, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 64 | `0x6660e0` | **CAST** | `(unique, 0x1000014b, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 65 | `0x6660e0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 66 | `0x6660e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x6660e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6660e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 69 | `0x6660ec` | **COPY** | `(unique, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x6660f0` | **CBRANCH** | `` | `(ram, 0x666068, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6660f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x6660f8` | **CBRANCH** | `` | `(ram, 0x666110, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6660fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 74 | `0x666104` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 75 | `0x666108` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 76 | `0x66610c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x1, 1)` | Store value to memory address |
| 77 | `0x66610c` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x66610c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x66610c` | **CAST** | `(unique, 0x1000012b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 80 | `0x666124` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x666124` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x666124` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x666124` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 149 | 163 | 14 |
| bVar2 | (register, 0x4000, 1) | ? | — | 117 | 123 | 6 |
| uVar3 | (unique, 0x0, 4) | ? | — | 172 | 436 | 264 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 95 | 432 | 337 |
| uVar3 | (unique, 0x49300, 4) | ? | — | 58 | 436 | 378 |
| uVar3 | (unique, 0x10000016, 4) | ? | — | 78 | 436 | 358 |
| uVar3 | (register, 0x4040, 4) | ? | — | 102 | 432 | 330 |
| input_buf | (register, 0x4008, 8) | ? | — | 93 | 93 | 0 |
| pJVar4 | (register, 0x40b8, 8) | ? | — | 58 | 538 | 480 |
| cinfo | (register, 0x4000, 8) | ? | — | 93 | 529 | 436 |
| pjVar5 | (register, 0x40c8, 8) | ? | — | 36 | 530 | 494 |
| in_rows_avail | (register, 0x4018, 4) | ? | — | 93 | 93 | 0 |
| in_row_ctr | (register, 0x4010, 8) | ? | — | 93 | 215 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| input_buf | typedef JSAMPARRAY JSAMPROW * | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| in_rows_avail | typedef JDIMENSION uint | 1 |
| in_row_ctr | JDIMENSION * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x10000016, 4) | 0x666068 | INT_LESS@0x66606c, MULTIEQUAL@0x66609c |
| uVar3 | (register, 0x4040, 4) | 0x66609c | INT_NOTEQUAL@0x66609c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 44

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x666020 | — |
| block_1 | BlockNode | B1 | 0x66605c | — |
| block_2 | BlockNode | B2 | 0x666068 | — |
| block_3 | BlockNode | B3 | 0x666070 | — |
| block_4 | BlockNode | B4 | 0x66609c | — |
| block_5 | BlockNode | B5 | 0x666110 | — |
| block_6 | BlockNode | B6 | 0x6660a4 | — |
| block_7 | BlockNode | B7 | 0x6660f8 | — |
| block_8 | BlockNode | B8 | 0x6660fc | — |
| block_9 | BlockNode | B9 | 0x666110 | — |
| block_10 | BlockNode | B10 | 0x6660c4 | — |
| block_11 | BlockNode | B11 | 0x6660c8 | — |
| block_12 | BlockNode | B12 | 0x6660d8 | — |
| block_13 | BlockNode | B13 | 0x666110 | — |
| stmt_0 | StmtNode | load | 0x66603c | 0 |
| expr_1 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66603c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x666040 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x666040 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_8 | StmtNode | load | 0x66604c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66604c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66604c | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66604c | 7 |
| expr_15 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000042, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x666054 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x666058 | 9 |
| expr_19 | ExprNode | None (ram, 0x666110, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | load | 0x666060 | 10 |
| expr_21 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x666060 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x666060 | 12 |
| expr_25 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x666060 | 13 |
| expr_27 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x666060 | 14 |
| expr_29 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000052, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x666060 | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x666064 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x666068 | 17 |
| expr_35 | ExprNode | (unique, 0x10000016, 4) (unique, 0x49300, 4), (unique, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x66606c | 18 |
| expr_37 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000016, 4), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x66606c | 19 |
| expr_39 | ExprNode | None (ram, 0x66609c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x666070 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x666070 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x666080 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x666080 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x666094 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_50 | StmtNode | assignment | 0x666094 | 25 |
| expr_51 | ExprNode | (unique, 0x10000113, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x666098 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66609c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x66609c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (unique, 0x10000016, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6660a0 | 29 |
| expr_59 | ExprNode | None (ram, 0x666110, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6660a4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6660a4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6660b0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6660b0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6660b4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_70 | StmtNode | assignment | 0x6660b4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6660b8 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6660b8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008a, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6660b8 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6660b8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000123, 8) (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6660c0 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6660c0 | 41 |
| expr_83 | ExprNode | None (ram, 0x6660f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6660c4 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x6660c4 | 43 |
| expr_87 | ExprNode | None (ram, 0x6660d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6660c8 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6660cc | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | store | 0x6660d0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | — | — |
| stmt_94 | StmtNode | store | 0x6660d4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6660d4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009a, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6660d4 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6660d4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000133, 8) (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6660d8 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6660d8 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6660d8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6660d8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6660dc | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | store | 0x6660e0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | store | 0x6660e0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6660e0 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6660e0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6660e0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ca, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6660e0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6660e0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6660e0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6660e0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6660e0 | 65 |
| expr_131 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000153, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6660e4 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6660e4 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6660e8 | 68 |
| expr_137 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6660ec | 69 |
| expr_139 | ExprNode | (unique, 0x0, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x6660f0 | 70 |
| expr_141 | ExprNode | None (ram, 0x666068, 1), (register, 0x105, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6660f8 | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x6660f8 | 72 |
| expr_145 | ExprNode | None (ram, 0x666110, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6660fc | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x666104 | 74 |
| expr_149 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | store | 0x666108 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x78c00, 4) | — | — |
| stmt_152 | StmtNode | store | 0x66610c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x66610c | 77 |
| expr_155 | ExprNode | (unique, 0x100000ea, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66610c | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66610c | 79 |
| expr_159 | ExprNode | (unique, 0x1000012b, 8) (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | return | 0x666124 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | return | 0x666124 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | return | 0x666124 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | return | 0x666124 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66603c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66603c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 2 | 0x666040 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x666040 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 4 | 0x66604c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 5 | 0x66604c | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 6 | 0x66604c | (unique, 0x10000042, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x66604c | (unique, 0x100000fb, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000042, 8) | inferred |
| 8 | 0x666054 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x666058 | if ((register, 0x105, 1)) goto (ram, 0x666110, 1) |  | (ram, 0x666110, 1), (register, 0x105, 1) | inferred |
| 10 | 0x666060 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 11 | 0x666060 | (unique, 0x1000004a, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x666060 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x666060 | (unique, 0x1000010b, 8) = (unique, 0x10000103, 8) + (const, 0x4, 8) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x4, 8) | exact |
| 14 | 0x666060 | (unique, 0x10000103, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x10000103, 8) | (unique, 0x10000052, 8) | inferred |
| 15 | 0x666060 | (register, 0x40b8, 8) = cast((unique, 0x1000010b, 8)) | (register, 0x40b8, 8) | (unique, 0x1000010b, 8) | inferred |
| 16 | 0x666064 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 17 | 0x666068 | (unique, 0x10000016, 4) = phi((unique, 0x49300, 4), (unique, 0x0, 4)) | (unique, 0x10000016, 4) | (unique, 0x49300, 4), (unique, 0x0, 4) | inferred |
| 18 | 0x66606c | (unique, 0x1d00, 1) = int_less((unique, 0x10000016, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000016, 4), (const, 0x8, 4) | inferred |
| 19 | 0x66606c | if ((unique, 0x1d00, 1)) goto (ram, 0x66609c, 1) |  | (ram, 0x66609c, 1), (unique, 0x1d00, 1) | inferred |
| 20 | 0x666070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x666070 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b0, 8) | inferred |
| 22 | 0x666080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x666080 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 24 | 0x666094 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (unique, 0x10000113, 8), (register, 0x40b8, 8), (const, 0x8, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 25 | 0x666094 | (unique, 0x10000113, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000113, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x666098 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 27 | 0x66609c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 28 | 0x66609c | (register, 0x4040, 4) = phi((unique, 0x10000016, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x10000016, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x6660a0 | if ((register, 0x108, 1)) goto (ram, 0x666110, 1) |  | (ram, 0x666110, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6660a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6660a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 32 | 0x6660b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6660b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6660b4 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000011b, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000011b, 8) | inferred |
| 35 | 0x6660b4 | (unique, 0x1000011b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011b, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x6660b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 37 | 0x6660b8 | (unique, 0x1000008a, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008a, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6660b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6660b8 | (unique, 0x10000123, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000123, 8) | (unique, 0xbc00, 8) | inferred |
| 40 | 0x6660c0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 41 | 0x6660c0 | if ((unique, 0x31500, 1)) goto (ram, 0x6660f8, 1) |  | (ram, 0x6660f8, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x6660c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x6660c4 | if ((unique, 0x31500, 1)) goto (ram, 0x6660d8, 1) |  | (ram, 0x6660d8, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x6660c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 45 | 0x6660cc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 46 | 0x6660d0 | *((register, 0x4010, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | exact |
| 47 | 0x6660d4 | *((unique, 0x10000133, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1) | exact |
| 48 | 0x6660d4 | (unique, 0x1000009a, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000009a, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6660d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6660d4 | (unique, 0x10000133, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000133, 8) | (unique, 0xbc00, 8) | inferred |
| 51 | 0x6660d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 52 | 0x6660d8 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 53 | 0x6660d8 | (unique, 0x100000b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6660d8 | (unique, 0x1000013b, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000b2, 8) | inferred |
| 55 | 0x6660dc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 56 | 0x6660e0 | *((unique, 0x10000143, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x22f00, 4) | exact |
| 57 | 0x6660e0 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 58 | 0x6660e0 | (unique, 0xef00, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 59 | 0x6660e0 | (unique, 0x100000c2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6660e0 | (unique, 0x100000ca, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ca, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 61 | 0x6660e0 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6660e0 | (unique, 0x10000153, 8) = (unique, 0x1000014b, 8) + (const, 0x4, 8) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x4, 8) | exact |
| 63 | 0x6660e0 | (unique, 0x10000143, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000c2, 8) | inferred |
| 64 | 0x6660e0 | (unique, 0x1000014b, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x1000014b, 8) | (unique, 0x100000d2, 8) | inferred |
| 65 | 0x6660e0 | (unique, 0x73e00, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000153, 8) | inferred |
| 66 | 0x6660e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x6660e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 68 | 0x6660e8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 69 | 0x6660ec | (unique, 0x0, 4) = copy((const, 0x0, 4)) | (unique, 0x0, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x6660f0 | if ((register, 0x105, 1)) goto (ram, 0x666068, 1) |  | (ram, 0x666068, 1), (register, 0x105, 1) | inferred |
| 71 | 0x6660f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 72 | 0x6660f8 | if ((unique, 0x31300, 1)) goto (ram, 0x666110, 1) |  | (ram, 0x666110, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x6660fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 74 | 0x666104 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 75 | 0x666108 | *((register, 0x4010, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x78c00, 4) | exact |
| 76 | 0x66610c | *((unique, 0x1000012b, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x1, 1) | exact |
| 77 | 0x66610c | (unique, 0x100000ea, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ea, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 78 | 0x66610c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 79 | 0x66610c | (unique, 0x1000012b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000012b, 8) | (unique, 0xbc00, 8) | inferred |
| 80 | 0x666124 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x666124 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x666124 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x666124 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x666020\n0x666058"]
    BB1["Block 1\n0x66605c\n0x666064"]
    BB2["Block 2\n0x666068\n0x66606c"]
    BB3["Block 3\n0x666070\n0x666098"]
    BB4["Block 4\n0x66609c\n0x6660a0"]
    BB5["Block 5\n0x666110\n0x666124"]
    BB6["Block 6\n0x6660a4\n0x6660c0"]
    BB7["Block 7\n0x6660f8\n0x6660f8"]
    BB8["Block 8\n0x6660fc\n0x666124"]
    BB9["Block 9\n0x666110\n0x666124"]
    BB10["Block 10\n0x6660c4\n0x6660c4"]
    BB11["Block 11\n0x6660c8\n0x6660d4"]
    BB12["Block 12\n0x6660d8\n0x6660f0"]
    BB13["Block 13\n0x666110\n0x666124"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x666020 | 0x666058 | 0 | 2 |
| 1 | 0x66605c | 0x666064 | 1 | 1 |
| 2 | 0x666068 | 0x66606c | 2 | 2 |
| 3 | 0x666070 | 0x666098 | 1 | 1 |
| 4 | 0x66609c | 0x6660a0 | 2 | 2 |
| 5 | 0x666110 | 0x666124 | 1 | 0 |
| 6 | 0x6660a4 | 0x6660c0 | 1 | 2 |
| 7 | 0x6660f8 | 0x6660f8 | 1 | 2 |
| 8 | 0x6660fc | 0x666124 | 1 | 0 |
| 9 | 0x666110 | 0x666124 | 1 | 0 |
| 10 | 0x6660c4 | 0x6660c4 | 1 | 2 |
| 11 | 0x6660c8 | 0x6660d4 | 1 | 1 |
| 12 | 0x6660d8 | 0x6660f0 | 2 | 2 |
| 13 | 0x666110 | 0x666124 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x666020\n0x66605b"]
    BB1["Block 1\n0x66605c\n0x666067"]
    BB2["Block 2\n0x666068\n0x66606f"]
    BB3["Block 3\n0x666070\n0x66609b"]
    BB4["Block 4\n0x66609c\n0x6660a3"]
    BB5["Block 5\n0x6660a4\n0x6660c3"]
    BB6["Block 6\n0x6660c4\n0x6660c7"]
    BB7["Block 7\n0x6660c8\n0x6660d7"]
    BB8["Block 8\n0x6660d8\n0x6660f3"]
    BB9["Block 9\n0x6660f4\n0x6660f7"]
    BB10["Block 10\n0x6660f8\n0x6660fb"]
    BB11["Block 11\n0x6660fc\n0x66610f"]
    BB12["Block 12\n0x666110\n0x666127"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x666020 | 0x66605b | 15 |
| 1 | 0x66605c | 0x666067 | 3 |
| 2 | 0x666068 | 0x66606f | 2 |
| 3 | 0x666070 | 0x66609b | 11 |
| 4 | 0x66609c | 0x6660a3 | 2 |
| 5 | 0x6660a4 | 0x6660c3 | 8 |
| 6 | 0x6660c4 | 0x6660c7 | 1 |
| 7 | 0x6660c8 | 0x6660d7 | 4 |
| 8 | 0x6660d8 | 0x6660f3 | 7 |
| 9 | 0x6660f4 | 0x6660f7 | 1 |
| 10 | 0x6660f8 | 0x6660fb | 1 |
| 11 | 0x6660fc | 0x66610f | 5 |
| 12 | 0x666110 | 0x666127 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | input_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | in_rows_avail | typedef JDIMENSION uint |
| parameter | in_row_ctr | JDIMENSION * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    process_data_simple_main["process_data_simple_main"]
    None_callee[""]
    process_data_simple_main --->|"indirect"| None_callee
    None_callee[""]
    process_data_simple_main --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666094` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6660b4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b8b0` | — | — | INDIRECTION | No | Yes |
| `0x8dd358` | — | — | DATA | No | Yes |
| `0x666018` | start_pass_main | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | process_data_simple_main | — | WRITE | Yes | Yes |
