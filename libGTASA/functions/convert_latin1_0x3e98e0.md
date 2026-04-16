# Function: `convert_latin1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e98e0` |
| **Signature** | `void convert_latin1(mpg123_string * sb, uchar * s, size_t l, int noquiet)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x3e98e0` .. `0x3e9a73` |

## Function Metadata

**Comment:**

id3.c:834
DWARF DIE: 1f8895
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e98e0
 * Signature: void convert_latin1(mpg123_string * sb, uchar * s, size_t l, int noquiet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: mpg123_string * | mpg123_string
 * TYPE: uchar * | uchar
 * TYPE: long | long
 * TYPE: int | int
 */

/* id3.c:834
   DWARF DIE: 1f8895
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void convert_latin1(mpg123_string *sb,uchar *s,size_t l,int noquiet)

{
  byte bVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  size_t sVar5;
  ulong uVar6;
  size_t __size;
  size_t sVar7;
  
                    /* Unresolved local var: size_t length@[???]
                       Unresolved local var: size_t i@[???]
                       Unresolved local var: uchar * p@[???] */
  if (l == 0) {
    sVar5 = sb->size;
    sVar7 = 0;
    __size = 1;
  }
  else {
    sVar7 = l;
    if (l == 1) {
      uVar3 = 0;
LAB_003e9970:
      lVar4 = l - uVar3;
      pbVar2 = s + uVar3;
      do {
        lVar4 = lVar4 + -1;
        sVar7 = sVar7 + (*pbVar2 >> 7);
        pbVar2 = pbVar2 + 1;
      } while (lVar4 != 0);
    }
    else {
      uVar3 = l & 0xfffffffffffffffe;
      if (uVar3 == 0) goto LAB_003e9970;
      lVar4 = 0;
      pbVar2 = s + 1;
      uVar6 = uVar3;
      do {
        uVar6 = uVar6 - 2;
        sVar7 = sVar7 + (pbVar2[-1] >> 7);
        lVar4 = lVar4 + (ulong)(*pbVar2 >> 7);
        pbVar2 = pbVar2 + 2;
      } while (uVar6 != 0);
      sVar7 = lVar4 + sVar7;
      if (uVar3 != l) goto LAB_003e9970;
    }
    sVar5 = sb->size;
    __size = sVar7 + 1;
                    /* Begin: inline int mpg123_resize_string(mpg123_string * sb, size_t new) */
    if (__size == 0) {
      if ((sVar5 != 0) && (sb->p != (char *)0x0)) {
        free(sb->p);
      }
      __size = 0;
      pbVar2 = (byte *)0x0;
      sVar7 = 0xffffffffffffffff;
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
      sb->size = 0;
      sb->fill = 0;
      sb->p = (char *)0x0;
      goto joined_r0x003e99b8;
    }
  }
  pbVar2 = (byte *)sb->p;
  if (sVar5 != __size) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: char * t@[???]
                       Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
    if (pbVar2 == (byte *)0x0) {
      pbVar2 = malloc(__size);
    }
    else {
      pbVar2 = realloc(pbVar2,__size);
    }
    if (pbVar2 == (byte *)0x0) {
                    /* Begin: inline void mpg123_free_string(mpg123_string * sb) */
      if (sb->p != (char *)0x0) {
        free(sb->p);
      }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
      sb->size = 0;
      sb->fill = 0;
      sb->p = (char *)0x0;
      return;
    }
    sb->p = (char *)pbVar2;
    sb->size = __size;
  }
