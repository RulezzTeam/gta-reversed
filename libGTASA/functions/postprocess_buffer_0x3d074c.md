# Function: `postprocess_buffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d074c` |
| **Signature** | `void postprocess_buffer(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x3d074c` .. `0x3d08c7` |

## Function Metadata

**Comment:**

format.c:465
DWARF DIE: 1ef955
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d074c
 * Signature: void postprocess_buffer(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: outbuffer * | outbuffer
 * TYPE: int | int
 * TYPE: audioformat * | audioformat
 * TYPE: size_t * | size_t
 * TYPE: long | long
 * TYPE: uchar * | uchar
 * TYPE: ulong | ulong
 */

/* format.c:465
   DWARF DIE: 1ef955
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void postprocess_buffer(mpg123_handle *fr)

{
  audioformat *paVar1;
  size_t *psVar2;
  outbuffer *poVar3;
  int iVar4;
  uchar *puVar5;
  ulong uVar6;
  long lVar7;
  uchar *puVar8;
  ulong uVar9;
  uchar *puVar10;
  
  paVar1 = &fr->af;
  iVar4 = paVar1->encoding;
  if (iVar4 == 0x6000) {
LAB_003d0778:
                    /* Begin: lexical_block_0
                       Unresolved local var: size_t i@[???]
                       Unresolved local var: uint32_t * usamples@[???]
                       Unresolved local var: int32_t * ssamples@[???] */
    psVar2 = &(fr->buffer).fill;
    uVar6 = *psVar2;
    poVar3 = &fr->buffer;
    if (3 < uVar6) {
      puVar5 = poVar3->data;
      uVar9 = 0;
      do {
        lVar7 = uVar9 * 4;
        uVar9 = uVar9 + 1;
        *(uint *)(puVar5 + lVar7) = *(uint *)(puVar5 + lVar7) ^ 0x80000000;
        uVar6 = *psVar2;
      } while (uVar9 < uVar6 >> 2);
      iVar4 = paVar1->encoding;
    }
    if (iVar4 != 0x6000) goto LAB_003d087c;
                    /* Begin: inline void chop_fourth_byte(outbuffer * buf)
                       Unresolved local var: uchar * rpos@[???]
                       Unresolved local var: uchar * wpos@[???] */
    puVar5 = poVar3->data;
    puVar8 = puVar5;
    if (3 < uVar6) {
      puVar10 = puVar5 + 4;
      do {
        *puVar5 = puVar10[-3];
        puVar5[1] = puVar10[-2];
        puVar8 = puVar10 + -1;
        puVar10 = puVar10 + 4;
        puVar5[2] = *puVar8;
        puVar8 = poVar3->data;
        puVar5 = puVar5 + 3;
      } while ((ulong)((long)puVar10 - (long)puVar8) <= *psVar2);
    }
  }
  else {
    if (iVar4 != 0x5080) {
      if (iVar4 != 0x2100) goto LAB_003d087c;
      goto LAB_003d0778;
    }
                    /* Begin: inline void chop_fourth_byte(outbuffer * buf)
                       Unresolved local var: uchar * rpos@[???]
                       Unresolved local var: uchar * wpos@[???] */
    psVar2 = &(fr->buffer).fill;
    puVar5 = (fr->buffer).data;
    puVar8 = puVar5;
    if (3 < *psVar2) {
      puVar10 = puVar5 + 4;
      do {
        *puVar5 = puVar10[-3];
        puVar5[1] = puVar10[-2];
        puVar8 = puVar10 + -1;
        puVar10 = puVar10 + 4;
        puVar5[2] = *puVar8;
        puVar8 = (fr->buffer).data;
        puVar5 = puVar5 + 3;
      } while ((ulong)((long)puVar10 - (long)puVar8) <= *psVar2);
    }
  }
  (fr->buffer).fill = (long)puVar5 - (long)puVar8;
  iVar4 = paVar1->encoding;
