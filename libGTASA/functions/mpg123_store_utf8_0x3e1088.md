# Function: `mpg123_store_utf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e1088` |
| **Signature** | `int mpg123_store_utf8(mpg123_string * sb, mpg123_text_encoding enc, uchar * source, size_t source_size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 204 |
| **Body Range** | `0x3e1088` .. `0x3e13b7` |

## Function Metadata

**Comment:**

libmpg123.c:1417
DWARF DIE: 1f6824
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e1088
 * Signature: int mpg123_store_utf8(mpg123_string * sb, mpg123_text_encoding enc, uchar * source, size_t source_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: INT123_icy2utf8 @ 0x3d26bc | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: mpg123_add_substring @ 0x3e2a20 | (global)
 * CALLEE: convert_utf16bom @ 0x3e9a74 | (global)
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: mpg123_string * | mpg123_string
 * TYPE: mpg123_text_encoding | mpg123_text_encoding
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: byte * | byte
 * TYPE: long | long
 */

/* WARNING: Enum "mpg123_text_encoding": Some values do not have unique names */
/* libmpg123.c:1417
   DWARF DIE: 1f6824
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_store_utf8(mpg123_string *sb,mpg123_text_encoding enc,uchar *source,size_t source_size)

{
  bool bVar1;
  char *pcVar2;
  size_t sVar3;
  byte *pbVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  size_t sVar8;
  ulong uVar9;
  ulong uVar10;
  
  switch(enc) {
  case mpg123_text_utf8:
                    /* Begin: inline void INT123_id3_to_utf8(mpg123_string * sb, uchar encoding,
                       uchar * source, size_t source_size, int noquiet)
                       Unresolved local var: uint bwidth@[???] */
    for (; (1 < source_size && (*source == '\0')); source = source + 1) {
      source_size = source_size - 1;
    }
                    /* Begin: inline void convert_utf8(mpg123_string * sb, uchar * source, size_t
                       len, int noquiet) */
    sVar3 = source_size + 1;
                    /* Begin: inline int mpg123_resize_string(mpg123_string * sb, size_t new) */
    if (sVar3 == 0) {
      if ((sb->size != 0) && (sb->p != (char *)0x0)) {
        free(sb->p);
      }
      pcVar2 = (char *)0x0;
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
      sb->size = 0;
      sb->fill = 0;
      sb->p = (char *)0x0;
    }
    else {
      pcVar2 = sb->p;
      if (sb->size != sVar3) {
                    /* Begin: lexical_block_4_0_0_0 - Disjoint
                       Unresolved local var: char * t@[???]
                       Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
        if (pcVar2 == (char *)0x0) {
          pcVar2 = malloc(sVar3);
        }
        else {
          pcVar2 = realloc(pcVar2,sVar3);
        }
        if (pcVar2 == (char *)0x0) goto switchD_003e10c8_default;
        sb->p = pcVar2;
        sb->size = sVar3;
      }
    }
    memcpy(pcVar2,source,source_size);
    sb->p[source_size] = '\0';
    break;
  case mpg123_text_latin1:
                    /* Begin: inline void INT123_id3_to_utf8(mpg123_string * sb, uchar encoding,
                       uchar * source, size_t source_size, int noquiet)
                       Unresolved local var: uint bwidth@[???] */
    for (; 1 < source_size; source_size = source_size - 1) {
      if (*source != 0) goto LAB_003e11dc;
      source = source + 1;
    }
                    /* Begin: inline void convert_latin1(mpg123_string * sb, uchar * s, size_t l,
                       int noquiet)
                       Unresolved local var: size_t i@[???]
                       Unresolved local var: size_t length@[???]
                       Unresolved local var: uchar * p@[???] */
    if (source_size == 0) {
      sVar8 = sb->size;
      uVar10 = 0;
      sVar3 = 1;
      bVar1 = true;
      source_size = 0;
    }
    else {
      source_size = 1;
LAB_003e11dc:
      uVar10 = source_size;
      if (source_size < 2) {
        uVar6 = 0;
LAB_003e1258:
        lVar7 = source_size - uVar6;
        pbVar4 = source + uVar6;
        do {
          lVar7 = lVar7 + -1;
          uVar10 = uVar10 + (*pbVar4 >> 7);
          pbVar4 = pbVar4 + 1;
        } while (lVar7 != 0);
      }
      else {
        uVar6 = source_size & 0xfffffffffffffffe;
        if (uVar6 == 0) goto LAB_003e1258;
        lVar7 = 0;
        pbVar4 = source + 1;
        uVar9 = uVar6;
        do {
          uVar9 = uVar9 - 2;
          uVar10 = uVar10 + (pbVar4[-1] >> 7);
          lVar7 = lVar7 + (ulong)(*pbVar4 >> 7);
          pbVar4 = pbVar4 + 2;
        } while (uVar9 != 0);
        uVar10 = lVar7 + uVar10;
        if (source_size != uVar6) goto LAB_003e1258;
      }
      sVar8 = sb->size;
      sVar3 = uVar10 + 1;
      if (sVar3 == 0) {
        if ((sVar8 != 0) && (sb->p != (char *)0x0)) {
          free(sb->p);
        }
        pbVar4 = (byte *)0x0;
        sVar3 = 0;
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
        sb->size = 0;
        sb->fill = 0;
        sb->p = (char *)0x0;
        uVar10 = 0xffffffffffffffff;
        bVar5 = *source;
        if (-1 < (char)bVar5) goto LAB_003e130c;
        goto LAB_003e1318;
      }
      bVar1 = false;
    }
    pbVar4 = (byte *)sb->p;
                    /* Begin: inline int mpg123_resize_string(mpg123_string * sb, size_t new) */
    if (sVar8 != sVar3) {
                    /* Begin: lexical_block_5_0_0_0 - Disjoint
                       Unresolved local var: char * t@[???]
                       Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
      if (pbVar4 == (byte *)0x0) {
        pbVar4 = malloc(sVar3);
      }
      else {
        pbVar4 = realloc(pbVar4,sVar3);
      }
      if (pbVar4 == (byte *)0x0) goto switchD_003e10c8_default;
      sb->p = (char *)pbVar4;
      sb->size = sVar3;
    }
    if (!bVar1) {
      do {
        bVar5 = *source;
        if ((char)bVar5 < '\0') {
LAB_003e1318:
          *pbVar4 = bVar5 >> 6 | 0xc0;
          lVar7 = 2;
          pbVar4[1] = *source & 0x3f | 0x80;
        }
        else {
LAB_003e130c:
          *pbVar4 = bVar5;
          lVar7 = 1;
        }
        pbVar4 = pbVar4 + lVar7;
        source_size = source_size - 1;
        source = source + 1;
      } while (source_size != 0);
      pbVar4 = (byte *)sb->p;
    }
    pbVar4[uVar10] = 0;
    break;
  case mpg123_text_icy:
  case mpg123_text_cp1252:
                    /* Begin: inline void mpg123_free_string(mpg123_string * sb) */
    if (sb->p != (char *)0x0) {
      free(sb->p);
    }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
    sb->size = 0;
    sb->fill = 0;
    sb->p = (char *)0x0;
                    /* Begin: lexical_block_1
                       Unresolved local var: char * tmpstring@[???] */
    if ((source[source_size - 1] == '\0') &&
       (pcVar2 = INT123_icy2utf8((char *)source,(uint)(enc == mpg123_text_cp1252)),
       pcVar2 != (char *)0x0)) {
                    /* Begin: inline int mpg123_set_string(mpg123_string * sb, char * stuff)
                       Begin: inline int mpg123_add_string(mpg123_string * sb, char * stuff) */
      sb->fill = 0;
      sVar3 = strlen(pcVar2);
      mpg123_add_substring(sb,pcVar2,0,sVar3);
      free(pcVar2);
    }
    goto LAB_003e1398;
  case mpg123_text_utf16:
  case mpg123_text_utf16bom:
                    /* Begin: inline void INT123_id3_to_utf8(mpg123_string * sb, uchar encoding,
                       uchar * source, size_t source_size, int noquiet)
                       Unresolved local var: uint bwidth@[???] */
    for (; (2 < source_size && (*source == '\0')); source = source + 1) {
      source_size = source_size - 1;
    }
  case mpg123_text_max:
                    /* Begin: inline void INT123_id3_to_utf8(mpg123_string * sb, uchar encoding,
                       uchar * source, size_t source_size, int noquiet)
                       Unresolved local var: uint bwidth@[???] */
    convert_utf16bom(sb,source,source_size & 0xfffffffffffffffe,0);
    goto LAB_003e1398;
  default:
switchD_003e10c8_default:
                    /* Begin: inline void mpg123_free_string(mpg123_string * sb) */
    if (sb->p != (char *)0x0) {
      free(sb->p);
    }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
    sb->size = 0;
    sb->fill = 0;
    sb->p = (char *)0x0;
    goto LAB_003e1398;
  }
  sb->fill = sVar3;
LAB_003e1398:
  return (int)(sb->fill != 0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e10c8` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x3e10cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 2 | `0x3e10cc` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e10d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3e10d0` | **CBRANCH** | `` | `(ram, 0x3e10d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3e10d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x3e10d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x3e10d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x3e10d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3e10d8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3e10dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x3e10dc` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3e10e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4010, 8), (unique, 0x1000019c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3e10e4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 14 | `0x3e10e4` | **INT_SUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4018, 8), (const, 0x1, 8)` | Integer subtraction |
| 15 | `0x3e10e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x3e10e8` | **CBRANCH** | `` | `(ram, 0x3e1398, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3e10ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 18 | `0x3e10f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3d26bc, 8), (unique, 0x100002e1, 8), (register, 0x4008, 4)` | Direct function call |
| 19 | `0x3e10f8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x3e10f8` | **CAST** | `(unique, 0x100002e1, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 21 | `0x3e1100` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x3e1100` | **CBRANCH** | `` | `(ram, 0x3e1398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3e1108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x3e1108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3e110c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x3e1120` | **CALL** | `` | `(ram, 0x3e2a20, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 27 | `0x3e1128` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x3e112c` | **BRANCH** | `` | `(ram, 0x3e1398, 1)` | Unconditional jump to target address |
| 29 | `0x3e1130` | **INT_LESS** | `(unique, 0x1000013f, 1)` | `(const, 0x2, 8), (unique, 0x10000148, 8)` | Unsigned integer less-than (<) |
| 30 | `0x3e1134` | **CBRANCH** | `` | `(ram, 0x3e1150, 1), (unique, 0x1000013f, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3e1134` | **MULTIEQUAL** | `(unique, 0x10000140, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3e1134` | **MULTIEQUAL** | `(unique, 0x10000148, 8)` | `(register, 0x4018, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3e1138` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 34 | `0x3e113c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x3e113c` | **CBRANCH** | `` | `(ram, 0x3e1150, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3e1140` | **INT_SUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000148, 8), (const, 0x1, 8)` | Integer subtraction |
| 37 | `0x3e1148` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3e1150` | **INT_AND** | `(register, 0x4010, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 39 | `0x3e1150` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4010, 8), (unique, 0x10000140, 8), (unique, 0x10000140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3e1150` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4018, 8), (unique, 0x10000148, 8), (unique, 0x10000148, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3e1160` | **CALL** | `` | `(ram, 0x3e9a74, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 42 | `0x3e1164` | **BRANCH** | `` | `(ram, 0x3e1398, 1)` | Unconditional jump to target address |
| 43 | `0x3e1168` | **INT_LESS** | `(unique, 0x10000161, 1)` | `(const, 0x1, 8), (unique, 0x1000016a, 8)` | Unsigned integer less-than (<) |
| 44 | `0x3e116c` | **CBRANCH** | `` | `(ram, 0x3e1188, 1), (unique, 0x10000161, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3e116c` | **MULTIEQUAL** | `(unique, 0x10000162, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3e116c` | **MULTIEQUAL** | `(unique, 0x1000016a, 8)` | `(register, 0x4018, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3e1170` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 48 | `0x3e1174` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x3e1174` | **CBRANCH** | `` | `(ram, 0x3e1188, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3e1178` | **INT_SUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000016a, 8), (const, 0x1, 8)` | Integer subtraction |
| 51 | `0x3e1180` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000162, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3e1188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x3e1188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3e118c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000016a, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x3e1190` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x3e1190` | **CBRANCH** | `` | `(ram, 0x3e11ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3e1194` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 58 | `0x3e1194` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3e1198` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 60 | `0x3e119c` | **CBRANCH** | `` | `(ram, 0x3e1368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3e11a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x3e11a0` | **CBRANCH** | `` | `(ram, 0x3e1358, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3e11a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 64 | `0x3e11b4` | **INT_LESS** | `(unique, 0x10000150, 1)` | `(const, 0x1, 8), (unique, 0x10000159, 8)` | Unsigned integer less-than (<) |
| 65 | `0x3e11b8` | **CBRANCH** | `` | `(ram, 0x3e11d4, 1), (unique, 0x10000150, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3e11b8` | **MULTIEQUAL** | `(unique, 0x10000151, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3e11b8` | **MULTIEQUAL** | `(unique, 0x10000159, 8)` | `(register, 0x4018, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3e11bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 69 | `0x3e11c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x3e11c0` | **CBRANCH** | `` | `(ram, 0x3e11dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3e11c4` | **INT_SUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000159, 8), (const, 0x1, 8)` | Integer subtraction |
| 72 | `0x3e11cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000151, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3e11d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x3e11d4` | **CBRANCH** | `` | `(ram, 0x3e1288, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3e11d8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 76 | `0x3e11dc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 77 | `0x3e11dc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000159, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3e11e0` | **CBRANCH** | `` | `(ram, 0x3e120c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3e11e0` | **COPY** | `(unique, 0x100002d9, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 80 | `0x3e11e4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x3e11e8` | **BRANCH** | `` | `(ram, 0x3e1254, 1)` | Unconditional jump to target address |
| 82 | `0x3e11ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x3e11ec` | **CBRANCH** | `` | `(ram, 0x3e11fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3e11f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 85 | `0x3e11f0` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3e11f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x3e11f4` | **CBRANCH** | `` | `(ram, 0x3e11fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3e11f8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 89 | `0x3e11fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x3e1200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 91 | `0x3e1200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x3e1200` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3e1200` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3e1204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x3e1204` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3e1208` | **BRANCH** | `` | `(ram, 0x3e1368, 1)` | Unconditional jump to target address |
| 97 | `0x3e120c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 98 | `0x3e1210` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x3e1210` | **CBRANCH** | `` | `(ram, 0x3e1254, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3e1214` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x3e1218` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000151, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3e1220` | **COPY** | `(unique, 0x100002a1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 103 | `0x3e1220` | **COPY** | `(unique, 0x100002b1, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 104 | `0x3e1220` | **COPY** | `(unique, 0x100002b9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 105 | `0x3e1224` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3e1224` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 107 | `0x3e1224` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3e1224` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100002a1, 8), (unique, 0x100002a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3e1224` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100002b1, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3e1224` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100002b9, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3e1228` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3e1228` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 113 | `0x3e122c` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer subtraction |
| 114 | `0x3e1230` | **INT_ZEXT** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000116, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x3e1230` | **INT_RIGHT** | `(unique, 0x10000116, 1)` | `(unique, 0x4d400, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x3e1234` | **INT_ZEXT** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000117, 1)` | Zero-extend integer to a larger bit-width |
| 117 | `0x3e1234` | **INT_RIGHT** | `(unique, 0x10000117, 1)` | `(unique, 0x49f00, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x3e1238` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x100000ca, 8)` | Integer addition |
| 119 | `0x3e123c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x100000d2, 8)` | Integer addition |
| 120 | `0x3e1240` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x3e1240` | **CBRANCH** | `` | `(ram, 0x3e1224, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3e1240` | **COPY** | `(unique, 0x100002a9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 123 | `0x3e1244` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 124 | `0x3e1248` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Integer addition |
| 125 | `0x3e124c` | **CBRANCH** | `` | `(ram, 0x3e1274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3e124c` | **COPY** | `(unique, 0x100002c1, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 127 | `0x3e1258` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000151, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3e1258` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3e1258` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100002c1, 8), (unique, 0x100002d9, 8), (unique, 0x100002d9...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3e125c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 131 | `0x3e125c` | **COPY** | `(unique, 0x10000291, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 132 | `0x3e1260` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3e1260` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 134 | `0x3e1260` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3e1260` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000291, 8), (unique, 0x10000299, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3e1260` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3e1264` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 138 | `0x3e1268` | **INT_ZEXT** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000118, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x3e1268` | **INT_RIGHT** | `(unique, 0x10000118, 1)` | `(unique, 0x49f00, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x3e126c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (unique, 0x100000f2, 8)` | Integer addition |
| 141 | `0x3e1270` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x3e1270` | **CBRANCH** | `` | `(ram, 0x3e1260, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 143 | `0x3e1270` | **COPY** | `(unique, 0x10000299, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 144 | `0x3e1274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x3e1274` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3e1274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3e1278` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 148 | `0x3e127c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x3e127c` | **CBRANCH** | `` | `(ram, 0x3e12c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3e1280` | **COPY** | `(unique, 0x10000138, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x3e1284` | **BRANCH** | `` | `(ram, 0x3e1298, 1)` | Unconditional jump to target address |
| 152 | `0x3e1288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x3e1288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3e128c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 155 | `0x3e1290` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 156 | `0x3e1294` | **COPY** | `(unique, 0x10000137, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 157 | `0x3e1294` | **COPY** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 158 | `0x3e1298` | **LOAD** | `(unique, 0x100002ea, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8)` | Load value from memory address |
| 159 | `0x3e1298` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3e1298` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x10000172, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3e1298` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3e1298` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3e1298` | **MULTIEQUAL** | `(unique, 0x10000135, 1)` | `(unique, 0x10000138, 1), (unique, 0x10000137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3e1298` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3e1298` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002ea, 8)` | Type cast without changing bit representation |
| 166 | `0x3e129c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 167 | `0x3e12a0` | **CBRANCH** | `` | `(ram, 0x3e12ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3e12ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 169 | `0x3e12ac` | **CBRANCH** | `` | `(ram, 0x3e12f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3e12b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 171 | `0x3e12c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 172 | `0x3e12c0` | **CBRANCH** | `` | `(ram, 0x3e12d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 173 | `0x3e12c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8)` | Load value from memory address |
| 174 | `0x3e12c4` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3e12c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 176 | `0x3e12c8` | **CBRANCH** | `` | `(ram, 0x3e12d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3e12cc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 178 | `0x3e12d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 179 | `0x3e12d4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 180 | `0x3e12d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 181 | `0x3e12d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 182 | `0x3e12d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3e12d8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3e12dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 8)` | Store value to memory address |
| 185 | `0x3e12dc` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3e12e0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 187 | `0x3e12e4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 188 | `0x3e12e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100002e9, 1)` | Signed integer less-than (<) |
| 189 | `0x3e12e8` | **CBRANCH** | `` | `(ram, 0x3e130c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3e12e8` | **CAST** | `(unique, 0x100002e9, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 191 | `0x3e12f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40b0, 8)` | Direct function call |
| 192 | `0x3e12f8` | **INT_EQUAL** | `(unique, 0x10000274, 1)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 193 | `0x3e12f8` | **CBRANCH** | `` | `(ram, 0x3e1384, 1), (unique, 0x10000274, 1)` | Conditional branch based on boolean condition |
| 194 | `0x3e12f8` | **MULTIEQUAL** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3e12fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x100002f2, 8)` | Store value to memory address |
| 196 | `0x3e12fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 197 | `0x3e12fc` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3e12fc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3e12fc` | **CAST** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 200 | `0x3e1300` | **CBRANCH** | `` | `(ram, 0x3e1350, 1), (unique, 0x10000285, 1)` | Conditional branch based on boolean condition |
| 201 | `0x3e1300` | **BOOL_NEGATE** | `(unique, 0x10000285, 1)` | `(unique, 0x10000135, 1)` | Boolean NOT (logical negation) |
| 202 | `0x3e1300` | **MULTIEQUAL** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000275, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3e1304` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 204 | `0x3e1304` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000027d, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3e1304` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000151, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3e1304` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3e1304` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3e1304` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3e1308` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100002fa, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 210 | `0x3e1308` | **CBRANCH** | `` | `(ram, 0x3e1318, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x3e1308` | **CAST** | `(unique, 0x100002fa, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 212 | `0x3e130c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 1)` | Store value to memory address |
| 213 | `0x3e130c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3e130c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x10000151, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3e130c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3e130c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3e130c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3e130c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3e1310` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 220 | `0x3e1314` | **BRANCH** | `` | `(ram, 0x3e133c, 1)` | Unconditional jump to target address |
| 221 | `0x3e1318` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3e1318` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x10000151, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3e1318` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3e1318` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3e1318` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3e1318` | **MULTIEQUAL** | `(unique, 0x4ab00, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3e131c` | **INT_RIGHT** | `(unique, 0x1000012a, 1)` | `(unique, 0x4ab00, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x3e1320` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000012a, 1), (const, 0xc0, 1)` | Bitwise OR |
| 229 | `0x3e1324` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 230 | `0x3e1328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 231 | `0x3e1330` | **INT_AND** | `(unique, 0x10000124, 1)` | `(unique, 0x4a100, 1), (const, 0x3f, 1)` | Bitwise AND |
| 232 | `0x3e1330` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000124, 1), (const, 0x80, 1)` | Bitwise OR |
| 233 | `0x3e1334` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 234 | `0x3e1338` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x3e1338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 236 | `0x3e133c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3e133c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3e133c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3e133c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3e133c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3e133c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3e133c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3e1340` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 244 | `0x3e1344` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3e1348` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 246 | `0x3e1348` | **CBRANCH** | `` | `(ram, 0x3e1304, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 247 | `0x3e134c` | **LOAD** | `(unique, 0x100002fb, 8)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 248 | `0x3e134c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3e134c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002fb, 8)` | Type cast without changing bit representation |
| 250 | `0x3e1350` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3e1350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 252 | `0x3e1350` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000027d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3e1350` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3e1350` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3e1354` | **BRANCH** | `` | `(ram, 0x3e137c, 1)` | Unconditional jump to target address |
| 256 | `0x3e135c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x23700, 8)` | Direct function call |
| 257 | `0x3e1360` | **INT_EQUAL** | `(unique, 0x10000286, 1)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 258 | `0x3e1360` | **CBRANCH** | `` | `(ram, 0x3e1384, 1), (unique, 0x10000286, 1)` | Conditional branch based on boolean condition |
| 259 | `0x3e1360` | **MULTIEQUAL** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x3e1364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x10000287, 8)` | Store value to memory address |
| 261 | `0x3e1364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 262 | `0x3e1364` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3e1364` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3e1368` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000287, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3e1370` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000162, 8), (...` | Direct function call |
| 266 | `0x3e1374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8)` | Load value from memory address |
| 267 | `0x3e1374` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3e1378` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x1000016a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x3e1378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 270 | `0x3e137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 271 | `0x3e137c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3e137c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3e1380` | **BRANCH** | `` | `(ram, 0x3e1398, 1)` | Unconditional jump to target address |
| 274 | `0x3e1384` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 275 | `0x3e1384` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3e1388` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 277 | `0x3e1388` | **CBRANCH** | `` | `(ram, 0x3e1390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 278 | `0x3e138c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 279 | `0x3e1390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 280 | `0x3e1390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 281 | `0x3e1390` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3e1390` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3e1394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 8)` | Store value to memory address |
| 284 | `0x3e1394` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3e1398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x3e1398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3e13a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 288 | `0x3e13b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 289 | `0x3e13b4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (unique, 0x100002b9, 8) | ? | — | 1843 | 2368 | 525 |
| uVar9 | (register, 0x4060, 8) | ? | — | 494 | 1843 | 1349 |
| uVar9 | (register, 0x4060, 8) | ? | — | 494 | 1843 | 1349 |
| uVar10 | (unique, 0x24100, 8) | ? | — | 312 | 1972 | 1660 |
| uVar10 | (unique, 0x24100, 8) | ? | — | 527 | 2369 | 1842 |
| uVar10 | (unique, 0x24100, 8) | ? | — | 502 | 1810 | 1308 |
| uVar10 | (unique, 0x100002b1, 8) | ? | — | 1810 | 2367 | 557 |
| uVar10 | (unique, 0x100002c1, 8) | ? | — | 1969 | 2369 | 400 |
| uVar10 | (unique, 0x100002d9, 8) | ? | — | 1969 | 2372 | 403 |
| uVar10 | (register, 0x4058, 8) | ? | — | 502 | 1810 | 1308 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 356 | 1976 | 1620 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 1971 | 1978 | 7 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 1970 | 1978 | 8 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 1970 | 1975 | 5 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 464 | 1971 | 1507 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 1973 | 1976 | 3 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 312 | 1972 | 1660 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 1969 | 1972 | 3 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 323 | 1973 | 1650 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 535 | 1973 | 1438 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 1975 | 1978 | 3 |
| sb | (register, 0x4000, 8) | ? | — | 137 | 2354 | 2217 |
| enc | (register, 0x4008, 4) | ? | — | 72 | 211 | 139 |
| source | (unique, 0x23700, 8) | ? | — | 386 | 1937 | 1551 |
| source | (unique, 0x23700, 8) | ? | — | 170 | 2313 | 2143 |
| source | (unique, 0x23700, 8) | ? | — | 270 | 2316 | 2046 |
| source | (unique, 0x23700, 8) | ? | — | 569 | 2319 | 1750 |
| source | (unique, 0x10000140, 8) | ? | — | 152 | 2313 | 2161 |
| source | (unique, 0x10000151, 8) | ? | — | 252 | 2316 | 2064 |
| source | (unique, 0x10000162, 8) | ? | — | 551 | 2319 | 1768 |
| source | (register, 0x4010, 8) | ? | — | 201 | 2373 | 2172 |
| source | (register, 0x40a0, 8) | ? | — | 386 | 1936 | 1550 |
| source | (register, 0x40a0, 8) | ? | — | 1935 | 1936 | 1 |
| source | (register, 0x40a0, 8) | ? | — | 404 | 1936 | 1532 |
| source | (register, 0x40a0, 8) | ? | — | 363 | 1937 | 1574 |
| source | (register, 0x40a0, 8) | ? | — | 137 | 1927 | 1790 |
| source_size | (unique, 0x10000148, 8) | ? | — | 140 | 2314 | 2174 |
| source_size | (unique, 0x10000159, 8) | ? | — | 240 | 2317 | 2077 |
| source_size | (unique, 0x1000016a, 8) | ? | — | 539 | 2320 | 1781 |
| source_size | (unique, 0x10000172, 8) | ? | — | 1948 | 2321 | 373 |
| source_size | (register, 0x4018, 8) | ? | — | 1944 | 2328 | 384 |
| source_size | (register, 0x40a8, 8) | ? | — | 382 | 1953 | 1571 |
| source_size | (register, 0x40a8, 8) | ? | — | 1952 | 1953 | 1 |
| source_size | (register, 0x40a8, 8) | ? | — | 1951 | 1953 | 2 |
| source_size | (register, 0x40a8, 8) | ? | — | 1949 | 1952 | 3 |
| source_size | (register, 0x40a8, 8) | ? | — | 1948 | 1949 | 1 |
| source_size | (register, 0x40a8, 8) | ? | — | 281 | 2372 | 2091 |
| source_size | (register, 0x40a8, 8) | ? | — | 279 | 1939 | 1660 |
| source_size | (register, 0x40a8, 8) | ? | — | 382 | 1949 | 1567 |
| source_size | (register, 0x40a8, 8) | ? | — | 131 | 1944 | 1813 |
| source_size | (register, 0x40a8, 8) | ? | — | 156 | 2314 | 2158 |
| source_size | (register, 0x40a8, 8) | ? | — | 256 | 2317 | 2061 |
| source_size | (register, 0x40a8, 8) | ? | — | 555 | 2320 | 1765 |
| bVar1 | (unique, 0x10000135, 1) | ? | — | 2302 | 2309 | 7 |
| bVar1 | (unique, 0x10000137, 1) | ? | — | 2302 | 2304 | 2 |
| bVar1 | (unique, 0x10000138, 1) | ? | — | 2302 | 2305 | 3 |
| pcVar2 | (unique, 0x10000287, 8) | ? | — | 610 | 2360 | 1750 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 219 | 237 | 18 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 616 | 1560 | 944 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 588 | 1560 | 972 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 639 | 1560 | 921 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 628 | 2360 | 1732 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 603 | 2360 | 1757 |
| sVar3 | (unique, 0x23700, 8) | ? | — | 323 | 1961 | 1638 |
| sVar3 | (unique, 0x23700, 8) | ? | — | 581 | 1965 | 1384 |
| sVar3 | (register, 0x4000, 8) | ? | — | 228 | 234 | 6 |
| sVar3 | (register, 0x40b0, 8) | ? | — | 360 | 1965 | 1605 |
| sVar3 | (register, 0x40b0, 8) | ? | — | 1964 | 1965 | 1 |
| sVar3 | (register, 0x40b0, 8) | ? | — | 1960 | 1966 | 6 |
| sVar3 | (register, 0x40b0, 8) | ? | — | 1959 | 1966 | 7 |
| sVar3 | (register, 0x40b0, 8) | ? | — | 1959 | 1963 | 4 |
| sVar3 | (register, 0x40b0, 8) | ? | — | 452 | 1960 | 1508 |
| sVar3 | (register, 0x40b0, 8) | ? | — | 338 | 1964 | 1626 |
| sVar3 | (register, 0x40b0, 8) | ? | — | 536 | 1961 | 1425 |
| sVar3 | (register, 0x40b0, 8) | ? | — | 1963 | 1966 | 3 |
| pbVar4 | (unique, 0x24100, 8) | ? | — | 378 | 1564 | 1186 |
| pbVar4 | (unique, 0x10000275, 8) | ? | — | 441 | 2376 | 1935 |
| pbVar4 | (unique, 0x1000027d, 8) | ? | — | 1564 | 2357 | 793 |
| pbVar4 | (unique, 0x10000291, 8) | ? | — | 1748 | 2363 | 615 |
| pbVar4 | (unique, 0x10000299, 8) | ? | — | 1748 | 2364 | 616 |
| pbVar4 | (unique, 0x100002a1, 8) | ? | — | 1776 | 2365 | 589 |
| pbVar4 | (unique, 0x100002a9, 8) | ? | — | 1776 | 2366 | 590 |
| pbVar4 | (register, 0x4000, 8) | ? | — | 378 | 1568 | 1190 |
| pbVar4 | (register, 0x4000, 8) | ? | — | 356 | 1565 | 1209 |
| pbVar4 | (register, 0x4000, 8) | ? | — | 1565 | 2378 | 813 |
| pbVar4 | (register, 0x4000, 8) | ? | — | 402 | 1568 | 1166 |
| pbVar4 | (register, 0x4000, 8) | ? | — | 372 | 1568 | 1196 |
| pbVar4 | (register, 0x4000, 8) | ? | — | 1561 | 1564 | 3 |
| pbVar4 | (register, 0x4000, 8) | ? | — | 451 | 1562 | 1111 |
| pbVar4 | (register, 0x4000, 8) | ? | — | 440 | 2356 | 1916 |
| pbVar4 | (register, 0x4000, 8) | ? | — | 423 | 2356 | 1933 |
| pbVar4 | (register, 0x4000, 8) | ? | — | 419 | 2375 | 1956 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 303 | 1748 | 1445 |
| pbVar4 | (register, 0x4050, 8) | ? | — | 487 | 1776 | 1289 |
| bVar5 | (unique, 0x4ab00, 1) | ? | — | 2058 | 2059 | 1 |
| bVar5 | (unique, 0x4ab00, 1) | ? | — | 363 | 2377 | 2014 |
| bVar5 | (unique, 0x4ab00, 1) | ? | — | 466 | 2374 | 1908 |
| bVar5 | (register, 0x4040, 1) | ? | — | 372 | 2048 | 1676 |
| uVar6 | (register, 0x4040, 8) | ? | — | 297 | 1707 | 1410 |
| uVar6 | (register, 0x4040, 8) | ? | — | 474 | 2368 | 1894 |
| uVar6 | (register, 0x4040, 8) | ? | — | 291 | 1707 | 1416 |
| lVar7 | (unique, 0x24100, 8) | ? | — | 509 | 1741 | 1232 |
| lVar7 | (register, 0x4040, 8) | ? | — | 306 | 1703 | 1397 |
| lVar7 | (register, 0x4040, 8) | ? | — | 301 | 1703 | 1402 |
| lVar7 | (register, 0x4040, 8) | ? | — | 306 | 1703 | 1397 |
| lVar7 | (register, 0x4040, 8) | ? | — | 378 | 1709 | 1331 |
| lVar7 | (register, 0x4040, 8) | ? | — | 373 | 1709 | 1336 |
| lVar7 | (register, 0x4040, 8) | ? | — | 415 | 1709 | 1294 |
| lVar7 | (register, 0x4048, 8) | ? | — | 509 | 1741 | 1232 |
| lVar7 | (register, 0x4048, 8) | ? | — | 477 | 1741 | 1264 |
| sVar8 | (register, 0x4040, 8) | ? | — | 338 | 1705 | 1367 |
| sVar8 | (register, 0x4040, 8) | ? | — | 319 | 1705 | 1386 |
| sVar8 | (register, 0x4040, 8) | ? | — | 534 | 1705 | 1171 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sb | mpg123_string * | 1 |
| enc | mpg123_text_encoding | 1 |
| source | uchar * | 13 |
| source_size | typedef size_t ulong | 17 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (register, 0x4060, 8) | 0x3e1224 | INT_SUB@0x3e122c |
| uVar10 | (register, 0x4058, 8) | 0x3e1224 | INT_ADD@0x3e1238 |
| uVar10 | (register, 0x40b8, 8) | 0x3e1350 | PTRADD@0x3e1350 |
| uVar10 | (register, 0x40b8, 8) | 0x3e1318 | MULTIEQUAL@0x3e133c |
| uVar10 | (register, 0x40b8, 8) | 0x3e130c | MULTIEQUAL@0x3e133c |
| uVar10 | (register, 0x40b8, 8) | 0x3e1304 | MULTIEQUAL@0x3e1318, MULTIEQUAL@0x3e130c |
| uVar10 | (register, 0x40b8, 8) | 0x3e1298 | MULTIEQUAL@0x3e1304, MULTIEQUAL@0x3e1350 |
| uVar10 | (register, 0x40b8, 8) | 0x3e1260 | INT_ADD@0x3e126c |
| uVar10 | (register, 0x40b8, 8) | 0x3e1258 | MULTIEQUAL@0x3e1260 |
| uVar10 | (register, 0x40b8, 8) | 0x3e1274 | INT_ADD@0x3e1278, MULTIEQUAL@0x3e1298 |
| uVar10 | (register, 0x40b8, 8) | 0x3e133c | MULTIEQUAL@0x3e1304, MULTIEQUAL@0x3e1350 |
| source | (unique, 0x10000140, 8) | 0x3e1134 | LOAD@0x3e1138, PTRADD@0x3e1148, MULTIEQUAL@0x3e1150, MULTIEQUAL@0x3e1150 |
| source | (unique, 0x10000151, 8) | 0x3e11b8 | LOAD@0x3e11bc, PTRADD@0x3e11cc, PTRADD@0x3e1218, PTRADD@0x3e1258, LOAD@0x3e12e4, MULTIE... |
| source | (unique, 0x10000162, 8) | 0x3e116c | LOAD@0x3e1170, PTRADD@0x3e1180, CALL@0x3e1370 |
| source | (register, 0x40a0, 8) | 0x3e133c | PTRADD@0x3e1344 |
| source | (register, 0x40a0, 8) | 0x3e130c | MULTIEQUAL@0x3e133c |
| source | (register, 0x40a0, 8) | 0x3e1318 | LOAD@0x3e1328, MULTIEQUAL@0x3e133c |
| source | (register, 0x40a0, 8) | 0x3e1304 | LOAD@0x3e1304, MULTIEQUAL@0x3e1318, MULTIEQUAL@0x3e130c |
| source | (register, 0x40a0, 8) | 0x3e1150 | CALL@0x3e1160 |
| source_size | (unique, 0x10000148, 8) | 0x3e1134 | INT_LESS@0x3e1130, INT_SUB@0x3e1140, MULTIEQUAL@0x3e1150, MULTIEQUAL@0x3e1150 |
| source_size | (unique, 0x10000159, 8) | 0x3e11b8 | INT_LESS@0x3e11b4, INT_SUB@0x3e11c4, INT_EQUAL@0x3e11d4, MULTIEQUAL@0x3e11dc |
| source_size | (unique, 0x1000016a, 8) | 0x3e116c | INT_LESS@0x3e1168, INT_SUB@0x3e1178, INT_ADD@0x3e118c, CALL@0x3e1370, PTRADD@0x3e1378 |
| source_size | (register, 0x40a8, 8) | 0x3e133c | INT_SUB@0x3e1340 |
| source_size | (register, 0x40a8, 8) | 0x3e130c | MULTIEQUAL@0x3e133c |
| source_size | (register, 0x40a8, 8) | 0x3e1318 | MULTIEQUAL@0x3e133c |
| source_size | (register, 0x40a8, 8) | 0x3e1304 | MULTIEQUAL@0x3e1318, MULTIEQUAL@0x3e130c |
| source_size | (register, 0x40a8, 8) | 0x3e1298 | MULTIEQUAL@0x3e1304 |
| source_size | (register, 0x40a8, 8) | 0x3e11dc | INT_LESS@0x3e11dc, COPY@0x3e11e0, INT_AND@0x3e120c, COPY@0x3e1220, INT_NOTEQUAL@0x3e124... |
| source_size | (register, 0x40a8, 8) | 0x3e1150 | INT_AND@0x3e1150 |
| bVar1 | (unique, 0x10000135, 1) | 0x3e1298 | BOOL_NEGATE@0x3e1300 |
| pcVar2 | (unique, 0x10000287, 8) | 0x3e1360 | INT_EQUAL@0x3e1360, STORE@0x3e1364, MULTIEQUAL@0x3e1368 |
| pcVar2 | (register, 0x4000, 8) | 0x3e1368 | CALL@0x3e1370 |
| sVar3 | (register, 0x40b0, 8) | 0x3e137c | STORE@0x3e137c |
| sVar3 | (register, 0x40b0, 8) | 0x3e1350 | MULTIEQUAL@0x3e137c |
| sVar3 | (register, 0x40b0, 8) | 0x3e1318 | MULTIEQUAL@0x3e133c |
| sVar3 | (register, 0x40b0, 8) | 0x3e130c | MULTIEQUAL@0x3e133c |
| sVar3 | (register, 0x40b0, 8) | 0x3e1304 | MULTIEQUAL@0x3e1318, MULTIEQUAL@0x3e130c |
| sVar3 | (register, 0x40b0, 8) | 0x3e1298 | INT_NOTEQUAL@0x3e129c, CALL@0x3e12f4, CALL@0x3e12b4, STORE@0x3e12fc, MULTIEQUAL@0x3e130... |
| sVar3 | (register, 0x40b0, 8) | 0x3e133c | MULTIEQUAL@0x3e1304, MULTIEQUAL@0x3e1350 |
| pbVar4 | (unique, 0x10000275, 8) | 0x3e12f8 | INT_EQUAL@0x3e12f8, CAST@0x3e12fc, MULTIEQUAL@0x3e1300 |
| pbVar4 | (unique, 0x1000027d, 8) | 0x3e1300 | MULTIEQUAL@0x3e1304, MULTIEQUAL@0x3e1350 |
| pbVar4 | (register, 0x4000, 8) | 0x3e133c | PTRADD@0x3e133c |
| pbVar4 | (register, 0x4000, 8) | 0x3e1350 | PTRADD@0x3e1350 |
| pbVar4 | (register, 0x4000, 8) | 0x3e1318 | STORE@0x3e1324, PTRADD@0x3e1338, MULTIEQUAL@0x3e133c |
| pbVar4 | (register, 0x4000, 8) | 0x3e130c | STORE@0x3e130c, MULTIEQUAL@0x3e133c |
| pbVar4 | (register, 0x4000, 8) | 0x3e1304 | MULTIEQUAL@0x3e1318, MULTIEQUAL@0x3e130c |
| pbVar4 | (register, 0x4048, 8) | 0x3e1260 | PTRADD@0x3e1260, LOAD@0x3e1260 |
| pbVar4 | (register, 0x4050, 8) | 0x3e1224 | PTRADD@0x3e1224, PTRADD@0x3e1228, LOAD@0x3e1228 |
| bVar5 | (unique, 0x4ab00, 1) | 0x3e1318 | INT_RIGHT@0x3e131c |
| bVar5 | (register, 0x4040, 1) | 0x3e130c | STORE@0x3e130c |
| uVar6 | (register, 0x4040, 8) | 0x3e1258 | PTRADD@0x3e1258, INT_SUB@0x3e125c |
| lVar7 | (register, 0x4040, 8) | 0x3e1260 | INT_ADD@0x3e1264 |
| lVar7 | (register, 0x4040, 8) | 0x3e133c | PTRADD@0x3e133c |
| lVar7 | (register, 0x4048, 8) | 0x3e1224 | INT_ADD@0x3e123c |
| sVar8 | (register, 0x4040, 8) | 0x3e1298 | INT_NOTEQUAL@0x3e129c |

### SSA Def-Use Graph

Nodes: 113 | Edges: 354

## Decompiler AST

Nodes: 647 | Edges: 646

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e1088 | — |
| block_1 | BlockNode | B1 | 0x3e1130 | — |
| block_2 | BlockNode | B2 | 0x3e1134 | — |
| block_3 | BlockNode | B3 | 0x3e1138 | — |
| block_4 | BlockNode | B4 | 0x3e1140 | — |
| block_5 | BlockNode | B5 | 0x3e1150 | — |
| block_6 | BlockNode | B6 | 0x3e10cc | — |
| block_7 | BlockNode | B7 | 0x3e10d4 | — |
| block_8 | BlockNode | B8 | 0x3e10d8 | — |
| block_9 | BlockNode | B9 | 0x3e10ec | — |
| block_10 | BlockNode | B10 | 0x3e1104 | — |
| block_11 | BlockNode | B11 | 0x3e11b4 | — |
| block_12 | BlockNode | B12 | 0x3e11b8 | — |
| block_13 | BlockNode | B13 | 0x3e11bc | — |
| block_14 | BlockNode | B14 | 0x3e11c4 | — |
| block_15 | BlockNode | B15 | 0x3e11d4 | — |
| block_16 | BlockNode | B16 | 0x3e1288 | — |
| block_17 | BlockNode | B17 | 0x3e11d8 | — |
| block_18 | BlockNode | B18 | 0x3e11dc | — |
| block_19 | BlockNode | B19 | 0x3e120c | — |
| block_20 | BlockNode | B20 | 0x3e1214 | — |
| block_21 | BlockNode | B21 | 0x3e1224 | — |
| block_22 | BlockNode | B22 | 0x3e1244 | — |
| block_23 | BlockNode | B23 | 0x3e11e4 | — |
| block_24 | BlockNode | B24 | 0x3e1258 | — |
| block_25 | BlockNode | B25 | 0x3e1260 | — |
| block_26 | BlockNode | B26 | 0x3e1274 | — |
| block_27 | BlockNode | B27 | 0x3e12c0 | — |
| block_28 | BlockNode | B28 | 0x3e12c4 | — |
| block_29 | BlockNode | B29 | 0x3e12cc | — |
| block_30 | BlockNode | B30 | 0x3e12d0 | — |
| block_31 | BlockNode | B31 | 0x3e1280 | — |
| block_32 | BlockNode | B32 | 0x3e1298 | — |
| block_33 | BlockNode | B33 | 0x3e12ac | — |
| block_34 | BlockNode | B34 | 0x3e12f0 | — |
| block_35 | BlockNode | B35 | 0x3e12b0 | — |
| block_36 | BlockNode | B36 | 0x3e12f8 | — |
| block_37 | BlockNode | B37 | 0x3e12fc | — |
| block_38 | BlockNode | B38 | 0x3e1300 | — |
| block_39 | BlockNode | B39 | 0x3e1304 | — |
| block_40 | BlockNode | B40 | 0x3e1318 | — |
| block_41 | BlockNode | B41 | 0x3e130c | — |
| block_42 | BlockNode | B42 | 0x3e133c | — |
| block_43 | BlockNode | B43 | 0x3e134c | — |
| block_44 | BlockNode | B44 | 0x3e1350 | — |
| block_45 | BlockNode | B45 | 0x3e1168 | — |
| block_46 | BlockNode | B46 | 0x3e116c | — |
| block_47 | BlockNode | B47 | 0x3e1170 | — |
| block_48 | BlockNode | B48 | 0x3e1178 | — |
| block_49 | BlockNode | B49 | 0x3e1188 | — |
| block_50 | BlockNode | B50 | 0x3e11ec | — |
| block_51 | BlockNode | B51 | 0x3e11f0 | — |
| block_52 | BlockNode | B52 | 0x3e11f8 | — |
| block_53 | BlockNode | B53 | 0x3e11fc | — |
| block_54 | BlockNode | B54 | 0x3e1194 | — |
| block_55 | BlockNode | B55 | 0x3e11a0 | — |
| block_56 | BlockNode | B56 | 0x3e1358 | — |
| block_57 | BlockNode | B57 | 0x3e11a4 | — |
| block_58 | BlockNode | B58 | 0x3e1360 | — |
| block_59 | BlockNode | B59 | 0x3e1384 | — |
| block_60 | BlockNode | B60 | 0x3e138c | — |
| block_61 | BlockNode | B61 | 0x3e1390 | — |
| block_62 | BlockNode | B62 | 0x3e1364 | — |
| block_63 | BlockNode | B63 | 0x3e1368 | — |
| block_64 | BlockNode | B64 | 0x3e137c | — |
| block_65 | BlockNode | B65 | 0x3e1398 | — |
| stmt_0 | StmtNode | branch | 0x3e10c8 | 0 |
| expr_1 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3e10cc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e10cc | 2 |
| expr_5 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e10d0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3e10d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3e10d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3e10d4 | 5 |
| expr_11 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3e10d8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3e10d8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e10d8 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e10d8 | 9 |
| expr_19 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3e10dc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e10dc | 11 |
| expr_23 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e10e4 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (register, 0x4010, 8), (unique, 0x1000019c, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | load | 0x3e10e4 | 13 |
| expr_27 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e10e4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4018, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e10e8 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x3e10e8 | 16 |
| expr_33 | ExprNode | None (ram, 0x3e1398, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e10ec | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | call | 0x3e10f8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x3d26bc, 8), (unique, 0x100002e1, 8), (register,... | — | — |
| stmt_38 | StmtNode | assignment | 0x3e10f8 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 4) (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e10f8 | 20 |
| expr_41 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e1100 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3e1100 | 22 |
| expr_45 | ExprNode | None (ram, 0x3e1398, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | store | 0x3e1108 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e1108 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | call | 0x3e110c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3e1120 | 26 |
| expr_53 | ExprNode | None (ram, 0x3e2a20, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_54 | StmtNode | call | 0x3e1128 | 27 |
| expr_55 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3e112c | 28 |
| expr_57 | ExprNode | None (ram, 0x3e1398, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e1130 | 29 |
| expr_59 | ExprNode | (unique, 0x1000013f, 1) (const, 0x2, 8), (unique, 0x10000148, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3e1134 | 30 |
| expr_61 | ExprNode | None (ram, 0x3e1150, 1), (unique, 0x1000013f, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e1134 | 31 |
| expr_63 | ExprNode | (unique, 0x10000140, 8) (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e1134 | 32 |
| expr_65 | ExprNode | (unique, 0x10000148, 8) (register, 0x4018, 8), (register, 0x40a8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3e1138 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e113c | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x3e113c | 35 |
| expr_71 | ExprNode | None (ram, 0x3e1150, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e1140 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000148, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e1148 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e1150 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e1150 | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 8) (register, 0x4010, 8), (unique, 0x10000140, 8), (unique... | — | — |
| stmt_80 | StmtNode | assignment | 0x3e1150 | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 8) (register, 0x4018, 8), (unique, 0x10000148, 8), (unique... | — | — |
| stmt_82 | StmtNode | call | 0x3e1160 | 41 |
| expr_83 | ExprNode | None (ram, 0x3e9a74, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (regis... | — | — |
| stmt_84 | StmtNode | branch | 0x3e1164 | 42 |
| expr_85 | ExprNode | None (ram, 0x3e1398, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e1168 | 43 |
| expr_87 | ExprNode | (unique, 0x10000161, 1) (const, 0x1, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3e116c | 44 |
| expr_89 | ExprNode | None (ram, 0x3e1188, 1), (unique, 0x10000161, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e116c | 45 |
| expr_91 | ExprNode | (unique, 0x10000162, 8) (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e116c | 46 |
| expr_93 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4018, 8), (register, 0x40a8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3e1170 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e1174 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x3e1174 | 49 |
| expr_99 | ExprNode | None (ram, 0x3e1188, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e1178 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000016a, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e1180 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000162, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3e1188 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e1188 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e118c | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016a, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e1190 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3e1190 | 56 |
| expr_113 | ExprNode | None (ram, 0x3e11ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x3e1194 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e1194 | 58 |
| expr_117 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e1198 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x3e119c | 60 |
| expr_121 | ExprNode | None (ram, 0x3e1368, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e11a0 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3e11a0 | 62 |
| expr_125 | ExprNode | None (ram, 0x3e1358, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x3e11a8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_128 | StmtNode | assignment | 0x3e11b4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000150, 1) (const, 0x1, 8), (unique, 0x10000159, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3e11b8 | 65 |
| expr_131 | ExprNode | None (ram, 0x3e11d4, 1), (unique, 0x10000150, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e11b8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000151, 8) (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e11b8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000159, 8) (register, 0x4018, 8), (register, 0x40a8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3e11bc | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e11c0 | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x3e11c0 | 70 |
| expr_141 | ExprNode | None (ram, 0x3e11dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e11c4 | 71 |
| expr_143 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000159, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e11cc | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000151, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e11d4 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3e11d4 | 74 |
| expr_149 | ExprNode | None (ram, 0x3e1288, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e11d8 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e11dc | 76 |
| expr_153 | ExprNode | (register, 0x105, 1) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e11dc | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000159, 8), (register, 0x40a8, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x3e11e0 | 78 |
| expr_157 | ExprNode | None (ram, 0x3e120c, 1), (register, 0x105, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e11e0 | 79 |
| expr_159 | ExprNode | (unique, 0x100002d9, 8) (register, 0x40a8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e11e4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3e11e8 | 81 |
| expr_163 | ExprNode | None (ram, 0x3e1254, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e11ec | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3e11ec | 83 |
| expr_167 | ExprNode | None (ram, 0x3e11fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | load | 0x3e11f0 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e11f0 | 85 |
| expr_171 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e11f4 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x3e11f4 | 87 |
| expr_175 | ExprNode | None (ram, 0x3e11fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | call | 0x3e11f8 | 88 |
| expr_177 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e11fc | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | store | 0x3e1200 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3e1200 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e1200 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e1200 | 93 |
| expr_187 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3e1204 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e1204 | 95 |
| expr_191 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x3e1208 | 96 |
| expr_193 | ExprNode | None (ram, 0x3e1368, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e120c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e1210 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x3e1210 | 99 |
| expr_199 | ExprNode | None (ram, 0x3e1254, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e1214 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e1218 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000151, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e1220 | 102 |
| expr_205 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e1220 | 103 |
| expr_207 | ExprNode | (unique, 0x100002b1, 8) (register, 0x40a8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e1220 | 104 |
| expr_209 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e1224 | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_212 | StmtNode | load | 0x3e1224 | 106 |
| expr_213 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e1224 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e1224 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (unique, 0x100002a1, 8), (unique, 0x100002a9, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e1224 | 109 |
| expr_219 | ExprNode | (register, 0x4058, 8) (unique, 0x100002b1, 8), (unique, 0x24100, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e1224 | 110 |
| expr_221 | ExprNode | (register, 0x4060, 8) (unique, 0x100002b9, 8), (register, 0x4060, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e1228 | 111 |
| expr_223 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | load | 0x3e1228 | 112 |
| expr_225 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e122c | 113 |
| expr_227 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e1230 | 114 |
| expr_229 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000116, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3e1230 | 115 |
| expr_231 | ExprNode | (unique, 0x10000116, 1) (unique, 0x4d400, 1), (const, 0x7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e1234 | 116 |
| expr_233 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000117, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e1234 | 117 |
| expr_235 | ExprNode | (unique, 0x10000117, 1) (unique, 0x49f00, 1), (const, 0x7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e1238 | 118 |
| expr_237 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3e123c | 119 |
| expr_239 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3e1240 | 120 |
| expr_241 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x3e1240 | 121 |
| expr_243 | ExprNode | None (ram, 0x3e1224, 1), (unique, 0x31400, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e1240 | 122 |
| expr_245 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4050, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e1244 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e1248 | 124 |
| expr_249 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3e124c | 125 |
| expr_251 | ExprNode | None (ram, 0x3e1274, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e124c | 126 |
| expr_253 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x24100, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e1258 | 127 |
| expr_255 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000151, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_256 | StmtNode | assignment | 0x3e1258 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_258 | StmtNode | assignment | 0x3e1258 | 129 |
| expr_259 | ExprNode | (register, 0x40b8, 8) (unique, 0x100002c1, 8), (unique, 0x100002d9, 8), (uniq... | — | — |
| stmt_260 | StmtNode | assignment | 0x3e125c | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 8), (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e125c | 131 |
| expr_263 | ExprNode | (unique, 0x10000291, 8) (unique, 0x24100, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3e1260 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3e1260 | 133 |
| expr_267 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e1260 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e1260 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (unique, 0x10000291, 8), (unique, 0x10000299, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e1260 | 136 |
| expr_273 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x24100, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e1264 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e1268 | 138 |
| expr_277 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000118, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e1268 | 139 |
| expr_279 | ExprNode | (unique, 0x10000118, 1) (unique, 0x49f00, 1), (const, 0x7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e126c | 140 |
| expr_281 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e1270 | 141 |
| expr_283 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x3e1270 | 142 |
| expr_285 | ExprNode | None (ram, 0x3e1260, 1), (unique, 0x31400, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3e1270 | 143 |
| expr_287 | ExprNode | (unique, 0x10000299, 8) (register, 0x4048, 8) | — | — |
| stmt_288 | StmtNode | load | 0x3e1274 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e1274 | 145 |
| expr_291 | ExprNode | (register, 0x40b8, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e1274 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3e1278 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3e127c | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x3e127c | 149 |
| expr_299 | ExprNode | None (ram, 0x3e12c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e1280 | 150 |
| expr_301 | ExprNode | (unique, 0x10000138, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x3e1284 | 151 |
| expr_303 | ExprNode | None (ram, 0x3e1298, 1) | — | — |
| stmt_304 | StmtNode | load | 0x3e1288 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3e1288 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3e128c | 154 |
| expr_309 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e1290 | 155 |
| expr_311 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3e1294 | 156 |
| expr_313 | ExprNode | (unique, 0x10000137, 1) (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3e1294 | 157 |
| expr_315 | ExprNode | (unique, 0x10000172, 8) (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x3e1298 | 158 |
| expr_317 | ExprNode | (unique, 0x100002ea, 8) (const, 0x1b1, 4), (unique, 0x100001ec, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3e1298 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3e1298 | 160 |
| expr_321 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x10000172, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3e1298 | 161 |
| expr_323 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3e1298 | 162 |
| expr_325 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3e1298 | 163 |
| expr_327 | ExprNode | (unique, 0x10000135, 1) (unique, 0x10000138, 1), (unique, 0x10000137, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3e1298 | 164 |
| expr_329 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e1298 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (unique, 0x100002ea, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3e129c | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x3e12a0 | 167 |
| expr_335 | ExprNode | None (ram, 0x3e12ac, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3e12ac | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x3e12ac | 169 |
| expr_339 | ExprNode | None (ram, 0x3e12f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | call | 0x3e12b4 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_342 | StmtNode | assignment | 0x3e12c0 | 171 |
| expr_343 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x3e12c0 | 172 |
| expr_345 | ExprNode | None (ram, 0x3e12d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_346 | StmtNode | load | 0x3e12c4 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001f4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3e12c4 | 174 |
| expr_349 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3e12c8 | 175 |
| expr_351 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x3e12c8 | 176 |
| expr_353 | ExprNode | None (ram, 0x3e12d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_354 | StmtNode | call | 0x3e12cc | 177 |
| expr_355 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3e12d0 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3e12d4 | 179 |
| expr_359 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | store | 0x3e12d8 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | store | 0x3e12d8 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3e12d8 | 182 |
| expr_365 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3e12d8 | 183 |
| expr_367 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | store | 0x3e12dc | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3e12dc | 185 |
| expr_371 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3e12e0 | 186 |
| expr_373 | ExprNode | (register, 0x40b8, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_374 | StmtNode | load | 0x3e12e4 | 187 |
| expr_375 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3e12e8 | 188 |
| expr_377 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100002e9, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x3e12e8 | 189 |
| expr_379 | ExprNode | None (ram, 0x3e130c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3e12e8 | 190 |
| expr_381 | ExprNode | (unique, 0x100002e9, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_382 | StmtNode | call | 0x3e12f4 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40b0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3e12f8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000274, 1) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x3e12f8 | 193 |
| expr_387 | ExprNode | None (ram, 0x3e1384, 1), (unique, 0x10000274, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3e12f8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | store | 0x3e12fc | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x100002f2, 8) | — | — |
| stmt_392 | StmtNode | store | 0x3e12fc | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3e12fc | 197 |
| expr_395 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3e12fc | 198 |
| expr_397 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3e12fc | 199 |
| expr_399 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000275, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x3e1300 | 200 |
| expr_401 | ExprNode | None (ram, 0x3e1350, 1), (unique, 0x10000285, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x3e1300 | 201 |
| expr_403 | ExprNode | (unique, 0x10000285, 1) (unique, 0x10000135, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3e1300 | 202 |
| expr_405 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000275, 8), (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | load | 0x3e1304 | 203 |
| expr_407 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3e1304 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (unique, 0x1000027d, 8), (unique, 0x24100, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3e1304 | 205 |
| expr_411 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000151, 8), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3e1304 | 206 |
| expr_413 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3e1304 | 207 |
| expr_415 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3e1304 | 208 |
| expr_417 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3e1308 | 209 |
| expr_419 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002fa, 1), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x3e1308 | 210 |
| expr_421 | ExprNode | None (ram, 0x3e1318, 1), (unique, 0x30c00, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x3e1308 | 211 |
| expr_423 | ExprNode | (unique, 0x100002fa, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_424 | StmtNode | store | 0x3e130c | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3e130c | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3e130c | 214 |
| expr_429 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x10000151, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3e130c | 215 |
| expr_431 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3e130c | 216 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e10c8 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 1 | 0x3e10cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 2 | 0x3e10cc | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3e10d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3e10d0 | if ((unique, 0x31600, 1)) goto (ram, 0x3e10d8, 1) |  | (ram, 0x3e10d8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3e10d4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3e10d8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 7 | 0x3e10d8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 8 | 0x3e10d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3e10d8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x3e10dc | *((unique, 0x10000194, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 8) | exact |
| 11 | 0x3e10dc | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3e10e4 | (unique, 0xcb00, 8) = ptradd((register, 0x4010, 8), (unique, 0x1000019c, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4010, 8), (unique, 0x1000019c, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3e10e4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 14 | 0x3e10e4 | (unique, 0x1000019c, 8) = (register, 0x4018, 8) - (const, 0x1, 8) | (unique, 0x1000019c, 8) | (register, 0x4018, 8), (const, 0x1, 8) | exact |
| 15 | 0x3e10e8 | (unique, 0x31300, 1) = int_equal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 16 | 0x3e10e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3e1398, 1) |  | (ram, 0x3e1398, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x3e10ec | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 18 | 0x3e10f8 | (register, 0x4000, 8) = (ram, 0x3d26bc, 8)((unique, 0x100002e1, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x3d26bc, 8), (unique, 0x100002e1, 8), (register, 0x4008, 4) | inferred |
| 19 | 0x3e10f8 | (register, 0x4008, 4) = int_zext((register, 0x108, 1)) | (register, 0x4008, 4) | (register, 0x108, 1) | inferred |
| 20 | 0x3e10f8 | (unique, 0x100002e1, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002e1, 8) | (register, 0x4010, 8) | inferred |
| 21 | 0x3e1100 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3e1100 | if ((unique, 0x31600, 1)) goto (ram, 0x3e1398, 1) |  | (ram, 0x3e1398, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x3e1108 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x3e1108 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x3e110c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3e1120 | (ram, 0x3e2a20, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 8), (register, 0x4000, 8)) |  | (ram, 0x3e2a20, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 27 | 0x3e1128 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x3e112c | branch((ram, 0x3e1398, 1)) |  | (ram, 0x3e1398, 1) | inferred |
| 29 | 0x3e1130 | (unique, 0x1000013f, 1) = int_less((const, 0x2, 8), (unique, 0x10000148, 8)) | (unique, 0x1000013f, 1) | (const, 0x2, 8), (unique, 0x10000148, 8) | inferred |
| 30 | 0x3e1134 | if ((unique, 0x1000013f, 1)) goto (ram, 0x3e1150, 1) |  | (ram, 0x3e1150, 1), (unique, 0x1000013f, 1) | inferred |
| 31 | 0x3e1134 | (unique, 0x10000140, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8)) | (unique, 0x10000140, 8) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x3e1134 | (unique, 0x10000148, 8) = phi((register, 0x4018, 8), (register, 0x40a8, 8)) | (unique, 0x10000148, 8) | (register, 0x4018, 8), (register, 0x40a8, 8) | inferred |
| 33 | 0x3e1138 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 34 | 0x3e113c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x3e113c | if ((unique, 0x31300, 1)) goto (ram, 0x3e1150, 1) |  | (ram, 0x3e1150, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x3e1140 | (register, 0x40a8, 8) = (unique, 0x10000148, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (unique, 0x10000148, 8), (const, 0x1, 8) | exact |
| 37 | 0x3e1148 | (unique, 0x23700, 8) = ptradd((unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3e1150 | (register, 0x4010, 8) = int_and((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4010, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 39 | 0x3e1150 | (register, 0x40a0, 8) = phi((register, 0x4010, 8), (unique, 0x10000140, 8), (unique, 0x10000140, 8)) | (register, 0x40a0, 8) | (register, 0x4010, 8), (unique, 0x10000140, 8), (unique, 0x10000140... | inferred |
| 40 | 0x3e1150 | (register, 0x40a8, 8) = phi((register, 0x4018, 8), (unique, 0x10000148, 8), (unique, 0x10000148, 8)) | (register, 0x40a8, 8) | (register, 0x4018, 8), (unique, 0x10000148, 8), (unique, 0x10000148... | inferred |
| 41 | 0x3e1160 | (ram, 0x3e9a74, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4010, 8), (const, 0x0, 4)) |  | (ram, 0x3e9a74, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 42 | 0x3e1164 | branch((ram, 0x3e1398, 1)) |  | (ram, 0x3e1398, 1) | inferred |
| 43 | 0x3e1168 | (unique, 0x10000161, 1) = int_less((const, 0x1, 8), (unique, 0x1000016a, 8)) | (unique, 0x10000161, 1) | (const, 0x1, 8), (unique, 0x1000016a, 8) | inferred |
| 44 | 0x3e116c | if ((unique, 0x10000161, 1)) goto (ram, 0x3e1188, 1) |  | (ram, 0x3e1188, 1), (unique, 0x10000161, 1) | inferred |
| 45 | 0x3e116c | (unique, 0x10000162, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8)) | (unique, 0x10000162, 8) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x3e116c | (unique, 0x1000016a, 8) = phi((register, 0x4018, 8), (register, 0x40a8, 8)) | (unique, 0x1000016a, 8) | (register, 0x4018, 8), (register, 0x40a8, 8) | inferred |
| 47 | 0x3e1170 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 48 | 0x3e1174 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 49 | 0x3e1174 | if ((unique, 0x31300, 1)) goto (ram, 0x3e1188, 1) |  | (ram, 0x3e1188, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x3e1178 | (register, 0x40a8, 8) = (unique, 0x1000016a, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (unique, 0x1000016a, 8), (const, 0x1, 8) | exact |
| 51 | 0x3e1180 | (unique, 0x23700, 8) = ptradd((unique, 0x10000162, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000162, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 52 | 0x3e1188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x3e1188 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 54 | 0x3e118c | (unique, 0x23700, 8) = (unique, 0x1000016a, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x1000016a, 8), (const, 0x1, 8) | exact |
| 55 | 0x3e1190 | (unique, 0x31600, 1) = int_equal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3e1190 | if ((unique, 0x31600, 1)) goto (ram, 0x3e11ec, 1) |  | (ram, 0x3e11ec, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x3e1194 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 58 | 0x3e1194 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3e1198 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x3e119c | if ((register, 0x108, 1)) goto (ram, 0x3e1368, 1) |  | (ram, 0x3e1368, 1), (register, 0x108, 1) | inferred |
| 61 | 0x3e11a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3e11a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3e1358, 1) |  | (ram, 0x3e1358, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x3e11a8 | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x3e11b4 | (unique, 0x10000150, 1) = int_less((const, 0x1, 8), (unique, 0x10000159, 8)) | (unique, 0x10000150, 1) | (const, 0x1, 8), (unique, 0x10000159, 8) | inferred |
| 65 | 0x3e11b8 | if ((unique, 0x10000150, 1)) goto (ram, 0x3e11d4, 1) |  | (ram, 0x3e11d4, 1), (unique, 0x10000150, 1) | inferred |
| 66 | 0x3e11b8 | (unique, 0x10000151, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8)) | (unique, 0x10000151, 8) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x3e11b8 | (unique, 0x10000159, 8) = phi((register, 0x4018, 8), (register, 0x40a8, 8)) | (unique, 0x10000159, 8) | (register, 0x4018, 8), (register, 0x40a8, 8) | inferred |
| 68 | 0x3e11bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 69 | 0x3e11c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 70 | 0x3e11c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3e11dc, 1) |  | (ram, 0x3e11dc, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x3e11c4 | (register, 0x40a8, 8) = (unique, 0x10000159, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (unique, 0x10000159, 8), (const, 0x1, 8) | exact |
| 72 | 0x3e11cc | (unique, 0x23700, 8) = ptradd((unique, 0x10000151, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000151, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3e11d4 | (unique, 0x31600, 1) = int_equal((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3e11d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3e1288, 1) |  | (ram, 0x3e1288, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x3e11d8 | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 76 | 0x3e11dc | (register, 0x105, 1) = int_less((register, 0x40a8, 8), (const, 0x2, 8)) | (register, 0x105, 1) | (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 77 | 0x3e11dc | (register, 0x40a8, 8) = phi((unique, 0x10000159, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000159, 8), (register, 0x40a8, 8) | inferred |
| 78 | 0x3e11e0 | if ((register, 0x105, 1)) goto (ram, 0x3e120c, 1) |  | (ram, 0x3e120c, 1), (register, 0x105, 1) | inferred |
| 79 | 0x3e11e0 | (unique, 0x100002d9, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100002d9, 8) | (register, 0x40a8, 8) | inferred |
| 80 | 0x3e11e4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x3e11e8 | branch((ram, 0x3e1254, 1)) |  | (ram, 0x3e1254, 1) | inferred |
| 82 | 0x3e11ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3e11ec | if ((unique, 0x31600, 1)) goto (ram, 0x3e11fc, 1) |  | (ram, 0x3e11fc, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x3e11f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 85 | 0x3e11f0 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3e11f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3e11f4 | if ((unique, 0x31600, 1)) goto (ram, 0x3e11fc, 1) |  | (ram, 0x3e11fc, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x3e11f8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x3e11fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x3e1200 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 91 | 0x3e1200 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 92 | 0x3e1200 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 93 | 0x3e1200 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 94 | 0x3e1204 | *((unique, 0x100001d4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 8) | exact |
| 95 | 0x3e1204 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x3e1208 | branch((ram, 0x3e1368, 1)) |  | (ram, 0x3e1368, 1) | inferred |
| 97 | 0x3e120c | (register, 0x4040, 8) = int_and((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 98 | 0x3e1210 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x3e1210 | if ((unique, 0x31600, 1)) goto (ram, 0x3e1254, 1) |  | (ram, 0x3e1254, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x3e1214 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x3e1218 | (unique, 0x23700, 8) = ptradd((unique, 0x10000151, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000151, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 102 | 0x3e1220 | (unique, 0x100002a1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a1, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x3e1220 | (unique, 0x100002b1, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100002b1, 8) | (register, 0x40a8, 8) | inferred |
| 104 | 0x3e1220 | (unique, 0x100002b9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002b9, 8) | (register, 0x4040, 8) | inferred |
| 105 | 0x3e1224 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 106 | 0x3e1224 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 107 | 0x3e1224 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 108 | 0x3e1224 | (register, 0x4050, 8) = phi((unique, 0x100002a1, 8), (unique, 0x100002a9, 8)) | (register, 0x4050, 8) | (unique, 0x100002a1, 8), (unique, 0x100002a9, 8) | inferred |
| 109 | 0x3e1224 | (register, 0x4058, 8) = phi((unique, 0x100002b1, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (unique, 0x100002b1, 8), (unique, 0x24100, 8) | inferred |
| 110 | 0x3e1224 | (register, 0x4060, 8) = phi((unique, 0x100002b9, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x100002b9, 8), (register, 0x4060, 8) | inferred |
| 111 | 0x3e1228 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3e1228 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 113 | 0x3e122c | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x2, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8) | exact |
| 114 | 0x3e1230 | (unique, 0x100000ca, 8) = int_zext((unique, 0x10000116, 1)) | (unique, 0x100000ca, 8) | (unique, 0x10000116, 1) | inferred |
| 115 | 0x3e1230 | (unique, 0x10000116, 1) = int_right((unique, 0x4d400, 1), (const, 0x7, 4)) | (unique, 0x10000116, 1) | (unique, 0x4d400, 1), (const, 0x7, 4) | inferred |
| 116 | 0x3e1234 | (unique, 0x100000d2, 8) = int_zext((unique, 0x10000117, 1)) | (unique, 0x100000d2, 8) | (unique, 0x10000117, 1) | inferred |
| 117 | 0x3e1234 | (unique, 0x10000117, 1) = int_right((unique, 0x49f00, 1), (const, 0x7, 4)) | (unique, 0x10000117, 1) | (unique, 0x49f00, 1), (const, 0x7, 4) | inferred |
| 118 | 0x3e1238 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (unique, 0x100000ca, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (unique, 0x100000ca, 8) | exact |
| 119 | 0x3e123c | (unique, 0x24100, 8) = (register, 0x4048, 8) + (unique, 0x100000d2, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x100000d2, 8) | exact |
| 120 | 0x3e1240 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 121 | 0x3e1240 | if ((unique, 0x31400, 1)) goto (ram, 0x3e1224, 1) |  | (ram, 0x3e1224, 1), (unique, 0x31400, 1) | inferred |
| 122 | 0x3e1240 | (unique, 0x100002a9, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002a9, 8) | (register, 0x4050, 8) | inferred |
| 123 | 0x3e1244 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4040, 8) | inferred |
| 124 | 0x3e1248 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x24100, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 125 | 0x3e124c | if ((register, 0x108, 1)) goto (ram, 0x3e1274, 1) |  | (ram, 0x3e1274, 1), (register, 0x108, 1) | inferred |
| 126 | 0x3e124c | (unique, 0x100002c1, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002c1, 8) | (unique, 0x24100, 8) | inferred |
| 127 | 0x3e1258 | (unique, 0x24100, 8) = ptradd((unique, 0x10000151, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000151, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 128 | 0x3e1258 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 129 | 0x3e1258 | (register, 0x40b8, 8) = phi((unique, 0x100002c1, 8), (unique, 0x100002d9, 8), (unique, 0x100002d9, 8)) | (register, 0x40b8, 8) | (unique, 0x100002c1, 8), (unique, 0x100002d9, 8), (unique, 0x100002... | inferred |
| 130 | 0x3e125c | (register, 0x4040, 8) = (register, 0x40a8, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (register, 0x40a8, 8), (register, 0x4040, 8) | exact |
| 131 | 0x3e125c | (unique, 0x10000291, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000291, 8) | (unique, 0x24100, 8) | inferred |
| 132 | 0x3e1260 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 133 | 0x3e1260 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 134 | 0x3e1260 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 135 | 0x3e1260 | (register, 0x4048, 8) = phi((unique, 0x10000291, 8), (unique, 0x10000299, 8)) | (register, 0x4048, 8) | (unique, 0x10000291, 8), (unique, 0x10000299, 8) | inferred |
| 136 | 0x3e1260 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x24100, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x24100, 8) | inferred |
| 137 | 0x3e1264 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 138 | 0x3e1268 | (unique, 0x100000f2, 8) = int_zext((unique, 0x10000118, 1)) | (unique, 0x100000f2, 8) | (unique, 0x10000118, 1) | inferred |
| 139 | 0x3e1268 | (unique, 0x10000118, 1) = int_right((unique, 0x49f00, 1), (const, 0x7, 4)) | (unique, 0x10000118, 1) | (unique, 0x49f00, 1), (const, 0x7, 4) | inferred |
| 140 | 0x3e126c | (unique, 0x24100, 8) = (register, 0x40b8, 8) + (unique, 0x100000f2, 8) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (unique, 0x100000f2, 8) | exact |
| 141 | 0x3e1270 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x3e1270 | if ((unique, 0x31400, 1)) goto (ram, 0x3e1260, 1) |  | (ram, 0x3e1260, 1), (unique, 0x31400, 1) | inferred |
| 143 | 0x3e1270 | (unique, 0x10000299, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000299, 8) | (register, 0x4048, 8) | inferred |
| 144 | 0x3e1274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x3e1274 | (register, 0x40b8, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x40b8, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 146 | 0x3e1274 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 147 | 0x3e1278 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 148 | 0x3e127c | (unique, 0x31600, 1) = int_equal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 149 | 0x3e127c | if ((unique, 0x31600, 1)) goto (ram, 0x3e12c0, 1) |  | (ram, 0x3e12c0, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x3e1280 | (unique, 0x10000138, 1) = copy((const, 0x0, 1)) | (unique, 0x10000138, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x3e1284 | branch((ram, 0x3e1298, 1)) |  | (ram, 0x3e1298, 1) | inferred |
| 152 | 0x3e1288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x3e1288 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 154 | 0x3e128c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 155 | 0x3e1290 | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 156 | 0x3e1294 | (unique, 0x10000137, 1) = copy((const, 0x1, 1)) | (unique, 0x10000137, 1) | (const, 0x1, 1) | inferred |
| 157 | 0x3e1294 | (unique, 0x10000172, 8) = copy((const, 0x0, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8) | inferred |
| 158 | 0x3e1298 | (unique, 0x100002ea, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002ea, 8) | (const, 0x1b1, 4), (unique, 0x100001ec, 8) | exact |
| 159 | 0x3e1298 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 160 | 0x3e1298 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x10000172, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x10000172, 8) | inferred |
| 161 | 0x3e1298 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 162 | 0x3e1298 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 163 | 0x3e1298 | (unique, 0x10000135, 1) = phi((unique, 0x10000138, 1), (unique, 0x10000137, 1)) | (unique, 0x10000135, 1) | (unique, 0x10000138, 1), (unique, 0x10000137, 1) | inferred |
| 164 | 0x3e1298 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3e1298 | (register, 0x4000, 8) = cast((unique, 0x100002ea, 8)) | (register, 0x4000, 8) | (unique, 0x100002ea, 8) | inferred |
| 166 | 0x3e129c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 167 | 0x3e12a0 | if ((register, 0x108, 1)) goto (ram, 0x3e12ac, 1) |  | (ram, 0x3e12ac, 1), (register, 0x108, 1) | inferred |
| 168 | 0x3e12ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x3e12ac | if ((unique, 0x31600, 1)) goto (ram, 0x3e12f0, 1) |  | (ram, 0x3e12f0, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x3e12b4 | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 171 | 0x3e12c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 172 | 0x3e12c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3e12d0, 1) |  | (ram, 0x3e12d0, 1), (unique, 0x31600, 1) | inferred |
| 173 | 0x3e12c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001f4, 8) | exact |
| 174 | 0x3e12c4 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x3e12c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x3e12c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3e12d0, 1) |  | (ram, 0x3e12d0, 1), (unique, 0x31600, 1) | inferred |
| 177 | 0x3e12cc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x3e12d0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 179 | 0x3e12d4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 180 | 0x3e12d8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 181 | 0x3e12d8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 182 | 0x3e12d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 183 | 0x3e12d8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 184 | 0x3e12dc | *((unique, 0x1000020c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 8) | exact |
| 185 | 0x3e12dc | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x3e12e0 | (register, 0x40b8, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40b8, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 187 | 0x3e12e4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 188 | 0x3e12e8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100002e9, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100002e9, 1) | inferred |
| 189 | 0x3e12e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e130c, 1) |  | (ram, 0x3e130c, 1), (unique, 0x30c00, 1) | inferred |
| 190 | 0x3e12e8 | (unique, 0x100002e9, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100002e9, 1) | (unique, 0x4ab00, 1) | inferred |
| 191 | 0x3e12f4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40b0, 8) | inferred |
| 192 | 0x3e12f8 | (unique, 0x10000274, 1) = int_equal((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x10000274, 1) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 193 | 0x3e12f8 | if ((unique, 0x10000274, 1)) goto (ram, 0x3e1384, 1) |  | (ram, 0x3e1384, 1), (unique, 0x10000274, 1) | inferred |
| 194 | 0x3e12f8 | (unique, 0x10000275, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 195 | 0x3e12fc | *((unique, 0x10000214, 8)) = (unique, 0x100002f2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x100002f2, 8) | exact |
| 196 | 0x3e12fc | *((unique, 0x74100, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8) | exact |
| 197 | 0x3e12fc | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x3e12fc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 199 | 0x3e12fc | (unique, 0x100002f2, 8) = cast((unique, 0x10000275, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000275, 8) | inferred |
| 200 | 0x3e1300 | if ((unique, 0x10000285, 1)) goto (ram, 0x3e1350, 1) |  | (ram, 0x3e1350, 1), (unique, 0x10000285, 1) | inferred |
| 201 | 0x3e1300 | (unique, 0x10000285, 1) = bool_negate((unique, 0x10000135, 1)) | (unique, 0x10000285, 1) | (unique, 0x10000135, 1) | inferred |
| 202 | 0x3e1300 | (unique, 0x1000027d, 8) = phi((unique, 0x10000275, 8), (register, 0x4000, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000275, 8), (register, 0x4000, 8) | inferred |
| 203 | 0x3e1304 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 204 | 0x3e1304 | (register, 0x4000, 8) = phi((unique, 0x1000027d, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x1000027d, 8), (unique, 0x24100, 8) | inferred |
| 205 | 0x3e1304 | (register, 0x40a0, 8) = phi((unique, 0x10000151, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x10000151, 8), (unique, 0x23700, 8) | inferred |
| 206 | 0x3e1304 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 207 | 0x3e1304 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 208 | 0x3e1304 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 209 | 0x3e1308 | (unique, 0x30c00, 1) = int_sless((unique, 0x100002fa, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002fa, 1), (const, 0x0, 1) | inferred |
| 210 | 0x3e1308 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e1318, 1) |  | (ram, 0x3e1318, 1), (unique, 0x30c00, 1) | inferred |
| 211 | 0x3e1308 | (unique, 0x100002fa, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100002fa, 1) | (unique, 0x4ab00, 1) | inferred |
| 212 | 0x3e130c | *((register, 0x4000, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 1) | exact |
| 213 | 0x3e130c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 214 | 0x3e130c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x10000151, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x10000151, 8) | inferred |
| 215 | 0x3e130c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 216 | 0x3e130c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 217 | 0x3e130c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 218 | 0x3e130c | (register, 0x4040, 1) = phi((unique, 0x4ab00, 1), (unique, 0x4ab00, 1)) | (register, 0x4040, 1) | (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | inferred |
| 219 | 0x3e1310 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 220 | 0x3e1314 | branch((ram, 0x3e133c, 1)) |  | (ram, 0x3e133c, 1) | inferred |
| 221 | 0x3e1318 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x3e1318 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x10000151, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x10000151, 8) | inferred |
| 223 | 0x3e1318 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 224 | 0x3e1318 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 225 | 0x3e1318 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 226 | 0x3e1318 | (unique, 0x4ab00, 1) = phi((unique, 0x4ab00, 1), (unique, 0x4ab00, 1)) | (unique, 0x4ab00, 1) | (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | inferred |
| 227 | 0x3e131c | (unique, 0x1000012a, 1) = int_right((unique, 0x4ab00, 1), (const, 0x6, 4)) | (unique, 0x1000012a, 1) | (unique, 0x4ab00, 1), (const, 0x6, 4) | inferred |
| 228 | 0x3e1320 | (unique, 0x74700, 1) = int_or((unique, 0x1000012a, 1), (const, 0xc0, 1)) | (unique, 0x74700, 1) | (unique, 0x1000012a, 1), (const, 0xc0, 1) | inferred |
| 229 | 0x3e1324 | *((register, 0x4000, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | exact |
| 230 | 0x3e1328 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 231 | 0x3e1330 | (unique, 0x10000124, 1) = int_and((unique, 0x4a100, 1), (const, 0x3f, 1)) | (unique, 0x10000124, 1) | (unique, 0x4a100, 1), (const, 0x3f, 1) | inferred |
| 232 | 0x3e1330 | (unique, 0x74700, 1) = int_or((unique, 0x10000124, 1), (const, 0x80, 1)) | (unique, 0x74700, 1) | (unique, 0x10000124, 1), (const, 0x80, 1) | inferred |
| 233 | 0x3e1334 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 234 | 0x3e1338 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 235 | 0x3e1338 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 236 | 0x3e133c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 237 | 0x3e133c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 238 | 0x3e133c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 239 | 0x3e133c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 240 | 0x3e133c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 241 | 0x3e133c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 242 | 0x3e133c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 243 | 0x3e1340 | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 244 | 0x3e1344 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 245 | 0x3e1348 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 246 | 0x3e1348 | if ((unique, 0x31400, 1)) goto (ram, 0x3e1304, 1) |  | (ram, 0x3e1304, 1), (unique, 0x31400, 1) | inferred |
| 247 | 0x3e134c | (unique, 0x100002fb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002fb, 8) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 248 | 0x3e134c | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x3e134c | (register, 0x4000, 8) = cast((unique, 0x100002fb, 8)) | (register, 0x4000, 8) | (unique, 0x100002fb, 8) | inferred |
| 250 | 0x3e1350 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 251 | 0x3e1350 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 252 | 0x3e1350 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x1000027d, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x1000027d, 8) | inferred |
| 253 | 0x3e1350 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 254 | 0x3e1350 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 255 | 0x3e1354 | branch((ram, 0x3e137c, 1)) |  | (ram, 0x3e137c, 1) | inferred |
| 256 | 0x3e135c | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x23700, 8) | inferred |
| 257 | 0x3e1360 | (unique, 0x10000286, 1) = int_equal((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x10000286, 1) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 258 | 0x3e1360 | if ((unique, 0x10000286, 1)) goto (ram, 0x3e1384, 1) |  | (ram, 0x3e1384, 1), (unique, 0x10000286, 1) | inferred |
| 259 | 0x3e1360 | (unique, 0x10000287, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 260 | 0x3e1364 | *((unique, 0x1000022c, 8)) = (unique, 0x10000287, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x10000287, 8) | exact |
| 261 | 0x3e1364 | *((unique, 0x74100, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x23700, 8) | exact |
| 262 | 0x3e1364 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x3e1364 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 264 | 0x3e1368 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000287, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000287, 8), (register, 0x4000, 8) | inferred |
| 265 | 0x3e1370 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x10000162, 8), (unique, 0x1000016a, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x10000162, 8),... | inferred |
| 266 | 0x3e1374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023c, 8) | exact |
| 267 | 0x3e1374 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x3e1378 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000016a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x1000016a, 8), (const, 0x1, 8) | inferred |
| 269 | 0x3e1378 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 270 | 0x3e137c | *((unique, 0xc200, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | exact |
| 271 | 0x3e137c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 272 | 0x3e137c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 273 | 0x3e1380 | branch((ram, 0x3e1398, 1)) |  | (ram, 0x3e1398, 1) | inferred |
| 274 | 0x3e1384 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 275 | 0x3e1384 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x3e1388 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x3e1388 | if ((unique, 0x31600, 1)) goto (ram, 0x3e1390, 1) |  | (ram, 0x3e1390, 1), (unique, 0x31600, 1) | inferred |
| 278 | 0x3e138c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x3e1390 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 280 | 0x3e1390 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 281 | 0x3e1390 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 282 | 0x3e1390 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 283 | 0x3e1394 | *((unique, 0x10000264, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 8) | exact |
| 284 | 0x3e1394 | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x3e1398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x3e1398 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 287 | 0x3e13a8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 288 | 0x3e13b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 289 | 0x3e13b4 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1088\n0x3e10c8"]
    BB1["Block 1\n0x3e1130\n0x3e1134"]
    BB2["Block 2\n0x3e1134\n0x3e1134"]
    BB3["Block 3\n0x3e1138\n0x3e113c"]
    BB4["Block 4\n0x3e1140\n0x3e114c"]
    BB5["Block 5\n0x3e1150\n0x3e1164"]
    BB6["Block 6\n0x3e10cc\n0x3e10d0"]
    BB7["Block 7\n0x3e10d4\n0x3e10d4"]
    BB8["Block 8\n0x3e10d8\n0x3e10e8"]
    BB9["Block 9\n0x3e10ec\n0x3e1100"]
    BB10["Block 10\n0x3e1104\n0x3e112c"]
    BB11["Block 11\n0x3e11b4\n0x3e11b8"]
    BB12["Block 12\n0x3e11b8\n0x3e11b8"]
    BB13["Block 13\n0x3e11bc\n0x3e11c0"]
    BB14["Block 14\n0x3e11c4\n0x3e11d0"]
    BB15["Block 15\n0x3e11d4\n0x3e11d4"]
    BB16["Block 16\n0x3e1288\n0x3e1294"]
    BB17["Block 17\n0x3e11d8\n0x3e11d8"]
    BB18["Block 18\n0x3e11dc\n0x3e11e0"]
    BB19["Block 19\n0x3e120c\n0x3e1210"]
    BB20["Block 20\n0x3e1214\n0x3e1220"]
    BB21["Block 21\n0x3e1224\n0x3e1240"]
    BB22["Block 22\n0x3e1244\n0x3e124c"]
    BB23["Block 23\n0x3e11e4\n0x3e11e8"]
    BB24["Block 24\n0x3e1258\n0x3e125c"]
    BB25["Block 25\n0x3e1260\n0x3e1270"]
    BB26["Block 26\n0x3e1274\n0x3e127c"]
    BB27["Block 27\n0x3e12c0\n0x3e12c0"]
    BB28["Block 28\n0x3e12c4\n0x3e12c8"]
    BB29["Block 29\n0x3e12cc\n0x3e12cc"]
    BB30["Block 30\n0x3e12d0\n0x3e12e8"]
    BB31["Block 31\n0x3e1280\n0x3e1284"]
    BB32["Block 32\n0x3e1298\n0x3e12a0"]
    BB33["Block 33\n0x3e12ac\n0x3e12ac"]
    BB34["Block 34\n0x3e12f0\n0x3e12f8"]
    BB35["Block 35\n0x3e12b0\n0x3e12b8"]
    BB36["Block 36\n0x3e12f8\n0x3e12f8"]
    BB37["Block 37\n0x3e12fc\n0x3e1300"]
    BB38["Block 38\n0x3e1300\n0x3e1300"]
    BB39["Block 39\n0x3e1304\n0x3e1308"]
    BB40["Block 40\n0x3e1318\n0x3e1338"]
    BB41["Block 41\n0x3e130c\n0x3e1314"]
    BB42["Block 42\n0x3e133c\n0x3e1348"]
    BB43["Block 43\n0x3e134c\n0x3e134c"]
    BB44["Block 44\n0x3e1350\n0x3e1354"]
    BB45["Block 45\n0x3e1168\n0x3e116c"]
    BB46["Block 46\n0x3e116c\n0x3e116c"]
    BB47["Block 47\n0x3e1170\n0x3e1174"]
    BB48["Block 48\n0x3e1178\n0x3e1184"]
    BB49["Block 49\n0x3e1188\n0x3e1190"]
    BB50["Block 50\n0x3e11ec\n0x3e11ec"]
    BB51["Block 51\n0x3e11f0\n0x3e11f4"]
    BB52["Block 52\n0x3e11f8\n0x3e11f8"]
    BB53["Block 53\n0x3e11fc\n0x3e1208"]
    BB54["Block 54\n0x3e1194\n0x3e119c"]
    BB55["Block 55\n0x3e11a0\n0x3e11a0"]
    BB56["Block 56\n0x3e1358\n0x3e1360"]
    BB57["Block 57\n0x3e11a4\n0x3e11ac"]
    BB58["Block 58\n0x3e1360\n0x3e1360"]
    BB59["Block 59\n0x3e1384\n0x3e1388"]
    BB60["Block 60\n0x3e138c\n0x3e138c"]
    BB61["Block 61\n0x3e1390\n0x3e1394"]
    BB62["Block 62\n0x3e1364\n0x3e1364"]
    BB63["Block 63\n0x3e1368\n0x3e1378"]
    BB64["Block 64\n0x3e137c\n0x3e1380"]
    BB65["Block 65\n0x3e1398\n0x3e13b4"]
    BB0 -->|"switch case"| BB45
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB59
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB2
    BB5 -->|"fallthrough"| BB65
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB65
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB65
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB65
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"fallthrough"| BB12
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB32
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB41
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB59
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB39
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB64
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB46
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB63
    BB54 -->|"branch false"| BB63
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB62
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB65
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e1088 | 0x3e10c8 | 0 | 6 |
| 1 | 0x3e1130 | 0x3e1134 | 1 | 1 |
| 2 | 0x3e1134 | 0x3e1134 | 2 | 2 |
| 3 | 0x3e1138 | 0x3e113c | 1 | 2 |
| 4 | 0x3e1140 | 0x3e114c | 1 | 1 |
| 5 | 0x3e1150 | 0x3e1164 | 3 | 1 |
| 6 | 0x3e10cc | 0x3e10d0 | 1 | 2 |
| 7 | 0x3e10d4 | 0x3e10d4 | 1 | 1 |
| 8 | 0x3e10d8 | 0x3e10e8 | 2 | 2 |
| 9 | 0x3e10ec | 0x3e1100 | 1 | 2 |
| 10 | 0x3e1104 | 0x3e112c | 1 | 1 |
| 11 | 0x3e11b4 | 0x3e11b8 | 1 | 1 |
| 12 | 0x3e11b8 | 0x3e11b8 | 2 | 2 |
| 13 | 0x3e11bc | 0x3e11c0 | 1 | 2 |
| 14 | 0x3e11c4 | 0x3e11d0 | 1 | 1 |
| 15 | 0x3e11d4 | 0x3e11d4 | 1 | 2 |
| 16 | 0x3e1288 | 0x3e1294 | 1 | 1 |
| 17 | 0x3e11d8 | 0x3e11d8 | 1 | 1 |
| 18 | 0x3e11dc | 0x3e11e0 | 2 | 2 |
| 19 | 0x3e120c | 0x3e1210 | 1 | 2 |
| 20 | 0x3e1214 | 0x3e1220 | 1 | 1 |
| 21 | 0x3e1224 | 0x3e1240 | 2 | 2 |
| 22 | 0x3e1244 | 0x3e124c | 1 | 2 |
| 23 | 0x3e11e4 | 0x3e11e8 | 1 | 1 |
| 24 | 0x3e1258 | 0x3e125c | 3 | 1 |
| 25 | 0x3e1260 | 0x3e1270 | 2 | 2 |
| 26 | 0x3e1274 | 0x3e127c | 2 | 2 |
| 27 | 0x3e12c0 | 0x3e12c0 | 1 | 2 |
| 28 | 0x3e12c4 | 0x3e12c8 | 1 | 2 |
| 29 | 0x3e12cc | 0x3e12cc | 1 | 1 |
| 30 | 0x3e12d0 | 0x3e12e8 | 3 | 2 |
| 31 | 0x3e1280 | 0x3e1284 | 1 | 1 |
| 32 | 0x3e1298 | 0x3e12a0 | 2 | 2 |
| 33 | 0x3e12ac | 0x3e12ac | 1 | 2 |
| 34 | 0x3e12f0 | 0x3e12f8 | 1 | 1 |
| 35 | 0x3e12b0 | 0x3e12b8 | 1 | 1 |
| 36 | 0x3e12f8 | 0x3e12f8 | 2 | 2 |
| 37 | 0x3e12fc | 0x3e1300 | 1 | 1 |
| 38 | 0x3e1300 | 0x3e1300 | 2 | 2 |
| 39 | 0x3e1304 | 0x3e1308 | 2 | 2 |
| 40 | 0x3e1318 | 0x3e1338 | 2 | 1 |
| 41 | 0x3e130c | 0x3e1314 | 2 | 1 |
| 42 | 0x3e133c | 0x3e1348 | 2 | 2 |
| 43 | 0x3e134c | 0x3e134c | 1 | 1 |
| 44 | 0x3e1350 | 0x3e1354 | 2 | 1 |
| 45 | 0x3e1168 | 0x3e116c | 1 | 1 |
| 46 | 0x3e116c | 0x3e116c | 2 | 2 |
| 47 | 0x3e1170 | 0x3e1174 | 1 | 2 |
| 48 | 0x3e1178 | 0x3e1184 | 1 | 1 |
| 49 | 0x3e1188 | 0x3e1190 | 2 | 2 |
| 50 | 0x3e11ec | 0x3e11ec | 1 | 2 |
| 51 | 0x3e11f0 | 0x3e11f4 | 1 | 2 |
| 52 | 0x3e11f8 | 0x3e11f8 | 1 | 1 |
| 53 | 0x3e11fc | 0x3e1208 | 3 | 1 |
| 54 | 0x3e1194 | 0x3e119c | 1 | 2 |
| 55 | 0x3e11a0 | 0x3e11a0 | 1 | 2 |
| 56 | 0x3e1358 | 0x3e1360 | 1 | 1 |
| 57 | 0x3e11a4 | 0x3e11ac | 1 | 1 |
| 58 | 0x3e1360 | 0x3e1360 | 2 | 2 |
| 59 | 0x3e1384 | 0x3e1388 | 3 | 2 |
| 60 | 0x3e138c | 0x3e138c | 1 | 1 |
| 61 | 0x3e1390 | 0x3e1394 | 2 | 1 |
| 62 | 0x3e1364 | 0x3e1364 | 1 | 1 |
| 63 | 0x3e1368 | 0x3e1378 | 3 | 1 |
| 64 | 0x3e137c | 0x3e1380 | 2 | 1 |
| 65 | 0x3e1398 | 0x3e13b4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 69 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1088\n0x3e10b7"]
    BB1["Block 1\n0x3e10b8\n0x3e10c7"]
    BB2["Block 2\n0x3e10c8\n0x3e10cb"]
    BB3["Block 3\n0x3e10cc\n0x3e10d3"]
    BB4["Block 4\n0x3e10d4\n0x3e10d7"]
    BB5["Block 5\n0x3e10d8\n0x3e10eb"]
    BB6["Block 6\n0x3e10ec\n0x3e1103"]
    BB7["Block 7\n0x3e1104\n0x3e112f"]
    BB8["Block 8\n0x3e1130\n0x3e1137"]
    BB9["Block 9\n0x3e1138\n0x3e113f"]
    BB10["Block 10\n0x3e1140\n0x3e114f"]
    BB11["Block 11\n0x3e1150\n0x3e1167"]
    BB12["Block 12\n0x3e1168\n0x3e116f"]
    BB13["Block 13\n0x3e1170\n0x3e1177"]
    BB14["Block 14\n0x3e1178\n0x3e1187"]
    BB15["Block 15\n0x3e1188\n0x3e1193"]
    BB16["Block 16\n0x3e1194\n0x3e119f"]
    BB17["Block 17\n0x3e11a0\n0x3e11a3"]
    BB18["Block 18\n0x3e11a4\n0x3e11af"]
    BB19["Block 19\n0x3e11b0\n0x3e11b3"]
    BB20["Block 20\n0x3e11b4\n0x3e11bb"]
    BB21["Block 21\n0x3e11bc\n0x3e11c3"]
    BB22["Block 22\n0x3e11c4\n0x3e11d3"]
    BB23["Block 23\n0x3e11d4\n0x3e11d7"]
    BB24["Block 24\n0x3e11d8\n0x3e11db"]
    BB25["Block 25\n0x3e11dc\n0x3e11e3"]
    BB26["Block 26\n0x3e11e4\n0x3e11eb"]
    BB27["Block 27\n0x3e11ec\n0x3e11ef"]
    BB28["Block 28\n0x3e11f0\n0x3e11f7"]
    BB29["Block 29\n0x3e11f8\n0x3e11fb"]
    BB30["Block 30\n0x3e11fc\n0x3e120b"]
    BB31["Block 31\n0x3e120c\n0x3e1213"]
    BB32["Block 32\n0x3e1214\n0x3e1223"]
    BB33["Block 33\n0x3e1224\n0x3e1243"]
    BB34["Block 34\n0x3e1244\n0x3e124f"]
    BB35["Block 35\n0x3e1250\n0x3e1253"]
    BB36["Block 36\n0x3e1254\n0x3e1257"]
    BB37["Block 37\n0x3e1258\n0x3e125f"]
    BB38["Block 38\n0x3e1260\n0x3e1273"]
    BB39["Block 39\n0x3e1274\n0x3e127f"]
    BB40["Block 40\n0x3e1280\n0x3e1287"]
    BB41["Block 41\n0x3e1288\n0x3e1297"]
    BB42["Block 42\n0x3e1298\n0x3e12a3"]
    BB43["Block 43\n0x3e12a4\n0x3e12a7"]
    BB44["Block 44\n0x3e12a8\n0x3e12ab"]
    BB45["Block 45\n0x3e12ac\n0x3e12af"]
    BB46["Block 46\n0x3e12b0\n0x3e12bb"]
    BB47["Block 47\n0x3e12bc\n0x3e12bf"]
    BB48["Block 48\n0x3e12c0\n0x3e12c3"]
    BB49["Block 49\n0x3e12c4\n0x3e12cb"]
    BB50["Block 50\n0x3e12cc\n0x3e12cf"]
    BB51["Block 51\n0x3e12d0\n0x3e12eb"]
    BB52["Block 52\n0x3e12ec\n0x3e12ef"]
    BB53["Block 53\n0x3e12f0\n0x3e12fb"]
    BB54["Block 54\n0x3e12fc\n0x3e1303"]
    BB55["Block 55\n0x3e1304\n0x3e130b"]
    BB56["Block 56\n0x3e130c\n0x3e1317"]
    BB57["Block 57\n0x3e1318\n0x3e133b"]
    BB58["Block 58\n0x3e133c\n0x3e134b"]
    BB59["Block 59\n0x3e134c\n0x3e134f"]
    BB60["Block 60\n0x3e1350\n0x3e1357"]
    BB61["Block 61\n0x3e1358\n0x3e1363"]
    BB62["Block 62\n0x3e1364\n0x3e1367"]
    BB63["Block 63\n0x3e1368\n0x3e137b"]
    BB64["Block 64\n0x3e137c\n0x3e1383"]
    BB65["Block 65\n0x3e1384\n0x3e138b"]
    BB66["Block 66\n0x3e138c\n0x3e138f"]
    BB67["Block 67\n0x3e1390\n0x3e1397"]
    BB68["Block 68\n0x3e1398\n0x3e13b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB65
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB20
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB68
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB68
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB68
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB68
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB63
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB61
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB62
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB65
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB41
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB36
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB63
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB48
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB55
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB60
    BB45 -->|"CONDITIONAL JUMP"| BB53
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB54
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB65
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB56
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB57
    BB53 -->|"CONDITIONAL JUMP"| BB65
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB60
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB55
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB64
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB68
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e1088 | 0x3e10b7 | 12 |
| 1 | 0x3e10b8 | 0x3e10c7 | 4 |
| 2 | 0x3e10c8 | 0x3e10cb | 1 |
| 3 | 0x3e10cc | 0x3e10d3 | 2 |
| 4 | 0x3e10d4 | 0x3e10d7 | 1 |
| 5 | 0x3e10d8 | 0x3e10eb | 5 |
| 6 | 0x3e10ec | 0x3e1103 | 6 |
| 7 | 0x3e1104 | 0x3e112f | 11 |
| 8 | 0x3e1130 | 0x3e1137 | 2 |
| 9 | 0x3e1138 | 0x3e113f | 2 |
| 10 | 0x3e1140 | 0x3e114f | 4 |
| 11 | 0x3e1150 | 0x3e1167 | 6 |
| 12 | 0x3e1168 | 0x3e116f | 2 |
| 13 | 0x3e1170 | 0x3e1177 | 2 |
| 14 | 0x3e1178 | 0x3e1187 | 4 |
| 15 | 0x3e1188 | 0x3e1193 | 3 |
| 16 | 0x3e1194 | 0x3e119f | 3 |
| 17 | 0x3e11a0 | 0x3e11a3 | 1 |
| 18 | 0x3e11a4 | 0x3e11af | 3 |
| 19 | 0x3e11b0 | 0x3e11b3 | 1 |
| 20 | 0x3e11b4 | 0x3e11bb | 2 |
| 21 | 0x3e11bc | 0x3e11c3 | 2 |
| 22 | 0x3e11c4 | 0x3e11d3 | 4 |
| 23 | 0x3e11d4 | 0x3e11d7 | 1 |
| 24 | 0x3e11d8 | 0x3e11db | 1 |
| 25 | 0x3e11dc | 0x3e11e3 | 2 |
| 26 | 0x3e11e4 | 0x3e11eb | 2 |
| 27 | 0x3e11ec | 0x3e11ef | 1 |
| 28 | 0x3e11f0 | 0x3e11f7 | 2 |
| 29 | 0x3e11f8 | 0x3e11fb | 1 |
| 30 | 0x3e11fc | 0x3e120b | 4 |
| 31 | 0x3e120c | 0x3e1213 | 2 |
| 32 | 0x3e1214 | 0x3e1223 | 4 |
| 33 | 0x3e1224 | 0x3e1243 | 8 |
| 34 | 0x3e1244 | 0x3e124f | 3 |
| 35 | 0x3e1250 | 0x3e1253 | 1 |
| 36 | 0x3e1254 | 0x3e1257 | 1 |
| 37 | 0x3e1258 | 0x3e125f | 2 |
| 38 | 0x3e1260 | 0x3e1273 | 5 |
| 39 | 0x3e1274 | 0x3e127f | 3 |
| 40 | 0x3e1280 | 0x3e1287 | 2 |
| 41 | 0x3e1288 | 0x3e1297 | 4 |
| 42 | 0x3e1298 | 0x3e12a3 | 3 |
| 43 | 0x3e12a4 | 0x3e12a7 | 1 |
| 44 | 0x3e12a8 | 0x3e12ab | 1 |
| 45 | 0x3e12ac | 0x3e12af | 1 |
| 46 | 0x3e12b0 | 0x3e12bb | 3 |
| 47 | 0x3e12bc | 0x3e12bf | 1 |
| 48 | 0x3e12c0 | 0x3e12c3 | 1 |
| 49 | 0x3e12c4 | 0x3e12cb | 2 |
| 50 | 0x3e12cc | 0x3e12cf | 1 |
| 51 | 0x3e12d0 | 0x3e12eb | 7 |
| 52 | 0x3e12ec | 0x3e12ef | 1 |
| 53 | 0x3e12f0 | 0x3e12fb | 3 |
| 54 | 0x3e12fc | 0x3e1303 | 2 |
| 55 | 0x3e1304 | 0x3e130b | 2 |
| 56 | 0x3e130c | 0x3e1317 | 3 |
| 57 | 0x3e1318 | 0x3e133b | 9 |
| 58 | 0x3e133c | 0x3e134b | 4 |
| 59 | 0x3e134c | 0x3e134f | 1 |
| 60 | 0x3e1350 | 0x3e1357 | 2 |
| 61 | 0x3e1358 | 0x3e1363 | 3 |
| 62 | 0x3e1364 | 0x3e1367 | 1 |
| 63 | 0x3e1368 | 0x3e137b | 5 |
| 64 | 0x3e137c | 0x3e1383 | 2 |
| 65 | 0x3e1384 | 0x3e138b | 2 |
| 66 | 0x3e138c | 0x3e138f | 1 |
| 67 | 0x3e1390 | 0x3e1397 | 2 |
| 68 | 0x3e1398 | 0x3e13b7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 12 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 18 | 23 |
| 18 | 24 |
| 24 | 25 |
| 18 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 26 | 31 |
| 12 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 36 | 37 |
| 32 | 38 |
| 12 | 39 |
| 12 | 40 |
| 12 | 41 |
| 12 | 42 |
| 42 | 43 |
| 12 | 44 |
| 0 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 50 | 53 |
| 49 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 55 | 58 |
| 0 | 59 |
| 59 | 60 |
| 59 | 61 |
| 58 | 62 |
| 49 | 63 |
| 0 | 64 |
| 0 | 65 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 45, 11, 6, 1, 5, 59 | out_edges=6 |
| indirect_branch | 0 | 0x3e10c8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sb | mpg123_string * |
| parameter | enc | mpg123_text_encoding |
| parameter | source | uchar * |
| parameter | source_size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| call_arg | callee: (ram, 0x3d26bc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3e2a20, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x3e9a74, 8) |
| call_arg | callee: (ram, 0x31ef20, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| call_arg | callee: (ram, 0x31ef20, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000020c, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000214, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0x74100, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_store_utf8["mpg123_store_utf8"]
    free_callee["free"]
    mpg123_store_utf8 -->|"call"| free_callee
    INT123_icy2utf8_callee["INT123_icy2utf8"]
    mpg123_store_utf8 -->|"call"| INT123_icy2utf8_callee
    strlen_callee["strlen"]
    mpg123_store_utf8 -->|"call"| strlen_callee
    mpg123_add_substring_callee["mpg123_add_substring"]
    mpg123_store_utf8 -->|"call"| mpg123_add_substring_callee
    free_callee["free"]
    mpg123_store_utf8 -->|"call"| free_callee
    convert_utf16bom_callee["convert_utf16bom"]
    mpg123_store_utf8 -->|"call"| convert_utf16bom_callee
    realloc_callee["realloc"]
    mpg123_store_utf8 -->|"call"| realloc_callee
    free_callee["free"]
    mpg123_store_utf8 -->|"call"| free_callee
    realloc_callee["realloc"]
    mpg123_store_utf8 -->|"call"| realloc_callee
    free_callee["free"]
    mpg123_store_utf8 -->|"call"| free_callee
    malloc_callee["malloc"]
    mpg123_store_utf8 -->|"call"| malloc_callee
    malloc_callee["malloc"]
    mpg123_store_utf8 -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    mpg123_store_utf8 -->|"call"| memcpy_callee
    free_callee["free"]
    mpg123_store_utf8 -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e10d4` | No | Yes | free |
| `INT123_icy2utf8` | `—` | `0x3d26bc` | `0x3e10f8` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3e110c` | No | Yes | strlen |
| `mpg123_add_substring` | `—` | `0x3e2a20` | `0x3e1120` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e1128` | No | Yes | free |
| `convert_utf16bom` | `—` | `0x3e9a74` | `0x3e1160` | No | No |  |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3e11a8` | No | Yes | realloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e11f8` | No | Yes | free |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3e12b4` | No | Yes | realloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e12cc` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3e12f4` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3e135c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3e1370` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e138c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bd30` | — | — | INDIRECTION | No | Yes |
| `0x89bf28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | mpg123_store_utf8 | — | WRITE | Yes | Yes |