joined_r0x003e99b8:
  if (l != 0) {
    do {
      bVar1 = *s;
      if ((char)bVar1 < '\0') {
        *pbVar2 = bVar1 >> 6 | 0xc0;
        lVar4 = 2;
        pbVar2[1] = *s & 0x3f | 0x80;
      }
      else {
        *pbVar2 = bVar1;
        lVar4 = 1;
      }
      pbVar2 = pbVar2 + lVar4;
      l = l - 1;
      s = s + 1;
    } while (l != 0);
    pbVar2 = (byte *)sb->p;
  }
  pbVar2[sVar7] = 0;
  sb->fill = __size;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e9900` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3e9900` | **CBRANCH** | `` | `(ram, 0x3e9914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3e9904` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 3 | `0x3e9908` | **CBRANCH** | `` | `(ram, 0x3e9924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3e9908` | **COPY** | `(unique, 0x10000185, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 5 | `0x3e990c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x3e9910` | **BRANCH** | `` | `(ram, 0x3e996c, 1)` | Unconditional jump to target address |
| 7 | `0x3e9914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3e9914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3e9918` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x3e991c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 11 | `0x3e9920` | **BRANCH** | `` | `(ram, 0x3e9998, 1)` | Unconditional jump to target address |
| 12 | `0x3e9924` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4010, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 13 | `0x3e9928` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3e9928` | **CBRANCH** | `` | `(ram, 0x3e996c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3e992c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x3e9930` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3e9938` | **COPY** | `(unique, 0x1000014d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x3e9938` | **COPY** | `(unique, 0x1000015d, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 19 | `0x3e9938` | **COPY** | `(unique, 0x10000165, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 20 | `0x3e993c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3e993c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 22 | `0x3e993c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3e993c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000014d, 8), (unique, 0x10000155, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3e993c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000015d, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3e993c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000165, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3e9940` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3e9940` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 28 | `0x3e9944` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer subtraction |
| 29 | `0x3e9948` | **INT_ZEXT** | `(unique, 0x10000034, 8)` | `(unique, 0x10000088, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x3e9948` | **INT_RIGHT** | `(unique, 0x10000088, 1)` | `(unique, 0x4d400, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x3e994c` | **INT_ZEXT** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000089, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3e994c` | **INT_RIGHT** | `(unique, 0x10000089, 1)` | `(unique, 0x49f00, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x3e9950` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x10000034, 8)` | Integer addition |
| 34 | `0x3e9954` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x1000003c, 8)` | Integer addition |
| 35 | `0x3e9958` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x3e9958` | **CBRANCH** | `` | `(ram, 0x3e993c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3e9958` | **COPY** | `(unique, 0x10000155, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 38 | `0x3e995c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 39 | `0x3e9960` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 40 | `0x3e9964` | **CBRANCH** | `` | `(ram, 0x3e9970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3e9964` | **COPY** | `(unique, 0x1000016d, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 42 | `0x3e9970` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3e9970` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3e9970` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000016d, 8), (unique, 0x10000185, 8), (unique, 0x10000185...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3e9974` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8)` | Integer subtraction |
| 46 | `0x3e9974` | **COPY** | `(unique, 0x1000013d, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 47 | `0x3e9978` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3e9978` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 49 | `0x3e9978` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3e9978` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000013d, 8), (unique, 0x10000145, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3e9978` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3e997c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 53 | `0x3e9980` | **INT_ZEXT** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000008a, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x3e9980` | **INT_RIGHT** | `(unique, 0x1000008a, 1)` | `(unique, 0x49f00, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x3e9984` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (unique, 0x1000005c, 8)` | Integer addition |
| 56 | `0x3e9988` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x3e9988` | **CBRANCH** | `` | `(ram, 0x3e9978, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3e9988` | **COPY** | `(unique, 0x10000145, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 59 | `0x3e998c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3e998c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3e998c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3e9990` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x3e9994` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x3e9994` | **CBRANCH** | `` | `(ram, 0x3e99c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3e9998` | **LOAD** | `(unique, 0x1000018d, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 66 | `0x3e9998` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3e9998` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3e9998` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3e9998` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3e9998` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 71 | `0x3e999c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x3e99a0` | **CBRANCH** | `` | `(ram, 0x3e99b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3e99a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x3e99a4` | **CBRANCH** | `` | `(ram, 0x3e9a50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3e99ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 76 | `0x3e99b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000195, 8)` | Store value to memory address |
| 77 | `0x3e99b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 78 | `0x3e99b4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3e99b4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3e99b4` | **CAST** | `(unique, 0x10000195, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 81 | `0x3e99b8` | **INT_NOTEQUAL** | `(unique, 0x10000123, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x3e99b8` | **CBRANCH** | `` | `(ram, 0x3e99e8, 1), (unique, 0x10000123, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3e99b8` | **MULTIEQUAL** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3e99b8` | **MULTIEQUAL** | `(unique, 0x1000012c, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3e99b8` | **MULTIEQUAL** | `(unique, 0x10000134, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3e99c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x3e99c0` | **CBRANCH** | `` | `(ram, 0x3e99d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3e99c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 89 | `0x3e99c4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3e99c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x3e99c8` | **CBRANCH** | `` | `(ram, 0x3e99d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3e99cc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x3e99d0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x3e99d4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x3e99d8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 96 | `0x3e99dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x3e99dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 98 | `0x3e99dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3e99dc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3e99e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 8)` | Store value to memory address |
| 101 | `0x3e99e0` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3e99e8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 103 | `0x3e99e8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000124, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3e99e8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4010, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3e99e8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3e99ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019d, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 107 | `0x3e99ec` | **CBRANCH** | `` | `(ram, 0x3e99fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3e99ec` | **CAST** | `(unique, 0x1000019d, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 109 | `0x3e99f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4ab00, 1)` | Store value to memory address |
| 110 | `0x3e99f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 111 | `0x3e99f8` | **BRANCH** | `` | `(ram, 0x3e9a20, 1)` | Unconditional jump to target address |
| 112 | `0x3e9a00` | **INT_RIGHT** | `(unique, 0x1000008f, 1)` | `(unique, 0x4ab00, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 113 | `0x3e9a04` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000008f, 1), (const, 0xc0, 1)` | Bitwise OR |
| 114 | `0x3e9a08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 115 | `0x3e9a0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 116 | `0x3e9a14` | **INT_AND** | `(unique, 0x10000095, 1)` | `(unique, 0x4a100, 1), (const, 0x3f, 1)` | Bitwise AND |
| 117 | `0x3e9a14` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000095, 1), (const, 0x80, 1)` | Bitwise OR |
| 118 | `0x3e9a18` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 119 | `0x3e9a1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3e9a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 121 | `0x3e9a20` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3e9a20` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3e9a24` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer subtraction |
| 124 | `0x3e9a28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3e9a2c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x3e9a2c` | **CBRANCH** | `` | `(ram, 0x3e99e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3e9a30` | **LOAD** | `(unique, 0x1000019e, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8)` | Load value from memory address |
| 128 | `0x3e9a30` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3e9a30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 130 | `0x3e9a34` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x10000134, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x3e9a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 132 | `0x3e9a34` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000124, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3e9a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000012c, 8)` | Store value to memory address |
| 134 | `0x3e9a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3e9a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x3e9a4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x3e9a54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40b0, 8)` | Direct function call |
| 138 | `0x3e9a58` | **INT_EQUAL** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 139 | `0x3e9a58` | **CBRANCH** | `` | `(ram, 0x3e99b4, 1), (unique, 0x100000a2, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3e9a58` | **MULTIEQUAL** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3e9a5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 142 | `0x3e9a5c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3e9a60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x3e9a60` | **CBRANCH** | `` | `(ram, 0x3e9a68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3e9a64` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x3e9a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 147 | `0x3e9a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 148 | `0x3e9a68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3e9a68` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3e9a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 8)` | Store value to memory address |
| 151 | `0x3e9a6c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4ab00, 1) | ? | — | 144 | 1038 | 894 |
| uVar6 | (unique, 0x10000165, 8) | ? | — | 814 | 1031 | 217 |
| uVar6 | (register, 0x4060, 8) | ? | — | 267 | 814 | 547 |
| uVar6 | (register, 0x4060, 8) | ? | — | 267 | 814 | 547 |
| __size | (unique, 0x23700, 8) | ? | — | 77 | 863 | 786 |
| __size | (unique, 0x1000012c, 8) | ? | — | 119 | 1022 | 903 |
| __size | (register, 0x40b0, 8) | ? | — | 231 | 1022 | 791 |
| __size | (register, 0x40b0, 8) | ? | — | 89 | 1022 | 933 |
| __size | (register, 0x40b0, 8) | ? | — | 310 | 863 | 553 |
| sVar7 | (unique, 0x24100, 8) | ? | — | 66 | 869 | 803 |
| sVar7 | (unique, 0x24100, 8) | ? | — | 300 | 1032 | 732 |
| sVar7 | (unique, 0x24100, 8) | ? | — | 275 | 798 | 523 |
| sVar7 | (unique, 0x10000134, 8) | ? | — | 116 | 1023 | 907 |
| sVar7 | (unique, 0x1000015d, 8) | ? | — | 798 | 1030 | 232 |
| sVar7 | (unique, 0x1000016d, 8) | ? | — | 865 | 1032 | 167 |
| sVar7 | (unique, 0x10000185, 8) | ? | — | 865 | 1035 | 170 |
| sVar7 | (register, 0x4058, 8) | ? | — | 275 | 798 | 523 |
| sVar7 | (register, 0x40b8, 8) | ? | — | 233 | 1023 | 790 |
| sVar7 | (register, 0x40b8, 8) | ? | — | 870 | 1023 | 153 |
| sVar7 | (register, 0x40b8, 8) | ? | — | 66 | 869 | 803 |
| sVar7 | (register, 0x40b8, 8) | ? | — | 865 | 869 | 4 |
| sVar7 | (register, 0x40b8, 8) | ? | — | 77 | 870 | 793 |
| sVar7 | (register, 0x40b8, 8) | ? | — | 309 | 870 | 561 |
| sb | (register, 0x4000, 8) | ? | — | 1005 | 1019 | 14 |
| pbVar2 | (unique, 0x24100, 8) | ? | — | 159 | 684 | 525 |
| pbVar2 | (unique, 0x100000a3, 8) | ? | — | 221 | 1037 | 816 |
| pbVar2 | (unique, 0x10000124, 8) | ? | — | 684 | 1021 | 337 |
| pbVar2 | (unique, 0x1000013d, 8) | ? | — | 768 | 1026 | 258 |
| pbVar2 | (unique, 0x10000145, 8) | ? | — | 768 | 1027 | 259 |
| pbVar2 | (unique, 0x1000014d, 8) | ? | — | 781 | 1028 | 247 |
| pbVar2 | (unique, 0x10000155, 8) | ? | — | 781 | 1029 | 248 |
| pbVar2 | (register, 0x4000, 8) | ? | — | 116 | 685 | 569 |
| pbVar2 | (register, 0x4000, 8) | ? | — | 685 | 1039 | 354 |
| pbVar2 | (register, 0x4000, 8) | ? | — | 153 | 684 | 531 |
| pbVar2 | (register, 0x4000, 8) | ? | — | 232 | 1021 | 789 |
| pbVar2 | (register, 0x4000, 8) | ? | — | 95 | 1036 | 941 |
| pbVar2 | (register, 0x4000, 8) | ? | — | 220 | 1004 | 784 |
| pbVar2 | (register, 0x4000, 8) | ? | — | 99 | 1004 | 905 |
| pbVar2 | (register, 0x4048, 8) | ? | — | 57 | 768 | 711 |
| pbVar2 | (register, 0x4050, 8) | ? | — | 260 | 781 | 521 |
| s | (unique, 0x23700, 8) | ? | — | 167 | 858 | 691 |
| s | (register, 0x4008, 8) | ? | — | 51 | 858 | 807 |
| s | (register, 0x40a8, 8) | ? | — | 144 | 858 | 714 |
| l | (register, 0x4010, 8) | ? | — | 31 | 1035 | 1004 |
| l | (register, 0x40a0, 8) | ? | — | 163 | 855 | 692 |
| l | (register, 0x40a0, 8) | ? | — | 163 | 855 | 692 |
| uVar3 | (register, 0x4040, 8) | ? | — | 51 | 750 | 699 |
| uVar3 | (register, 0x4040, 8) | ? | — | 247 | 1031 | 784 |
| uVar3 | (register, 0x4040, 8) | ? | — | 45 | 750 | 705 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 282 | 762 | 480 |
| lVar4 | (register, 0x4040, 8) | ? | — | 60 | 746 | 686 |
| lVar4 | (register, 0x4040, 8) | ? | — | 55 | 746 | 691 |
| lVar4 | (register, 0x4040, 8) | ? | — | 60 | 746 | 686 |
| lVar4 | (register, 0x4040, 8) | ? | — | 159 | 747 | 588 |
| lVar4 | (register, 0x4040, 8) | ? | — | 154 | 747 | 593 |
| lVar4 | (register, 0x4040, 8) | ? | — | 196 | 747 | 551 |
| lVar4 | (register, 0x4048, 8) | ? | — | 282 | 762 | 480 |
| lVar4 | (register, 0x4048, 8) | ? | — | 250 | 762 | 512 |
| noquiet | (register, 0x4018, 4) | ? | — | — | — | — |
| sVar5 | (register, 0x4040, 8) | ? | — | 89 | 748 | 659 |
| sVar5 | (register, 0x4040, 8) | ? | — | 73 | 748 | 675 |
| sVar5 | (register, 0x4040, 8) | ? | — | 308 | 748 | 440 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sb | mpg123_string * | 1 |
| s | uchar * | 3 |
| l | typedef size_t ulong | 3 |
| noquiet | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4060, 8) | 0x3e993c | INT_SUB@0x3e9944 |
| __size | (unique, 0x1000012c, 8) | 0x3e99b8 | STORE@0x3e9a38 |
| __size | (register, 0x40b0, 8) | 0x3e9998 | INT_NOTEQUAL@0x3e999c, CALL@0x3e9a54, CALL@0x3e99ac, STORE@0x3e99b4, MULTIEQUAL@0x3e99b... |
| sVar7 | (unique, 0x10000134, 8) | 0x3e99b8 | PTRADD@0x3e9a34 |
| sVar7 | (register, 0x4058, 8) | 0x3e993c | INT_ADD@0x3e9950 |
| sVar7 | (register, 0x40b8, 8) | 0x3e9998 | MULTIEQUAL@0x3e99b8, MULTIEQUAL@0x3e99b8 |
| sVar7 | (register, 0x40b8, 8) | 0x3e9978 | INT_ADD@0x3e9984 |
| sVar7 | (register, 0x40b8, 8) | 0x3e9970 | MULTIEQUAL@0x3e9978 |
| sVar7 | (register, 0x40b8, 8) | 0x3e998c | INT_ADD@0x3e9990, MULTIEQUAL@0x3e9998 |
| pbVar2 | (unique, 0x100000a3, 8) | 0x3e9a58 | INT_EQUAL@0x3e9a58, CAST@0x3e99b4, MULTIEQUAL@0x3e99b8 |
| pbVar2 | (unique, 0x10000124, 8) | 0x3e99b8 | MULTIEQUAL@0x3e99e8, MULTIEQUAL@0x3e9a34 |
| pbVar2 | (register, 0x4000, 8) | 0x3e9a34 | PTRADD@0x3e9a34 |
| pbVar2 | (register, 0x4000, 8) | 0x3e99e8 | STORE@0x3e9a08, PTRADD@0x3e9a1c, STORE@0x3e99f0, PTRADD@0x3e9a20 |
| pbVar2 | (register, 0x4048, 8) | 0x3e9978 | PTRADD@0x3e9978, LOAD@0x3e9978 |
| pbVar2 | (register, 0x4050, 8) | 0x3e993c | PTRADD@0x3e993c, PTRADD@0x3e9940, LOAD@0x3e9940 |
| s | (register, 0x40a8, 8) | 0x3e99e8 | LOAD@0x3e99e8, LOAD@0x3e9a0c, PTRADD@0x3e9a28 |
| l | (register, 0x40a0, 8) | 0x3e99e8 | INT_SUB@0x3e9a24 |
| uVar3 | (register, 0x4040, 8) | 0x3e9970 | PTRADD@0x3e9970, INT_SUB@0x3e9974 |
| lVar4 | (register, 0x4040, 8) | 0x3e9978 | INT_ADD@0x3e997c |
| lVar4 | (register, 0x4040, 8) | 0x3e9a20 | PTRADD@0x3e9a20 |
| lVar4 | (register, 0x4048, 8) | 0x3e993c | INT_ADD@0x3e9954 |
| sVar5 | (register, 0x4040, 8) | 0x3e9998 | INT_NOTEQUAL@0x3e999c |

### SSA Def-Use Graph

Nodes: 62 | Edges: 180

## Decompiler AST

Nodes: 336 | Edges: 335

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e98e0 | — |
| block_1 | BlockNode | B1 | 0x3e9914 | — |
| block_2 | BlockNode | B2 | 0x3e9904 | — |
| block_3 | BlockNode | B3 | 0x3e9924 | — |
| block_4 | BlockNode | B4 | 0x3e992c | — |
| block_5 | BlockNode | B5 | 0x3e993c | — |
| block_6 | BlockNode | B6 | 0x3e995c | — |
| block_7 | BlockNode | B7 | 0x3e990c | — |
| block_8 | BlockNode | B8 | 0x3e9970 | — |
| block_9 | BlockNode | B9 | 0x3e9978 | — |
| block_10 | BlockNode | B10 | 0x3e998c | — |
| block_11 | BlockNode | B11 | 0x3e9998 | — |
| block_12 | BlockNode | B12 | 0x3e99a4 | — |
| block_13 | BlockNode | B13 | 0x3e9a50 | — |
| block_14 | BlockNode | B14 | 0x3e99a8 | — |
| block_15 | BlockNode | B15 | 0x3e9a58 | — |
| block_16 | BlockNode | B16 | 0x3e9a5c | — |
| block_17 | BlockNode | B17 | 0x3e9a64 | — |
| block_18 | BlockNode | B18 | 0x3e9a3c | — |
| block_19 | BlockNode | B19 | 0x3e99b4 | — |
| block_20 | BlockNode | B20 | 0x3e99c0 | — |
| block_21 | BlockNode | B21 | 0x3e99c4 | — |
| block_22 | BlockNode | B22 | 0x3e99cc | — |
| block_23 | BlockNode | B23 | 0x3e99d0 | — |
| block_24 | BlockNode | B24 | 0x3e99b8 | — |
| block_25 | BlockNode | B25 | 0x3e99e8 | — |
| block_26 | BlockNode | B26 | 0x3e99fc | — |
| block_27 | BlockNode | B27 | 0x3e99f0 | — |
| block_28 | BlockNode | B28 | 0x3e9a20 | — |
| block_29 | BlockNode | B29 | 0x3e9a30 | — |
| block_30 | BlockNode | B30 | 0x3e9a34 | — |
| stmt_0 | StmtNode | assignment | 0x3e9900 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3e9900 | 1 |
| expr_3 | ExprNode | None (ram, 0x3e9914, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e9904 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3e9908 | 3 |
| expr_7 | ExprNode | None (ram, 0x3e9924, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e9908 | 4 |
| expr_9 | ExprNode | (unique, 0x10000185, 8) (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e990c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3e9910 | 6 |
| expr_13 | ExprNode | None (ram, 0x3e996c, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3e9914 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e9914 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e9918 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e991c | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3e9920 | 11 |
| expr_23 | ExprNode | None (ram, 0x3e9998, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e9924 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e9928 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3e9928 | 14 |
| expr_29 | ExprNode | None (ram, 0x3e996c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e992c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e9930 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e9938 | 17 |
| expr_35 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e9938 | 18 |
| expr_37 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e9938 | 19 |
| expr_39 | ExprNode | (unique, 0x10000165, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e993c | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_42 | StmtNode | load | 0x3e993c | 21 |
| expr_43 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e993c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e993c | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (unique, 0x1000014d, 8), (unique, 0x10000155, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e993c | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (unique, 0x1000015d, 8), (unique, 0x24100, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e993c | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (unique, 0x10000165, 8), (register, 0x4060, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e9940 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3e9940 | 27 |
| expr_55 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e9944 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e9948 | 29 |
| expr_59 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000088, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e9948 | 30 |
| expr_61 | ExprNode | (unique, 0x10000088, 1) (unique, 0x4d400, 1), (const, 0x7, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e994c | 31 |
| expr_63 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000089, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e994c | 32 |
| expr_65 | ExprNode | (unique, 0x10000089, 1) (unique, 0x49f00, 1), (const, 0x7, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e9950 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (unique, 0x10000034, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e9954 | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e9958 | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3e9958 | 36 |
| expr_73 | ExprNode | None (ram, 0x3e993c, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e9958 | 37 |
| expr_75 | ExprNode | (unique, 0x10000155, 8) (register, 0x4050, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e995c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e9960 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3e9964 | 40 |
| expr_81 | ExprNode | None (ram, 0x3e9970, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e9964 | 41 |
| expr_83 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e9970 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x3e9970 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_88 | StmtNode | assignment | 0x3e9970 | 44 |
| expr_89 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000016d, 8), (unique, 0x10000185, 8), (uniq... | — | — |
| stmt_90 | StmtNode | assignment | 0x3e9974 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e9974 | 46 |
| expr_93 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x24100, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e9978 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3e9978 | 48 |
| expr_97 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e9978 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e9978 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (unique, 0x1000013d, 8), (unique, 0x10000145, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e9978 | 51 |
| expr_103 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e997c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e9980 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000008a, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e9980 | 54 |
| expr_109 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x49f00, 1), (const, 0x7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e9984 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e9988 | 56 |
| expr_113 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3e9988 | 57 |
| expr_115 | ExprNode | None (ram, 0x3e9978, 1), (unique, 0x31400, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e9988 | 58 |
| expr_117 | ExprNode | (unique, 0x10000145, 8) (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3e998c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e998c | 60 |
| expr_121 | ExprNode | (register, 0x40b8, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e998c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e9990 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e9994 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x3e9994 | 64 |
| expr_129 | ExprNode | None (ram, 0x3e99c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | load | 0x3e9998 | 65 |
| expr_131 | ExprNode | (unique, 0x1000018d, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e9998 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e9998 | 67 |
| expr_135 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e9998 | 68 |
| expr_137 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e9998 | 69 |
| expr_139 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e9998 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e999c | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x3e99a0 | 72 |
| expr_145 | ExprNode | None (ram, 0x3e99b8, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e99a4 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3e99a4 | 74 |
| expr_149 | ExprNode | None (ram, 0x3e9a50, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | call | 0x3e99ac | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_152 | StmtNode | store | 0x3e99b4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000195, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3e99b4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e99b4 | 78 |
| expr_157 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e99b4 | 79 |
| expr_159 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e99b4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e99b8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000123, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x3e99b8 | 82 |
| expr_165 | ExprNode | None (ram, 0x3e99e8, 1), (unique, 0x10000123, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e99b8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_168 | StmtNode | assignment | 0x3e99b8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012c, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (regist... | — | — |
| stmt_170 | StmtNode | assignment | 0x3e99b8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000134, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (regist... | — | — |
| stmt_172 | StmtNode | assignment | 0x3e99c0 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x3e99c0 | 87 |
| expr_175 | ExprNode | None (ram, 0x3e99d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x3e99c4 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e99c4 | 89 |
| expr_179 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e99c8 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3e99c8 | 91 |
| expr_183 | ExprNode | None (ram, 0x3e99d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | call | 0x3e99cc | 92 |
| expr_185 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e99d0 | 93 |
| expr_187 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e99d4 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e99d8 | 95 |
| expr_191 | ExprNode | (register, 0x40b8, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_192 | StmtNode | store | 0x3e99dc | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | store | 0x3e99dc | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e99dc | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e99dc | 99 |
| expr_199 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3e99e0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e99e0 | 101 |
| expr_203 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x3e99e8 | 102 |
| expr_205 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e99e8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (unique, 0x10000124, 8), (unique, 0x24100, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e99e8 | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 8) (register, 0x4010, 8), (register, 0x40a0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e99e8 | 105 |
| expr_211 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e99ec | 106 |
| expr_213 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000019d, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x3e99ec | 107 |
| expr_215 | ExprNode | None (ram, 0x3e99fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e99ec | 108 |
| expr_217 | ExprNode | (unique, 0x1000019d, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_218 | StmtNode | store | 0x3e99f0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4ab00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e99f4 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x3e99f8 | 111 |
| expr_223 | ExprNode | None (ram, 0x3e9a20, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e9a00 | 112 |
| expr_225 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x4ab00, 1), (const, 0x6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e9a04 | 113 |
| expr_227 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000008f, 1), (const, 0xc0, 1) | — | — |
| stmt_228 | StmtNode | store | 0x3e9a08 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | — | — |
| stmt_230 | StmtNode | load | 0x3e9a0c | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e9a14 | 116 |
| expr_233 | ExprNode | (unique, 0x10000095, 1) (unique, 0x4a100, 1), (const, 0x3f, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e9a14 | 117 |
| expr_235 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000095, 1), (const, 0x80, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e9a18 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3e9a1c | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | store | 0x3e9a1c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3e9a20 | 121 |
| expr_243 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_244 | StmtNode | assignment | 0x3e9a20 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e9a24 | 123 |
| expr_247 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e9a28 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e9a2c | 125 |
| expr_251 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x3e9a2c | 126 |
| expr_253 | ExprNode | None (ram, 0x3e99e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_254 | StmtNode | load | 0x3e9a30 | 127 |
| expr_255 | ExprNode | (unique, 0x1000019e, 8) (const, 0x1b1, 4), (unique, 0x100000f3, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e9a30 | 128 |
| expr_257 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3e9a30 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e9a34 | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x10000134, 8), (const, 0... | — | — |
| stmt_262 | StmtNode | store | 0x3e9a34 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3e9a34 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000124, 8) | — | — |
| stmt_266 | StmtNode | store | 0x3e9a38 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e9a38 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | return | 0x3e9a4c | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | return | 0x3e9a4c | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | call | 0x3e9a54 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40b0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e9a58 | 138 |
| expr_277 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x3e9a58 | 139 |
| expr_279 | ExprNode | None (ram, 0x3e99b4, 1), (unique, 0x100000a2, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e9a58 | 140 |
| expr_281 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | load | 0x3e9a5c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e9a5c | 142 |
| expr_285 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3e9a60 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x3e9a60 | 144 |
| expr_289 | ExprNode | None (ram, 0x3e9a68, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | call | 0x3e9a64 | 145 |
| expr_291 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | store | 0x3e9a68 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | store | 0x3e9a68 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3e9a68 | 148 |
| expr_297 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e9a68 | 149 |
| expr_299 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | store | 0x3e9a6c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3e9a6c | 151 |
| expr_303 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e9900 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3e9900 | if ((unique, 0x31600, 1)) goto (ram, 0x3e9914, 1) |  | (ram, 0x3e9914, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3e9904 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 3 | 0x3e9908 | if ((register, 0x108, 1)) goto (ram, 0x3e9924, 1) |  | (ram, 0x3e9924, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3e9908 | (unique, 0x10000185, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000185, 8) | (register, 0x4010, 8) | inferred |
| 5 | 0x3e990c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x3e9910 | branch((ram, 0x3e996c, 1)) |  | (ram, 0x3e996c, 1) | inferred |
| 7 | 0x3e9914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3e9914 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3e9918 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x3e991c | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 11 | 0x3e9920 | branch((ram, 0x3e9998, 1)) |  | (ram, 0x3e9998, 1) | inferred |
| 12 | 0x3e9924 | (register, 0x4040, 8) = int_and((register, 0x4010, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (register, 0x4010, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 13 | 0x3e9928 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3e9928 | if ((unique, 0x31600, 1)) goto (ram, 0x3e996c, 1) |  | (ram, 0x3e996c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3e992c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x3e9930 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3e9938 | (unique, 0x1000014d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000014d, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x3e9938 | (unique, 0x1000015d, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000015d, 8) | (register, 0x4010, 8) | inferred |
| 19 | 0x3e9938 | (unique, 0x10000165, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000165, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x3e993c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 21 | 0x3e993c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 22 | 0x3e993c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 23 | 0x3e993c | (register, 0x4050, 8) = phi((unique, 0x1000014d, 8), (unique, 0x10000155, 8)) | (register, 0x4050, 8) | (unique, 0x1000014d, 8), (unique, 0x10000155, 8) | inferred |
| 24 | 0x3e993c | (register, 0x4058, 8) = phi((unique, 0x1000015d, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (unique, 0x1000015d, 8), (unique, 0x24100, 8) | inferred |
| 25 | 0x3e993c | (register, 0x4060, 8) = phi((unique, 0x10000165, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x10000165, 8), (register, 0x4060, 8) | inferred |
| 26 | 0x3e9940 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 27 | 0x3e9940 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 28 | 0x3e9944 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x2, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8) | exact |
| 29 | 0x3e9948 | (unique, 0x10000034, 8) = int_zext((unique, 0x10000088, 1)) | (unique, 0x10000034, 8) | (unique, 0x10000088, 1) | inferred |
| 30 | 0x3e9948 | (unique, 0x10000088, 1) = int_right((unique, 0x4d400, 1), (const, 0x7, 4)) | (unique, 0x10000088, 1) | (unique, 0x4d400, 1), (const, 0x7, 4) | inferred |
| 31 | 0x3e994c | (unique, 0x1000003c, 8) = int_zext((unique, 0x10000089, 1)) | (unique, 0x1000003c, 8) | (unique, 0x10000089, 1) | inferred |
| 32 | 0x3e994c | (unique, 0x10000089, 1) = int_right((unique, 0x49f00, 1), (const, 0x7, 4)) | (unique, 0x10000089, 1) | (unique, 0x49f00, 1), (const, 0x7, 4) | inferred |
| 33 | 0x3e9950 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (unique, 0x10000034, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (unique, 0x10000034, 8) | exact |
| 34 | 0x3e9954 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (unique, 0x1000003c, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x1000003c, 8) | exact |
| 35 | 0x3e9958 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3e9958 | if ((unique, 0x31400, 1)) goto (ram, 0x3e993c, 1) |  | (ram, 0x3e993c, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x3e9958 | (unique, 0x10000155, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000155, 8) | (register, 0x4050, 8) | inferred |
| 38 | 0x3e995c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 39 | 0x3e9960 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 40 | 0x3e9964 | if ((register, 0x108, 1)) goto (ram, 0x3e9970, 1) |  | (ram, 0x3e9970, 1), (register, 0x108, 1) | inferred |
| 41 | 0x3e9964 | (unique, 0x1000016d, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000016d, 8) | (unique, 0x24100, 8) | inferred |
| 42 | 0x3e9970 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3e9970 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 44 | 0x3e9970 | (register, 0x40b8, 8) = phi((unique, 0x1000016d, 8), (unique, 0x10000185, 8), (unique, 0x10000185, 8)) | (register, 0x40b8, 8) | (unique, 0x1000016d, 8), (unique, 0x10000185, 8), (unique, 0x100001... | inferred |
| 45 | 0x3e9974 | (register, 0x4040, 8) = (register, 0x4010, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 46 | 0x3e9974 | (unique, 0x1000013d, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000013d, 8) | (unique, 0x24100, 8) | inferred |
| 47 | 0x3e9978 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3e9978 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 49 | 0x3e9978 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 50 | 0x3e9978 | (register, 0x4048, 8) = phi((unique, 0x1000013d, 8), (unique, 0x10000145, 8)) | (register, 0x4048, 8) | (unique, 0x1000013d, 8), (unique, 0x10000145, 8) | inferred |
| 51 | 0x3e9978 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x24100, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x24100, 8) | inferred |
| 52 | 0x3e997c | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 53 | 0x3e9980 | (unique, 0x1000005c, 8) = int_zext((unique, 0x1000008a, 1)) | (unique, 0x1000005c, 8) | (unique, 0x1000008a, 1) | inferred |
| 54 | 0x3e9980 | (unique, 0x1000008a, 1) = int_right((unique, 0x49f00, 1), (const, 0x7, 4)) | (unique, 0x1000008a, 1) | (unique, 0x49f00, 1), (const, 0x7, 4) | inferred |
| 55 | 0x3e9984 | (unique, 0x24100, 8) = (register, 0x40b8, 8) + (unique, 0x1000005c, 8) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (unique, 0x1000005c, 8) | exact |
| 56 | 0x3e9988 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3e9988 | if ((unique, 0x31400, 1)) goto (ram, 0x3e9978, 1) |  | (ram, 0x3e9978, 1), (unique, 0x31400, 1) | inferred |
| 58 | 0x3e9988 | (unique, 0x10000145, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000145, 8) | (register, 0x4048, 8) | inferred |
| 59 | 0x3e998c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3e998c | (register, 0x40b8, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x40b8, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 61 | 0x3e998c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3e9990 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 63 | 0x3e9994 | (unique, 0x31600, 1) = int_equal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3e9994 | if ((unique, 0x31600, 1)) goto (ram, 0x3e99c0, 1) |  | (ram, 0x3e99c0, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x3e9998 | (unique, 0x1000018d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000018d, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 66 | 0x3e9998 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 67 | 0x3e9998 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 68 | 0x3e9998 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 69 | 0x3e9998 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3e9998 | (register, 0x4000, 8) = cast((unique, 0x1000018d, 8)) | (register, 0x4000, 8) | (unique, 0x1000018d, 8) | inferred |
| 71 | 0x3e999c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 72 | 0x3e99a0 | if ((register, 0x108, 1)) goto (ram, 0x3e99b8, 1) |  | (ram, 0x3e99b8, 1), (register, 0x108, 1) | inferred |
| 73 | 0x3e99a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3e99a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3e9a50, 1) |  | (ram, 0x3e9a50, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x3e99ac | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 76 | 0x3e99b4 | *((unique, 0x100000c3, 8)) = (unique, 0x10000195, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000195, 8) | exact |
| 77 | 0x3e99b4 | *((unique, 0x74100, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8) | exact |
| 78 | 0x3e99b4 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3e99b4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 80 | 0x3e99b4 | (unique, 0x10000195, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000a3, 8) | inferred |
| 81 | 0x3e99b8 | (unique, 0x10000123, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000123, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 82 | 0x3e99b8 | if ((unique, 0x10000123, 1)) goto (ram, 0x3e99e8, 1) |  | (ram, 0x3e99e8, 1), (unique, 0x10000123, 1) | inferred |
| 83 | 0x3e99b8 | (unique, 0x10000124, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000a3, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000a3, 8) | inferred |
| 84 | 0x3e99b8 | (unique, 0x1000012c, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x1000012c, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 85 | 0x3e99b8 | (unique, 0x10000134, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x10000134, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 86 | 0x3e99c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3e99c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3e99d0, 1) |  | (ram, 0x3e99d0, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x3e99c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 89 | 0x3e99c4 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3e99c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3e99c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3e99d0, 1) |  | (ram, 0x3e99d0, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x3e99cc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x3e99d0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x3e99d4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x3e99d8 | (register, 0x40b8, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40b8, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 96 | 0x3e99dc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 97 | 0x3e99dc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 98 | 0x3e99dc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 99 | 0x3e99dc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 100 | 0x3e99e0 | *((unique, 0x100000eb, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 8) | exact |
| 101 | 0x3e99e0 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3e99e8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 103 | 0x3e99e8 | (register, 0x4000, 8) = phi((unique, 0x10000124, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x10000124, 8), (unique, 0x24100, 8) | inferred |
| 104 | 0x3e99e8 | (register, 0x40a0, 8) = phi((register, 0x4010, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4010, 8), (register, 0x40a0, 8) | inferred |
| 105 | 0x3e99e8 | (register, 0x40a8, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x3e99ec | (unique, 0x30c00, 1) = int_sless((unique, 0x1000019d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000019d, 1), (const, 0x0, 1) | inferred |
| 107 | 0x3e99ec | if ((unique, 0x30c00, 1)) goto (ram, 0x3e99fc, 1) |  | (ram, 0x3e99fc, 1), (unique, 0x30c00, 1) | inferred |
| 108 | 0x3e99ec | (unique, 0x1000019d, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x1000019d, 1) | (unique, 0x4ab00, 1) | inferred |
| 109 | 0x3e99f0 | *((register, 0x4000, 8)) = (unique, 0x4ab00, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4ab00, 1) | exact |
| 110 | 0x3e99f4 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 111 | 0x3e99f8 | branch((ram, 0x3e9a20, 1)) |  | (ram, 0x3e9a20, 1) | inferred |
| 112 | 0x3e9a00 | (unique, 0x1000008f, 1) = int_right((unique, 0x4ab00, 1), (const, 0x6, 4)) | (unique, 0x1000008f, 1) | (unique, 0x4ab00, 1), (const, 0x6, 4) | inferred |
| 113 | 0x3e9a04 | (unique, 0x74700, 1) = int_or((unique, 0x1000008f, 1), (const, 0xc0, 1)) | (unique, 0x74700, 1) | (unique, 0x1000008f, 1), (const, 0xc0, 1) | inferred |
| 114 | 0x3e9a08 | *((register, 0x4000, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | exact |
| 115 | 0x3e9a0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 116 | 0x3e9a14 | (unique, 0x10000095, 1) = int_and((unique, 0x4a100, 1), (const, 0x3f, 1)) | (unique, 0x10000095, 1) | (unique, 0x4a100, 1), (const, 0x3f, 1) | inferred |
| 117 | 0x3e9a14 | (unique, 0x74700, 1) = int_or((unique, 0x10000095, 1), (const, 0x80, 1)) | (unique, 0x74700, 1) | (unique, 0x10000095, 1), (const, 0x80, 1) | inferred |
| 118 | 0x3e9a18 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 119 | 0x3e9a1c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3e9a1c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 121 | 0x3e9a20 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3e9a20 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 123 | 0x3e9a24 | (register, 0x40a0, 8) = (register, 0x40a0, 8) - (const, 0x1, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 124 | 0x3e9a28 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 125 | 0x3e9a2c | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 126 | 0x3e9a2c | if ((unique, 0x31400, 1)) goto (ram, 0x3e99e8, 1) |  | (ram, 0x3e99e8, 1), (unique, 0x31400, 1) | inferred |
| 127 | 0x3e9a30 | (unique, 0x1000019e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000019e, 8) | (const, 0x1b1, 4), (unique, 0x100000f3, 8) | exact |
| 128 | 0x3e9a30 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x3e9a30 | (register, 0x4000, 8) = cast((unique, 0x1000019e, 8)) | (register, 0x4000, 8) | (unique, 0x1000019e, 8) | inferred |
| 130 | 0x3e9a34 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000134, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x10000134, 8), (const, 0x1, 8) | inferred |
| 131 | 0x3e9a34 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 132 | 0x3e9a34 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000124, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000124, 8) | inferred |
| 133 | 0x3e9a38 | *((unique, 0xc200, 8)) = (unique, 0x1000012c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000012c, 8) | exact |
| 134 | 0x3e9a38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 135 | 0x3e9a4c | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x3e9a4c | return  |  | (const, 0x0, 8) | inferred |
| 137 | 0x3e9a54 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40b0, 8) | inferred |
| 138 | 0x3e9a58 | (unique, 0x100000a2, 1) = int_equal((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 1) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3e9a58 | if ((unique, 0x100000a2, 1)) goto (ram, 0x3e99b4, 1) |  | (ram, 0x3e99b4, 1), (unique, 0x100000a2, 1) | inferred |
| 140 | 0x3e9a58 | (unique, 0x100000a3, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x3e9a5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 142 | 0x3e9a5c | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x3e9a60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x3e9a60 | if ((unique, 0x31600, 1)) goto (ram, 0x3e9a68, 1) |  | (ram, 0x3e9a68, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x3e9a64 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x3e9a68 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 147 | 0x3e9a68 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 148 | 0x3e9a68 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 149 | 0x3e9a68 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 150 | 0x3e9a6c | *((unique, 0x1000011b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 8) | exact |
| 151 | 0x3e9a6c | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x3e98e0\n0x3e9900"]
    BB1["Block 1\n0x3e9914\n0x3e9920"]
    BB2["Block 2\n0x3e9904\n0x3e9908"]
    BB3["Block 3\n0x3e9924\n0x3e9928"]
    BB4["Block 4\n0x3e992c\n0x3e9938"]
    BB5["Block 5\n0x3e993c\n0x3e9958"]
    BB6["Block 6\n0x3e995c\n0x3e9964"]
    BB7["Block 7\n0x3e990c\n0x3e9910"]
    BB8["Block 8\n0x3e9970\n0x3e9974"]
    BB9["Block 9\n0x3e9978\n0x3e9988"]
    BB10["Block 10\n0x3e998c\n0x3e9994"]
    BB11["Block 11\n0x3e9998\n0x3e99a0"]
    BB12["Block 12\n0x3e99a4\n0x3e99a4"]
    BB13["Block 13\n0x3e9a50\n0x3e9a58"]
    BB14["Block 14\n0x3e99a8\n0x3e99b0"]
    BB15["Block 15\n0x3e9a58\n0x3e9a58"]
    BB16["Block 16\n0x3e9a5c\n0x3e9a60"]
    BB17["Block 17\n0x3e9a64\n0x3e9a64"]
    BB18["Block 18\n0x3e9a3c\n0x3e9a70"]
    BB19["Block 19\n0x3e99b4\n0x3e99b4"]
    BB20["Block 20\n0x3e99c0\n0x3e99c0"]
    BB21["Block 21\n0x3e99c4\n0x3e99c8"]
    BB22["Block 22\n0x3e99cc\n0x3e99cc"]
    BB23["Block 23\n0x3e99d0\n0x3e99e4"]
    BB24["Block 24\n0x3e99b8\n0x3e99b8"]
    BB25["Block 25\n0x3e99e8\n0x3e99ec"]
    BB26["Block 26\n0x3e99fc\n0x3e9a1c"]
    BB27["Block 27\n0x3e99f0\n0x3e99f8"]
    BB28["Block 28\n0x3e9a20\n0x3e9a2c"]
    BB29["Block 29\n0x3e9a30\n0x3e9a30"]
    BB30["Block 30\n0x3e9a34\n0x3e9a4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB20
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB25
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e98e0 | 0x3e9900 | 0 | 2 |
| 1 | 0x3e9914 | 0x3e9920 | 1 | 1 |
| 2 | 0x3e9904 | 0x3e9908 | 1 | 2 |
| 3 | 0x3e9924 | 0x3e9928 | 1 | 2 |
| 4 | 0x3e992c | 0x3e9938 | 1 | 1 |
| 5 | 0x3e993c | 0x3e9958 | 2 | 2 |
| 6 | 0x3e995c | 0x3e9964 | 1 | 2 |
| 7 | 0x3e990c | 0x3e9910 | 1 | 1 |
| 8 | 0x3e9970 | 0x3e9974 | 3 | 1 |
| 9 | 0x3e9978 | 0x3e9988 | 2 | 2 |
| 10 | 0x3e998c | 0x3e9994 | 2 | 2 |
| 11 | 0x3e9998 | 0x3e99a0 | 2 | 2 |
| 12 | 0x3e99a4 | 0x3e99a4 | 1 | 2 |
| 13 | 0x3e9a50 | 0x3e9a58 | 1 | 1 |
| 14 | 0x3e99a8 | 0x3e99b0 | 1 | 1 |
| 15 | 0x3e9a58 | 0x3e9a58 | 2 | 2 |
| 16 | 0x3e9a5c | 0x3e9a60 | 1 | 2 |
| 17 | 0x3e9a64 | 0x3e9a64 | 1 | 1 |
| 18 | 0x3e9a3c | 0x3e9a70 | 2 | 0 |
| 19 | 0x3e99b4 | 0x3e99b4 | 1 | 1 |
| 20 | 0x3e99c0 | 0x3e99c0 | 1 | 2 |
| 21 | 0x3e99c4 | 0x3e99c8 | 1 | 2 |
| 22 | 0x3e99cc | 0x3e99cc | 1 | 1 |
| 23 | 0x3e99d0 | 0x3e99e4 | 3 | 1 |
| 24 | 0x3e99b8 | 0x3e99b8 | 3 | 2 |
| 25 | 0x3e99e8 | 0x3e99ec | 2 | 2 |
| 26 | 0x3e99fc | 0x3e9a1c | 1 | 1 |
| 27 | 0x3e99f0 | 0x3e99f8 | 1 | 1 |
| 28 | 0x3e9a20 | 0x3e9a2c | 2 | 2 |
| 29 | 0x3e9a30 | 0x3e9a30 | 1 | 1 |
| 30 | 0x3e9a34 | 0x3e9a4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x3e98e0\n0x3e9903"]
    BB1["Block 1\n0x3e9904\n0x3e990b"]
    BB2["Block 2\n0x3e990c\n0x3e9913"]
    BB3["Block 3\n0x3e9914\n0x3e9923"]
    BB4["Block 4\n0x3e9924\n0x3e992b"]
    BB5["Block 5\n0x3e992c\n0x3e993b"]
    BB6["Block 6\n0x3e993c\n0x3e995b"]
    BB7["Block 7\n0x3e995c\n0x3e9967"]
    BB8["Block 8\n0x3e9968\n0x3e996b"]
    BB9["Block 9\n0x3e996c\n0x3e996f"]
    BB10["Block 10\n0x3e9970\n0x3e9977"]
    BB11["Block 11\n0x3e9978\n0x3e998b"]
    BB12["Block 12\n0x3e998c\n0x3e9997"]
    BB13["Block 13\n0x3e9998\n0x3e99a3"]
    BB14["Block 14\n0x3e99a4\n0x3e99a7"]
    BB15["Block 15\n0x3e99a8\n0x3e99b3"]
    BB16["Block 16\n0x3e99b4\n0x3e99b7"]
    BB17["Block 17\n0x3e99b8\n0x3e99bb"]
    BB18["Block 18\n0x3e99bc\n0x3e99bf"]
    BB19["Block 19\n0x3e99c0\n0x3e99c3"]
    BB20["Block 20\n0x3e99c4\n0x3e99cb"]
    BB21["Block 21\n0x3e99cc\n0x3e99cf"]
    BB22["Block 22\n0x3e99d0\n0x3e99e7"]
    BB23["Block 23\n0x3e99e8\n0x3e99ef"]
    BB24["Block 24\n0x3e99f0\n0x3e99fb"]
    BB25["Block 25\n0x3e99fc\n0x3e9a1f"]
    BB26["Block 26\n0x3e9a20\n0x3e9a2f"]
    BB27["Block 27\n0x3e9a30\n0x3e9a33"]
    BB28["Block 28\n0x3e9a34\n0x3e9a3b"]
    BB29["Block 29\n0x3e9a3c\n0x3e9a4f"]
    BB30["Block 30\n0x3e9a50\n0x3e9a5b"]
    BB31["Block 31\n0x3e9a5c\n0x3e9a63"]
    BB32["Block 32\n0x3e9a64\n0x3e9a67"]
    BB33["Block 33\n0x3e9a68\n0x3e9a73"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB9
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB30
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB28
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB23
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB16
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e98e0 | 0x3e9903 | 9 |
| 1 | 0x3e9904 | 0x3e990b | 2 |
| 2 | 0x3e990c | 0x3e9913 | 2 |
| 3 | 0x3e9914 | 0x3e9923 | 4 |
| 4 | 0x3e9924 | 0x3e992b | 2 |
| 5 | 0x3e992c | 0x3e993b | 4 |
| 6 | 0x3e993c | 0x3e995b | 8 |
| 7 | 0x3e995c | 0x3e9967 | 3 |
| 8 | 0x3e9968 | 0x3e996b | 1 |
| 9 | 0x3e996c | 0x3e996f | 1 |
| 10 | 0x3e9970 | 0x3e9977 | 2 |
| 11 | 0x3e9978 | 0x3e998b | 5 |
| 12 | 0x3e998c | 0x3e9997 | 3 |
| 13 | 0x3e9998 | 0x3e99a3 | 3 |
| 14 | 0x3e99a4 | 0x3e99a7 | 1 |
| 15 | 0x3e99a8 | 0x3e99b3 | 3 |
| 16 | 0x3e99b4 | 0x3e99b7 | 1 |
| 17 | 0x3e99b8 | 0x3e99bb | 1 |
| 18 | 0x3e99bc | 0x3e99bf | 1 |
| 19 | 0x3e99c0 | 0x3e99c3 | 1 |
| 20 | 0x3e99c4 | 0x3e99cb | 2 |
| 21 | 0x3e99cc | 0x3e99cf | 1 |
| 22 | 0x3e99d0 | 0x3e99e7 | 6 |
| 23 | 0x3e99e8 | 0x3e99ef | 2 |
| 24 | 0x3e99f0 | 0x3e99fb | 3 |
| 25 | 0x3e99fc | 0x3e9a1f | 9 |
| 26 | 0x3e9a20 | 0x3e9a2f | 4 |
| 27 | 0x3e9a30 | 0x3e9a33 | 1 |
| 28 | 0x3e9a34 | 0x3e9a3b | 2 |
| 29 | 0x3e9a3c | 0x3e9a4f | 5 |
| 30 | 0x3e9a50 | 0x3e9a5b | 3 |
| 31 | 0x3e9a5c | 0x3e9a63 | 2 |
| 32 | 0x3e9a64 | 0x3e9a67 | 1 |
| 33 | 0x3e9a68 | 0x3e9a73 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 2 | 8 |
| 8 | 9 |
| 2 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 10 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 0 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 28 | 29 |
| 24 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sb | mpg123_string * |
| parameter | s | uchar * |
| parameter | l | typedef size_t ulong |
| parameter | noquiet | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef20, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |

## Call Graph

```mermaid
flowchart LR
    convert_latin1["convert_latin1"]
    realloc_callee["realloc"]
    convert_latin1 -->|"call"| realloc_callee
    free_callee["free"]
    convert_latin1 -->|"call"| free_callee
    malloc_callee["malloc"]
    convert_latin1 -->|"call"| malloc_callee
    free_callee["free"]
    convert_latin1 -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3e99ac` | No | Yes | realloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e99cc` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3e9a54` | No | Yes | malloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e9a64` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86bfa0` | — | — | INDIRECTION | No | Yes |
| `0x89ca10` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | Yes |
| `0x922390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | convert_latin1 | — | WRITE | Yes | Yes |
