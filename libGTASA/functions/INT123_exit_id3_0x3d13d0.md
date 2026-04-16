# Function: `INT123_exit_id3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d13d0` |
| **Signature** | `void INT123_exit_id3(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x3d13d0` .. `0x3d1557` |

## Function Metadata

**Comment:**

id3.c:142
DWARF DIE: 1f0254
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d13d0
 * Signature: void INT123_exit_id3(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: size_t * | size_t
 * TYPE: mpg123_text * * | mpg123_text
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: ulong | ulong
 */

/* id3.c:142
   DWARF DIE: 1f0254
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_exit_id3(mpg123_handle *fr)

{
  mpg123_text **ppmVar1;
  size_t *psVar2;
  char *pcVar3;
  mpg123_text **ppmVar4;
  void *pvVar5;
  mpg123_text *pmVar6;
  ulong uVar7;
  long lVar8;
  
  ppmVar1 = &(fr->id3v2).comment_list;
  psVar2 = &(fr->id3v2).comments;
                    /* Begin: inline void free_id3_text(mpg123_text * * list, size_t * size)
                       Unresolved local var: size_t i@[???] */
  pmVar6 = *ppmVar1;
  if (*psVar2 != 0) {
    uVar7 = 0;
    lVar8 = 0x20;
    do {
                    /* Begin: inline void free_mpg123_text(mpg123_text * txt)
                       Begin: inline void mpg123_free_string(mpg123_string * sb) */
      if (*(void **)(pmVar6->lang + lVar8) != (void *)0x0) {
        free(*(void **)(pmVar6->lang + lVar8));
      }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
      pcVar3 = pmVar6->lang + lVar8;
                    /* Begin: inline void mpg123_free_string(mpg123_string * sb) */
      pvVar5 = *(void **)(pcVar3 + -0x18);
      ((mpg123_string *)(pcVar3 + 8))->p = (char *)0x0;
      *(size_t *)(pcVar3 + 0x10) = 0;
      *(undefined8 *)pcVar3 = 0;
      if (pvVar5 != (void *)0x0) {
        free(pvVar5);
      }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
      *(undefined8 *)(pcVar3 + -0x10) = 0;
      *(undefined8 *)(pcVar3 + -8) = 0;
      *(undefined8 *)(pcVar3 + -0x18) = 0;
      pmVar6 = *ppmVar1;
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0x38;
    } while (uVar7 < *psVar2);
  }
  free(pmVar6);
  ppmVar4 = &(fr->id3v2).extra;
  psVar2 = &(fr->id3v2).extras;
  *ppmVar1 = (mpg123_text *)0x0;
  (fr->id3v2).comments = 0;
                    /* Begin: inline void free_id3_text(mpg123_text * * list, size_t * size)
                       Unresolved local var: size_t i@[???] */
  pmVar6 = *ppmVar4;
  if (*psVar2 != 0) {
    uVar7 = 0;
    lVar8 = 0x20;
    do {
                    /* Begin: inline void free_mpg123_text(mpg123_text * txt)
                       Begin: inline void mpg123_free_string(mpg123_string * sb) */
      if (*(void **)(pmVar6->lang + lVar8) != (void *)0x0) {
        free(*(void **)(pmVar6->lang + lVar8));
      }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
      pcVar3 = pmVar6->lang + lVar8;
                    /* Begin: inline void mpg123_free_string(mpg123_string * sb) */
      pvVar5 = *(void **)(pcVar3 + -0x18);
      ((mpg123_string *)(pcVar3 + 8))->p = (char *)0x0;
      *(size_t *)(pcVar3 + 0x10) = 0;
      *(undefined8 *)pcVar3 = 0;
      if (pvVar5 != (void *)0x0) {
        free(pvVar5);
      }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
      *(undefined8 *)(pcVar3 + -0x10) = 0;
      *(undefined8 *)(pcVar3 + -8) = 0;
      *(undefined8 *)(pcVar3 + -0x18) = 0;
      pmVar6 = *ppmVar4;
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0x38;
    } while (uVar7 < *psVar2);
  }
  free(pmVar6);
  ppmVar1 = &(fr->id3v2).text;
  psVar2 = &(fr->id3v2).texts;
  *ppmVar4 = (mpg123_text *)0x0;
  (fr->id3v2).extras = 0;
                    /* Begin: inline void free_id3_text(mpg123_text * * list, size_t * size)
                       Unresolved local var: size_t i@[???] */
  pmVar6 = *ppmVar1;
  if (*psVar2 != 0) {
    uVar7 = 0;
    lVar8 = 0x20;
    do {
                    /* Begin: inline void free_mpg123_text(mpg123_text * txt)
                       Begin: inline void mpg123_free_string(mpg123_string * sb) */
      if (*(void **)(pmVar6->lang + lVar8) != (void *)0x0) {
        free(*(void **)(pmVar6->lang + lVar8));
      }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
      pcVar3 = pmVar6->lang + lVar8;
                    /* Begin: inline void mpg123_free_string(mpg123_string * sb) */
      pvVar5 = *(void **)(pcVar3 + -0x18);
      ((mpg123_string *)(pcVar3 + 8))->p = (char *)0x0;
      *(size_t *)(pcVar3 + 0x10) = 0;
      *(undefined8 *)pcVar3 = 0;
      if (pvVar5 != (void *)0x0) {
        free(pvVar5);
      }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
      *(undefined8 *)(pcVar3 + -0x10) = 0;
      *(undefined8 *)(pcVar3 + -8) = 0;
      *(undefined8 *)(pcVar3 + -0x18) = 0;
      pmVar6 = *ppmVar1;
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0x38;
    } while (uVar7 < *psVar2);
  }
  free(pmVar6);
  *ppmVar1 = (mpg123_text *)0x0;
  (fr->id3v2).texts = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d13f0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3d13f0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000005a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d13f4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d13f4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000006a, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d13f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5 | `0x3d13fc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6 | `0x3d1400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3d1400` | **CBRANCH** | `` | `(ram, 0x3d1450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3d1404` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x3d1408` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 10 | `0x3d140c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 11 | `0x3d140c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3d140c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3d140c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3d140c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3d140c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007a, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3d140c` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 17 | `0x3d1410` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x3d1410` | **CBRANCH** | `` | `(ram, 0x3d1418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3d1414` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x3d1418` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d1418` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000008a, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3d141c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 23 | `0x3d141c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3d141c` | **CAST** | `(unique, 0x10000242, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 25 | `0x3d1420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x3d1420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x3d1420` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3d1420` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3d1420` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3d1420` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000024a, 8)` | Type cast without changing bit representation |
| 31 | `0x3d1420` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 32 | `0x3d1424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x3d1424` | **CAST** | `(unique, 0x1000025a, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 34 | `0x3d1428` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x3d1428` | **CBRANCH** | `` | `(ram, 0x3d1430, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3d142c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x3d1430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x3d1430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x3d1430` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3d1430` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3d1430` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 42 | `0x3d1430` | **CAST** | `(unique, 0x1000026a, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 43 | `0x3d1434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x3d1434` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3d1434` | **CAST** | `(unique, 0x10000272, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 46 | `0x3d1438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 47 | `0x3d143c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 48 | `0x3d1440` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 49 | `0x3d1444` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Integer addition |
| 50 | `0x3d1448` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 51 | `0x3d144c` | **CBRANCH** | `` | `(ram, 0x3d140c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3d1450` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3d1454` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a0, 8)` | Direct function call |
| 54 | `0x3d1460` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3d1460` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000ca, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3d1464` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3d1464` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000da, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3d1468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x3d1468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x3d1468` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3d1468` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000ea, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3d146c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 63 | `0x3d1470` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 64 | `0x3d1474` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x3d1474` | **CBRANCH** | `` | `(ram, 0x3d14c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3d1478` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x3d147c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 68 | `0x3d1480` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8)` | Load value from memory address |
| 69 | `0x3d1480` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3d1480` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3d1480` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3d1480` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3d1480` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fa, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3d1480` | **CAST** | `(unique, 0x1000027a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 75 | `0x3d1484` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x3d1484` | **CBRANCH** | `` | `(ram, 0x3d148c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3d1488` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x3d148c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3d148c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000010a, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3d1490` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000282, 8)` | Load value from memory address |
| 81 | `0x3d1490` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3d1490` | **CAST** | `(unique, 0x10000282, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 83 | `0x3d1494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x3d1494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x3d1494` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3d1494` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3d1494` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3d1494` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000028a, 8)` | Type cast without changing bit representation |
| 89 | `0x3d1494` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 90 | `0x3d1498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 8)` | Store value to memory address |
| 91 | `0x3d1498` | **CAST** | `(unique, 0x1000029a, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 92 | `0x3d149c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x3d149c` | **CBRANCH** | `` | `(ram, 0x3d14a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3d14a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x3d14a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x3d14a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x3d14a4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3d14a4` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3d14a4` | **CAST** | `(unique, 0x100002a2, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 100 | `0x3d14a4` | **CAST** | `(unique, 0x100002aa, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 101 | `0x3d14a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x3d14a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3d14a8` | **CAST** | `(unique, 0x100002b2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 104 | `0x3d14ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 105 | `0x3d14b0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 106 | `0x3d14b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 107 | `0x3d14b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Integer addition |
| 108 | `0x3d14bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 109 | `0x3d14c0` | **CBRANCH** | `` | `(ram, 0x3d1480, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3d14c4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3d14c8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a0, 8)` | Direct function call |
| 112 | `0x3d14d4` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3d14d4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000014a, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3d14d8` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3d14d8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000015a, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3d14dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 117 | `0x3d14dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 118 | `0x3d14dc` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3d14dc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000016a, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3d14e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 121 | `0x3d14e4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 122 | `0x3d14e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x3d14e8` | **CBRANCH** | `` | `(ram, 0x3d1538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3d14ec` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 125 | `0x3d14f0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 126 | `0x3d14f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 127 | `0x3d14f4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3d14f4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3d14f4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3d14f4` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3d14f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017a, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3d14f4` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 133 | `0x3d14f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x3d14f8` | **CBRANCH** | `` | `(ram, 0x3d1500, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x3d14fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 136 | `0x3d1500` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3d1500` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000018a, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3d1504` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8)` | Load value from memory address |
| 139 | `0x3d1504` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3d1504` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 141 | `0x3d1508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 8)` | Store value to memory address |
| 142 | `0x3d1508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8), (const, 0x0, 8)` | Store value to memory address |
| 143 | `0x3d1508` | **PTRADD** | `(unique, 0x100002ca, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3d1508` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3d1508` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3d1508` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002ca, 8)` | Type cast without changing bit representation |
| 147 | `0x3d1508` | **CAST** | `(unique, 0x100002d2, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 148 | `0x3d150c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 8)` | Store value to memory address |
| 149 | `0x3d150c` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 150 | `0x3d1510` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x3d1510` | **CBRANCH** | `` | `(ram, 0x3d1518, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3d1514` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 153 | `0x3d1518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (const, 0x0, 8)` | Store value to memory address |
| 154 | `0x3d1518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0x0, 8)` | Store value to memory address |
| 155 | `0x3d1518` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3d1518` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3d1518` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 158 | `0x3d1518` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 159 | `0x3d151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8), (const, 0x0, 8)` | Store value to memory address |
| 160 | `0x3d151c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3d151c` | **CAST** | `(unique, 0x100002f2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 162 | `0x3d1520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 163 | `0x3d1524` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 164 | `0x3d1528` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 165 | `0x3d152c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8)` | Integer addition |
| 166 | `0x3d1530` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 167 | `0x3d1534` | **CBRANCH** | `` | `(ram, 0x3d14f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3d1538` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3d153c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4098, 8)` | Direct function call |
| 170 | `0x3d1540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 171 | `0x3d1540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 172 | `0x3d1540` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3d1540` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001ca, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3d1554` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 977 | 1023 | 46 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 49 | 1026 | 977 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 158 | 1029 | 871 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 267 | 1033 | 766 |
| ppmVar1 | (unique, 0x24100, 8) | ? | — | 51 | 1025 | 974 |
| ppmVar1 | (unique, 0x24100, 8) | ? | — | 269 | 1032 | 763 |
| ppmVar4 | (unique, 0x24100, 8) | ? | — | 160 | 1028 | 868 |
| pcVar3 | (unique, 0x24100, 8) | ? | — | 984 | 1041 | 57 |
| pcVar3 | (unique, 0x24100, 8) | ? | — | 1000 | 1049 | 49 |
| pcVar3 | (unique, 0x24100, 8) | ? | — | 1016 | 1057 | 41 |
| pmVar6 | (register, 0x4098, 8) | ? | — | 771 | 1015 | 244 |
| pmVar6 | (register, 0x4098, 8) | ? | — | 350 | 770 | 420 |
| pmVar6 | (register, 0x4098, 8) | ? | — | 269 | 771 | 502 |
| pmVar6 | (register, 0x4098, 8) | ? | — | 322 | 771 | 449 |
| pmVar6 | (register, 0x40a0, 8) | ? | — | 775 | 983 | 208 |
| pmVar6 | (register, 0x40a0, 8) | ? | — | 132 | 774 | 642 |
| pmVar6 | (register, 0x40a0, 8) | ? | — | 51 | 775 | 724 |
| pmVar6 | (register, 0x40a0, 8) | ? | — | 104 | 775 | 671 |
| pmVar6 | (register, 0x40a0, 8) | ? | — | 773 | 999 | 226 |
| pmVar6 | (register, 0x40a0, 8) | ? | — | 241 | 772 | 531 |
| pmVar6 | (register, 0x40a0, 8) | ? | — | 160 | 773 | 613 |
| pmVar6 | (register, 0x40a0, 8) | ? | — | 213 | 773 | 560 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 73 | 88 | 15 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 182 | 197 | 15 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 291 | 306 | 15 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 115 | 787 | 672 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 224 | 785 | 561 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 333 | 781 | 448 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 333 | 1016 | 683 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 273 | 781 | 508 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 115 | 984 | 869 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 55 | 787 | 732 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 224 | 1000 | 776 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 164 | 785 | 621 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 108 | 783 | 675 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 217 | 779 | 562 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 326 | 777 | 451 |
| uVar7 | (register, 0x40a8, 8) | ? | — | 326 | 777 | 451 |
| uVar7 | (register, 0x40a8, 8) | ? | — | 272 | 777 | 505 |
| uVar7 | (register, 0x40b0, 8) | ? | — | 217 | 779 | 562 |
| uVar7 | (register, 0x40b0, 8) | ? | — | 163 | 779 | 616 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 108 | 783 | 675 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 54 | 783 | 729 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pmVar6 | (register, 0x4098, 8) | 0x3d14f4 | PTRSUB@0x3d14f4, PTRSUB@0x3d1500 |
| pmVar6 | (register, 0x4098, 8) | 0x3d1538 | CALL@0x3d153c |
| pmVar6 | (register, 0x40a0, 8) | 0x3d140c | PTRSUB@0x3d140c, PTRSUB@0x3d1418 |
| pmVar6 | (register, 0x40a0, 8) | 0x3d1450 | CALL@0x3d1454 |
| pmVar6 | (register, 0x40a0, 8) | 0x3d1480 | PTRSUB@0x3d1480, PTRSUB@0x3d148c |
| pmVar6 | (register, 0x40a0, 8) | 0x3d14c4 | CALL@0x3d14c8 |
| lVar8 | (register, 0x40b8, 8) | 0x3d14f4 | PTRADD@0x3d14f4, PTRADD@0x3d1500, INT_ADD@0x3d152c |
| lVar8 | (register, 0x40c0, 8) | 0x3d140c | PTRADD@0x3d140c, PTRADD@0x3d1418, INT_ADD@0x3d1444 |
| lVar8 | (register, 0x40c0, 8) | 0x3d1480 | PTRADD@0x3d1480, PTRADD@0x3d148c, INT_ADD@0x3d14b8 |
| uVar7 | (register, 0x40a8, 8) | 0x3d14f4 | INT_ADD@0x3d1528 |
| uVar7 | (register, 0x40b0, 8) | 0x3d1480 | INT_ADD@0x3d14b4 |
| uVar7 | (register, 0x40b8, 8) | 0x3d140c | INT_ADD@0x3d1440 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 141

## Decompiler AST

Nodes: 373 | Edges: 372

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d13d0 | — |
| block_1 | BlockNode | B1 | 0x3d1404 | — |
| block_2 | BlockNode | B2 | 0x3d140c | — |
| block_3 | BlockNode | B3 | 0x3d1414 | — |
| block_4 | BlockNode | B4 | 0x3d1418 | — |
| block_5 | BlockNode | B5 | 0x3d142c | — |
| block_6 | BlockNode | B6 | 0x3d1430 | — |
| block_7 | BlockNode | B7 | 0x3d1450 | — |
| block_8 | BlockNode | B8 | 0x3d1478 | — |
| block_9 | BlockNode | B9 | 0x3d1480 | — |
| block_10 | BlockNode | B10 | 0x3d1488 | — |
| block_11 | BlockNode | B11 | 0x3d148c | — |
| block_12 | BlockNode | B12 | 0x3d14a0 | — |
| block_13 | BlockNode | B13 | 0x3d14a4 | — |
| block_14 | BlockNode | B14 | 0x3d14c4 | — |
| block_15 | BlockNode | B15 | 0x3d14ec | — |
| block_16 | BlockNode | B16 | 0x3d14f4 | — |
| block_17 | BlockNode | B17 | 0x3d14fc | — |
| block_18 | BlockNode | B18 | 0x3d1500 | — |
| block_19 | BlockNode | B19 | 0x3d1514 | — |
| block_20 | BlockNode | B20 | 0x3d1518 | — |
| block_21 | BlockNode | B21 | 0x3d1538 | — |
| stmt_0 | StmtNode | assignment | 0x3d13f0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d13f0 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000005a, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d13f4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d13f4 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000006a, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3d13f8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3d13fc | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d1400 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3d1400 | 7 |
| expr_15 | ExprNode | None (ram, 0x3d1450, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d1404 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d1408 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3d140c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d140c | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d140c | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d140c | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d140c | 14 |
| expr_29 | ExprNode | (unique, 0x1000007a, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d140c | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007a, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x3d140c | 16 |
| expr_33 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d1410 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3d1410 | 18 |
| expr_37 | ExprNode | None (ram, 0x3d1418, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3d1414 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d1418 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008a, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d1418 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000008a, 8), (register, 0x40c0, 8), (const, ... | — | — |
| stmt_44 | StmtNode | load | 0x3d141c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d141c | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (co... | — | — |
| stmt_48 | StmtNode | assignment | 0x3d141c | 24 |
| expr_49 | ExprNode | (unique, 0x10000242, 8) (unique, 0xcb00, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3d1420 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3d1420 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d1420 | 27 |
| expr_55 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d1420 | 28 |
| expr_57 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d1420 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ea, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d1420 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d1420 | 31 |
| expr_63 | ExprNode | (unique, 0x10000252, 8) (unique, 0x74100, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3d1424 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d1424 | 33 |
| expr_67 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d1428 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x3d1428 | 35 |
| expr_71 | ExprNode | None (ram, 0x3d1430, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x3d142c | 36 |
| expr_73 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3d1430 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3d1430 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d1430 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (co... | — | — |
| stmt_80 | StmtNode | assignment | 0x3d1430 | 40 |
| expr_81 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_82 | StmtNode | assignment | 0x3d1430 | 41 |
| expr_83 | ExprNode | (unique, 0x10000262, 8) (unique, 0xef00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d1430 | 42 |
| expr_85 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x74100, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3d1434 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d1434 | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (co... | — | — |
| stmt_90 | StmtNode | assignment | 0x3d1434 | 45 |
| expr_91 | ExprNode | (unique, 0x10000272, 8) (unique, 0xcb00, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3d1438 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3d143c | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d1440 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d1444 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x38, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d1448 | 50 |
| expr_101 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x3d144c | 51 |
| expr_103 | ExprNode | None (ram, 0x3d140c, 1), (register, 0x105, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d1450 | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | call | 0x3d1454 | 53 |
| expr_107 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3d1460 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d1460 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ca, 8), (const, 0x58, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d1464 | 56 |
| expr_113 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3d1464 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000da, 8), (const, 0x60, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3d1468 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3d1468 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d1468 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d1468 | 61 |
| expr_123 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000ea, 8), (const, 0x40, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3d146c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3d1470 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d1474 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3d1474 | 65 |
| expr_131 | ExprNode | None (ram, 0x3d14c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d1478 | 66 |
| expr_133 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3d147c | 67 |
| expr_135 | ExprNode | (register, 0x40c0, 8) (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3d1480 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000027a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d1480 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d1480 | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d1480 | 71 |
| expr_143 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3d1480 | 72 |
| expr_145 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d1480 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fa, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x3d1480 | 74 |
| expr_149 | ExprNode | (unique, 0x1000027a, 8) (unique, 0xe300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3d1484 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x3d1484 | 76 |
| expr_153 | ExprNode | None (ram, 0x3d148c, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | call | 0x3d1488 | 77 |
| expr_155 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3d148c | 78 |
| expr_157 | ExprNode | (unique, 0x1000010a, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d148c | 79 |
| expr_159 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000010a, 8), (register, 0x40c0, 8), (const, ... | — | — |
| stmt_160 | StmtNode | load | 0x3d1490 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000282, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d1490 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (co... | — | — |
| stmt_164 | StmtNode | assignment | 0x3d1490 | 82 |
| expr_165 | ExprNode | (unique, 0x10000282, 8) (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | store | 0x3d1494 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3d1494 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d1494 | 85 |
| expr_171 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d1494 | 86 |
| expr_173 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d1494 | 87 |
| expr_175 | ExprNode | (unique, 0x1000020a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3d1494 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000028a, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3d1494 | 89 |
| expr_179 | ExprNode | (unique, 0x10000292, 8) (unique, 0x74100, 8) | — | — |
| stmt_180 | StmtNode | store | 0x3d1498 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3d1498 | 91 |
| expr_183 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x24100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d149c | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x3d149c | 93 |
| expr_187 | ExprNode | None (ram, 0x3d14a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | call | 0x3d14a0 | 94 |
| expr_189 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | store | 0x3d14a4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | store | 0x3d14a4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3d14a4 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (co... | — | — |
| stmt_196 | StmtNode | assignment | 0x3d14a4 | 98 |
| expr_197 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_198 | StmtNode | assignment | 0x3d14a4 | 99 |
| expr_199 | ExprNode | (unique, 0x100002a2, 8) (unique, 0xef00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3d14a4 | 100 |
| expr_201 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x74100, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3d14a8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d14a8 | 102 |
| expr_205 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (co... | — | — |
| stmt_206 | StmtNode | assignment | 0x3d14a8 | 103 |
| expr_207 | ExprNode | (unique, 0x100002b2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3d14ac | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_210 | StmtNode | load | 0x3d14b0 | 105 |
| expr_211 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d14b4 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3d14b8 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x38, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3d14bc | 108 |
| expr_217 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3d14c0 | 109 |
| expr_219 | ExprNode | None (ram, 0x3d1480, 1), (register, 0x105, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3d14c4 | 110 |
| expr_221 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_222 | StmtNode | call | 0x3d14c8 | 111 |
| expr_223 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3d14d4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3d14d4 | 113 |
| expr_227 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000014a, 8), (const, 0x48, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3d14d8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3d14d8 | 115 |
| expr_231 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000015a, 8), (const, 0x50, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3d14dc | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3d14dc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3d14dc | 118 |
| expr_237 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3d14dc | 119 |
| expr_239 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000016a, 8), (const, 0x60, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3d14e0 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3d14e4 | 121 |
| expr_243 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3d14e8 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x3d14e8 | 123 |
| expr_247 | ExprNode | None (ram, 0x3d1538, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3d14ec | 124 |
| expr_249 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3d14f0 | 125 |
| expr_251 | ExprNode | (register, 0x40b8, 8) (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3d14f4 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3d14f4 | 127 |
| expr_255 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3d14f4 | 128 |
| expr_257 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3d14f4 | 129 |
| expr_259 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3d14f4 | 130 |
| expr_261 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3d14f4 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017a, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x3d14f4 | 132 |
| expr_265 | ExprNode | (unique, 0x100002ba, 8) (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3d14f8 | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x3d14f8 | 134 |
| expr_269 | ExprNode | None (ram, 0x3d1500, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | call | 0x3d14fc | 135 |
| expr_271 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3d1500 | 136 |
| expr_273 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3d1500 | 137 |
| expr_275 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000018a, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_276 | StmtNode | load | 0x3d1504 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002c2, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3d1504 | 139 |
| expr_279 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (co... | — | — |
| stmt_280 | StmtNode | assignment | 0x3d1504 | 140 |
| expr_281 | ExprNode | (unique, 0x100002c2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_282 | StmtNode | store | 0x3d1508 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | store | 0x3d1508 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3d1508 | 143 |
| expr_287 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3d1508 | 144 |
| expr_289 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3d1508 | 145 |
| expr_291 | ExprNode | (unique, 0x1000022a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3d1508 | 146 |
| expr_293 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ca, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3d1508 | 147 |
| expr_295 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x74100, 8) | — | — |
| stmt_296 | StmtNode | store | 0x3d150c | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3d150c | 149 |
| expr_299 | ExprNode | (unique, 0x100002da, 8) (unique, 0x24100, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3d1510 | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x3d1510 | 151 |
| expr_303 | ExprNode | None (ram, 0x3d1518, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | call | 0x3d1514 | 152 |
| expr_305 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | store | 0x3d1518 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3d1518 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3d1518 | 155 |
| expr_311 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (co... | — | — |
| stmt_312 | StmtNode | assignment | 0x3d1518 | 156 |
| expr_313 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_314 | StmtNode | assignment | 0x3d1518 | 157 |
| expr_315 | ExprNode | (unique, 0x100002e2, 8) (unique, 0xef00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3d1518 | 158 |
| expr_317 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x74100, 8) | — | — |
| stmt_318 | StmtNode | store | 0x3d151c | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3d151c | 160 |
| expr_321 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (co... | — | — |
| stmt_322 | StmtNode | assignment | 0x3d151c | 161 |
| expr_323 | ExprNode | (unique, 0x100002f2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_324 | StmtNode | load | 0x3d1520 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3d1524 | 163 |
| expr_327 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3d1528 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3d152c | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x38, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3d1530 | 166 |
| expr_333 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x3d1534 | 167 |
| expr_335 | ExprNode | None (ram, 0x3d14f4, 1), (register, 0x105, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3d1538 | 168 |
| expr_337 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_338 | StmtNode | call | 0x3d153c | 169 |
| expr_339 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4098, 8) | — | — |
| stmt_340 | StmtNode | store | 0x3d1540 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | store | 0x3d1540 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3d1540 | 172 |
| expr_345 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3d1540 | 173 |
| expr_347 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001ca, 8), (const, 0x50, 8) | — | — |
| stmt_348 | StmtNode | return | 0x3d1554 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d13f0 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 1 | 0x3d13f0 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x38, 8)) | (unique, 0x24100, 8) | (unique, 0x1000005a, 8), (const, 0x38, 8) | inferred |
| 2 | 0x3d13f4 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 3 | 0x3d13f4 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x1000006a, 8), (const, 0x40, 8) | inferred |
| 4 | 0x3d13f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 5 | 0x3d13fc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 6 | 0x3d1400 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3d1400 | if ((unique, 0x31600, 1)) goto (ram, 0x3d1450, 1) |  | (ram, 0x3d1450, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3d1404 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x3d1408 | (register, 0x40c0, 8) = copy((const, 0x20, 8)) | (register, 0x40c0, 8) | (const, 0x20, 8) | inferred |
| 10 | 0x3d140c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 11 | 0x3d140c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 12 | 0x3d140c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x3d140c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x3d140c | (unique, 0x1000007a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3d140c | (unique, 0xe300, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007a, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 16 | 0x3d140c | (unique, 0x1000023a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000023a, 8) | (unique, 0xe300, 8) | inferred |
| 17 | 0x3d1410 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3d1410 | if ((unique, 0x31600, 1)) goto (ram, 0x3d1418, 1) |  | (ram, 0x3d1418, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3d1414 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x3d1418 | (unique, 0x1000008a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3d1418 | (unique, 0x24100, 8) = ptradd((unique, 0x1000008a, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000008a, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3d141c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 23 | 0x3d141c | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 24 | 0x3d141c | (unique, 0x10000242, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000242, 8) | (unique, 0xcb00, 8) | inferred |
| 25 | 0x3d1420 | *((unique, 0x100001ea, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 8) | exact |
| 26 | 0x3d1420 | *((unique, 0x10000252, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 8) | exact |
| 27 | 0x3d1420 | (unique, 0x1000024a, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000024a, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 28 | 0x3d1420 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3d1420 | (unique, 0x100001ea, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3d1420 | (unique, 0xef00, 8) = cast((unique, 0x1000024a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000024a, 8) | inferred |
| 31 | 0x3d1420 | (unique, 0x10000252, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000252, 8) | (unique, 0x74100, 8) | inferred |
| 32 | 0x3d1424 | *((unique, 0x1000025a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 8) | exact |
| 33 | 0x3d1424 | (unique, 0x1000025a, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000025a, 8) | (unique, 0x24100, 8) | inferred |
| 34 | 0x3d1428 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3d1428 | if ((unique, 0x31600, 1)) goto (ram, 0x3d1430, 1) |  | (ram, 0x3d1430, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x3d142c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x3d1430 | *((unique, 0x10000262, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 8) | exact |
| 38 | 0x3d1430 | *((unique, 0x1000026a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 8) | exact |
| 39 | 0x3d1430 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3d1430 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 41 | 0x3d1430 | (unique, 0x10000262, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000262, 8) | (unique, 0xef00, 8) | inferred |
| 42 | 0x3d1430 | (unique, 0x1000026a, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000026a, 8) | (unique, 0x74100, 8) | inferred |
| 43 | 0x3d1434 | *((unique, 0x10000272, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 8) | exact |
| 44 | 0x3d1434 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3d1434 | (unique, 0x10000272, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000272, 8) | (unique, 0xcb00, 8) | inferred |
| 46 | 0x3d1438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 47 | 0x3d143c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 48 | 0x3d1440 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 49 | 0x3d1444 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | exact |
| 50 | 0x3d1448 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 51 | 0x3d144c | if ((register, 0x105, 1)) goto (ram, 0x3d140c, 1) |  | (ram, 0x3d140c, 1), (register, 0x105, 1) | inferred |
| 52 | 0x3d1450 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 53 | 0x3d1454 | (ram, 0x32dd10, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a0, 8) | inferred |
| 54 | 0x3d1460 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 55 | 0x3d1460 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x58, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ca, 8), (const, 0x58, 8) | inferred |
| 56 | 0x3d1464 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 57 | 0x3d1464 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x60, 8)) | (unique, 0x24100, 8) | (unique, 0x100000da, 8), (const, 0x60, 8) | inferred |
| 58 | 0x3d1468 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 59 | 0x3d1468 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 60 | 0x3d1468 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 61 | 0x3d1468 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (unique, 0x100000ea, 8), (const, 0x40, 8) | inferred |
| 62 | 0x3d146c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 63 | 0x3d1470 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 64 | 0x3d1474 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3d1474 | if ((unique, 0x31600, 1)) goto (ram, 0x3d14c4, 1) |  | (ram, 0x3d14c4, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x3d1478 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x3d147c | (register, 0x40c0, 8) = copy((const, 0x20, 8)) | (register, 0x40c0, 8) | (const, 0x20, 8) | inferred |
| 68 | 0x3d1480 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000027a, 8) | exact |
| 69 | 0x3d1480 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 70 | 0x3d1480 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x3d1480 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x3d1480 | (unique, 0x100000fa, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3d1480 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fa, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fa, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 74 | 0x3d1480 | (unique, 0x1000027a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000027a, 8) | (unique, 0xe300, 8) | inferred |
| 75 | 0x3d1484 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3d1484 | if ((unique, 0x31600, 1)) goto (ram, 0x3d148c, 1) |  | (ram, 0x3d148c, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x3d1488 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x3d148c | (unique, 0x1000010a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3d148c | (unique, 0x24100, 8) = ptradd((unique, 0x1000010a, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000010a, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 80 | 0x3d1490 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000282, 8) | exact |
| 81 | 0x3d1490 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 82 | 0x3d1490 | (unique, 0x10000282, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000282, 8) | (unique, 0xcb00, 8) | inferred |
| 83 | 0x3d1494 | *((unique, 0x1000020a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 8) | exact |
| 84 | 0x3d1494 | *((unique, 0x10000292, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (const, 0x0, 8) | exact |
| 85 | 0x3d1494 | (unique, 0x1000028a, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000028a, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3d1494 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3d1494 | (unique, 0x1000020a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 88 | 0x3d1494 | (unique, 0xef00, 8) = cast((unique, 0x1000028a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000028a, 8) | inferred |
| 89 | 0x3d1494 | (unique, 0x10000292, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000292, 8) | (unique, 0x74100, 8) | inferred |
| 90 | 0x3d1498 | *((unique, 0x1000029a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 8) | exact |
| 91 | 0x3d1498 | (unique, 0x1000029a, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000029a, 8) | (unique, 0x24100, 8) | inferred |
| 92 | 0x3d149c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x3d149c | if ((unique, 0x31600, 1)) goto (ram, 0x3d14a4, 1) |  | (ram, 0x3d14a4, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x3d14a0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x3d14a4 | *((unique, 0x100002a2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 8) | exact |
| 96 | 0x3d14a4 | *((unique, 0x100002aa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 8) | exact |
| 97 | 0x3d14a4 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 98 | 0x3d14a4 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 99 | 0x3d14a4 | (unique, 0x100002a2, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002a2, 8) | (unique, 0xef00, 8) | inferred |
| 100 | 0x3d14a4 | (unique, 0x100002aa, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100002aa, 8) | (unique, 0x74100, 8) | inferred |
| 101 | 0x3d14a8 | *((unique, 0x100002b2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b2, 8), (const, 0x0, 8) | exact |
| 102 | 0x3d14a8 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 103 | 0x3d14a8 | (unique, 0x100002b2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002b2, 8) | (unique, 0xcb00, 8) | inferred |
| 104 | 0x3d14ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 105 | 0x3d14b0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 106 | 0x3d14b4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 107 | 0x3d14b8 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | exact |
| 108 | 0x3d14bc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 109 | 0x3d14c0 | if ((register, 0x105, 1)) goto (ram, 0x3d1480, 1) |  | (ram, 0x3d1480, 1), (register, 0x105, 1) | inferred |
| 110 | 0x3d14c4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 111 | 0x3d14c8 | (ram, 0x32dd10, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a0, 8) | inferred |
| 112 | 0x3d14d4 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 113 | 0x3d14d4 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x48, 8)) | (unique, 0x24100, 8) | (unique, 0x1000014a, 8), (const, 0x48, 8) | inferred |
| 114 | 0x3d14d8 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 115 | 0x3d14d8 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x50, 8)) | (unique, 0x24100, 8) | (unique, 0x1000015a, 8), (const, 0x50, 8) | inferred |
| 116 | 0x3d14dc | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 117 | 0x3d14dc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 118 | 0x3d14dc | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 119 | 0x3d14dc | (unique, 0x74100, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x60, 8)) | (unique, 0x74100, 8) | (unique, 0x1000016a, 8), (const, 0x60, 8) | inferred |
| 120 | 0x3d14e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 121 | 0x3d14e4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 122 | 0x3d14e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x3d14e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3d1538, 1) |  | (ram, 0x3d1538, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x3d14ec | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 125 | 0x3d14f0 | (register, 0x40b8, 8) = copy((const, 0x20, 8)) | (register, 0x40b8, 8) | (const, 0x20, 8) | inferred |
| 126 | 0x3d14f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 127 | 0x3d14f4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 128 | 0x3d14f4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x3d14f4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 130 | 0x3d14f4 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 131 | 0x3d14f4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000017a, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017a, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3d14f4 | (unique, 0x100002ba, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100002ba, 8) | (unique, 0xe300, 8) | inferred |
| 133 | 0x3d14f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x3d14f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3d1500, 1) |  | (ram, 0x3d1500, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x3d14fc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x3d1500 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3d1500 | (unique, 0x24100, 8) = ptradd((unique, 0x1000018a, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000018a, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3d1504 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002c2, 8) | exact |
| 139 | 0x3d1504 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 140 | 0x3d1504 | (unique, 0x100002c2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002c2, 8) | (unique, 0xcb00, 8) | inferred |
| 141 | 0x3d1508 | *((unique, 0x1000022a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 8) | exact |
| 142 | 0x3d1508 | *((unique, 0x100002d2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d2, 8), (const, 0x0, 8) | exact |
| 143 | 0x3d1508 | (unique, 0x100002ca, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100002ca, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3d1508 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 145 | 0x3d1508 | (unique, 0x1000022a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 146 | 0x3d1508 | (unique, 0xef00, 8) = cast((unique, 0x100002ca, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ca, 8) | inferred |
| 147 | 0x3d1508 | (unique, 0x100002d2, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100002d2, 8) | (unique, 0x74100, 8) | inferred |
| 148 | 0x3d150c | *((unique, 0x100002da, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 8) | exact |
| 149 | 0x3d150c | (unique, 0x100002da, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002da, 8) | (unique, 0x24100, 8) | inferred |
| 150 | 0x3d1510 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3d1510 | if ((unique, 0x31600, 1)) goto (ram, 0x3d1518, 1) |  | (ram, 0x3d1518, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x3d1514 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x3d1518 | *((unique, 0x100002e2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (const, 0x0, 8) | exact |
| 154 | 0x3d1518 | *((unique, 0x100002ea, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0x0, 8) | exact |
| 155 | 0x3d1518 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 156 | 0x3d1518 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 157 | 0x3d1518 | (unique, 0x100002e2, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002e2, 8) | (unique, 0xef00, 8) | inferred |
| 158 | 0x3d1518 | (unique, 0x100002ea, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100002ea, 8) | (unique, 0x74100, 8) | inferred |
| 159 | 0x3d151c | *((unique, 0x100002f2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f2, 8), (const, 0x0, 8) | exact |
| 160 | 0x3d151c | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 161 | 0x3d151c | (unique, 0x100002f2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002f2, 8) | (unique, 0xcb00, 8) | inferred |
| 162 | 0x3d1520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 163 | 0x3d1524 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 164 | 0x3d1528 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 165 | 0x3d152c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x38, 8) | exact |
| 166 | 0x3d1530 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 167 | 0x3d1534 | if ((register, 0x105, 1)) goto (ram, 0x3d14f4, 1) |  | (ram, 0x3d14f4, 1), (register, 0x105, 1) | inferred |
| 168 | 0x3d1538 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 169 | 0x3d153c | (ram, 0x32dd10, 8)((register, 0x4098, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4098, 8) | inferred |
| 170 | 0x3d1540 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 171 | 0x3d1540 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 172 | 0x3d1540 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 173 | 0x3d1540 | (unique, 0x74100, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x50, 8)) | (unique, 0x74100, 8) | (unique, 0x100001ca, 8), (const, 0x50, 8) | inferred |
| 174 | 0x3d1554 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3d13d0\n0x3d1400"]
    BB1["Block 1\n0x3d1404\n0x3d1408"]
    BB2["Block 2\n0x3d140c\n0x3d1410"]
    BB3["Block 3\n0x3d1414\n0x3d1414"]
    BB4["Block 4\n0x3d1418\n0x3d1428"]
    BB5["Block 5\n0x3d142c\n0x3d142c"]
    BB6["Block 6\n0x3d1430\n0x3d144c"]
    BB7["Block 7\n0x3d1450\n0x3d1474"]
    BB8["Block 8\n0x3d1478\n0x3d147c"]
    BB9["Block 9\n0x3d1480\n0x3d1484"]
    BB10["Block 10\n0x3d1488\n0x3d1488"]
    BB11["Block 11\n0x3d148c\n0x3d149c"]
    BB12["Block 12\n0x3d14a0\n0x3d14a0"]
    BB13["Block 13\n0x3d14a4\n0x3d14c0"]
    BB14["Block 14\n0x3d14c4\n0x3d14e8"]
    BB15["Block 15\n0x3d14ec\n0x3d14f0"]
    BB16["Block 16\n0x3d14f4\n0x3d14f8"]
    BB17["Block 17\n0x3d14fc\n0x3d14fc"]
    BB18["Block 18\n0x3d1500\n0x3d1510"]
    BB19["Block 19\n0x3d1514\n0x3d1514"]
    BB20["Block 20\n0x3d1518\n0x3d1534"]
    BB21["Block 21\n0x3d1538\n0x3d1554"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d13d0 | 0x3d1400 | 0 | 2 |
| 1 | 0x3d1404 | 0x3d1408 | 1 | 1 |
| 2 | 0x3d140c | 0x3d1410 | 2 | 2 |
| 3 | 0x3d1414 | 0x3d1414 | 1 | 1 |
| 4 | 0x3d1418 | 0x3d1428 | 2 | 2 |
| 5 | 0x3d142c | 0x3d142c | 1 | 1 |
| 6 | 0x3d1430 | 0x3d144c | 2 | 2 |
| 7 | 0x3d1450 | 0x3d1474 | 2 | 2 |
| 8 | 0x3d1478 | 0x3d147c | 1 | 1 |
| 9 | 0x3d1480 | 0x3d1484 | 2 | 2 |
| 10 | 0x3d1488 | 0x3d1488 | 1 | 1 |
| 11 | 0x3d148c | 0x3d149c | 2 | 2 |
| 12 | 0x3d14a0 | 0x3d14a0 | 1 | 1 |
| 13 | 0x3d14a4 | 0x3d14c0 | 2 | 2 |
| 14 | 0x3d14c4 | 0x3d14e8 | 2 | 2 |
| 15 | 0x3d14ec | 0x3d14f0 | 1 | 1 |
| 16 | 0x3d14f4 | 0x3d14f8 | 2 | 2 |
| 17 | 0x3d14fc | 0x3d14fc | 1 | 1 |
| 18 | 0x3d1500 | 0x3d1510 | 2 | 2 |
| 19 | 0x3d1514 | 0x3d1514 | 1 | 1 |
| 20 | 0x3d1518 | 0x3d1534 | 2 | 2 |
| 21 | 0x3d1538 | 0x3d1554 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3d13d0\n0x3d1403"]
    BB1["Block 1\n0x3d1404\n0x3d140b"]
    BB2["Block 2\n0x3d140c\n0x3d1413"]
    BB3["Block 3\n0x3d1414\n0x3d1417"]
    BB4["Block 4\n0x3d1418\n0x3d142b"]
    BB5["Block 5\n0x3d142c\n0x3d142f"]
    BB6["Block 6\n0x3d1430\n0x3d144f"]
    BB7["Block 7\n0x3d1450\n0x3d1477"]
    BB8["Block 8\n0x3d1478\n0x3d147f"]
    BB9["Block 9\n0x3d1480\n0x3d1487"]
    BB10["Block 10\n0x3d1488\n0x3d148b"]
    BB11["Block 11\n0x3d148c\n0x3d149f"]
    BB12["Block 12\n0x3d14a0\n0x3d14a3"]
    BB13["Block 13\n0x3d14a4\n0x3d14c3"]
    BB14["Block 14\n0x3d14c4\n0x3d14eb"]
    BB15["Block 15\n0x3d14ec\n0x3d14f3"]
    BB16["Block 16\n0x3d14f4\n0x3d14fb"]
    BB17["Block 17\n0x3d14fc\n0x3d14ff"]
    BB18["Block 18\n0x3d1500\n0x3d1513"]
    BB19["Block 19\n0x3d1514\n0x3d1517"]
    BB20["Block 20\n0x3d1518\n0x3d1537"]
    BB21["Block 21\n0x3d1538\n0x3d1557"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB9
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB16
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d13d0 | 0x3d1403 | 13 |
| 1 | 0x3d1404 | 0x3d140b | 2 |
| 2 | 0x3d140c | 0x3d1413 | 2 |
| 3 | 0x3d1414 | 0x3d1417 | 1 |
| 4 | 0x3d1418 | 0x3d142b | 5 |
| 5 | 0x3d142c | 0x3d142f | 1 |
| 6 | 0x3d1430 | 0x3d144f | 8 |
| 7 | 0x3d1450 | 0x3d1477 | 10 |
| 8 | 0x3d1478 | 0x3d147f | 2 |
| 9 | 0x3d1480 | 0x3d1487 | 2 |
| 10 | 0x3d1488 | 0x3d148b | 1 |
| 11 | 0x3d148c | 0x3d149f | 5 |
| 12 | 0x3d14a0 | 0x3d14a3 | 1 |
| 13 | 0x3d14a4 | 0x3d14c3 | 8 |
| 14 | 0x3d14c4 | 0x3d14eb | 10 |
| 15 | 0x3d14ec | 0x3d14f3 | 2 |
| 16 | 0x3d14f4 | 0x3d14fb | 2 |
| 17 | 0x3d14fc | 0x3d14ff | 1 |
| 18 | 0x3d1500 | 0x3d1513 | 5 |
| 19 | 0x3d1514 | 0x3d1517 | 1 |
| 20 | 0x3d1518 | 0x3d1537 | 8 |
| 21 | 0x3d1538 | 0x3d1557 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 7 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 14 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0x10000252, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000262, 8) |
| global_write | addr: (unique, 0x1000026a, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0x10000292, 8) |
| global_write | addr: (unique, 0x1000029a, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100002a2, 8) |
| global_write | addr: (unique, 0x100002aa, 8) |
| global_write | addr: (unique, 0x100002b2, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000022a, 8) |
| global_write | addr: (unique, 0x100002d2, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100002e2, 8) |
| global_write | addr: (unique, 0x100002ea, 8) |
| global_write | addr: (unique, 0x100002f2, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_exit_id3["INT123_exit_id3"]
    frame_fixed_reset_caller["frame_fixed_reset"]
    frame_fixed_reset_caller --> INT123_exit_id3
    INT123_reset_id3_caller["INT123_reset_id3"]
    INT123_reset_id3_caller --> INT123_exit_id3
    INT123_frame_exit_caller["INT123_frame_exit"]
    INT123_frame_exit_caller --> INT123_exit_id3
    free_callee["free"]
    INT123_exit_id3 -->|"call"| free_callee
    free_callee["free"]
    INT123_exit_id3 -->|"call"| free_callee
    free_callee["free"]
    INT123_exit_id3 -->|"call"| free_callee
    free_callee["free"]
    INT123_exit_id3 -->|"call"| free_callee
    free_callee["free"]
    INT123_exit_id3 -->|"call"| free_callee
    free_callee["free"]
    INT123_exit_id3 -->|"call"| free_callee
    free_callee["free"]
    INT123_exit_id3 -->|"call"| free_callee
    free_callee["free"]
    INT123_exit_id3 -->|"call"| free_callee
    free_callee["free"]
    INT123_exit_id3 -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `frame_fixed_reset` | `—` | `0x3d0bd0` |
| `INT123_reset_id3` | `—` | `0x3d2920` |
| `INT123_frame_exit` | `—` | `0x3d12ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d1414` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d142c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d1454` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d1488` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d14a0` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d14c8` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d14fc` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d1514` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d153c` | No | Yes | free |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b9c8` | — | — | INDIRECTION | No | Yes |
| `0x89b0a0` | — | — | DATA | No | Yes |
| `0x3d0d24` | frame_fixed_reset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d138c` | INT123_frame_exit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2930` | INT123_reset_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | INT123_exit_id3 | — | WRITE | Yes | Yes |