LAB_003d087c:
                    /* Begin: lexical_block_2
                       Unresolved local var: size_t i@[???]
                       Unresolved local var: unsigned short * usamples@[???]
                       Unresolved local var: short * ssamples@[???] */
  if ((iVar4 == 0x60) && (psVar2 = &(fr->buffer).fill, 1 < *psVar2)) {
    puVar5 = (fr->buffer).data;
    uVar6 = 0;
    do {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: long tmp@[???] */
      lVar7 = uVar6 * 2;
      uVar6 = uVar6 + 1;
      *(short *)(puVar5 + lVar7) = *(short *)(puVar5 + lVar7) + -0x8000;
    } while (uVar6 < *psVar2 >> 1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d0750` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3d0754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 2 | `0x3d0754` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d0758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6000, 4)` | Integer equality comparison (==) |
| 4 | `0x3d075c` | **CBRANCH** | `` | `(ram, 0x3d0778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3d0764` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5080, 4)` | Integer inequality comparison (!=) |
| 6 | `0x3d0768` | **CBRANCH** | `` | `(ram, 0x3d0810, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3d0770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2100, 4)` | Integer inequality comparison (!=) |
| 8 | `0x3d0774` | **CBRANCH** | `` | `(ram, 0x3d087c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3d077c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3d077c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000051, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3d0780` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 12 | `0x3d0788` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3d078c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 14 | `0x3d0790` | **CBRANCH** | `` | `(ram, 0x3d07c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3d0794` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 16 | `0x3d0794` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3d0798` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x3d079c` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer multiplication |
| 19 | `0x3d079c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3d07a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3d07a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 22 | `0x3d07a0` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 23 | `0x3d07a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 24 | `0x3d07a8` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x49a00, 4), (const, 0x80000000, 4)` | Bitwise exclusive OR |
| 25 | `0x3d07ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3d07ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x3f800, 4)` | Store value to memory address |
| 27 | `0x3d07ac` | **CAST** | `(unique, 0x1000012b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 28 | `0x3d07b0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 29 | `0x3d07b4` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4060, 8), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x3d07b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x8a00, 8)` | Unsigned integer less-than (<) |
| 31 | `0x3d07b8` | **CBRANCH** | `` | `(ram, 0x3d079c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3d07bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 33 | `0x3d07bc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3d07c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x6000, 4)` | Integer inequality comparison (!=) |
| 35 | `0x3d07c0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3d07c0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3d07c4` | **CBRANCH** | `` | `(ram, 0x3d087c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3d07c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 39 | `0x3d07c8` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3d07cc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 41 | `0x3d07d0` | **CBRANCH** | `` | `(ram, 0x3d0830, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3d07d0` | **COPY** | `(unique, 0x10000113, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 43 | `0x3d07d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3d07d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3d07d8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 46 | `0x3d07d8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3d07d8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3d07dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 49 | `0x3d07e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3d07e0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 51 | `0x3d07e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3d07e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 53 | `0x3d07e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3d07e8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 55 | `0x3d07ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3d07f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3d07f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 58 | `0x3d07f4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 59 | `0x3d07f4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3d07f8` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 61 | `0x3d07fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3d0800` | **INT_SUB** | `(register, 0x4078, 8)` | `(unique, 0x10000133, 8), (unique, 0x1000013b, 8)` | Integer subtraction |
| 63 | `0x3d0800` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x3d0800` | **CAST** | `(unique, 0x1000013b, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 65 | `0x3d0808` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x10000143, 8), (register, 0x4070, 8)` | Unsigned integer less-than-or-equal (<=) |
| 66 | `0x3d0808` | **CBRANCH** | `` | `(ram, 0x3d07d8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3d0808` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 68 | `0x3d0818` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3d0818` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000089, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3d081c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 71 | `0x3d0820` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3d0824` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 73 | `0x3d0824` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3d0828` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 75 | `0x3d082c` | **CBRANCH** | `` | `(ram, 0x3d0838, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3d082c` | **COPY** | `(unique, 0x1000011b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 77 | `0x3d0838` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3d083c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3d083c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 80 | `0x3d083c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3d083c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3d0840` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 83 | `0x3d0844` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3d0844` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 85 | `0x3d0848` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3d0848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 87 | `0x3d084c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3d084c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 89 | `0x3d0850` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3d0854` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3d0854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 92 | `0x3d0858` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 93 | `0x3d0858` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3d085c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 95 | `0x3d0860` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3d0864` | **INT_SUB** | `(register, 0x4078, 8)` | `(unique, 0x1000014b, 8), (unique, 0x10000153, 8)` | Integer subtraction |
| 97 | `0x3d0864` | **CAST** | `(unique, 0x1000014b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x3d0864` | **CAST** | `(unique, 0x10000153, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 99 | `0x3d086c` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x1000015b, 8), (register, 0x4070, 8)` | Unsigned integer less-than-or-equal (<=) |
| 100 | `0x3d086c` | **CBRANCH** | `` | `(ram, 0x3d083c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3d086c` | **COPY** | `(unique, 0x1000010b, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 102 | `0x3d086c` | **CAST** | `(unique, 0x1000015b, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 103 | `0x3d0870` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x10000163, 8), (unique, 0x1000016b, 8)` | Integer subtraction |
| 104 | `0x3d0870` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3d0870` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000010b, 8), (unique, 0x10000113, 8), (unique, 0x1000011b...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3d0870` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3d0870` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100000b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3d0870` | **CAST** | `(unique, 0x10000163, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 109 | `0x3d0870` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 110 | `0x3d0874` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 8)` | Store value to memory address |
| 111 | `0x3d0878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 112 | `0x3d0878` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3d087c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x60, 4)` | Integer equality comparison (==) |
| 114 | `0x3d087c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3d0880` | **CBRANCH** | `` | `(ram, 0x3d08c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3d0888` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3d0888` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3d088c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 119 | `0x3d0890` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 120 | `0x3d0894` | **CBRANCH** | `` | `(ram, 0x3d08c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3d089c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 122 | `0x3d089c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3d089c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3d08a0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 125 | `0x3d08a4` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 126 | `0x3d08a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3d08a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3d08a8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000173, 8)` | Load value from memory address |
| 129 | `0x3d08a8` | **CAST** | `(unique, 0x10000173, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 130 | `0x3d08ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 131 | `0x3d08b0` | **INT_ADD** | `(unique, 0x23300, 2)` | `(unique, 0x4a900, 2), (const, 0x8000, 2)` | Integer addition |
| 132 | `0x3d08b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3d08b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8), (unique, 0x23300, 2)` | Store value to memory address |
| 134 | `0x3d08b4` | **CAST** | `(unique, 0x1000017b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 135 | `0x3d08b8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 136 | `0x3d08bc` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4058, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x3d08bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x8a00, 8)` | Unsigned integer less-than (<) |
| 138 | `0x3d08c0` | **CBRANCH** | `` | `(ram, 0x3d08a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3d08c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_XOR | Bitwise exclusive OR |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 762 | 781 | 19 |
| poVar3 | (unique, 0x24100, 8) | ? | — | 766 | 770 | 4 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 9 | 715 | 706 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 206 | 714 | 508 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 116 | 715 | 599 |
| iVar4 | (register, 0x4050, 4) | ? | — | 213 | 714 | 501 |
| iVar4 | (register, 0x4050, 4) | ? | — | 124 | 715 | 591 |
| paVar1 | (unique, 0x24100, 8) | ? | — | 762 | 778 | 16 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 55 | 785 | 730 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 305 | 786 | 481 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 229 | 788 | 559 |
| lVar7 | (register, 0x4058, 8) | ? | — | 249 | 275 | 26 |
| lVar7 | (register, 0x4060, 8) | ? | — | 79 | 99 | 20 |
| puVar8 | (unique, 0xcb00, 8) | ? | — | 164 | 165 | 1 |
| puVar8 | (unique, 0xcb00, 8) | ? | — | 345 | 346 | 1 |
| puVar8 | (unique, 0x1000010b, 8) | ? | — | 685 | 789 | 104 |
| puVar8 | (unique, 0x10000113, 8) | ? | — | 685 | 790 | 105 |
| puVar8 | (unique, 0x1000011b, 8) | ? | — | 685 | 791 | 106 |
| puVar8 | (register, 0x4060, 8) | ? | — | 685 | 801 | 116 |
| puVar8 | (register, 0x4060, 8) | ? | — | 178 | 795 | 617 |
| puVar8 | (register, 0x4060, 8) | ? | — | 359 | 798 | 439 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 365 | 665 | 300 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 184 | 662 | 478 |
| puVar5 | (register, 0x4048, 8) | ? | — | 247 | 275 | 28 |
| puVar5 | (register, 0x4050, 8) | ? | — | 77 | 99 | 22 |
| puVar5 | (register, 0x4050, 8) | ? | — | 338 | 665 | 327 |
| puVar5 | (register, 0x4050, 8) | ? | — | 662 | 800 | 138 |
| puVar5 | (register, 0x4050, 8) | ? | — | 157 | 661 | 504 |
| puVar5 | (register, 0x4050, 8) | ? | — | 132 | 790 | 658 |
| puVar5 | (register, 0x4050, 8) | ? | — | 314 | 791 | 477 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 259 | 664 | 405 |
| uVar6 | (register, 0x4050, 8) | ? | — | 249 | 664 | 415 |
| uVar6 | (register, 0x4050, 8) | ? | — | 248 | 664 | 416 |
| uVar6 | (register, 0x4060, 8) | ? | — | 134 | 690 | 556 |
| uVar6 | (register, 0x4060, 8) | ? | — | 55 | 690 | 635 |
| uVar6 | (register, 0x4060, 8) | ? | — | 102 | 690 | 588 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 89 | 696 | 607 |
| uVar9 | (register, 0x4068, 8) | ? | — | 79 | 696 | 617 |
| uVar9 | (register, 0x4068, 8) | ? | — | 78 | 696 | 618 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 148 | 693 | 545 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 170 | 794 | 624 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 329 | 695 | 366 |
| puVar10 | (unique, 0x23700, 8) | ? | — | 351 | 797 | 446 |
| puVar10 | (register, 0x4068, 8) | ? | — | 152 | 693 | 541 |
| puVar10 | (register, 0x4068, 8) | ? | — | 333 | 695 | 362 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4050, 4) | 0x3d087c | INT_EQUAL@0x3d087c |
| iVar4 | (register, 0x4050, 4) | 0x3d07c0 | INT_NOTEQUAL@0x3d07c0, MULTIEQUAL@0x3d087c |
| puVar8 | (register, 0x4060, 8) | 0x3d0870 | CAST@0x3d0870 |
| puVar5 | (register, 0x4050, 8) | 0x3d083c | STORE@0x3d0840, PTRADD@0x3d0848, PTRADD@0x3d0854, PTRADD@0x3d0860 |
| puVar5 | (register, 0x4050, 8) | 0x3d0870 | CAST@0x3d0870 |
| puVar5 | (register, 0x4050, 8) | 0x3d07d8 | STORE@0x3d07dc, PTRADD@0x3d07e4, PTRADD@0x3d07f0, PTRADD@0x3d07fc |
| uVar6 | (register, 0x4050, 8) | 0x3d08a4 | INT_MULT@0x3d08a4, INT_ADD@0x3d08ac |
| uVar6 | (register, 0x4060, 8) | 0x3d07c0 | INT_LESS@0x3d07cc |
| uVar9 | (register, 0x4068, 8) | 0x3d079c | INT_MULT@0x3d079c, INT_ADD@0x3d07a4 |
| puVar10 | (register, 0x4068, 8) | 0x3d07d8 | PTRADD@0x3d07d8, PTRADD@0x3d07e0, PTRADD@0x3d07e8, PTRADD@0x3d07ec |
| puVar10 | (register, 0x4068, 8) | 0x3d083c | PTRADD@0x3d083c, PTRADD@0x3d0844, PTRADD@0x3d084c, PTRADD@0x3d0850 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 143

## Decompiler AST

Nodes: 301 | Edges: 300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d074c | — |
| block_1 | BlockNode | B1 | 0x3d0760 | — |
| block_2 | BlockNode | B2 | 0x3d076c | — |
| block_3 | BlockNode | B3 | 0x3d0778 | — |
| block_4 | BlockNode | B4 | 0x3d0794 | — |
| block_5 | BlockNode | B5 | 0x3d079c | — |
| block_6 | BlockNode | B6 | 0x3d07bc | — |
| block_7 | BlockNode | B7 | 0x3d07c0 | — |
| block_8 | BlockNode | B8 | 0x3d07c8 | — |
| block_9 | BlockNode | B9 | 0x3d07d4 | — |
| block_10 | BlockNode | B10 | 0x3d07d8 | — |
| block_11 | BlockNode | B11 | 0x3d0810 | — |
| block_12 | BlockNode | B12 | 0x3d0838 | — |
| block_13 | BlockNode | B13 | 0x3d083c | — |
| block_14 | BlockNode | B14 | 0x3d0870 | — |
| block_15 | BlockNode | B15 | 0x3d087c | — |
| block_16 | BlockNode | B16 | 0x3d0884 | — |
| block_17 | BlockNode | B17 | 0x3d0898 | — |
| block_18 | BlockNode | B18 | 0x3d08a4 | — |
| block_19 | BlockNode | B19 | 0x3d08c4 | — |
| stmt_0 | StmtNode | assignment | 0x3d0750 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3d0754 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d0754 | 2 |
| expr_5 | ExprNode | (unique, 0x10000049, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d0758 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3d075c | 4 |
| expr_9 | ExprNode | None (ram, 0x3d0778, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d0764 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5080, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3d0768 | 6 |
| expr_13 | ExprNode | None (ram, 0x3d0810, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d0770 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2100, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3d0774 | 8 |
| expr_17 | ExprNode | None (ram, 0x3d087c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d077c | 9 |
| expr_19 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d077c | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000051, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3d0780 | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d0788 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d078c | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (const, 0x3, 8), (register, 0x4060, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3d0790 | 14 |
| expr_29 | ExprNode | None (ram, 0x3d07c0, 1), (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3d0794 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d0794 | 16 |
| expr_33 | ExprNode | (unique, 0x10000069, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d0798 | 17 |
| expr_35 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d079c | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d079c | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d07a0 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x3d07a0 | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d07a0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000123, 8) (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d07a4 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d07a8 | 24 |
| expr_49 | ExprNode | (unique, 0x3f800, 4) (unique, 0x49a00, 4), (const, 0x80000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d07ac | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | store | 0x3d07ac | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x3f800, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d07ac | 27 |
| expr_55 | ExprNode | (unique, 0x1000012b, 8) (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3d07b0 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d07b4 | 29 |
| expr_59 | ExprNode | (unique, 0x8a00, 8) (register, 0x4060, 8), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d07b4 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x8a00, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3d07b8 | 31 |
| expr_63 | ExprNode | None (ram, 0x3d079c, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | load | 0x3d07bc | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d07bc | 33 |
| expr_67 | ExprNode | (unique, 0x10000071, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d07c0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x6000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d07c0 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d07c0 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3d07c4 | 37 |
| expr_75 | ExprNode | None (ram, 0x3d087c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x3d07c8 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d07c8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000079, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d07cc | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (const, 0x3, 8), (register, 0x4060, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x3d07d0 | 41 |
| expr_83 | ExprNode | None (ram, 0x3d0830, 1), (register, 0x105, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d07d0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000113, 8) (register, 0x4050, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d07d4 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d07d8 | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_90 | StmtNode | load | 0x3d07d8 | 45 |
| expr_91 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d07d8 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d07d8 | 47 |
| expr_95 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3d07dc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4d400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d07e0 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_100 | StmtNode | load | 0x3d07e0 | 50 |
| expr_101 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d07e4 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3d07e4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d07e8 | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_108 | StmtNode | load | 0x3d07e8 | 54 |
| expr_109 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d07ec | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d07f0 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | store | 0x3d07f0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_116 | StmtNode | load | 0x3d07f4 | 58 |
| expr_117 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d07f4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000081, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3d07f8 | 60 |
| expr_121 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d07fc | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d0800 | 62 |
| expr_125 | ExprNode | (register, 0x4078, 8) (unique, 0x10000133, 8), (unique, 0x1000013b, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3d0800 | 63 |
| expr_127 | ExprNode | (unique, 0x10000133, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d0800 | 64 |
| expr_129 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4060, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d0808 | 65 |
| expr_131 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000143, 8), (register, 0x4070, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x3d0808 | 66 |
| expr_133 | ExprNode | None (ram, 0x3d07d8, 1), (unique, 0x2000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3d0808 | 67 |
| expr_135 | ExprNode | (unique, 0x10000143, 8) (register, 0x4078, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d0818 | 68 |
| expr_137 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d0818 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000089, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3d081c | 70 |
| expr_141 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d0820 | 71 |
| expr_143 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3d0824 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d0824 | 73 |
| expr_147 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d0828 | 74 |
| expr_149 | ExprNode | (register, 0x105, 1) (const, 0x3, 8), (register, 0x4060, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3d082c | 75 |
| expr_151 | ExprNode | None (ram, 0x3d0838, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3d082c | 76 |
| expr_153 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4050, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d0838 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3d083c | 78 |
| expr_157 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_158 | StmtNode | load | 0x3d083c | 79 |
| expr_159 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d083c | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d083c | 81 |
| expr_163 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | store | 0x3d0840 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4d400, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d0844 | 83 |
| expr_167 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_168 | StmtNode | load | 0x3d0844 | 84 |
| expr_169 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d0848 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | store | 0x3d0848 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d084c | 87 |
| expr_175 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_176 | StmtNode | load | 0x3d084c | 88 |
| expr_177 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3d0850 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d0854 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3d0854 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_184 | StmtNode | load | 0x3d0858 | 92 |
| expr_185 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3d0858 | 93 |
| expr_187 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3d085c | 94 |
| expr_189 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3d0860 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3d0864 | 96 |
| expr_193 | ExprNode | (register, 0x4078, 8) (unique, 0x1000014b, 8), (unique, 0x10000153, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3d0864 | 97 |
| expr_195 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3d0864 | 98 |
| expr_197 | ExprNode | (unique, 0x10000153, 8) (register, 0x4060, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3d086c | 99 |
| expr_199 | ExprNode | (unique, 0x2000, 1) (unique, 0x1000015b, 8), (register, 0x4070, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x3d086c | 100 |
| expr_201 | ExprNode | None (ram, 0x3d083c, 1), (unique, 0x2000, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3d086c | 101 |
| expr_203 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4060, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d086c | 102 |
| expr_205 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4078, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3d0870 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 8) (unique, 0x10000163, 8), (unique, 0x1000016b, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3d0870 | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4050, 8), (register,... | — | — |
| stmt_210 | StmtNode | assignment | 0x3d0870 | 105 |
| expr_211 | ExprNode | (register, 0x4060, 8) (unique, 0x1000010b, 8), (unique, 0x10000113, 8), (uniq... | — | — |
| stmt_212 | StmtNode | assignment | 0x3d0870 | 106 |
| expr_213 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3d0870 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (unique, 0x100000b1, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3d0870 | 108 |
| expr_217 | ExprNode | (unique, 0x10000163, 8) (register, 0x4050, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3d0870 | 109 |
| expr_219 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4060, 8) | — | — |
| stmt_220 | StmtNode | store | 0x3d0874 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_222 | StmtNode | load | 0x3d0878 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3d0878 | 112 |
| expr_225 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3d087c | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x60, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3d087c | 114 |
| expr_229 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (register, 0x4050, 4), (unique, 0... | — | — |
| stmt_230 | StmtNode | branch | 0x3d0880 | 115 |
| expr_231 | ExprNode | None (ram, 0x3d08c4, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3d0888 | 116 |
| expr_233 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3d0888 | 117 |
| expr_235 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000c9, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3d088c | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3d0890 | 119 |
| expr_239 | ExprNode | (register, 0x105, 1) (const, 0x1, 8), (register, 0x4048, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x3d0894 | 120 |
| expr_241 | ExprNode | None (ram, 0x3d08c4, 1), (register, 0x105, 1) | — | — |
| stmt_242 | StmtNode | load | 0x3d089c | 121 |
| expr_243 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3d089c | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3d089c | 123 |
| expr_247 | ExprNode | (unique, 0x100000e1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3d08a0 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3d08a4 | 125 |
| expr_251 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3d08a4 | 126 |
| expr_253 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3d08a8 | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_256 | StmtNode | load | 0x3d08a8 | 128 |
| expr_257 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000173, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3d08a8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000173, 8) (unique, 0xe300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3d08ac | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3d08b0 | 131 |
| expr_263 | ExprNode | (unique, 0x23300, 2) (unique, 0x4a900, 2), (const, 0x8000, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x3d08b4 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_266 | StmtNode | store | 0x3d08b4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017b, 8), (unique, 0x23300, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x3d08b4 | 134 |
| expr_269 | ExprNode | (unique, 0x1000017b, 8) (unique, 0xe300, 8) | — | — |
| stmt_270 | StmtNode | load | 0x3d08b8 | 135 |
| expr_271 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3d08bc | 136 |
| expr_273 | ExprNode | (unique, 0x8a00, 8) (register, 0x4058, 8), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3d08bc | 137 |
| expr_275 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x8a00, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x3d08c0 | 138 |
| expr_277 | ExprNode | None (ram, 0x3d08a4, 1), (register, 0x105, 1) | — | — |
| stmt_278 | StmtNode | return | 0x3d08c4 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d0750 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 1 | 0x3d0754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 2 | 0x3d0754 | (unique, 0x10000049, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3d0758 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6000, 4) | inferred |
| 4 | 0x3d075c | if ((register, 0x108, 1)) goto (ram, 0x3d0778, 1) |  | (ram, 0x3d0778, 1), (register, 0x108, 1) | inferred |
| 5 | 0x3d0764 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5080, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5080, 4) | inferred |
| 6 | 0x3d0768 | if ((register, 0x108, 1)) goto (ram, 0x3d0810, 1) |  | (ram, 0x3d0810, 1), (register, 0x108, 1) | inferred |
| 7 | 0x3d0770 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2100, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2100, 4) | inferred |
| 8 | 0x3d0774 | if ((register, 0x108, 1)) goto (ram, 0x3d087c, 1) |  | (ram, 0x3d087c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3d077c | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 10 | 0x3d077c | (unique, 0x24100, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000051, 8), (const, 0x10, 8) | inferred |
| 11 | 0x3d0780 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 12 | 0x3d0788 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 13 | 0x3d078c | (register, 0x105, 1) = int_less((const, 0x3, 8), (register, 0x4060, 8)) | (register, 0x105, 1) | (const, 0x3, 8), (register, 0x4060, 8) | inferred |
| 14 | 0x3d0790 | if ((register, 0x105, 1)) goto (ram, 0x3d07c0, 1) |  | (ram, 0x3d07c0, 1), (register, 0x105, 1) | inferred |
| 15 | 0x3d0794 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 16 | 0x3d0794 | (unique, 0x10000069, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3d0798 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x3d079c | (register, 0x4060, 8) = int_mult((register, 0x4068, 8), (const, 0x4, 8)) | (register, 0x4060, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 19 | 0x3d079c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x3d07a0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 21 | 0x3d07a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 22 | 0x3d07a0 | (unique, 0x10000123, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000123, 8) | (unique, 0xe300, 8) | inferred |
| 23 | 0x3d07a4 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 24 | 0x3d07a8 | (unique, 0x3f800, 4) = int_xor((unique, 0x49a00, 4), (const, 0x80000000, 4)) | (unique, 0x3f800, 4) | (unique, 0x49a00, 4), (const, 0x80000000, 4) | inferred |
| 25 | 0x3d07ac | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 26 | 0x3d07ac | *((unique, 0x1000012b, 8)) = (unique, 0x3f800, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x3f800, 4) | exact |
| 27 | 0x3d07ac | (unique, 0x1000012b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000012b, 8) | (unique, 0xe300, 8) | inferred |
| 28 | 0x3d07b0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 29 | 0x3d07b4 | (unique, 0x8a00, 8) = int_right((register, 0x4060, 8), (const, 0x2, 4)) | (unique, 0x8a00, 8) | (register, 0x4060, 8), (const, 0x2, 4) | inferred |
| 30 | 0x3d07b4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x8a00, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x8a00, 8) | inferred |
| 31 | 0x3d07b8 | if ((register, 0x105, 1)) goto (ram, 0x3d079c, 1) |  | (ram, 0x3d079c, 1), (register, 0x105, 1) | inferred |
| 32 | 0x3d07bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 33 | 0x3d07bc | (unique, 0x10000071, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3d07c0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x6000, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x6000, 4) | inferred |
| 35 | 0x3d07c0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 36 | 0x3d07c0 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x3d07c4 | if ((register, 0x108, 1)) goto (ram, 0x3d087c, 1) |  | (ram, 0x3d087c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x3d07c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 39 | 0x3d07c8 | (unique, 0x10000079, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3d07cc | (register, 0x105, 1) = int_less((const, 0x3, 8), (register, 0x4060, 8)) | (register, 0x105, 1) | (const, 0x3, 8), (register, 0x4060, 8) | inferred |
| 41 | 0x3d07d0 | if ((register, 0x105, 1)) goto (ram, 0x3d0830, 1) |  | (ram, 0x3d0830, 1), (register, 0x105, 1) | inferred |
| 42 | 0x3d07d0 | (unique, 0x10000113, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000113, 8) | (register, 0x4050, 8) | inferred |
| 43 | 0x3d07d4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 44 | 0x3d07d8 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3d07d8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 46 | 0x3d07d8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x3d07d8 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x3d07dc | *((register, 0x4050, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4d400, 1) | exact |
| 49 | 0x3d07e0 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3d07e0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 51 | 0x3d07e4 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 52 | 0x3d07e4 | *((unique, 0xbc00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | exact |
| 53 | 0x3d07e8 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3d07e8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 55 | 0x3d07ec | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3d07f0 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3d07f0 | *((unique, 0xbc00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | exact |
| 58 | 0x3d07f4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 59 | 0x3d07f4 | (unique, 0x10000081, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3d07f8 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 61 | 0x3d07fc | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3d0800 | (register, 0x4078, 8) = (unique, 0x10000133, 8) - (unique, 0x1000013b, 8) | (register, 0x4078, 8) | (unique, 0x10000133, 8), (unique, 0x1000013b, 8) | exact |
| 63 | 0x3d0800 | (unique, 0x10000133, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000133, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x3d0800 | (unique, 0x1000013b, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000013b, 8) | (register, 0x4060, 8) | inferred |
| 65 | 0x3d0808 | (unique, 0x2000, 1) = int_lessequal((unique, 0x10000143, 8), (register, 0x4070, 8)) | (unique, 0x2000, 1) | (unique, 0x10000143, 8), (register, 0x4070, 8) | inferred |
| 66 | 0x3d0808 | if ((unique, 0x2000, 1)) goto (ram, 0x3d07d8, 1) |  | (ram, 0x3d07d8, 1), (unique, 0x2000, 1) | inferred |
| 67 | 0x3d0808 | (unique, 0x10000143, 8) = cast((register, 0x4078, 8)) | (unique, 0x10000143, 8) | (register, 0x4078, 8) | inferred |
| 68 | 0x3d0818 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 69 | 0x3d0818 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000089, 8), (const, 0x10, 8) | inferred |
| 70 | 0x3d081c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 71 | 0x3d0820 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 72 | 0x3d0824 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 73 | 0x3d0824 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3d0828 | (register, 0x105, 1) = int_less((const, 0x3, 8), (register, 0x4060, 8)) | (register, 0x105, 1) | (const, 0x3, 8), (register, 0x4060, 8) | inferred |
| 75 | 0x3d082c | if ((register, 0x105, 1)) goto (ram, 0x3d0838, 1) |  | (ram, 0x3d0838, 1), (register, 0x105, 1) | inferred |
| 76 | 0x3d082c | (unique, 0x1000011b, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000011b, 8) | (register, 0x4050, 8) | inferred |
| 77 | 0x3d0838 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 78 | 0x3d083c | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 79 | 0x3d083c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 80 | 0x3d083c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x3d083c | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x3d0840 | *((register, 0x4050, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4d400, 1) | exact |
| 83 | 0x3d0844 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3d0844 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 85 | 0x3d0848 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3d0848 | *((unique, 0xbc00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | exact |
| 87 | 0x3d084c | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 88 | 0x3d084c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 89 | 0x3d0850 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 90 | 0x3d0854 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 91 | 0x3d0854 | *((unique, 0xbc00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | exact |
| 92 | 0x3d0858 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 93 | 0x3d0858 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3d085c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 95 | 0x3d0860 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3d0864 | (register, 0x4078, 8) = (unique, 0x1000014b, 8) - (unique, 0x10000153, 8) | (register, 0x4078, 8) | (unique, 0x1000014b, 8), (unique, 0x10000153, 8) | exact |
| 97 | 0x3d0864 | (unique, 0x1000014b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000014b, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x3d0864 | (unique, 0x10000153, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000153, 8) | (register, 0x4060, 8) | inferred |
| 99 | 0x3d086c | (unique, 0x2000, 1) = int_lessequal((unique, 0x1000015b, 8), (register, 0x4070, 8)) | (unique, 0x2000, 1) | (unique, 0x1000015b, 8), (register, 0x4070, 8) | inferred |
| 100 | 0x3d086c | if ((unique, 0x2000, 1)) goto (ram, 0x3d083c, 1) |  | (ram, 0x3d083c, 1), (unique, 0x2000, 1) | inferred |
| 101 | 0x3d086c | (unique, 0x1000010b, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000010b, 8) | (register, 0x4060, 8) | inferred |
| 102 | 0x3d086c | (unique, 0x1000015b, 8) = cast((register, 0x4078, 8)) | (unique, 0x1000015b, 8) | (register, 0x4078, 8) | inferred |
| 103 | 0x3d0870 | (register, 0x4050, 8) = (unique, 0x10000163, 8) - (unique, 0x1000016b, 8) | (register, 0x4050, 8) | (unique, 0x10000163, 8), (unique, 0x1000016b, 8) | exact |
| 104 | 0x3d0870 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8), (register, 0x4050, 8),... | inferred |
| 105 | 0x3d0870 | (register, 0x4060, 8) = phi((unique, 0x1000010b, 8), (unique, 0x10000113, 8), (unique, 0x1000011b, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x1000010b, 8), (unique, 0x10000113, 8), (unique, 0x100001... | inferred |
| 106 | 0x3d0870 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 107 | 0x3d0870 | (register, 0x4048, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (unique, 0x100000b1, 8), (const, 0x10, 8) | inferred |
| 108 | 0x3d0870 | (unique, 0x10000163, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000163, 8) | (register, 0x4050, 8) | inferred |
| 109 | 0x3d0870 | (unique, 0x1000016b, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000016b, 8) | (register, 0x4060, 8) | inferred |
| 110 | 0x3d0874 | *((register, 0x4048, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 111 | 0x3d0878 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 112 | 0x3d0878 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3d087c | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0x60, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x60, 4) | inferred |
| 114 | 0x3d087c | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 115 | 0x3d0880 | if ((register, 0x108, 1)) goto (ram, 0x3d08c4, 1) |  | (ram, 0x3d08c4, 1), (register, 0x108, 1) | inferred |
| 116 | 0x3d0888 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 117 | 0x3d0888 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100000c9, 8), (const, 0x10, 8) | inferred |
| 118 | 0x3d088c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 119 | 0x3d0890 | (register, 0x105, 1) = int_less((const, 0x1, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (const, 0x1, 8), (register, 0x4048, 8) | inferred |
| 120 | 0x3d0894 | if ((register, 0x105, 1)) goto (ram, 0x3d08c4, 1) |  | (ram, 0x3d08c4, 1), (register, 0x105, 1) | inferred |
| 121 | 0x3d089c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 122 | 0x3d089c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 123 | 0x3d089c | (unique, 0x100000e1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 124 | 0x3d08a0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 125 | 0x3d08a4 | (register, 0x4058, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 126 | 0x3d08a4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x3d08a8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 128 | 0x3d08a8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000173, 8) | exact |
| 129 | 0x3d08a8 | (unique, 0x10000173, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000173, 8) | (unique, 0xe300, 8) | inferred |
| 130 | 0x3d08ac | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 131 | 0x3d08b0 | (unique, 0x23300, 2) = (unique, 0x4a900, 2) + (const, 0x8000, 2) | (unique, 0x23300, 2) | (unique, 0x4a900, 2), (const, 0x8000, 2) | exact |
| 132 | 0x3d08b4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 133 | 0x3d08b4 | *((unique, 0x1000017b, 8)) = (unique, 0x23300, 2) |  | (const, 0x1b1, 4), (unique, 0x1000017b, 8), (unique, 0x23300, 2) | exact |
| 134 | 0x3d08b4 | (unique, 0x1000017b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000017b, 8) | (unique, 0xe300, 8) | inferred |
| 135 | 0x3d08b8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 136 | 0x3d08bc | (unique, 0x8a00, 8) = int_right((register, 0x4058, 8), (const, 0x1, 4)) | (unique, 0x8a00, 8) | (register, 0x4058, 8), (const, 0x1, 4) | inferred |
| 137 | 0x3d08bc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x8a00, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x8a00, 8) | inferred |
| 138 | 0x3d08c0 | if ((register, 0x105, 1)) goto (ram, 0x3d08a4, 1) |  | (ram, 0x3d08a4, 1), (register, 0x105, 1) | inferred |
| 139 | 0x3d08c4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x3d074c\n0x3d075c"]
    BB1["Block 1\n0x3d0760\n0x3d0768"]
    BB2["Block 2\n0x3d076c\n0x3d0774"]
    BB3["Block 3\n0x3d0778\n0x3d0790"]
    BB4["Block 4\n0x3d0794\n0x3d0798"]
    BB5["Block 5\n0x3d079c\n0x3d07b8"]
    BB6["Block 6\n0x3d07bc\n0x3d07bc"]
    BB7["Block 7\n0x3d07c0\n0x3d07c4"]
    BB8["Block 8\n0x3d07c8\n0x3d07d0"]
    BB9["Block 9\n0x3d07d4\n0x3d07d4"]
    BB10["Block 10\n0x3d07d8\n0x3d0808"]
    BB11["Block 11\n0x3d0810\n0x3d082c"]
    BB12["Block 12\n0x3d0838\n0x3d0838"]
    BB13["Block 13\n0x3d083c\n0x3d086c"]
    BB14["Block 14\n0x3d0870\n0x3d0878"]
    BB15["Block 15\n0x3d087c\n0x3d0880"]
    BB16["Block 16\n0x3d0884\n0x3d0894"]
    BB17["Block 17\n0x3d0898\n0x3d08a0"]
    BB18["Block 18\n0x3d08a4\n0x3d08c0"]
    BB19["Block 19\n0x3d08c4\n0x3d08c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d074c | 0x3d075c | 0 | 2 |
| 1 | 0x3d0760 | 0x3d0768 | 1 | 2 |
| 2 | 0x3d076c | 0x3d0774 | 1 | 2 |
| 3 | 0x3d0778 | 0x3d0790 | 2 | 2 |
| 4 | 0x3d0794 | 0x3d0798 | 1 | 1 |
| 5 | 0x3d079c | 0x3d07b8 | 2 | 2 |
| 6 | 0x3d07bc | 0x3d07bc | 1 | 1 |
| 7 | 0x3d07c0 | 0x3d07c4 | 2 | 2 |
| 8 | 0x3d07c8 | 0x3d07d0 | 1 | 2 |
| 9 | 0x3d07d4 | 0x3d07d4 | 1 | 1 |
| 10 | 0x3d07d8 | 0x3d0808 | 2 | 2 |
| 11 | 0x3d0810 | 0x3d082c | 1 | 2 |
| 12 | 0x3d0838 | 0x3d0838 | 1 | 1 |
| 13 | 0x3d083c | 0x3d086c | 2 | 2 |
| 14 | 0x3d0870 | 0x3d0878 | 4 | 1 |
| 15 | 0x3d087c | 0x3d0880 | 3 | 2 |
| 16 | 0x3d0884 | 0x3d0894 | 1 | 2 |
| 17 | 0x3d0898 | 0x3d08a0 | 1 | 1 |
| 18 | 0x3d08a4 | 0x3d08c0 | 2 | 2 |
| 19 | 0x3d08c4 | 0x3d08c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x3d074c\n0x3d075f"]
    BB1["Block 1\n0x3d0760\n0x3d076b"]
    BB2["Block 2\n0x3d076c\n0x3d0777"]
    BB3["Block 3\n0x3d0778\n0x3d0793"]
    BB4["Block 4\n0x3d0794\n0x3d079b"]
    BB5["Block 5\n0x3d079c\n0x3d07bb"]
    BB6["Block 6\n0x3d07bc\n0x3d07bf"]
    BB7["Block 7\n0x3d07c0\n0x3d07c7"]
    BB8["Block 8\n0x3d07c8\n0x3d07d3"]
    BB9["Block 9\n0x3d07d4\n0x3d07d7"]
    BB10["Block 10\n0x3d07d8\n0x3d080b"]
    BB11["Block 11\n0x3d080c\n0x3d080f"]
    BB12["Block 12\n0x3d0810\n0x3d082f"]
    BB13["Block 13\n0x3d0830\n0x3d0837"]
    BB14["Block 14\n0x3d0838\n0x3d083b"]
    BB15["Block 15\n0x3d083c\n0x3d086f"]
    BB16["Block 16\n0x3d0870\n0x3d087b"]
    BB17["Block 17\n0x3d087c\n0x3d0883"]
    BB18["Block 18\n0x3d0884\n0x3d0897"]
    BB19["Block 19\n0x3d0898\n0x3d08a3"]
    BB20["Block 20\n0x3d08a4\n0x3d08c3"]
    BB21["Block 21\n0x3d08c4\n0x3d08c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d074c | 0x3d075f | 5 |
| 1 | 0x3d0760 | 0x3d076b | 3 |
| 2 | 0x3d076c | 0x3d0777 | 3 |
| 3 | 0x3d0778 | 0x3d0793 | 7 |
| 4 | 0x3d0794 | 0x3d079b | 2 |
| 5 | 0x3d079c | 0x3d07bb | 8 |
| 6 | 0x3d07bc | 0x3d07bf | 1 |
| 7 | 0x3d07c0 | 0x3d07c7 | 2 |
| 8 | 0x3d07c8 | 0x3d07d3 | 3 |
| 9 | 0x3d07d4 | 0x3d07d7 | 1 |
| 10 | 0x3d07d8 | 0x3d080b | 13 |
| 11 | 0x3d080c | 0x3d080f | 1 |
| 12 | 0x3d0810 | 0x3d082f | 8 |
| 13 | 0x3d0830 | 0x3d0837 | 2 |
| 14 | 0x3d0838 | 0x3d083b | 1 |
| 15 | 0x3d083c | 0x3d086f | 13 |
| 16 | 0x3d0870 | 0x3d087b | 3 |
| 17 | 0x3d087c | 0x3d0883 | 2 |
| 18 | 0x3d0884 | 0x3d0897 | 5 |
| 19 | 0x3d0898 | 0x3d08a3 | 3 |
| 20 | 0x3d08a4 | 0x3d08c3 | 8 |
| 21 | 0x3d08c4 | 0x3d08c7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 1 | 11 |
| 11 | 12 |
| 12 | 13 |
| 0 | 14 |
| 0 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x1000017b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    postprocess_buffer["postprocess_buffer"]
    decode_the_frame_caller["decode_the_frame"]
    decode_the_frame_caller --> postprocess_buffer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `decode_the_frame` | `—` | `0x3dd72c` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b930` | — | — | INDIRECTION | No | Yes |
| `0x89ae70` | — | — | DATA | No | Yes |
| `0x3dd9b8` | decode_the_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
