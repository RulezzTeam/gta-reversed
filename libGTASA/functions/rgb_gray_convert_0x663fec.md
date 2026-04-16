# Function: `rgb_gray_convert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x663fec` |
| **Signature** | `void rgb_gray_convert(j_compress_ptr cinfo, JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x663fec` .. `0x664073` |

## Function Metadata

**Comment:**

JCCOLOR.C:186
DWARF DIE: c4b2bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x663fec
 * Signature: void rgb_gray_convert(j_compress_ptr cinfo, JSAMPARRAY input_buf, JSAMPIMAGE output_buf, JDIMENSION output_row, int num_rows)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: typedef JSAMPROW JSAMPLE * | typedef JSAMPROW JSAMPLE
 * TYPE: _func_void_j_compress_ptr * | _func_void_j_compress_ptr
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: typedef JSAMPARRAY JSAMPROW * | typedef JSAMPARRAY JSAMPROW
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef JSAMPIMAGE JSAMPARRAY * | typedef JSAMPIMAGE JSAMPARRAY
 */

/* JCCOLOR.C:186
   DWARF DIE: c4b2bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void rgb_gray_convert(j_compress_ptr cinfo,JSAMPARRAY input_buf,JSAMPIMAGE output_buf,
                     JDIMENSION output_row,int num_rows)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  _func_void_j_compress_ptr *p_Var6;
  JSAMPROW pJVar7;
  byte *pbVar8;
  ulong uVar9;
  
                    /* Unresolved local var: my_cconvert_ptr cconvert@[???]
                       Unresolved local var: INT32 * ctab@[???]
                       Unresolved local var: JDIMENSION col@[???]
                       Unresolved local var: JSAMPROW inptr@[???]
                       Unresolved local var: JSAMPROW outptr@[???]
                       Unresolved local var: int r@[???]
                       Unresolved local var: int g@[???]
                       Unresolved local var: int b@[???]
                       Unresolved local var: JDIMENSION num_cols@[???] */
  if (0 < num_rows) {
    uVar4 = cinfo->image_width;
    p_Var6 = cinfo->cconvert[1].start_pass;
    do {
      if (uVar4 != 0) {
        pbVar8 = *input_buf;
        pJVar7 = (*output_buf)[output_row];
        uVar9 = (ulong)uVar4;
        do {
          pbVar2 = pbVar8 + 1;
          bVar5 = *pbVar8;
          pbVar3 = pbVar8 + 2;
          uVar9 = uVar9 - 1;
          pbVar8 = pbVar8 + 4;
          *pJVar7 = (JSAMPLE)((uint)(*(int *)(p_Var6 + ((ulong)*pbVar2 | 0x100) * 4) +
                                     *(int *)(p_Var6 + (ulong)bVar5 * 4) +
                                    *(int *)(p_Var6 + ((ulong)*pbVar3 | 0x200) * 4)) >> 0x10);
          pJVar7 = pJVar7 + 1;
        } while (uVar9 != 0);
      }
      bVar1 = 1 < num_rows;
      input_buf = input_buf + 1;
      output_row = output_row + 1;
      num_rows = num_rows + -1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x663ff0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 1 | `0x663ff0` | **CBRANCH** | `` | `(ram, 0x664070, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x663ff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x663ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x663ff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x663ff8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x663ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x663ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 8 | `0x663ffc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x663ffc` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x663ffc` | **COPY** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 11 | `0x663ffc` | **COPY** | `(unique, 0x10000072, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 12 | `0x663ffc` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13 | `0x664000` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4020, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x664000` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000004a, 8), (unique, 0x10000052, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x664000` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000076, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x664000` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x664004` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x664008` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x66400c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x66400c` | **CBRANCH** | `` | `(ram, 0x66405c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x664010` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 22 | `0x664014` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 23 | `0x66401c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x66401c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x66401c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x66401c` | **COPY** | `(unique, 0x1000005a, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 27 | `0x66401c` | **COPY** | `(unique, 0x1000006a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 28 | `0x664020` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x664020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x664020` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x664020` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000005a, 8), (unique, 0x10000062, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x664020` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x664020` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x1000006a, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x664024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 35 | `0x664024` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x664028` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x664028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x664028` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x66402c` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer subtraction |
| 40 | `0x664030` | **INT_OR** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x100, 8)` | Bitwise OR |
| 41 | `0x664034` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4080, 8), (const, 0x4, 8)` | Integer multiplication |
| 42 | `0x664034` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x664034` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 44 | `0x664034` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 45 | `0x664038` | **INT_OR** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x200, 8)` | Bitwise OR |
| 46 | `0x66403c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4088, 8), (const, 0x4, 8)` | Integer multiplication |
| 47 | `0x66403c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x66403c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 49 | `0x66403c` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 50 | `0x664040` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4090, 8), (const, 0x4, 8)` | Integer multiplication |
| 51 | `0x664040` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x664040` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 53 | `0x664040` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 54 | `0x664044` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x664048` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 56 | `0x66404c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x49a00, 4)` | Integer addition |
| 57 | `0x664054` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x664054` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 59 | `0x664054` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x10000046, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x664054` | **INT_RIGHT** | `(unique, 0x10000046, 4)` | `(unique, 0x1000009a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x664054` | **CAST** | `(unique, 0x1000009a, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 62 | `0x664058` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x664058` | **CBRANCH** | `` | `(ram, 0x664020, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x664058` | **COPY** | `(unique, 0x10000062, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 65 | `0x66406c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 66 | `0x66406c` | **CBRANCH** | `` | `(ram, 0x664000, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 67 | `0x66406c` | **COPY** | `(unique, 0x10000052, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x66406c` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 69 | `0x66406c` | **COPY** | `(unique, 0x1000007e, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 70 | `0x664070` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar8 | (unique, 0x23700, 8) | ? | — | 80 | 271 | 191 |
| pbVar8 | (register, 0x4070, 8) | ? | — | 47 | 271 | 224 |
| pbVar8 | (register, 0x4070, 8) | ? | — | 40 | 271 | 231 |
| num_rows | (unique, 0x1000007a, 4) | ? | — | 305 | 334 | 29 |
| num_rows | (unique, 0x1000007e, 4) | ? | — | 305 | 335 | 30 |
| num_rows | (register, 0x4020, 4) | ? | — | 19 | 305 | 286 |
| num_rows | (register, 0x4020, 4) | ? | — | 10 | 334 | 324 |
| pJVar7 | (unique, 0x1000005a, 8) | ? | — | 267 | 329 | 62 |
| pJVar7 | (unique, 0x10000062, 8) | ? | — | 267 | 330 | 63 |
| pJVar7 | (register, 0x4068, 8) | ? | — | 102 | 267 | 165 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 18 | 74 | 56 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 51 | 52 | 1 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 15 | 35 | 20 |
| pbVar3 | (unique, 0xbc00, 8) | ? | — | 53 | 54 | 1 |
| pbVar2 | (unique, 0xbc00, 8) | ? | — | 47 | 48 | 1 |
| bVar1 | (unique, 0x2200, 1) | ? | — | 119 | 120 | 1 |
| uVar9 | (unique, 0x1000006a, 8) | ? | — | 275 | 331 | 56 |
| uVar9 | (register, 0x4078, 8) | ? | — | 56 | 275 | 219 |
| uVar9 | (register, 0x4078, 8) | ? | — | 56 | 275 | 219 |
| input_buf | (unique, 0x1000004a, 8) | ? | — | 237 | 327 | 90 |
| input_buf | (unique, 0x10000052, 8) | ? | — | 237 | 328 | 91 |
| input_buf | (register, 0x4008, 8) | ? | — | 40 | 324 | 284 |
| input_buf | (register, 0x4008, 8) | ? | — | 327 | 327 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 320 | 321 | 1 |
| output_row | (unique, 0x10000072, 4) | ? | — | 302 | 332 | 30 |
| output_row | (unique, 0x10000076, 4) | ? | — | 302 | 333 | 31 |
| output_row | (register, 0x4018, 4) | ? | — | 31 | 302 | 271 |
| output_row | (register, 0x4018, 4) | ? | — | 332 | 332 | 0 |
| output_buf | (register, 0x4010, 8) | ? | — | 38 | 38 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num_rows | int | 4 |
| input_buf | typedef JSAMPARRAY JSAMPROW * | 4 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| output_row | typedef JDIMENSION uint | 4 |
| output_buf | typedef JSAMPIMAGE JSAMPARRAY * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar8 | (register, 0x4070, 8) | 0x664020 | PTRADD@0x664020, LOAD@0x664024, PTRADD@0x664028, PTRADD@0x664044 |
| num_rows | (register, 0x4020, 4) | 0x664000 | INT_ADD@0x664000, INT_SLESS@0x66406c |
| pJVar7 | (register, 0x4068, 8) | 0x664020 | PTRADD@0x664054, STORE@0x664054 |
| uVar9 | (register, 0x4078, 8) | 0x664020 | INT_SUB@0x66402c |
| input_buf | (register, 0x4008, 8) | 0x664000 | PTRADD@0x664004, LOAD@0x664014 |
| output_row | (register, 0x4018, 4) | 0x664000 | INT_ADD@0x664008, INT_ZEXT@0x66401c |

### SSA Def-Use Graph

Nodes: 29 | Edges: 66

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x663fec | — |
| block_1 | BlockNode | B1 | 0x663ff4 | — |
| block_2 | BlockNode | B2 | 0x664000 | — |
| block_3 | BlockNode | B3 | 0x664010 | — |
| block_4 | BlockNode | B4 | 0x664020 | — |
| block_5 | BlockNode | B5 | 0x66405c | — |
| block_6 | BlockNode | B6 | 0x664070 | — |
| stmt_0 | StmtNode | assignment | 0x663ff0 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x663ff0 | 1 |
| expr_3 | ExprNode | None (ram, 0x664070, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | load | 0x663ff4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x663ff4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x663ff8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x663ff8 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x663ff8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | load | 0x663ffc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x663ffc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x663ffc | 9 |
| expr_19 | ExprNode | (unique, 0x1000002e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x663ffc | 10 |
| expr_21 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x663ffc | 11 |
| expr_23 | ExprNode | (unique, 0x10000072, 4) (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x663ffc | 12 |
| expr_25 | ExprNode | (unique, 0x1000007a, 4) (register, 0x4020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x664000 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x4020, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x664000 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (unique, 0x1000004a, 8), (unique, 0x10000052, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x664000 | 15 |
| expr_31 | ExprNode | (register, 0x4018, 4) (unique, 0x10000072, 4), (unique, 0x10000076, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x664000 | 16 |
| expr_33 | ExprNode | (register, 0x4020, 4) (unique, 0x1000007a, 4), (unique, 0x1000007e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x664004 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x664008 | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x66400c | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x66400c | 20 |
| expr_41 | ExprNode | None (ram, 0x66405c, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x664010 | 21 |
| expr_43 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_44 | StmtNode | load | 0x664014 | 22 |
| expr_45 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66401c | 23 |
| expr_47 | ExprNode | (unique, 0xab00, 8) (register, 0x4018, 4) | — | — |
| stmt_48 | StmtNode | load | 0x66401c | 24 |
| expr_49 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66401c | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66401c | 26 |
| expr_53 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4068, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66401c | 27 |
| expr_55 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x664020 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x664020 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x664020 | 30 |
| expr_61 | ExprNode | (register, 0x4088, 8) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x664020 | 31 |
| expr_63 | ExprNode | (register, 0x4068, 8) (unique, 0x1000005a, 8), (unique, 0x10000062, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x664020 | 32 |
| expr_65 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x664020 | 33 |
| expr_67 | ExprNode | (register, 0x4078, 8) (unique, 0x1000006a, 8), (register, 0x4078, 8) | — | — |
| stmt_68 | StmtNode | load | 0x664024 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x664024 | 35 |
| expr_71 | ExprNode | (register, 0x4080, 8) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x664028 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x664028 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x664028 | 38 |
| expr_77 | ExprNode | (register, 0x4090, 8) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x66402c | 39 |
| expr_79 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x664030 | 40 |
| expr_81 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0x100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x664034 | 41 |
| expr_83 | ExprNode | (unique, 0xda00, 8) (register, 0x4080, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x664034 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x664034 | 43 |
| expr_87 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x664034 | 44 |
| expr_89 | ExprNode | (unique, 0x10000082, 8) (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x664038 | 45 |
| expr_91 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0x200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66403c | 46 |
| expr_93 | ExprNode | (unique, 0xda00, 8) (register, 0x4088, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66403c | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | load | 0x66403c | 48 |
| expr_97 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66403c | 49 |
| expr_99 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x664040 | 50 |
| expr_101 | ExprNode | (unique, 0xda00, 8) (register, 0x4090, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x664040 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x664040 | 52 |
| expr_105 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x664040 | 53 |
| expr_107 | ExprNode | (unique, 0x10000092, 8) (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x664044 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x664048 | 55 |
| expr_111 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x66404c | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x664054 | 57 |
| expr_115 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | store | 0x664054 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x664054 | 59 |
| expr_119 | ExprNode | (unique, 0x74800, 1) (unique, 0x10000046, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x664054 | 60 |
| expr_121 | ExprNode | (unique, 0x10000046, 4) (unique, 0x1000009a, 4), (const, 0x10, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x664054 | 61 |
| expr_123 | ExprNode | (unique, 0x1000009a, 4) (unique, 0x23d00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x664058 | 62 |
| expr_125 | ExprNode | (unique, 0x31400, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x664058 | 63 |
| expr_127 | ExprNode | None (ram, 0x664020, 1), (unique, 0x31400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x664058 | 64 |
| expr_129 | ExprNode | (unique, 0x10000062, 8) (register, 0x4068, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66406c | 65 |
| expr_131 | ExprNode | (unique, 0x2200, 1) (const, 0x1, 4), (register, 0x4020, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x66406c | 66 |
| expr_133 | ExprNode | None (ram, 0x664000, 1), (unique, 0x2200, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x66406c | 67 |
| expr_135 | ExprNode | (unique, 0x10000052, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x66406c | 68 |
| expr_137 | ExprNode | (unique, 0x10000076, 4) (unique, 0x22f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x66406c | 69 |
| expr_139 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_140 | StmtNode | return | 0x664070 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x663ff0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 1 | 0x663ff0 | if ((unique, 0x2400, 1)) goto (ram, 0x664070, 1) |  | (ram, 0x664070, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x663ff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x663ff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 4 | 0x663ff8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x663ff8 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x663ff8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x663ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 8 | 0x663ffc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x663ffc | (unique, 0x1000002e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 10 | 0x663ffc | (unique, 0x1000004a, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x663ffc | (unique, 0x10000072, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000072, 4) | (register, 0x4018, 4) | inferred |
| 12 | 0x663ffc | (unique, 0x1000007a, 4) = copy((register, 0x4020, 4)) | (unique, 0x1000007a, 4) | (register, 0x4020, 4) | inferred |
| 13 | 0x664000 | (unique, 0x78c00, 4) = (register, 0x4020, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4020, 4), (const, 0xffffffff, 4) | exact |
| 14 | 0x664000 | (register, 0x4008, 8) = phi((unique, 0x1000004a, 8), (unique, 0x10000052, 8)) | (register, 0x4008, 8) | (unique, 0x1000004a, 8), (unique, 0x10000052, 8) | inferred |
| 15 | 0x664000 | (register, 0x4018, 4) = phi((unique, 0x10000072, 4), (unique, 0x10000076, 4)) | (register, 0x4018, 4) | (unique, 0x10000072, 4), (unique, 0x10000076, 4) | inferred |
| 16 | 0x664000 | (register, 0x4020, 4) = phi((unique, 0x1000007a, 4), (unique, 0x1000007e, 4)) | (register, 0x4020, 4) | (unique, 0x1000007a, 4), (unique, 0x1000007e, 4) | inferred |
| 17 | 0x664004 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x664008 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 19 | 0x66400c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x66400c | if ((unique, 0x31500, 1)) goto (ram, 0x66405c, 1) |  | (ram, 0x66405c, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x664010 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 22 | 0x664014 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 23 | 0x66401c | (unique, 0xab00, 8) = int_zext((register, 0x4018, 4)) | (unique, 0xab00, 8) | (register, 0x4018, 4) | inferred |
| 24 | 0x66401c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x66401c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 26 | 0x66401c | (unique, 0x1000005a, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000005a, 8) | (register, 0x4068, 8) | inferred |
| 27 | 0x66401c | (unique, 0x1000006a, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000006a, 8) | (register, 0x4048, 8) | inferred |
| 28 | 0x664020 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 29 | 0x664020 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x664020 | (register, 0x4088, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 8) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x664020 | (register, 0x4068, 8) = phi((unique, 0x1000005a, 8), (unique, 0x10000062, 8)) | (register, 0x4068, 8) | (unique, 0x1000005a, 8), (unique, 0x10000062, 8) | inferred |
| 32 | 0x664020 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x664020 | (register, 0x4078, 8) = phi((unique, 0x1000006a, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x1000006a, 8), (register, 0x4078, 8) | inferred |
| 34 | 0x664024 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 35 | 0x664024 | (register, 0x4080, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 8) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x664028 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 37 | 0x664028 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x664028 | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x66402c | (register, 0x4078, 8) = (register, 0x4078, 8) - (const, 0x1, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 40 | 0x664030 | (register, 0x4088, 8) = int_or((register, 0x4088, 8), (const, 0x100, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x100, 8) | inferred |
| 41 | 0x664034 | (unique, 0xda00, 8) = int_mult((register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 42 | 0x664034 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 43 | 0x664034 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 44 | 0x664034 | (unique, 0x10000082, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000082, 8) | (unique, 0xe300, 8) | inferred |
| 45 | 0x664038 | (register, 0x4090, 8) = int_or((register, 0x4090, 8), (const, 0x200, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0x200, 8) | inferred |
| 46 | 0x66403c | (unique, 0xda00, 8) = int_mult((register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 47 | 0x66403c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 48 | 0x66403c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 49 | 0x66403c | (unique, 0x1000008a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000008a, 8) | (unique, 0xe300, 8) | inferred |
| 50 | 0x664040 | (unique, 0xda00, 8) = int_mult((register, 0x4090, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4090, 8), (const, 0x4, 8) | inferred |
| 51 | 0x664040 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 52 | 0x664040 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 53 | 0x664040 | (unique, 0x10000092, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000092, 8) | (unique, 0xe300, 8) | inferred |
| 54 | 0x664044 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 55 | 0x664048 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | exact |
| 56 | 0x66404c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x49a00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x49a00, 4) | exact |
| 57 | 0x664054 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 58 | 0x664054 | *((register, 0x4068, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x74800, 1) | exact |
| 59 | 0x664054 | (unique, 0x74800, 1) = subpiece((unique, 0x10000046, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (unique, 0x10000046, 4), (const, 0x0, 4) | inferred |
| 60 | 0x664054 | (unique, 0x10000046, 4) = int_right((unique, 0x1000009a, 4), (const, 0x10, 4)) | (unique, 0x10000046, 4) | (unique, 0x1000009a, 4), (const, 0x10, 4) | inferred |
| 61 | 0x664054 | (unique, 0x1000009a, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000009a, 4) | (unique, 0x23d00, 4) | inferred |
| 62 | 0x664058 | (unique, 0x31400, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 63 | 0x664058 | if ((unique, 0x31400, 1)) goto (ram, 0x664020, 1) |  | (ram, 0x664020, 1), (unique, 0x31400, 1) | inferred |
| 64 | 0x664058 | (unique, 0x10000062, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000062, 8) | (register, 0x4068, 8) | inferred |
| 65 | 0x66406c | (unique, 0x2200, 1) = int_sless((const, 0x1, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (const, 0x1, 4), (register, 0x4020, 4) | inferred |
| 66 | 0x66406c | if ((unique, 0x2200, 1)) goto (ram, 0x664000, 1) |  | (ram, 0x664000, 1), (unique, 0x2200, 1) | inferred |
| 67 | 0x66406c | (unique, 0x10000052, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000052, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x66406c | (unique, 0x10000076, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000076, 4) | (unique, 0x22f00, 4) | inferred |
| 69 | 0x66406c | (unique, 0x1000007e, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000007e, 4) | (unique, 0x78c00, 4) | inferred |
| 70 | 0x664070 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x663fec\n0x663ff0"]
    BB1["Block 1\n0x663ff4\n0x663ffc"]
    BB2["Block 2\n0x664000\n0x66400c"]
    BB3["Block 3\n0x664010\n0x66401c"]
    BB4["Block 4\n0x664020\n0x664058"]
    BB5["Block 5\n0x66405c\n0x66406c"]
    BB6["Block 6\n0x664070\n0x664070"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x663fec | 0x663ff0 | 0 | 2 |
| 1 | 0x663ff4 | 0x663ffc | 1 | 1 |
| 2 | 0x664000 | 0x66400c | 2 | 2 |
| 3 | 0x664010 | 0x66401c | 1 | 1 |
| 4 | 0x664020 | 0x664058 | 2 | 2 |
| 5 | 0x66405c | 0x66406c | 2 | 2 |
| 6 | 0x664070 | 0x664070 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x663fec\n0x663ff3"]
    BB1["Block 1\n0x663ff4\n0x663fff"]
    BB2["Block 2\n0x664000\n0x66400f"]
    BB3["Block 3\n0x664010\n0x66401f"]
    BB4["Block 4\n0x664020\n0x66405b"]
    BB5["Block 5\n0x66405c\n0x66406f"]
    BB6["Block 6\n0x664070\n0x664073"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x663fec | 0x663ff3 | 2 |
| 1 | 0x663ff4 | 0x663fff | 3 |
| 2 | 0x664000 | 0x66400f | 4 |
| 3 | 0x664010 | 0x66401f | 4 |
| 4 | 0x664020 | 0x66405b | 15 |
| 5 | 0x66405c | 0x66406f | 5 |
| 6 | 0x664070 | 0x664073 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num_rows | int |
| parameter | input_buf | typedef JSAMPARRAY JSAMPROW * |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | output_row | typedef JDIMENSION uint |
| parameter | output_buf | typedef JSAMPIMAGE JSAMPARRAY * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4068, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b820` | — | — | INDIRECTION | No | Yes |
| `0x8dd088` | — | — | DATA | No | Yes |
| `0x663d7c` | jinit_color_converter | — | DATA | No | No |
