# Function: `INT123_icy2utf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d26bc` |
| **Signature** | `char * INT123_icy2utf8(char * src, int force)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 153 |
| **Body Range** | `0x3d26bc` .. `0x3d291f` |

## Function Metadata

**Comment:**

icy2utf8.c:380
DWARF DIE: 1f0ea4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d26bc
 * Signature: char * INT123_icy2utf8(char * src, int force)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: byte * | byte
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x003d2790) */
/* WARNING: Removing unreachable block (ram,0x003d2764) */
/* WARNING: Removing unreachable block (ram,0x003d2778) */
/* icy2utf8.c:380
   DWARF DIE: 1f0ea4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * INT123_icy2utf8(char *src,int force)

{
  byte *pbVar1;
  byte bVar2;
  char *__dest;
  size_t sVar3;
  void *__ptr;
  char *pcVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  byte *pbVar7;
  
                    /* Unresolved local var: uchar * s@[???]
                       Unresolved local var: size_t srclen@[???]
                       Unresolved local var: uchar * d@[???]
                       Unresolved local var: size_t dstlen@[???]
                       Unresolved local var: size_t i@[???]
                       Unresolved local var: size_t k@[???]
                       Unresolved local var: char * dst@[???]
                       Unresolved local var: uchar ch@[???] */
  if (force == 0) {
                    /* Begin: inline int is_utf8(char * src)
                       Unresolved local var: uchar * s@[???]
                       Unresolved local var: size_t i@[???] */
    bVar2 = *src;
    pbVar1 = (byte *)src;
    while (bVar2 != 0) {
      pbVar6 = pbVar1 + 1;
      if ((char)bVar2 < '\0') {
        if (0x3b < (byte)(bVar2 + 0x3e)) goto LAB_003d27fc;
        pbVar7 = pbVar6;
        if (bVar2 == 0xef) {
          if ((*pbVar6 == 0xbf) && (0xbd < pbVar1[2])) goto LAB_003d27fc;
LAB_003d2770:
          lVar9 = 2;
        }
        else {
          if (bVar2 == 0xc2) {
            if (*pbVar6 < 0xa0) goto LAB_003d27fc;
          }
          else if (0xdf < bVar2) {
            if (bVar2 < 0xf0) goto LAB_003d2770;
            if (0xf7 < bVar2) {
              lVar9 = 4;
              if (bVar2 < 0xfc) goto LAB_003d279c;
              lVar9 = 5;
              goto LAB_003d279c;
            }
            lVar9 = 3;
            goto LAB_003d27a0;
          }
          lVar9 = 1;
        }
LAB_003d27a0:
        do {
          pbVar6 = pbVar7 + 1;
          lVar9 = lVar9 + -1;
          if ((*pbVar7 & 0xc0) != 0x80) goto LAB_003d27fc;
LAB_003d279c:
          pbVar7 = pbVar6;
        } while (lVar9 != 0);
      }
      pbVar1 = pbVar6;
      bVar2 = *pbVar6;
    }
                    /* Begin: inline char * strdup(char * src)
                       Unresolved local var: char * dest@[???] */
    sVar3 = strlen(src);
    __dest = malloc(sVar3 + 1);
    pcVar4 = (char *)0x0;
    if (__dest != (char *)0x0) {
      pcVar4 = strcpy(__dest,src);
      return pcVar4;
    }
  }
  else {
LAB_003d27fc:
    sVar3 = strlen(src);
    lVar9 = sVar3 + 1;
    __ptr = malloc(lVar9 * 3);
    pcVar4 = (char *)0x0;
    if (__ptr != (void *)0x0) {
      sVar3 = 0;
      if (lVar9 != 0) {
        lVar11 = 0;
        do {
          pbVar1 = (byte *)(src + lVar11);
          lVar11 = lVar11 + 1;
          uVar12 = (ulong)tblofs[*pbVar1];
          uVar13 = (ulong)tblofs[(ulong)*pbVar1 + 1];
          if (tblofs[*pbVar1] < tblofs[(ulong)*pbVar1 + 1]) {
            uVar5 = uVar13;
            if (uVar13 < uVar12 + 1) {
              uVar5 = uVar12 + 1;
            }
            memcpy((void *)((long)__ptr + sVar3),"" + uVar12,uVar5 - uVar12);
            uVar5 = uVar13 - uVar12;
            if ((3 < uVar5) && (uVar8 = uVar5 & 0xfffffffffffffffc, uVar8 != 0)) {
              lVar14 = 0;
              uVar12 = uVar8 + uVar12;
              lVar15 = 0;
              lVar16 = 0;
              uVar10 = uVar8;
              do {
                sVar3 = sVar3 + 1;
                lVar14 = lVar14 + 1;
                uVar10 = uVar10 - 4;
                lVar15 = lVar15 + 1;
                lVar16 = lVar16 + 1;
              } while (uVar10 != 0);
              sVar3 = lVar15 + sVar3 + lVar16 + lVar14;
              if (uVar5 == uVar8) goto LAB_003d28dc;
            }
            do {
              uVar12 = uVar12 + 1;
              sVar3 = sVar3 + 1;
            } while (uVar12 < uVar13);
          }
LAB_003d28dc:
        } while (lVar11 != lVar9);
      }
      pcVar4 = realloc(__ptr,sVar3);
      if (pcVar4 == (char *)0x0) {
        free(__ptr);
        pcVar4 = (char *)0x0;
      }
    }
  }
  return pcVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d26e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x3d26e0` | **CBRANCH** | `` | `(ram, 0x3d27fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3d26e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x3d26e8` | **INT_NOTEQUAL** | `(unique, 0x1000011e, 1)` | `(unique, 0x1000011d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x3d26e8` | **CBRANCH** | `` | `(ram, 0x3d27c4, 1), (unique, 0x1000011e, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3d26e8` | **MULTIEQUAL** | `(unique, 0x1000011d, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3d26e8` | **MULTIEQUAL** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000158, 8), (unique, 0x10000160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3d26e8` | **COPY** | `(unique, 0x10000158, 8)` | `(unique, 0x10000170, 8)` | Direct copy/assignment of a value |
| 8 | `0x3d26e8` | **CAST** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x3d26f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000011f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3d26fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000178, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 11 | `0x3d26fc` | **CBRANCH** | `` | `(ram, 0x3d27b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3d26fc` | **CAST** | `(unique, 0x10000178, 1)` | `(unique, 0x1000011d, 1)` | Type cast without changing bit representation |
| 13 | `0x3d2700` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x1000011d, 1), (const, 0x3e, 1)` | Integer addition |
| 14 | `0x3d270c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3b, 1), (unique, 0x10000179, 1)` | Unsigned integer less-than (<) |
| 15 | `0x3d270c` | **CBRANCH** | `` | `(ram, 0x3d27fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3d270c` | **CAST** | `(unique, 0x10000179, 1)` | `(unique, 0x22f00, 1)` | Type cast without changing bit representation |
| 17 | `0x3d2714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000011d, 1), (const, 0xef, 1)` | Integer equality comparison (==) |
| 18 | `0x3d2718` | **CBRANCH** | `` | `(ram, 0x3d2734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3d2718` | **COPY** | `(unique, 0x10000168, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x3d271c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000011d, 1), (const, 0xc2, 1)` | Integer equality comparison (==) |
| 21 | `0x3d2720` | **CBRANCH** | `` | `(ram, 0x3d2750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3d2724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 23 | `0x3d2728` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0xa0, 1)` | Unsigned integer less-than (<) |
| 24 | `0x3d272c` | **CBRANCH** | `` | `(ram, 0x3d275c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3d2734` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 26 | `0x3d2738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xbf, 1)` | Integer equality comparison (==) |
| 27 | `0x3d273c` | **CBRANCH** | `` | `(ram, 0x3d2770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3d2740` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011f, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3d2740` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x3d2748` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0xbd, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 31 | `0x3d2748` | **CBRANCH** | `` | `(ram, 0x3d2770, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3d2754` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xdf, 1), (unique, 0x1000011d, 1)` | Unsigned integer less-than (<) |
| 33 | `0x3d2758` | **CBRANCH** | `` | `(ram, 0x3d2768, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3d275c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 35 | `0x3d2768` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000011d, 1), (const, 0xf0, 1)` | Unsigned integer less-than (<) |
| 36 | `0x3d276c` | **CBRANCH** | `` | `(ram, 0x3d277c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3d2770` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 38 | `0x3d2780` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf7, 1), (unique, 0x1000011d, 1)` | Unsigned integer less-than (<) |
| 39 | `0x3d2784` | **CBRANCH** | `` | `(ram, 0x3d2794, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3d2788` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 41 | `0x3d2794` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000011d, 1), (const, 0xfc, 1)` | Unsigned integer less-than (<) |
| 42 | `0x3d2798` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 43 | `0x3d2798` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3d2798` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 45 | `0x3d279c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x3d279c` | **CBRANCH** | `` | `(ram, 0x3d27b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3d279c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3d279c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3d279c` | **COPY** | `(unique, 0x10000138, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 50 | `0x3d27a0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3d27a0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 52 | `0x3d27a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000168, 8), (unique, 0x10000138, 8), (unique, 0x10000168...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3d27a0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3d27a4` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 55 | `0x3d27a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x49f00, 1), (const, 0xc0, 1)` | Bitwise AND |
| 56 | `0x3d27ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x80, 1)` | Integer inequality comparison (!=) |
| 57 | `0x3d27b0` | **CBRANCH** | `` | `(ram, 0x3d279c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3d27b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 59 | `0x3d27b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3d27c0` | **COPY** | `(unique, 0x10000160, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 61 | `0x3d27c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x3d27cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x3d27d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x23700, 8)` | Direct function call |
| 64 | `0x3d27d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x3d27d4` | **CBRANCH** | `` | `(ram, 0x3d2900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3d27d4` | **COPY** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x3d27f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x3d27f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 69 | `0x3d2800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x3d2804` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 71 | `0x3d2808` | **INT_MULT** | `(unique, 0x100000b4, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 72 | `0x3d280c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 73 | `0x3d2814` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x3d2814` | **CBRANCH** | `` | `(ram, 0x3d2900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3d2814` | **COPY** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x3d2818` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x3d281c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x3d281c` | **CBRANCH** | `` | `(ram, 0x3d28e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3d2830` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x3d2840` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3d2840` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 82 | `0x3d2840` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x3d2840` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3d2840` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3d2840` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 86 | `0x3d2844` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 87 | `0x3d2848` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0x81a964, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3d2848` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000dd, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3d284c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 90 | `0x3d284c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 91 | `0x3d2850` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 92 | `0x3d2850` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 93 | `0x3d2850` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0x81a964, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3d2850` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 95 | `0x3d2850` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e5, 8), (unique, 0x1000010d, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3d2854` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 97 | `0x3d2858` | **CBRANCH** | `` | `(ram, 0x3d28dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3d285c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 99 | `0x3d2864` | **INT_LESS** | `(unique, 0x3900, 1)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 100 | `0x3d2864` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3d2864` | **INT_ADD** | `(unique, 0x3c900, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 102 | `0x3d2864` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x10000128, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3d2864` | **COPY** | `(unique, 0x10000128, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 104 | `0x3d2868` | **INT_ADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (register, 0x40a8, 8)` | Integer addition |
| 105 | `0x3d2868` | **CAST** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x3d2868` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 107 | `0x3d286c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000f5, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3d286c` | **COPY** | `(unique, 0x100000f5, 8)` | `(const, 0x81ab66, 8)` | Direct copy/assignment of a value |
| 109 | `0x3d2870` | **INT_SUB** | `(register, 0x4010, 8)` | `(unique, 0x3c900, 8), (register, 0x40d0, 8)` | Integer subtraction |
| 110 | `0x3d2874` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (regi...` | Direct function call |
| 111 | `0x3d2878` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8)` | Integer subtraction |
| 112 | `0x3d287c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 113 | `0x3d2880` | **CBRANCH** | `` | `(ram, 0x3d28cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3d2888` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Bitwise AND |
| 115 | `0x3d288c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x3d288c` | **CBRANCH** | `` | `(ram, 0x3d28cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3d2890` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x3d2894` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x40d0, 8)` | Integer addition |
| 119 | `0x3d289c` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x3d289c` | **COPY** | `(register, 0x5028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 121 | `0x3d28a0` | **COPY** | `(unique, 0x10000150, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 122 | `0x3d28a4` | **INT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x1, 8)` | Integer addition |
| 123 | `0x3d28a4` | **INT_ADD** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (const, 0x1, 8)` | Integer addition |
| 124 | `0x3d28a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000150, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3d28a4` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x40a8, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3d28a4` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3d28a4` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3d28a4` | **MULTIEQUAL** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (register, 0x5028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3d28a8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer subtraction |
| 130 | `0x3d28ac` | **INT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0x1, 8)` | Integer addition |
| 131 | `0x3d28ac` | **INT_ADD** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (const, 0x1, 8)` | Integer addition |
| 132 | `0x3d28b0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x3d28b0` | **CBRANCH** | `` | `(ram, 0x3d28a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3d28b4` | **INT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Integer addition |
| 135 | `0x3d28b4` | **INT_ADD** | `(register, 0x5008, 8)` | `(register, 0x5028, 8), (register, 0x5008, 8)` | Integer addition |
| 136 | `0x3d28bc` | **INT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5008, 8)` | Integer addition |
| 137 | `0x3d28c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 138 | `0x3d28c8` | **CBRANCH** | `` | `(ram, 0x3d28dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3d28cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 140 | `0x3d28cc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x5000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3d28cc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (unique, 0x24100, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3d28d0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40d8, 8)` | Unsigned integer less-than (<) |
| 143 | `0x3d28d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 144 | `0x3d28d8` | **CBRANCH** | `` | `(ram, 0x3d28cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3d28dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 146 | `0x3d28dc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x5000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3d28e0` | **CBRANCH** | `` | `(ram, 0x3d2840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3d28e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3d28ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 150 | `0x3d28f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 151 | `0x3d28f0` | **CBRANCH** | `` | `(ram, 0x3d2900, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3d28f8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 153 | `0x3d28fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 154 | `0x3d2900` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000cd, 8), (register, 0x4000, 8), (register, 0x4000, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3d291c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar16 | (register, 0x5028, 8) | ? | — | 300 | 1379 | 1079 |
| lVar16 | (register, 0x5028, 8) | ? | — | 290 | 1379 | 1089 |
| lVar16 | (register, 0x5028, 8) | ? | — | 300 | 1379 | 1079 |
| pbVar1 | (unique, 0xe300, 8) | ? | — | 181 | 1698 | 1517 |
| pbVar1 | (unique, 0x1000011f, 8) | ? | — | 56 | 1684 | 1628 |
| pbVar1 | (unique, 0x10000158, 8) | ? | — | 1684 | 1692 | 8 |
| pbVar1 | (unique, 0x10000160, 8) | ? | — | 1684 | 1693 | 9 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 44 | 1682 | 1638 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 421 | 1682 | 1261 |
| bVar2 | (unique, 0x1000011d, 1) | ? | — | 46 | 1696 | 1650 |
| __dest | (register, 0x4000, 8) | ? | — | 437 | 480 | 43 |
| sVar3 | (unique, 0x23700, 8) | ? | — | 348 | 1269 | 921 |
| sVar3 | (register, 0x4000, 8) | ? | — | 129 | 133 | 4 |
| sVar3 | (register, 0x4000, 8) | ? | — | 428 | 432 | 4 |
| sVar3 | (register, 0x40a8, 8) | ? | — | 368 | 1270 | 902 |
| sVar3 | (register, 0x40a8, 8) | ? | — | 150 | 1271 | 1121 |
| sVar3 | (register, 0x40a8, 8) | ? | — | 348 | 1269 | 921 |
| sVar3 | (register, 0x40a8, 8) | ? | — | 1268 | 1271 | 3 |
| sVar3 | (register, 0x40a8, 8) | ? | — | 239 | 1309 | 1070 |
| sVar3 | (register, 0x5000, 8) | ? | — | 294 | 1309 | 1015 |
| sVar3 | (register, 0x5000, 8) | ? | — | 314 | 1269 | 955 |
| sVar3 | (register, 0x5000, 8) | ? | — | 294 | 1309 | 1015 |
| __ptr | (register, 0x4000, 8) | ? | — | 146 | 1699 | 1553 |
| pcVar4 | (unique, 0x100000cd, 8) | ? | — | 1104 | 1666 | 562 |
| pcVar4 | (unique, 0x100000d5, 8) | ? | — | 1104 | 1667 | 563 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 415 | 1104 | 689 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 368 | 1104 | 736 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 374 | 1104 | 730 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 480 | 481 | 1 |
| uVar5 | (unique, 0x3c900, 8) | ? | — | 250 | 863 | 613 |
| uVar5 | (unique, 0x3c900, 8) | ? | — | 234 | 863 | 629 |
| uVar5 | (unique, 0x10000128, 8) | ? | — | 863 | 1686 | 823 |
| uVar5 | (register, 0x4040, 8) | ? | — | 253 | 322 | 69 |
| pbVar6 | (unique, 0x23700, 8) | ? | — | 56 | 1694 | 1638 |
| pbVar6 | (register, 0x4048, 8) | ? | — | 421 | 1693 | 1272 |
| pbVar6 | (register, 0x4048, 8) | ? | — | 1155 | 1688 | 533 |
| pbVar6 | (register, 0x4048, 8) | ? | — | 483 | 1155 | 672 |
| pbVar7 | (unique, 0x10000138, 8) | ? | — | 1158 | 1688 | 530 |
| pbVar7 | (unique, 0x10000168, 8) | ? | — | 1158 | 1694 | 536 |
| pbVar7 | (register, 0x4048, 8) | ? | — | 483 | 1158 | 675 |
| uVar8 | (register, 0x4048, 8) | ? | — | 270 | 1691 | 1421 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 133 | 1486 | 1353 |
| lVar9 | (unique, 0x34c00, 8) | ? | — | 560 | 1196 | 636 |
| lVar9 | (unique, 0x34c00, 8) | ? | — | 563 | 1196 | 633 |
| lVar9 | (register, 0x4050, 8) | ? | — | 486 | 1197 | 711 |
| lVar9 | (register, 0x4050, 8) | ? | — | 416 | 1197 | 781 |
| lVar9 | (register, 0x4050, 8) | ? | — | 501 | 1197 | 696 |
| lVar9 | (register, 0x4050, 8) | ? | — | 486 | 1196 | 710 |
| lVar9 | (register, 0x4050, 8) | ? | — | 527 | 1197 | 670 |
| lVar9 | (register, 0x4050, 8) | ? | — | 546 | 1197 | 651 |
| uVar10 | (unique, 0x10000150, 8) | ? | — | 1199 | 1691 | 492 |
| uVar10 | (register, 0x4050, 8) | ? | — | 298 | 1199 | 901 |
| uVar10 | (register, 0x4050, 8) | ? | — | 298 | 1199 | 901 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 186 | 1279 | 1093 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 180 | 1279 | 1099 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 160 | 1279 | 1119 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 332 | 1285 | 953 |
| uVar12 | (unique, 0x24100, 8) | ? | — | 281 | 1285 | 1004 |
| uVar12 | (register, 0x40d0, 8) | ? | — | 332 | 1285 | 953 |
| uVar12 | (register, 0x40d0, 8) | ? | — | 200 | 1285 | 1085 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 203 | 1686 | 1483 |
| lVar14 | (register, 0x5008, 8) | ? | — | 295 | 1323 | 1028 |
| lVar14 | (register, 0x5008, 8) | ? | — | 275 | 1323 | 1048 |
| lVar14 | (register, 0x5008, 8) | ? | — | 295 | 1323 | 1028 |
| src | (register, 0x4000, 8) | ? | — | 44 | 1695 | 1651 |
| force | (register, 0x4008, 4) | ? | — | 41 | 41 | 0 |
| lVar15 | (register, 0x5020, 8) | ? | — | 299 | 1365 | 1066 |
| lVar15 | (register, 0x5020, 8) | ? | — | 289 | 1365 | 1076 |
| lVar15 | (register, 0x5020, 8) | ? | — | 299 | 1365 | 1066 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| src | char * | 1 |
| force | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __dest | char * | (register, 0x4000, 8) |
| sVar3 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar3 | typedef size_t ulong | (register, 0x4000, 8) |
| __ptr | void * | (register, 0x4000, 8) |
| pcVar4 | char * | (register, 0x4000, 8) |
| pcVar4 | char * | (register, 0x4000, 8) |
| pcVar4 | char * | (register, 0x4000, 8) |
| pcVar4 | char * | (register, 0x4000, 8) |
| src | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar16 | (register, 0x5028, 8) | 0x3d28a4 | INT_ADD@0x3d28ac |
| pbVar1 | (unique, 0x1000011f, 8) | 0x3d26e8 | PTRADD@0x3d26f8, PTRADD@0x3d2740 |
| bVar2 | (unique, 0x1000011d, 1) | 0x3d26e8 | INT_NOTEQUAL@0x3d26e8, CAST@0x3d26fc, INT_ADD@0x3d2700, INT_EQUAL@0x3d2714, INT_EQUAL@0... |
| sVar3 | (register, 0x40a8, 8) | 0x3d28e4 | CALL@0x3d28ec |
| sVar3 | (register, 0x40a8, 8) | 0x3d28cc | INT_ADD@0x3d28d4 |
| sVar3 | (register, 0x40a8, 8) | 0x3d28dc | MULTIEQUAL@0x3d2840, MULTIEQUAL@0x3d28e4 |
| sVar3 | (register, 0x40a8, 8) | 0x3d2840 | INT_ADD@0x3d2868, MULTIEQUAL@0x3d28a4, MULTIEQUAL@0x3d28cc, MULTIEQUAL@0x3d28cc, MULTIE... |
| sVar3 | (register, 0x5000, 8) | 0x3d28a4 | INT_ADD@0x3d28a4 |
| pcVar4 | (register, 0x4000, 8) | 0x3d2900 | RETURN@0x3d291c |
| uVar5 | (unique, 0x3c900, 8) | 0x3d2864 | INT_SUB@0x3d2870 |
| pbVar6 | (register, 0x4048, 8) | 0x3d27b8 | COPY@0x3d27c0, LOAD@0x3d27b8 |
| pbVar6 | (register, 0x4048, 8) | 0x3d279c | COPY@0x3d279c, MULTIEQUAL@0x3d27b8 |
| pbVar7 | (register, 0x4048, 8) | 0x3d27a0 | PTRADD@0x3d27a0, LOAD@0x3d27a0 |
| lVar9 | (register, 0x4050, 8) | 0x3d27a0 | INT_ADD@0x3d27a4 |
| lVar9 | (register, 0x4050, 8) | 0x3d279c | MULTIEQUAL@0x3d27a0, INT_NOTEQUAL@0x3d279c |
| uVar10 | (register, 0x4050, 8) | 0x3d28a4 | INT_SUB@0x3d28a8 |
| lVar11 | (register, 0x40c8, 8) | 0x3d2840 | PTRADD@0x3d2840, INT_ADD@0x3d2844 |
| uVar12 | (register, 0x40d0, 8) | 0x3d28cc | INT_ADD@0x3d28cc |
| lVar14 | (register, 0x5008, 8) | 0x3d28a4 | INT_ADD@0x3d28a4 |
| lVar15 | (register, 0x5020, 8) | 0x3d28a4 | INT_ADD@0x3d28ac |

### SSA Def-Use Graph

Nodes: 69 | Edges: 199

## Decompiler AST

Nodes: 352 | Edges: 351

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d26bc | — |
| block_1 | BlockNode | B1 | 0x3d26e4 | — |
| block_2 | BlockNode | B2 | 0x3d26e8 | — |
| block_3 | BlockNode | B3 | 0x3d26f4 | — |
| block_4 | BlockNode | B4 | 0x3d2700 | — |
| block_5 | BlockNode | B5 | 0x3d2710 | — |
| block_6 | BlockNode | B6 | 0x3d2734 | — |
| block_7 | BlockNode | B7 | 0x3d2740 | — |
| block_8 | BlockNode | B8 | 0x3d271c | — |
| block_9 | BlockNode | B9 | 0x3d2750 | — |
| block_10 | BlockNode | B10 | 0x3d2768 | — |
| block_11 | BlockNode | B11 | 0x3d2770 | — |
| block_12 | BlockNode | B12 | 0x3d277c | — |
| block_13 | BlockNode | B13 | 0x3d2794 | — |
| block_14 | BlockNode | B14 | 0x3d2798 | — |
| block_15 | BlockNode | B15 | 0x3d2788 | — |
| block_16 | BlockNode | B16 | 0x3d2724 | — |
| block_17 | BlockNode | B17 | 0x3d275c | — |
| block_18 | BlockNode | B18 | 0x3d27a0 | — |
| block_19 | BlockNode | B19 | 0x3d27fc | — |
| block_20 | BlockNode | B20 | 0x3d2818 | — |
| block_21 | BlockNode | B21 | 0x3d2820 | — |
| block_22 | BlockNode | B22 | 0x3d2840 | — |
| block_23 | BlockNode | B23 | 0x3d285c | — |
| block_24 | BlockNode | B24 | 0x3d2864 | — |
| block_25 | BlockNode | B25 | 0x3d2864 | — |
| block_26 | BlockNode | B26 | 0x3d2884 | — |
| block_27 | BlockNode | B27 | 0x3d2890 | — |
| block_28 | BlockNode | B28 | 0x3d28a4 | — |
| block_29 | BlockNode | B29 | 0x3d28b4 | — |
| block_30 | BlockNode | B30 | 0x3d28cc | — |
| block_31 | BlockNode | B31 | 0x3d28dc | — |
| block_32 | BlockNode | B32 | 0x3d28e4 | — |
| block_33 | BlockNode | B33 | 0x3d28f4 | — |
| block_34 | BlockNode | B34 | 0x3d279c | — |
| block_35 | BlockNode | B35 | 0x3d27b8 | — |
| block_36 | BlockNode | B36 | 0x3d27c4 | — |
| block_37 | BlockNode | B37 | 0x3d27d8 | — |
| block_38 | BlockNode | B38 | 0x3d2900 | — |
| stmt_0 | StmtNode | assignment | 0x3d26e0 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3d26e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3d27fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3d26e4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d26e8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000011e, 1) (unique, 0x1000011d, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x3d26e8 | 4 |
| expr_9 | ExprNode | None (ram, 0x3d27c4, 1), (unique, 0x1000011e, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d26e8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000011d, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d26e8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000158, 8), (unique, 0x10000160, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d26e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000170, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d26e8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d26f8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011f, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d26fc | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000178, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3d26fc | 11 |
| expr_23 | ExprNode | None (ram, 0x3d27b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d26fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000178, 1) (unique, 0x1000011d, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d2700 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 1) (unique, 0x1000011d, 1), (const, 0x3e, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d270c | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (const, 0x3b, 1), (unique, 0x10000179, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x3d270c | 15 |
| expr_31 | ExprNode | None (ram, 0x3d27fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d270c | 16 |
| expr_33 | ExprNode | (unique, 0x10000179, 1) (unique, 0x22f00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d2714 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x1000011d, 1), (const, 0xef, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3d2718 | 18 |
| expr_37 | ExprNode | None (ram, 0x3d2734, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d2718 | 19 |
| expr_39 | ExprNode | (unique, 0x10000168, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d271c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x1000011d, 1), (const, 0xc2, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x3d2720 | 21 |
| expr_43 | ExprNode | None (ram, 0x3d2750, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x3d2724 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d2728 | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (const, 0xa0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x3d272c | 24 |
| expr_49 | ExprNode | None (ram, 0x3d275c, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | load | 0x3d2734 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d2738 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xbf, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x3d273c | 27 |
| expr_55 | ExprNode | None (ram, 0x3d2770, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d2740 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011f, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3d2740 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d2748 | 30 |
| expr_61 | ExprNode | (unique, 0x2000, 1) (const, 0xbd, 1), (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x3d2748 | 31 |
| expr_63 | ExprNode | None (ram, 0x3d2770, 1), (unique, 0x2000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d2754 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (const, 0xdf, 1), (unique, 0x1000011d, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x3d2758 | 33 |
| expr_67 | ExprNode | None (ram, 0x3d2768, 1), (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d275c | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d2768 | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (unique, 0x1000011d, 1), (const, 0xf0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x3d276c | 36 |
| expr_73 | ExprNode | None (ram, 0x3d277c, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d2770 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d2780 | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (const, 0xf7, 1), (unique, 0x1000011d, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x3d2784 | 39 |
| expr_79 | ExprNode | None (ram, 0x3d2794, 1), (register, 0x105, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d2788 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (const, 0x3, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d2794 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x1000011d, 1), (const, 0xfc, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d2798 | 42 |
| expr_85 | ExprNode | (unique, 0x34c00, 8) (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3d2798 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d2798 | 44 |
| expr_89 | ExprNode | (unique, 0x34c00, 8) (const, 0x5, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d279c | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3d279c | 46 |
| expr_93 | ExprNode | None (ram, 0x3d27b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d279c | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x3d279c | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x34c00, 8), (unique, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x3d279c | 49 |
| expr_99 | ExprNode | (unique, 0x10000138, 8) (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d27a0 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3d27a0 | 51 |
| expr_103 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d27a0 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x10000168, 8), (unique, 0x10000138, 8), (uniq... | — | — |
| stmt_106 | StmtNode | assignment | 0x3d27a0 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_108 | StmtNode | assignment | 0x3d27a4 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d27a8 | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 1) (unique, 0x49f00, 1), (const, 0xc0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d27ac | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x80, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x3d27b0 | 57 |
| expr_115 | ExprNode | None (ram, 0x3d279c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x3d27b8 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d27b8 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d27c0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000160, 8) (register, 0x4048, 8) | — | — |
| stmt_122 | StmtNode | call | 0x3d27c8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d27cc | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | call | 0x3d27d0 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d27d4 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3d27d4 | 65 |
| expr_131 | ExprNode | None (ram, 0x3d2900, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d27d4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | call | 0x3d27f8 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_136 | StmtNode | return | 0x3d27f8 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3d2800 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d2804 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d2808 | 71 |
| expr_143 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x23700, 8), (const, 0x3, 8) | — | — |
| stmt_144 | StmtNode | call | 0x3d280c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d2814 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3d2814 | 74 |
| expr_149 | ExprNode | None (ram, 0x3d2900, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3d2814 | 75 |
| expr_151 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3d2818 | 76 |
| expr_153 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d281c | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x3d281c | 78 |
| expr_157 | ExprNode | None (ram, 0x3d28e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d2830 | 79 |
| expr_159 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d2840 | 80 |
| expr_161 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_162 | StmtNode | load | 0x3d2840 | 81 |
| expr_163 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d2840 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (unique, 0x4a300, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d2840 | 83 |
| expr_167 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d2840 | 84 |
| expr_169 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d2840 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d2844 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d2848 | 87 |
| expr_175 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0x81a964, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3d2848 | 88 |
| expr_177 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000dd, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_178 | StmtNode | load | 0x3d284c | 89 |
| expr_179 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d284c | 90 |
| expr_181 | ExprNode | (register, 0x40d0, 8) (unique, 0x4a500, 2) | — | — |
| stmt_182 | StmtNode | load | 0x3d2850 | 91 |
| expr_183 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d2850 | 92 |
| expr_185 | ExprNode | (register, 0x40d8, 8) (unique, 0x4a500, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x3d2850 | 93 |
| expr_187 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0x81a964, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3d2850 | 94 |
| expr_189 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3d2850 | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e5, 8), (unique, 0x1000010d, 8), (const,... | — | — |
| stmt_192 | StmtNode | assignment | 0x3d2854 | 96 |
| expr_193 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x3d2858 | 97 |
| expr_195 | ExprNode | None (ram, 0x3d28dc, 1), (register, 0x105, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3d285c | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3d2864 | 99 |
| expr_199 | ExprNode | (unique, 0x3900, 1) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x3d2864 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3d2864 | 101 |
| expr_203 | ExprNode | (unique, 0x3c900, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d2864 | 102 |
| expr_205 | ExprNode | (unique, 0x3c900, 8) (unique, 0x10000128, 8), (unique, 0x3c900, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3d2864 | 103 |
| expr_207 | ExprNode | (unique, 0x10000128, 8) (register, 0x40d8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3d2868 | 104 |
| expr_209 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (register, 0x40a8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3d2868 | 105 |
| expr_211 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d2868 | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3d286c | 107 |
| expr_215 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000f5, 8), (register, 0x40d0, 8), (const, ... | — | — |
| stmt_216 | StmtNode | assignment | 0x3d286c | 108 |
| expr_217 | ExprNode | (unique, 0x100000f5, 8) (const, 0x81ab66, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3d2870 | 109 |
| expr_219 | ExprNode | (register, 0x4010, 8) (unique, 0x3c900, 8), (register, 0x40d0, 8) | — | — |
| stmt_220 | StmtNode | call | 0x3d2874 | 110 |
| expr_221 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (registe... | — | — |
| stmt_222 | StmtNode | assignment | 0x3d2878 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (register, 0x40d8, 8), (register, 0x40d0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3d287c | 112 |
| expr_225 | ExprNode | (register, 0x105, 1) (const, 0x3, 8), (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x3d2880 | 113 |
| expr_227 | ExprNode | None (ram, 0x3d28cc, 1), (register, 0x105, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3d2888 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3d288c | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x3d288c | 116 |
| expr_233 | ExprNode | None (ram, 0x3d28cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3d2890 | 117 |
| expr_235 | ExprNode | (register, 0x5008, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3d2894 | 118 |
| expr_237 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x40d0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3d289c | 119 |
| expr_239 | ExprNode | (register, 0x5020, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3d289c | 120 |
| expr_241 | ExprNode | (register, 0x5028, 8) (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3d28a0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000150, 8) (register, 0x4048, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3d28a4 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3d28a4 | 123 |
| expr_247 | ExprNode | (register, 0x5008, 8) (register, 0x5008, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3d28a4 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 8) (unique, 0x10000150, 8), (register, 0x4050, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3d28a4 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 8) (register, 0x40a8, 8), (register, 0x5000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3d28a4 | 126 |
| expr_253 | ExprNode | (register, 0x5008, 8) (register, 0x5008, 8), (register, 0x5008, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3d28a4 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3d28a4 | 128 |
| expr_257 | ExprNode | (register, 0x5028, 8) (register, 0x5028, 8), (register, 0x5028, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3d28a8 | 129 |
| expr_259 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3d28ac | 130 |
| expr_261 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3d28ac | 131 |
| expr_263 | ExprNode | (register, 0x5028, 8) (register, 0x5028, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3d28b0 | 132 |
| expr_265 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x3d28b0 | 133 |
| expr_267 | ExprNode | None (ram, 0x3d28a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3d28b4 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3d28b4 | 135 |
| expr_271 | ExprNode | (register, 0x5008, 8) (register, 0x5028, 8), (register, 0x5008, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3d28bc | 136 |
| expr_273 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5008, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3d28c0 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x3d28c8 | 138 |
| expr_277 | ExprNode | None (ram, 0x3d28dc, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3d28cc | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3d28cc | 140 |
| expr_281 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_282 | StmtNode | assignment | 0x3d28cc | 141 |
| expr_283 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8), (unique, ... | — | — |
| stmt_284 | StmtNode | assignment | 0x3d28d0 | 142 |
| expr_285 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40d8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3d28d4 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x3d28d8 | 144 |
| expr_289 | ExprNode | None (ram, 0x3d28cc, 1), (register, 0x105, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3d28dc | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3d28dc | 146 |
| expr_293 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x5000, 8), (unique, ... | — | — |
| stmt_294 | StmtNode | branch | 0x3d28e0 | 147 |
| expr_295 | ExprNode | None (ram, 0x3d2840, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3d28e4 | 148 |
| expr_297 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_298 | StmtNode | call | 0x3d28ec | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_300 | StmtNode | assignment | 0x3d28f0 | 150 |
| expr_301 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x3d28f0 | 151 |
| expr_303 | ExprNode | None (ram, 0x3d2900, 1), (unique, 0x31400, 1) | — | — |
| stmt_304 | StmtNode | call | 0x3d28f8 | 152 |
| expr_305 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3d28fc | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3d2900 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (unique, 0x100000cd, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_310 | StmtNode | return | 0x3d291c | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d26e0 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3d26e0 | if ((unique, 0x31300, 1)) goto (ram, 0x3d27fc, 1) |  | (ram, 0x3d27fc, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x3d26e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x3d26e8 | (unique, 0x1000011e, 1) = int_notequal((unique, 0x1000011d, 1), (const, 0x0, 1)) | (unique, 0x1000011e, 1) | (unique, 0x1000011d, 1), (const, 0x0, 1) | inferred |
| 4 | 0x3d26e8 | if ((unique, 0x1000011e, 1)) goto (ram, 0x3d27c4, 1) |  | (ram, 0x3d27c4, 1), (unique, 0x1000011e, 1) | inferred |
| 5 | 0x3d26e8 | (unique, 0x1000011d, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000011d, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 6 | 0x3d26e8 | (unique, 0x1000011f, 8) = phi((unique, 0x10000158, 8), (unique, 0x10000160, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000158, 8), (unique, 0x10000160, 8) | inferred |
| 7 | 0x3d26e8 | (unique, 0x10000158, 8) = copy((unique, 0x10000170, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000170, 8) | inferred |
| 8 | 0x3d26e8 | (unique, 0x10000170, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x3d26f8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000011f, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011f, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 10 | 0x3d26fc | (unique, 0x30c00, 1) = int_sless((unique, 0x10000178, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000178, 1), (const, 0x0, 1) | inferred |
| 11 | 0x3d26fc | if ((unique, 0x30c00, 1)) goto (ram, 0x3d27b8, 1) |  | (ram, 0x3d27b8, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x3d26fc | (unique, 0x10000178, 1) = cast((unique, 0x1000011d, 1)) | (unique, 0x10000178, 1) | (unique, 0x1000011d, 1) | inferred |
| 13 | 0x3d2700 | (unique, 0x22f00, 1) = (unique, 0x1000011d, 1) + (const, 0x3e, 1) | (unique, 0x22f00, 1) | (unique, 0x1000011d, 1), (const, 0x3e, 1) | exact |
| 14 | 0x3d270c | (unique, 0x1d00, 1) = int_less((const, 0x3b, 1), (unique, 0x10000179, 1)) | (unique, 0x1d00, 1) | (const, 0x3b, 1), (unique, 0x10000179, 1) | inferred |
| 15 | 0x3d270c | if ((unique, 0x1d00, 1)) goto (ram, 0x3d27fc, 1) |  | (ram, 0x3d27fc, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x3d270c | (unique, 0x10000179, 1) = cast((unique, 0x22f00, 1)) | (unique, 0x10000179, 1) | (unique, 0x22f00, 1) | inferred |
| 17 | 0x3d2714 | (register, 0x108, 1) = int_equal((unique, 0x1000011d, 1), (const, 0xef, 1)) | (register, 0x108, 1) | (unique, 0x1000011d, 1), (const, 0xef, 1) | inferred |
| 18 | 0x3d2718 | if ((register, 0x108, 1)) goto (ram, 0x3d2734, 1) |  | (ram, 0x3d2734, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3d2718 | (unique, 0x10000168, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000168, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x3d271c | (register, 0x108, 1) = int_equal((unique, 0x1000011d, 1), (const, 0xc2, 1)) | (register, 0x108, 1) | (unique, 0x1000011d, 1), (const, 0xc2, 1) | inferred |
| 21 | 0x3d2720 | if ((register, 0x108, 1)) goto (ram, 0x3d2750, 1) |  | (ram, 0x3d2750, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3d2724 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 23 | 0x3d2728 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0xa0, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0xa0, 1) | inferred |
| 24 | 0x3d272c | if ((register, 0x105, 1)) goto (ram, 0x3d275c, 1) |  | (ram, 0x3d275c, 1), (register, 0x105, 1) | inferred |
| 25 | 0x3d2734 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 26 | 0x3d2738 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xbf, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xbf, 1) | inferred |
| 27 | 0x3d273c | if ((register, 0x108, 1)) goto (ram, 0x3d2770, 1) |  | (ram, 0x3d2770, 1), (register, 0x108, 1) | inferred |
| 28 | 0x3d2740 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000011f, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011f, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3d2740 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x3d2748 | (unique, 0x2000, 1) = int_less((const, 0xbd, 1), (unique, 0x4a100, 1)) | (unique, 0x2000, 1) | (const, 0xbd, 1), (unique, 0x4a100, 1) | inferred |
| 31 | 0x3d2748 | if ((unique, 0x2000, 1)) goto (ram, 0x3d2770, 1) |  | (ram, 0x3d2770, 1), (unique, 0x2000, 1) | inferred |
| 32 | 0x3d2754 | (register, 0x105, 1) = int_less((const, 0xdf, 1), (unique, 0x1000011d, 1)) | (register, 0x105, 1) | (const, 0xdf, 1), (unique, 0x1000011d, 1) | inferred |
| 33 | 0x3d2758 | if ((register, 0x105, 1)) goto (ram, 0x3d2768, 1) |  | (ram, 0x3d2768, 1), (register, 0x105, 1) | inferred |
| 34 | 0x3d275c | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 35 | 0x3d2768 | (register, 0x105, 1) = int_less((unique, 0x1000011d, 1), (const, 0xf0, 1)) | (register, 0x105, 1) | (unique, 0x1000011d, 1), (const, 0xf0, 1) | inferred |
| 36 | 0x3d276c | if ((register, 0x105, 1)) goto (ram, 0x3d277c, 1) |  | (ram, 0x3d277c, 1), (register, 0x105, 1) | inferred |
| 37 | 0x3d2770 | (register, 0x4050, 8) = copy((const, 0x2, 8)) | (register, 0x4050, 8) | (const, 0x2, 8) | inferred |
| 38 | 0x3d2780 | (register, 0x105, 1) = int_less((const, 0xf7, 1), (unique, 0x1000011d, 1)) | (register, 0x105, 1) | (const, 0xf7, 1), (unique, 0x1000011d, 1) | inferred |
| 39 | 0x3d2784 | if ((register, 0x105, 1)) goto (ram, 0x3d2794, 1) |  | (ram, 0x3d2794, 1), (register, 0x105, 1) | inferred |
| 40 | 0x3d2788 | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 41 | 0x3d2794 | (register, 0x105, 1) = int_less((unique, 0x1000011d, 1), (const, 0xfc, 1)) | (register, 0x105, 1) | (unique, 0x1000011d, 1), (const, 0xfc, 1) | inferred |
| 42 | 0x3d2798 | (unique, 0x34c00, 8) = copy((const, 0x4, 8)) | (unique, 0x34c00, 8) | (const, 0x4, 8) | inferred |
| 43 | 0x3d2798 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 44 | 0x3d2798 | (unique, 0x34c00, 8) = copy((const, 0x5, 8)) | (unique, 0x34c00, 8) | (const, 0x5, 8) | inferred |
| 45 | 0x3d279c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3d279c | if ((unique, 0x31600, 1)) goto (ram, 0x3d27b8, 1) |  | (ram, 0x3d27b8, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x3d279c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x3d279c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8) | inferred |
| 49 | 0x3d279c | (unique, 0x10000138, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000138, 8) | (register, 0x4048, 8) | inferred |
| 50 | 0x3d27a0 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3d27a0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 52 | 0x3d27a0 | (register, 0x4048, 8) = phi((unique, 0x10000168, 8), (unique, 0x10000138, 8), (unique, 0x10000168, 8), (unique, 0x10000168, 8)) | (register, 0x4048, 8) | (unique, 0x10000168, 8), (unique, 0x10000138, 8), (unique, 0x100001... | inferred |
| 53 | 0x3d27a0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 54 | 0x3d27a4 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 55 | 0x3d27a8 | (unique, 0x24300, 1) = int_and((unique, 0x49f00, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x49f00, 1), (const, 0xc0, 1) | inferred |
| 56 | 0x3d27ac | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x80, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x80, 1) | inferred |
| 57 | 0x3d27b0 | if ((register, 0x108, 1)) goto (ram, 0x3d279c, 1) |  | (ram, 0x3d279c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x3d27b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 59 | 0x3d27b8 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 60 | 0x3d27c0 | (unique, 0x10000160, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000160, 8) | (register, 0x4048, 8) | inferred |
| 61 | 0x3d27c8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x3d27cc | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 63 | 0x3d27d0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x3d27d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3d27d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3d2900, 1) |  | (ram, 0x3d2900, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x3d27d4 | (unique, 0x100000d5, 8) = copy((const, 0x0, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x3d27f8 | (register, 0x4000, 8) = (ram, 0x32b850, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x3d27f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x3d2800 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x3d2804 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 71 | 0x3d2808 | (unique, 0x100000b4, 8) = int_mult((unique, 0x23700, 8), (const, 0x3, 8)) | (unique, 0x100000b4, 8) | (unique, 0x23700, 8), (const, 0x3, 8) | inferred |
| 72 | 0x3d280c | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x100000b4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x100000b4, 8) | inferred |
| 73 | 0x3d2814 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3d2814 | if ((unique, 0x31600, 1)) goto (ram, 0x3d2900, 1) |  | (ram, 0x3d2900, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x3d2814 | (unique, 0x100000cd, 8) = copy((const, 0x0, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x3d2818 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x3d281c | (unique, 0x31600, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 78 | 0x3d281c | if ((unique, 0x31600, 1)) goto (ram, 0x3d28e4, 1) |  | (ram, 0x3d28e4, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x3d2830 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x3d2840 | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3d2840 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 82 | 0x3d2840 | (register, 0x4040, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 8) | (unique, 0x4a300, 1) | inferred |
| 83 | 0x3d2840 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 84 | 0x3d2840 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x3d2840 | (unique, 0xe300, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017a, 8) | inferred |
| 86 | 0x3d2844 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 87 | 0x3d2848 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0x81a964, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0x81a964, 8) | inferred |
| 88 | 0x3d2848 | (unique, 0x24100, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100000dd, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 89 | 0x3d284c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 90 | 0x3d284c | (register, 0x40d0, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40d0, 8) | (unique, 0x4a500, 2) | inferred |
| 91 | 0x3d2850 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 92 | 0x3d2850 | (register, 0x40d8, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40d8, 8) | (unique, 0x4a500, 2) | inferred |
| 93 | 0x3d2850 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0x81a964, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0x81a964, 8) | inferred |
| 94 | 0x3d2850 | (unique, 0x1000010d, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x1000010d, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 95 | 0x3d2850 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000e5, 8), (unique, 0x1000010d, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e5, 8), (unique, 0x1000010d, 8), (const, 0x2, 8) | inferred |
| 96 | 0x3d2854 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 97 | 0x3d2858 | if ((register, 0x105, 1)) goto (ram, 0x3d28dc, 1) |  | (ram, 0x3d28dc, 1), (register, 0x105, 1) | inferred |
| 98 | 0x3d285c | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 99 | 0x3d2864 | (unique, 0x3900, 1) = int_less((register, 0x40d8, 8), (unique, 0x23700, 8)) | (unique, 0x3900, 1) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 100 | 0x3d2864 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 101 | 0x3d2864 | (unique, 0x3c900, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x3c900, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 102 | 0x3d2864 | (unique, 0x3c900, 8) = phi((unique, 0x10000128, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x10000128, 8), (unique, 0x3c900, 8) | inferred |
| 103 | 0x3d2864 | (unique, 0x10000128, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000128, 8) | (register, 0x40d8, 8) | inferred |
| 104 | 0x3d2868 | (unique, 0x1000018a, 8) = (unique, 0x10000182, 8) + (register, 0x40a8, 8) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (register, 0x40a8, 8) | exact |
| 105 | 0x3d2868 | (unique, 0x10000182, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x3d2868 | (unique, 0x24100, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000018a, 8) | inferred |
| 107 | 0x3d286c | (unique, 0x24100, 8) = ptradd((unique, 0x100000f5, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000f5, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3d286c | (unique, 0x100000f5, 8) = copy((const, 0x81ab66, 8)) | (unique, 0x100000f5, 8) | (const, 0x81ab66, 8) | inferred |
| 109 | 0x3d2870 | (register, 0x4010, 8) = (unique, 0x3c900, 8) - (register, 0x40d0, 8) | (register, 0x4010, 8) | (unique, 0x3c900, 8), (register, 0x40d0, 8) | exact |
| 110 | 0x3d2874 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (re... | inferred |
| 111 | 0x3d2878 | (register, 0x4040, 8) = (register, 0x40d8, 8) - (register, 0x40d0, 8) | (register, 0x4040, 8) | (register, 0x40d8, 8), (register, 0x40d0, 8) | exact |
| 112 | 0x3d287c | (register, 0x105, 1) = int_less((const, 0x3, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (const, 0x3, 8), (register, 0x4040, 8) | inferred |
| 113 | 0x3d2880 | if ((register, 0x105, 1)) goto (ram, 0x3d28cc, 1) |  | (ram, 0x3d28cc, 1), (register, 0x105, 1) | inferred |
| 114 | 0x3d2888 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | inferred |
| 115 | 0x3d288c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 116 | 0x3d288c | if ((unique, 0x31600, 1)) goto (ram, 0x3d28cc, 1) |  | (ram, 0x3d28cc, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x3d2890 | (register, 0x5008, 8) = copy((const, 0x0, 8)) | (register, 0x5008, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x3d2894 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x40d0, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x40d0, 8) | exact |
| 119 | 0x3d289c | (register, 0x5020, 8) = copy((const, 0x0, 8)) | (register, 0x5020, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x3d289c | (register, 0x5028, 8) = copy((const, 0x0, 8)) | (register, 0x5028, 8) | (const, 0x0, 8) | inferred |
| 121 | 0x3d28a0 | (unique, 0x10000150, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000150, 8) | (register, 0x4048, 8) | inferred |
| 122 | 0x3d28a4 | (register, 0x5000, 8) = (register, 0x5000, 8) + (const, 0x1, 8) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x1, 8) | exact |
| 123 | 0x3d28a4 | (register, 0x5008, 8) = (register, 0x5008, 8) + (const, 0x1, 8) | (register, 0x5008, 8) | (register, 0x5008, 8), (const, 0x1, 8) | exact |
| 124 | 0x3d28a4 | (register, 0x4050, 8) = phi((unique, 0x10000150, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000150, 8), (register, 0x4050, 8) | inferred |
| 125 | 0x3d28a4 | (register, 0x5000, 8) = phi((register, 0x40a8, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x40a8, 8), (register, 0x5000, 8) | inferred |
| 126 | 0x3d28a4 | (register, 0x5008, 8) = phi((register, 0x5008, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5008, 8), (register, 0x5008, 8) | inferred |
| 127 | 0x3d28a4 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8) | inferred |
| 128 | 0x3d28a4 | (register, 0x5028, 8) = phi((register, 0x5028, 8), (register, 0x5028, 8)) | (register, 0x5028, 8) | (register, 0x5028, 8), (register, 0x5028, 8) | inferred |
| 129 | 0x3d28a8 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x4, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x4, 8) | exact |
| 130 | 0x3d28ac | (register, 0x5020, 8) = (register, 0x5020, 8) + (const, 0x1, 8) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0x1, 8) | exact |
| 131 | 0x3d28ac | (register, 0x5028, 8) = (register, 0x5028, 8) + (const, 0x1, 8) | (register, 0x5028, 8) | (register, 0x5028, 8), (const, 0x1, 8) | exact |
| 132 | 0x3d28b0 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 133 | 0x3d28b0 | if ((unique, 0x31400, 1)) goto (ram, 0x3d28a4, 1) |  | (ram, 0x3d28a4, 1), (unique, 0x31400, 1) | inferred |
| 134 | 0x3d28b4 | (register, 0x5000, 8) = (register, 0x5020, 8) + (register, 0x5000, 8) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | exact |
| 135 | 0x3d28b4 | (register, 0x5008, 8) = (register, 0x5028, 8) + (register, 0x5008, 8) | (register, 0x5008, 8) | (register, 0x5028, 8), (register, 0x5008, 8) | exact |
| 136 | 0x3d28bc | (register, 0x5000, 8) = (register, 0x5000, 8) + (register, 0x5008, 8) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5008, 8) | exact |
| 137 | 0x3d28c0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 138 | 0x3d28c8 | if ((register, 0x108, 1)) goto (ram, 0x3d28dc, 1) |  | (ram, 0x3d28dc, 1), (register, 0x108, 1) | inferred |
| 139 | 0x3d28cc | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 140 | 0x3d28cc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x5000, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x5000, 8)... | inferred |
| 141 | 0x3d28cc | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8), (unique, 0x24100, 8),... | inferred |
| 142 | 0x3d28d0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40d8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40d8, 8) | inferred |
| 143 | 0x3d28d4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 144 | 0x3d28d8 | if ((register, 0x105, 1)) goto (ram, 0x3d28cc, 1) |  | (ram, 0x3d28cc, 1), (register, 0x105, 1) | inferred |
| 145 | 0x3d28dc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x3d28dc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x5000, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x5000, 8), (unique, 0x23700, 8) | inferred |
| 147 | 0x3d28e0 | if ((register, 0x108, 1)) goto (ram, 0x3d2840, 1) |  | (ram, 0x3d2840, 1), (register, 0x108, 1) | inferred |
| 148 | 0x3d28e4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 149 | 0x3d28ec | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 150 | 0x3d28f0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x3d28f0 | if ((unique, 0x31400, 1)) goto (ram, 0x3d2900, 1) |  | (ram, 0x3d2900, 1), (unique, 0x31400, 1) | inferred |
| 152 | 0x3d28f8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x3d28fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 154 | 0x3d2900 | (register, 0x4000, 8) = phi((unique, 0x100000cd, 8), (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x100000d5, 8)) | (register, 0x4000, 8) | (unique, 0x100000cd, 8), (register, 0x4000, 8), (register, 0x4000, ... | inferred |
| 155 | 0x3d291c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x3d26bc\n0x3d26e0"]
    BB1["Block 1\n0x3d26e4\n0x3d26e8"]
    BB2["Block 2\n0x3d26e8\n0x3d26e8"]
    BB3["Block 3\n0x3d26f4\n0x3d26fc"]
    BB4["Block 4\n0x3d2700\n0x3d270c"]
    BB5["Block 5\n0x3d2710\n0x3d2718"]
    BB6["Block 6\n0x3d2734\n0x3d273c"]
    BB7["Block 7\n0x3d2740\n0x3d2748"]
    BB8["Block 8\n0x3d271c\n0x3d2720"]
    BB9["Block 9\n0x3d2750\n0x3d2758"]
    BB10["Block 10\n0x3d2768\n0x3d276c"]
    BB11["Block 11\n0x3d2770\n0x3d2774"]
    BB12["Block 12\n0x3d277c\n0x3d2784"]
    BB13["Block 13\n0x3d2794\n0x3d2798"]
    BB14["Block 14\n0x3d2798\n0x3d2798"]
    BB15["Block 15\n0x3d2788\n0x3d278c"]
    BB16["Block 16\n0x3d2724\n0x3d272c"]
    BB17["Block 17\n0x3d275c\n0x3d2760"]
    BB18["Block 18\n0x3d27a0\n0x3d27b0"]
    BB19["Block 19\n0x3d27fc\n0x3d2814"]
    BB20["Block 20\n0x3d2818\n0x3d281c"]
    BB21["Block 21\n0x3d2820\n0x3d283c"]
    BB22["Block 22\n0x3d2840\n0x3d2858"]
    BB23["Block 23\n0x3d285c\n0x3d2864"]
    BB24["Block 24\n0x3d2864\n0x3d2864"]
    BB25["Block 25\n0x3d2864\n0x3d2880"]
    BB26["Block 26\n0x3d2884\n0x3d288c"]
    BB27["Block 27\n0x3d2890\n0x3d28a0"]
    BB28["Block 28\n0x3d28a4\n0x3d28b0"]
    BB29["Block 29\n0x3d28b4\n0x3d28c8"]
    BB30["Block 30\n0x3d28cc\n0x3d28d8"]
    BB31["Block 31\n0x3d28dc\n0x3d28e0"]
    BB32["Block 32\n0x3d28e4\n0x3d28f0"]
    BB33["Block 33\n0x3d28f4\n0x3d28fc"]
    BB34["Block 34\n0x3d279c\n0x3d279c"]
    BB35["Block 35\n0x3d27b8\n0x3d27c0"]
    BB36["Block 36\n0x3d27c4\n0x3d27d4"]
    BB37["Block 37\n0x3d27d8\n0x3d27f8"]
    BB38["Block 38\n0x3d2900\n0x3d291c"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB36
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB35
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB19
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB34
    BB14 -->|"fallthrough"| BB34
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB38
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB32
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB22
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB38
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB18
    BB35 -->|"fallthrough"| BB2
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d26bc | 0x3d26e0 | 0 | 2 |
| 1 | 0x3d26e4 | 0x3d26e8 | 1 | 1 |
| 2 | 0x3d26e8 | 0x3d26e8 | 2 | 2 |
| 3 | 0x3d26f4 | 0x3d26fc | 1 | 2 |
| 4 | 0x3d2700 | 0x3d270c | 1 | 2 |
| 5 | 0x3d2710 | 0x3d2718 | 1 | 2 |
| 6 | 0x3d2734 | 0x3d273c | 1 | 2 |
| 7 | 0x3d2740 | 0x3d2748 | 1 | 2 |
| 8 | 0x3d271c | 0x3d2720 | 1 | 2 |
| 9 | 0x3d2750 | 0x3d2758 | 1 | 2 |
| 10 | 0x3d2768 | 0x3d276c | 1 | 2 |
| 11 | 0x3d2770 | 0x3d2774 | 3 | 1 |
| 12 | 0x3d277c | 0x3d2784 | 1 | 2 |
| 13 | 0x3d2794 | 0x3d2798 | 1 | 2 |
| 14 | 0x3d2798 | 0x3d2798 | 1 | 1 |
| 15 | 0x3d2788 | 0x3d278c | 1 | 1 |
| 16 | 0x3d2724 | 0x3d272c | 1 | 2 |
| 17 | 0x3d275c | 0x3d2760 | 2 | 1 |
| 18 | 0x3d27a0 | 0x3d27b0 | 4 | 2 |
| 19 | 0x3d27fc | 0x3d2814 | 5 | 2 |
| 20 | 0x3d2818 | 0x3d281c | 1 | 2 |
| 21 | 0x3d2820 | 0x3d283c | 1 | 1 |
| 22 | 0x3d2840 | 0x3d2858 | 2 | 2 |
| 23 | 0x3d285c | 0x3d2864 | 1 | 2 |
| 24 | 0x3d2864 | 0x3d2864 | 1 | 1 |
| 25 | 0x3d2864 | 0x3d2880 | 2 | 2 |
| 26 | 0x3d2884 | 0x3d288c | 1 | 2 |
| 27 | 0x3d2890 | 0x3d28a0 | 1 | 1 |
| 28 | 0x3d28a4 | 0x3d28b0 | 2 | 2 |
| 29 | 0x3d28b4 | 0x3d28c8 | 1 | 2 |
| 30 | 0x3d28cc | 0x3d28d8 | 4 | 2 |
| 31 | 0x3d28dc | 0x3d28e0 | 3 | 2 |
| 32 | 0x3d28e4 | 0x3d28f0 | 2 | 2 |
| 33 | 0x3d28f4 | 0x3d28fc | 1 | 1 |
| 34 | 0x3d279c | 0x3d279c | 3 | 2 |
| 35 | 0x3d27b8 | 0x3d27c0 | 2 | 1 |
| 36 | 0x3d27c4 | 0x3d27d4 | 1 | 2 |
| 37 | 0x3d27d8 | 0x3d27f8 | 1 | 0 |
| 38 | 0x3d2900 | 0x3d291c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x3d26bc\n0x3d26e3"]
    BB1["Block 1\n0x3d26e4\n0x3d26eb"]
    BB2["Block 2\n0x3d26ec\n0x3d26f3"]
    BB3["Block 3\n0x3d26f4\n0x3d26ff"]
    BB4["Block 4\n0x3d2700\n0x3d270f"]
    BB5["Block 5\n0x3d2710\n0x3d271b"]
    BB6["Block 6\n0x3d271c\n0x3d2723"]
    BB7["Block 7\n0x3d2724\n0x3d272f"]
    BB8["Block 8\n0x3d2730\n0x3d2733"]
    BB9["Block 9\n0x3d2734\n0x3d273f"]
    BB10["Block 10\n0x3d2740\n0x3d274b"]
    BB11["Block 11\n0x3d274c\n0x3d274f"]
    BB12["Block 12\n0x3d2750\n0x3d275b"]
    BB13["Block 13\n0x3d275c\n0x3d2763"]
    BB14["Block 14\n0x3d2764\n0x3d2767"]
    BB15["Block 15\n0x3d2768\n0x3d276f"]
    BB16["Block 16\n0x3d2770\n0x3d2777"]
    BB17["Block 17\n0x3d2778\n0x3d277b"]
    BB18["Block 18\n0x3d277c\n0x3d2787"]
    BB19["Block 19\n0x3d2788\n0x3d278f"]
    BB20["Block 20\n0x3d2790\n0x3d2793"]
    BB21["Block 21\n0x3d2794\n0x3d279b"]
    BB22["Block 22\n0x3d279c\n0x3d279f"]
    BB23["Block 23\n0x3d27a0\n0x3d27b3"]
    BB24["Block 24\n0x3d27b4\n0x3d27b7"]
    BB25["Block 25\n0x3d27b8\n0x3d27c3"]
    BB26["Block 26\n0x3d27c4\n0x3d27d7"]
    BB27["Block 27\n0x3d27d8\n0x3d27fb"]
    BB28["Block 28\n0x3d27fc\n0x3d2817"]
    BB29["Block 29\n0x3d2818\n0x3d281f"]
    BB30["Block 30\n0x3d2820\n0x3d283f"]
    BB31["Block 31\n0x3d2840\n0x3d285b"]
    BB32["Block 32\n0x3d285c\n0x3d2883"]
    BB33["Block 33\n0x3d2884\n0x3d288f"]
    BB34["Block 34\n0x3d2890\n0x3d28a3"]
    BB35["Block 35\n0x3d28a4\n0x3d28b3"]
    BB36["Block 36\n0x3d28b4\n0x3d28cb"]
    BB37["Block 37\n0x3d28cc\n0x3d28db"]
    BB38["Block 38\n0x3d28dc\n0x3d28e3"]
    BB39["Block 39\n0x3d28e4\n0x3d28f3"]
    BB40["Block 40\n0x3d28f4\n0x3d28ff"]
    BB41["Block 41\n0x3d2900\n0x3d291f"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB26
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB28
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB28
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB28
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB25
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"CONDITIONAL JUMP"| BB3
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB41
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB41
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB39
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB38
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB31
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d26bc | 0x3d26e3 | 10 |
| 1 | 0x3d26e4 | 0x3d26eb | 2 |
| 2 | 0x3d26ec | 0x3d26f3 | 2 |
| 3 | 0x3d26f4 | 0x3d26ff | 3 |
| 4 | 0x3d2700 | 0x3d270f | 4 |
| 5 | 0x3d2710 | 0x3d271b | 3 |
| 6 | 0x3d271c | 0x3d2723 | 2 |
| 7 | 0x3d2724 | 0x3d272f | 3 |
| 8 | 0x3d2730 | 0x3d2733 | 1 |
| 9 | 0x3d2734 | 0x3d273f | 3 |
| 10 | 0x3d2740 | 0x3d274b | 3 |
| 11 | 0x3d274c | 0x3d274f | 1 |
| 12 | 0x3d2750 | 0x3d275b | 3 |
| 13 | 0x3d275c | 0x3d2763 | 2 |
| 14 | 0x3d2764 | 0x3d2767 | 1 |
| 15 | 0x3d2768 | 0x3d276f | 2 |
| 16 | 0x3d2770 | 0x3d2777 | 2 |
| 17 | 0x3d2778 | 0x3d277b | 1 |
| 18 | 0x3d277c | 0x3d2787 | 3 |
| 19 | 0x3d2788 | 0x3d278f | 2 |
| 20 | 0x3d2790 | 0x3d2793 | 1 |
| 21 | 0x3d2794 | 0x3d279b | 2 |
| 22 | 0x3d279c | 0x3d279f | 1 |
| 23 | 0x3d27a0 | 0x3d27b3 | 5 |
| 24 | 0x3d27b4 | 0x3d27b7 | 1 |
| 25 | 0x3d27b8 | 0x3d27c3 | 3 |
| 26 | 0x3d27c4 | 0x3d27d7 | 5 |
| 27 | 0x3d27d8 | 0x3d27fb | 9 |
| 28 | 0x3d27fc | 0x3d2817 | 7 |
| 29 | 0x3d2818 | 0x3d281f | 2 |
| 30 | 0x3d2820 | 0x3d283f | 8 |
| 31 | 0x3d2840 | 0x3d285b | 7 |
| 32 | 0x3d285c | 0x3d2883 | 10 |
| 33 | 0x3d2884 | 0x3d288f | 3 |
| 34 | 0x3d2890 | 0x3d28a3 | 5 |
| 35 | 0x3d28a4 | 0x3d28b3 | 4 |
| 36 | 0x3d28b4 | 0x3d28cb | 6 |
| 37 | 0x3d28cc | 0x3d28db | 4 |
| 38 | 0x3d28dc | 0x3d28e3 | 2 |
| 39 | 0x3d28e4 | 0x3d28f3 | 4 |
| 40 | 0x3d28f4 | 0x3d28ff | 3 |
| 41 | 0x3d2900 | 0x3d291f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 5 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 8 | 16 |
| 8 | 17 |
| 5 | 18 |
| 0 | 19 |
| 19 | 20 |
| 20 | 21 |
| 22 | 23 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 25 | 30 |
| 32 | 33 |
| 5 | 34 |
| 3 | 35 |
| 2 | 36 |
| 36 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | src | char * |
| parameter | force | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31ef20, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_icy2utf8["INT123_icy2utf8"]
    mpg123_icy2utf8_caller["mpg123_icy2utf8"]
    mpg123_icy2utf8_caller --> INT123_icy2utf8
    mpg123_store_utf8_caller["mpg123_store_utf8"]
    mpg123_store_utf8_caller --> INT123_icy2utf8
    strlen_callee["strlen"]
    INT123_icy2utf8 -->|"call"| strlen_callee
    malloc_callee["malloc"]
    INT123_icy2utf8 -->|"call"| malloc_callee
    strcpy_callee["strcpy"]
    INT123_icy2utf8 -->|"call"| strcpy_callee
    strlen_callee["strlen"]
    INT123_icy2utf8 -->|"call"| strlen_callee
    malloc_callee["malloc"]
    INT123_icy2utf8 -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    INT123_icy2utf8 -->|"call"| memcpy_callee
    realloc_callee["realloc"]
    INT123_icy2utf8 -->|"call"| realloc_callee
    free_callee["free"]
    INT123_icy2utf8 -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_icy2utf8` | `—` | `0x3e1058` |
| `mpg123_store_utf8` | `—` | `0x3e1088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3d27c8` | No | Yes | strlen |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d27d0` | No | Yes | malloc |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x3d27f8` | No | Yes | strcpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3d2800` | No | Yes | strlen |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d280c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3d2874` | No | Yes | memcpy |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3d28ec` | No | Yes | realloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d28f8` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ba80` | — | — | INDIRECTION | No | Yes |
| `0x89b348` | — | — | DATA | No | Yes |
| `0x3e105c` | mpg123_icy2utf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e10f8` | mpg123_store_utf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
