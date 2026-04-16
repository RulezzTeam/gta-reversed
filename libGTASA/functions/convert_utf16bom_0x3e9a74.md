# Function: `convert_utf16bom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e9a74` |
| **Signature** | `void convert_utf16bom(mpg123_string * sb, uchar * s, size_t l, int noquiet)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 178 |
| **Body Range** | `0x3e9a74` .. `0x3e9d3b` |

## Function Metadata

**Comment:**

id3.c:901
DWARF DIE: 1f8980
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e9a74
 * Signature: void convert_utf16bom(mpg123_string * sb, uchar * s, size_t l, int noquiet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: check_bom @ 0x3e9df0 | (global)
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: mpg123_string * | mpg123_string
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* id3.c:901
   DWARF DIE: 1f8980
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void convert_utf16bom(mpg123_string *sb,uchar *s,size_t l,int noquiet)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  byte *__ptr;
  ulong uVar5;
  size_t sVar6;
  byte *pbVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  size_t __size;
  ulong uVar13;
  long lVar14;
  ulong local_58;
  uchar *local_48;
  
                    /* Unresolved local var: size_t low@[???]
                       Unresolved local var: size_t high@[???]
                       Unresolved local var: size_t length@[???]
                       Unresolved local var: int bom_endian@[???]
                       Unresolved local var: size_t i@[???]
                       Unresolved local var: size_t n@[???]
                       Unresolved local var: uchar * p@[???] */
  local_58 = l;
  local_48 = s;
  iVar4 = check_bom(&local_48,&local_58);
  bVar3 = iVar4 == -1;
  uVar13 = (ulong)!bVar3;
  uVar5 = local_58 & 0xfffffffffffffffe;
  uVar12 = 0;
  if (uVar5 == 0) {
    sVar6 = sb->size;
    __size = 1;
  }
  else {
    lVar14 = 0;
    lVar9 = 2;
    if (iVar4 == -1) {
      lVar9 = 3;
    }
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: ulong point@[???] */
      uVar2 = CONCAT11(local_48[uVar12 + bVar3],local_48[uVar12 + uVar13]);
      if ((~local_48[uVar12 + bVar3] & 0xd8) == 0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: unsigned short second@[???] */
        if ((local_58 <= uVar12 + 3) || (((local_48[lVar9 + uVar12] ^ 0xff) & 0xdc) != 0)) {
          uVar5 = uVar12;
          if (noquiet != 0) {
            fprintf(_stderr,
                    "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Invalid UTF16 surrogate pair at %li (0x%04lx).\n"
                    ,0x3ac,uVar12);
          }
          break;
        }
        uVar12 = uVar12 + 2;
        lVar10 = 4;
      }
      else {
        lVar10 = 2;
        if (0x7ff < uVar2) {
          lVar10 = 3;
        }
        if (uVar2 < 0x80) {
          lVar10 = 1;
        }
      }
      uVar12 = uVar12 + 2;
      lVar14 = lVar10 + lVar14;
    } while (uVar12 < uVar5);
    sVar6 = sb->size;
    __size = lVar14 + 1;
                    /* Begin: inline int mpg123_resize_string(mpg123_string * sb, size_t new) */
    uVar12 = uVar5;
    if (__size == 0) {
      if ((sVar6 != 0) && (sb->p != (char *)0x0)) {
        free(sb->p);
      }
      __size = 0;
      __ptr = (byte *)0x0;
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
      sb->size = 0;
      sb->fill = 0;
      sb->p = (char *)0x0;
      goto joined_r0x003e9b98;
    }
  }
  __ptr = (byte *)sb->p;
  if (sVar6 != __size) {
    if (__ptr == (byte *)0x0) {
      __ptr = malloc(__size);
    }
    else {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: char * t@[???]
                       Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
      __ptr = realloc(__ptr,__size);
    }
    if (__ptr == (byte *)0x0) {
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
    sb->p = (char *)__ptr;
    sb->size = __size;
  }
joined_r0x003e9b98:
  if (uVar12 != 0) {
    uVar5 = 0;
    do {
                    /* Begin: lexical_block_3
                       Unresolved local var: ulong codepoint@[???] */
      bVar1 = local_48[uVar5 + bVar3];
      uVar2 = CONCAT11(bVar1,local_48[uVar5 + uVar13]);
      uVar11 = (ulong)uVar2;
      if ((~bVar1 & 0xd8) == 0) {
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: unsigned short second@[???] */
        uVar5 = uVar5 + 2;
        uVar11 = ((uVar11 & 0x3ff) << 10 |
                 (ulong)local_48[uVar5 + uVar13] | ((ulong)local_48[uVar5 + bVar3] & 3) << 8) +
                 0x10000;
        __ptr[1] = (byte)((uint)uVar11 >> 0xc) & 0x3f | 0x80;
        lVar9 = 3;
        bVar8 = (byte)(uVar11 >> 6) & 0x3f | 0x80;
        *__ptr = (byte)(uVar11 >> 0x12) | 0xf0;
        lVar14 = 4;
        pbVar7 = __ptr + 2;
LAB_003e9c98:
        uVar11 = uVar11 & 0x3f | 0x80;
        *pbVar7 = bVar8;
        pbVar7 = __ptr + lVar9;
      }
      else {
        if (0x7f < uVar11) {
          if (uVar11 < 0x800) {
            lVar9 = 1;
            bVar8 = (byte)(uVar2 >> 6) | 0xc0;
            lVar14 = 2;
            pbVar7 = __ptr;
          }
          else {
            lVar9 = 2;
            bVar8 = (byte)(uVar2 >> 6) & 0x3f | 0x80;
            pbVar7 = __ptr + 1;
            *__ptr = bVar1 >> 4 | 0xe0;
            lVar14 = 3;
          }
          goto LAB_003e9c98;
        }
        lVar14 = 1;
        pbVar7 = __ptr;
      }
      uVar5 = uVar5 + 2;
      __ptr = __ptr + lVar14;
      *pbVar7 = (byte)uVar11;
    } while (uVar5 < uVar12);
    __ptr = (byte *)sb->p;
    __size = sb->size;
  }
  __ptr[__size - 1] = 0;
  sb->fill = sb->size;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e9a94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e9a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e9aa4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e9df0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x3e9aa4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x1000032f, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3e9aa4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000337, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3e9aa4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3e9aa4` | **COPY** | `(unique, 0x1000032f, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 7 | `0x3e9aa4` | **COPY** | `(unique, 0x10000337, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 8 | `0x3e9aac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 9 | `0x3e9ab0` | **BOOL_NEGATE** | `(unique, 0x4600, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 10 | `0x3e9ab0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4600, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x3e9ab4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x3e9ab4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x3e9ab4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3e9ab8` | **INT_AND** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 15 | `0x3e9abc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x3e9ac0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x3e9ac0` | **CBRANCH** | `` | `(ram, 0x3e9b54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3e9ac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 19 | `0x3e9ad0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x3e9ad4` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 21 | `0x3e9ad4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3e9ad4` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 23 | `0x3e9ae0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x40b8, 8)` | Integer addition |
| 24 | `0x3e9ae0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3e9ae0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x24100, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3e9ae0` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x34c00, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3e9ae4` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffffb8, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3e9ae4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x3e9ae8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x40b0, 8)` | Integer addition |
| 30 | `0x3e9aec` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffffb8, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3e9aec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x3e9af4` | **INT_NEGATE** | `(unique, 0x10000220, 1)` | `(unique, 0x4a300, 1)` | Bitwise NOT (one's complement) |
| 33 | `0x3e9af8` | **INT_AND** | `(unique, 0x10000221, 1)` | `(unique, 0x10000220, 1), (const, 0xd8, 1)` | Bitwise AND |
| 34 | `0x3e9afc` | **PIECE** | `(unique, 0x100001ea, 2)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | Concatenate two values into a larger one |
| 35 | `0x3e9b00` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10000221, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x3e9b00` | **CBRANCH** | `` | `(ram, 0x3e9b2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3e9b04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8)` | Integer addition |
| 38 | `0x3e9b08` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(stack, 0xffffffffffffffa8, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 39 | `0x3e9b0c` | **CBRANCH** | `` | `(ram, 0x3e9b64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3e9b10` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x34c00, 8), (register, 0x40a0, 8)` | Integer addition |
| 41 | `0x3e9b14` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0xffffffffffffffb8, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3e9b14` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x3e9b18` | **INT_XOR** | `(unique, 0x2b700, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 44 | `0x3e9b18` | **INT_AND** | `(unique, 0x2b900, 1)` | `(unique, 0x2b700, 1), (const, 0xdc, 1)` | Bitwise AND |
| 45 | `0x3e9b1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x2b900, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x3e9b1c` | **CBRANCH** | `` | `(ram, 0x3e9b64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3e9b20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Integer addition |
| 48 | `0x3e9b24` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 49 | `0x3e9b28` | **BRANCH** | `` | `(ram, 0x3e9b3c, 1)` | Unconditional jump to target address |
| 50 | `0x3e9b2c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7ff, 2), (unique, 0x100001ea, 2)` | Unsigned integer less-than (<) |
| 51 | `0x3e9b30` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 52 | `0x3e9b30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3e9b30` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 54 | `0x3e9b30` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x34c00, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3e9b34` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100001ea, 2), (const, 0x80, 2)` | Unsigned integer less-than (<) |
| 56 | `0x3e9b38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3e9b38` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 58 | `0x3e9b3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Integer addition |
| 59 | `0x3e9b3c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x34c00, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3e9b3c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3e9b40` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 62 | `0x3e9b44` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x40c8, 8)` | Integer addition |
| 63 | `0x3e9b48` | **CBRANCH** | `` | `(ram, 0x3e9ae0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3e9b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 65 | `0x3e9b58` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3e9b5c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 67 | `0x3e9b60` | **BRANCH** | `` | `(ram, 0x3e9b78, 1)` | Unconditional jump to target address |
| 68 | `0x3e9b64` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x3e9b64` | **CBRANCH** | `` | `(ram, 0x3e9d18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3e9b64` | **COPY** | `(unique, 0x10000317, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 71 | `0x3e9b68` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000317, 8), (unique, 0x10000317, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3e9b68` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3e9b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3e9b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3e9b68` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3e9b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 77 | `0x3e9b6c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3e9b70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x3e9b74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x3e9b74` | **CBRANCH** | `` | `(ram, 0x3e9ba0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3e9b74` | **COPY** | `(unique, 0x10000327, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 82 | `0x3e9b78` | **LOAD** | `(unique, 0x10000347, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 83 | `0x3e9b78` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3e9b78` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000327, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3e9b78` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3e9b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3e9b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3e9b78` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3e9b78` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3e9b78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000347, 8)` | Type cast without changing bit representation |
| 91 | `0x3e9b7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 92 | `0x3e9b80` | **CBRANCH** | `` | `(ram, 0x3e9b98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3e9b84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x3e9b84` | **CBRANCH** | `` | `(ram, 0x3e9cf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3e9b8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 96 | `0x3e9b8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3e9b8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3e9b8c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3e9b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000255, 8), (unique, 0x1000034f, 8)` | Store value to memory address |
| 100 | `0x3e9b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 101 | `0x3e9b94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3e9b94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3e9b94` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3e9b94` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3e9b94` | **CAST** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 106 | `0x3e9b98` | **INT_NOTEQUAL** | `(unique, 0x100002cd, 1)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x3e9b98` | **CBRANCH** | `` | `(ram, 0x3e9bc4, 1), (unique, 0x100002cd, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3e9b98` | **MULTIEQUAL** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000207, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3e9b98` | **MULTIEQUAL** | `(unique, 0x100002d6, 8)` | `(unique, 0x10000327, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3e9b98` | **MULTIEQUAL** | `(unique, 0x100002de, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3e9b98` | **MULTIEQUAL** | `(unique, 0x100002e6, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3e9b98` | **MULTIEQUAL** | `(unique, 0x100002ee, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3e9ba0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x3e9ba0` | **CBRANCH** | `` | `(ram, 0x3e9bb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x3e9ba4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 116 | `0x3e9ba4` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3e9ba8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x3e9ba8` | **CBRANCH** | `` | `(ram, 0x3e9bb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3e9bac` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 120 | `0x3e9bac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3e9bac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3e9bac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3e9bb0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 124 | `0x3e9bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3e9bb0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3e9bb4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x3e9bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 128 | `0x3e9bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 129 | `0x3e9bb8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3e9bb8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3e9bb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3e9bb8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3e9bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 8)` | Store value to memory address |
| 134 | `0x3e9bbc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3e9bbc` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3e9bc4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 137 | `0x3e9bc4` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3e9bcc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100002ce, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3e9bcc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3e9bcc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x100002ee, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3e9bd0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Integer addition |
| 142 | `0x3e9bd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3e9bd4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 144 | `0x3e9bd8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer addition |
| 145 | `0x3e9bdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3e9bdc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 147 | `0x3e9be4` | **INT_NEGATE** | `(unique, 0x10000223, 1)` | `(unique, 0x4a300, 1)` | Bitwise NOT (one's complement) |
| 148 | `0x3e9be8` | **INT_AND** | `(unique, 0x10000224, 1)` | `(unique, 0x10000223, 1), (const, 0xd8, 1)` | Bitwise AND |
| 149 | `0x3e9bec` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100001ec, 2)` | Zero-extend integer to a larger bit-width |
| 150 | `0x3e9bec` | **PIECE** | `(unique, 0x100001ec, 2)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | Concatenate two values into a larger one |
| 151 | `0x3e9bf0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10000224, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 152 | `0x3e9bf0` | **CBRANCH** | `` | `(ram, 0x3e9c44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3e9bf4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 154 | `0x3e9bf8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Integer addition |
| 155 | `0x3e9bfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3e9bfc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 157 | `0x3e9bfc` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x3e9c00` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | Integer addition |
| 159 | `0x3e9c04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3e9c04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 161 | `0x3e9c04` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0x3e9c0c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000015a, 8), (const, 0xa, 8)` | Left bit shift |
| 163 | `0x3e9c0c` | **INT_AND** | `(unique, 0x1000015a, 8)` | `(unique, 0x29600, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 164 | `0x3e9c14` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(unique, 0x1000016a, 8), (const, 0x8, 8)` | Left bit shift |
| 165 | `0x3e9c14` | **INT_OR** | `(unique, 0x29900, 8)` | `(register, 0x4078, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 166 | `0x3e9c14` | **INT_OR** | `(register, 0x4078, 8)` | `(unique, 0x29400, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 167 | `0x3e9c14` | **INT_AND** | `(unique, 0x1000016a, 8)` | `(register, 0x4070, 8), (const, 0x3, 8)` | Bitwise AND |
| 168 | `0x3e9c18` | **INT_ADD** | `(unique, 0x23a00, 8)` | `(register, 0x4078, 8), (const, 0x10000, 8)` | Integer addition |
| 169 | `0x3e9c1c` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(register, 0x4050, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x3e9c1c` | **INT_AND** | `(unique, 0x10000193, 1)` | `(unique, 0x10000196, 1), (const, 0x3f, 1)` | Bitwise AND |
| 171 | `0x3e9c1c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000193, 1), (const, 0x80, 1)` | Bitwise OR |
| 172 | `0x3e9c1c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23a00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x3e9c20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3e9c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 175 | `0x3e9c20` | **SUBPIECE** | `(unique, 0x10000196, 1)` | `(unique, 0x2a200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x3e9c20` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3e9c24` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(unique, 0x23a00, 8), (const, 0x12, 8)` | Unsigned (logical) right bit shift |
| 178 | `0x3e9c28` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100001b9, 1), (const, 0xf0, 1)` | Bitwise OR |
| 179 | `0x3e9c2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3e9c30` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 181 | `0x3e9c34` | **INT_RIGHT** | `(unique, 0x2ae00, 8)` | `(unique, 0x23a00, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 182 | `0x3e9c34` | **INT_AND** | `(unique, 0x100001fc, 1)` | `(unique, 0x100001fe, 1), (const, 0x3f, 1)` | Bitwise AND |
| 183 | `0x3e9c34` | **INT_OR** | `(register, 0x4060, 1)` | `(unique, 0x100001fc, 1), (const, 0x80, 1)` | Bitwise OR |
| 184 | `0x3e9c34` | **SUBPIECE** | `(unique, 0x100001fe, 1)` | `(unique, 0x2ae00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x3e9c38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 186 | `0x3e9c38` | **SUBPIECE** | `(unique, 0x100001b9, 1)` | `(unique, 0x82400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x3e9c38` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3e9c3c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 189 | `0x3e9c40` | **BRANCH** | `` | `(ram, 0x3e9c98, 1)` | Unconditional jump to target address |
| 190 | `0x3e9c40` | **COPY** | `(unique, 0x100002f7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 191 | `0x3e9c44` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 8), (unique, 0x29600, 8)` | Unsigned integer less-than (<) |
| 192 | `0x3e9c48` | **CBRANCH** | `` | `(ram, 0x3e9c58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 193 | `0x3e9c4c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 194 | `0x3e9c54` | **BRANCH** | `` | `(ram, 0x3e9cac, 1)` | Unconditional jump to target address |
| 195 | `0x3e9c54` | **COPY** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 196 | `0x3e9c5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x29600, 8), (const, 0x800, 8)` | Unsigned integer less-than (<) |
| 197 | `0x3e9c5c` | **CBRANCH** | `` | `(ram, 0x3e9c78, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x3e9c60` | **INT_RIGHT** | `(unique, 0x100001ee, 2)` | `(unique, 0x100001ec, 2), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 199 | `0x3e9c64` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 200 | `0x3e9c6c` | **INT_OR** | `(register, 0x4060, 1)` | `(unique, 0x10000200, 1), (const, 0xc0, 1)` | Bitwise OR |
| 201 | `0x3e9c6c` | **SUBPIECE** | `(unique, 0x10000200, 1)` | `(unique, 0x100001ee, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x3e9c70` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 203 | `0x3e9c74` | **BRANCH** | `` | `(ram, 0x3e9c98, 1)` | Unconditional jump to target address |
| 204 | `0x3e9c74` | **COPY** | `(unique, 0x100002ff, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 205 | `0x3e9c78` | **INT_RIGHT** | `(unique, 0x100000bd, 1)` | `(unique, 0x4a300, 1), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 206 | `0x3e9c84` | **INT_OR** | `(unique, 0x74800, 1)` | `(unique, 0x100000bd, 1), (const, 0xe0, 1)` | Bitwise OR |
| 207 | `0x3e9c88` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 208 | `0x3e9c8c` | **INT_RIGHT** | `(unique, 0x100001f0, 2)` | `(unique, 0x100001ec, 2), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 209 | `0x3e9c8c` | **INT_AND** | `(unique, 0x10000202, 1)` | `(unique, 0x10000204, 1), (const, 0x3f, 1)` | Bitwise AND |
| 210 | `0x3e9c8c` | **INT_OR** | `(register, 0x4060, 1)` | `(unique, 0x10000202, 1), (const, 0x80, 1)` | Bitwise OR |
| 211 | `0x3e9c8c` | **SUBPIECE** | `(unique, 0x10000204, 1)` | `(unique, 0x100001f0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x3e9c90` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3e9c90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 214 | `0x3e9c90` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3e9c94` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 216 | `0x3e9c98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3e9c98` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23a00, 8), (unique, 0x29600, 8), (unique, 0x29600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3e9c98` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100002f7, 8), (unique, 0x100002ff, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3e9c98` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3e9c98` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3e9c98` | **MULTIEQUAL** | `(register, 0x4060, 1)` | `(register, 0x4060, 1), (register, 0x4060, 1), (register, 0x4060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3e9c98` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3e9c9c` | **INT_AND** | `(unique, 0x2b000, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 224 | `0x3e9c9c` | **INT_OR** | `(register, 0x4078, 8)` | `(unique, 0x2b000, 8), (const, 0x80, 8)` | Bitwise OR |
| 225 | `0x3e9ca0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3e9ca8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4060, 1)` | Store value to memory address |
| 227 | `0x3e9ca8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3e9ca8` | **COPY** | `(unique, 0x10000307, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 229 | `0x3e9cac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 230 | `0x3e9cac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3e9cac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4078, 8), (unique, 0x29600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3e9cac` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3e9cac` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000307, 8), (unique, 0x1000030f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3e9cac` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3e9cb0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3e9cb4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x100002d6, 8)` | Unsigned integer less-than (<) |
| 237 | `0x3e9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 238 | `0x3e9cb8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x3e9cb8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3e9cbc` | **CBRANCH** | `` | `(ram, 0x3e9bcc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3e9cc0` | **LOAD** | `(unique, 0x10000357, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 242 | `0x3e9cc0` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3e9cc0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000357, 8)` | Type cast without changing bit representation |
| 244 | `0x3e9cc4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 245 | `0x3e9cc8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100002ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3e9cc8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x100002de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3e9cc8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (unique, 0x100002ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3e9cc8` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3e9ccc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (unique, 0x10000295, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x3e9ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 251 | `0x3e9ccc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3e9ccc` | **INT_SUB** | `(unique, 0x10000295, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 253 | `0x3e9cd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 254 | `0x3e9cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 255 | `0x3e9cd4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3e9cd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3e9cd8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 258 | `0x3e9cf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 259 | `0x3e9cf0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 260 | `0x3e9cf0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 261 | `0x3e9cf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 262 | `0x3e9cf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a8, 8)` | Direct function call |
| 263 | `0x3e9cf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3e9cf8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3e9cf8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3e9cfc` | **INT_EQUAL** | `(unique, 0x10000206, 1)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 267 | `0x3e9cfc` | **CBRANCH** | `` | `(ram, 0x3e9b94, 1), (unique, 0x10000206, 1)` | Conditional branch based on boolean condition |
| 268 | `0x3e9cfc` | **MULTIEQUAL** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3e9cfc` | **MULTIEQUAL** | `(unique, 0x1000020f, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3e9cfc` | **MULTIEQUAL** | `(unique, 0x10000217, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3e9cfc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3e9d00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8)` | Load value from memory address |
| 273 | `0x3e9d00` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3e9d04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 275 | `0x3e9d04` | **CBRANCH** | `` | `(ram, 0x3e9d0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 276 | `0x3e9d08` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 277 | `0x3e9d08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x1000020f, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3e9d08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000217, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3e9d08` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3e9d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 281 | `0x3e9d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 282 | `0x3e9d0c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3e9d0c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3e9d0c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3e9d0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3e9d0c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3e9d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 8)` | Store value to memory address |
| 288 | `0x3e9d10` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3e9d10` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3e9d34` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000225, 8), (con...` | Direct function call |
| 291 | `0x3e9d34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3e9d34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3e9d34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3e9d34` | **COPY** | `(unique, 0x10000225, 8)` | `(const, 0x81e6dd, 8)` | Direct copy/assignment of a value |
| 295 | `0x3e9d38` | **BRANCH** | `` | `(ram, 0x3e9b68, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| PIECE | Concatenate two values into a larger one |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_XOR | Bitwise exclusive OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 323 | 2093 | 1770 |
| uVar2 | (unique, 0x100001ea, 2) | ? | — | 654 | 1836 | 1182 |
| uVar2 | (unique, 0x100001ec, 2) | ? | — | 353 | 1839 | 1486 |
| bVar3 | (register, 0x108, 1) | ? | — | 65 | 2129 | 2064 |
| iVar4 | (register, 0x4000, 4) | ? | — | 57 | 84 | 27 |
| bVar8 | (register, 0x4060, 1) | ? | — | 495 | 2031 | 1536 |
| bVar8 | (register, 0x4060, 1) | ? | — | 471 | 2031 | 1560 |
| bVar8 | (register, 0x4060, 1) | ? | — | 2031 | 2039 | 8 |
| bVar8 | (register, 0x4060, 1) | ? | — | 2031 | 2044 | 13 |
| lVar9 | (unique, 0x34c00, 8) | ? | — | 166 | 2095 | 1929 |
| lVar9 | (unique, 0x34c00, 8) | ? | — | 91 | 2095 | 2004 |
| lVar9 | (unique, 0x34c00, 8) | ? | — | 94 | 2095 | 2001 |
| lVar9 | (register, 0x4070, 8) | ? | — | 488 | 1645 | 1157 |
| lVar9 | (register, 0x4070, 8) | ? | — | 464 | 1645 | 1181 |
| lVar9 | (register, 0x4070, 8) | ? | — | 556 | 1645 | 1089 |
| lVar9 | (register, 0x4070, 8) | ? | — | 572 | 1645 | 1073 |
| lVar10 | (unique, 0x34c00, 8) | ? | — | 1090 | 1666 | 576 |
| lVar10 | (unique, 0x34c00, 8) | ? | — | 663 | 1090 | 427 |
| lVar10 | (unique, 0x34c00, 8) | ? | — | 666 | 1090 | 424 |
| lVar10 | (unique, 0x3c900, 8) | ? | — | 680 | 1666 | 986 |
| lVar10 | (register, 0x4078, 8) | ? | — | 210 | 1666 | 1456 |
| lVar10 | (register, 0x4078, 8) | ? | — | 189 | 1666 | 1477 |
| uVar11 | (unique, 0x23a00, 8) | ? | — | 431 | 1568 | 1137 |
| uVar11 | (unique, 0x29600, 8) | ? | — | 353 | 1788 | 1435 |
| uVar11 | (register, 0x4050, 8) | ? | — | 481 | 1568 | 1087 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1187 | 1566 | 379 |
| uVar11 | (register, 0x4078, 8) | ? | — | 484 | 1566 | 1082 |
| __ptr | (unique, 0x24100, 8) | ? | — | 506 | 1445 | 939 |
| __ptr | (unique, 0x10000207, 8) | ? | — | 608 | 2141 | 1533 |
| __ptr | (unique, 0x100002ce, 8) | ? | — | 1437 | 2118 | 681 |
| __ptr | (register, 0x4000, 8) | ? | — | 444 | 2133 | 1689 |
| __ptr | (register, 0x4000, 8) | ? | — | 267 | 1437 | 1170 |
| __ptr | (register, 0x4000, 8) | ? | — | 1437 | 2142 | 705 |
| __ptr | (register, 0x4000, 8) | ? | — | 619 | 2118 | 1499 |
| __ptr | (register, 0x4000, 8) | ? | — | 242 | 2140 | 1898 |
| __ptr | (register, 0x4000, 8) | ? | — | 607 | 2050 | 1443 |
| __ptr | (register, 0x4000, 8) | ? | — | 246 | 2050 | 1804 |
| local_48 | (unique, 0x10000217, 8) | ? | — | 1877 | 2121 | 244 |
| local_48 | (unique, 0x100002e6, 8) | ? | — | 322 | 2121 | 1799 |
| local_48 | (unique, 0x10000337, 8) | ? | — | 1872 | 2138 | 266 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 108 | 1882 | 1774 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1874 | 1882 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1875 | 2121 | 246 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1876 | 2052 | 176 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1874 | 1878 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1878 | 2121 | 243 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1875 | 2052 | 177 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1877 | 1877 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1873 | 1881 | 8 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 363 | 1530 | 1167 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 499 | 1529 | 1030 |
| uVar5 | (unique, 0x10000317, 8) | ? | — | 1697 | 2134 | 437 |
| uVar5 | (register, 0x4040, 8) | ? | — | 73 | 1697 | 1624 |
| uVar5 | (register, 0x4040, 8) | ? | — | 499 | 1531 | 1032 |
| uVar5 | (register, 0x4040, 8) | ? | — | 1530 | 1531 | 1 |
| uVar5 | (register, 0x4040, 8) | ? | — | 315 | 1531 | 1216 |
| uVar5 | (register, 0x4040, 8) | ? | — | 308 | 1529 | 1221 |
| uVar5 | (register, 0x40a0, 8) | ? | — | 1697 | 2136 | 439 |
| local_58 | (unique, 0x1000020f, 8) | ? | — | 1845 | 2051 | 206 |
| local_58 | (unique, 0x1000032f, 8) | ? | — | 1840 | 2137 | 297 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 73 | 1850 | 1777 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1842 | 1850 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1843 | 1850 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1844 | 2051 | 207 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1842 | 1842 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1843 | 2051 | 208 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1845 | 1845 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1841 | 1849 | 8 |
| sVar6 | (register, 0x4040, 8) | ? | — | 236 | 1525 | 1289 |
| sVar6 | (register, 0x4040, 8) | ? | — | 220 | 1525 | 1305 |
| sVar6 | (register, 0x4040, 8) | ? | — | 684 | 1525 | 841 |
| pbVar7 | (unique, 0x100002f7, 8) | ? | — | 1579 | 2130 | 551 |
| pbVar7 | (unique, 0x100002ff, 8) | ? | — | 1579 | 2131 | 552 |
| pbVar7 | (unique, 0x10000307, 8) | ? | — | 1649 | 2132 | 483 |
| pbVar7 | (unique, 0x1000030f, 8) | ? | — | 1649 | 2133 | 484 |
| pbVar7 | (register, 0x4058, 8) | ? | — | 495 | 1579 | 1084 |
| pbVar7 | (register, 0x4058, 8) | ? | — | 582 | 1579 | 997 |
| pbVar7 | (register, 0x4070, 8) | ? | — | 521 | 1649 | 1128 |
| sb | (register, 0x4000, 8) | ? | — | 2099 | 2116 | 17 |
| s | (register, 0x4008, 8) | ? | — | 2138 | 2138 | 0 |
| l | (register, 0x4010, 8) | ? | — | 2137 | 2137 | 0 |
| noquiet | (register, 0x4018, 4) | ? | — | 633 | 633 | 0 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 185 | 1696 | 1511 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 194 | 1701 | 1507 |
| uVar12 | (unique, 0x100002d6, 8) | ? | — | 255 | 2119 | 1864 |
| uVar12 | (unique, 0x10000327, 8) | ? | — | 1698 | 2136 | 438 |
| uVar12 | (register, 0x40a0, 8) | ? | — | 194 | 1696 | 1502 |
| uVar12 | (register, 0x40a0, 8) | ? | — | 101 | 2134 | 2033 |
| uVar12 | (register, 0x40a0, 8) | ? | — | 1698 | 2119 | 421 |
| uVar12 | (register, 0x40a0, 8) | ? | — | 74 | 1701 | 1627 |
| __size | (unique, 0x23700, 8) | ? | — | 224 | 1706 | 1482 |
| __size | (unique, 0x100002de, 8) | ? | — | 1705 | 2120 | 415 |
| __size | (register, 0x40a8, 8) | ? | — | 1705 | 2110 | 405 |
| __size | (register, 0x40a8, 8) | ? | — | 527 | 1705 | 1178 |
| __size | (register, 0x40a8, 8) | ? | — | 618 | 2120 | 1502 |
| __size | (register, 0x40a8, 8) | ? | — | 236 | 2120 | 1884 |
| __size | (register, 0x40a8, 8) | ? | — | 685 | 1706 | 1021 |
| uVar13 | (register, 0x40b0, 8) | ? | — | 71 | 370 | 299 |
| lVar14 | (unique, 0x24100, 8) | ? | — | 210 | 1713 | 1503 |
| lVar14 | (register, 0x4068, 8) | ? | — | 506 | 1629 | 1123 |
| lVar14 | (register, 0x4068, 8) | ? | — | 1625 | 1629 | 4 |
| lVar14 | (register, 0x4068, 8) | ? | — | 475 | 1625 | 1150 |
| lVar14 | (register, 0x4068, 8) | ? | — | 559 | 1625 | 1066 |
| lVar14 | (register, 0x4068, 8) | ? | — | 586 | 1625 | 1039 |
| lVar14 | (register, 0x4068, 8) | ? | — | 539 | 1629 | 1090 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 224 | 1713 | 1489 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 210 | 1713 | 1503 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 90 | 1712 | 1622 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sb | mpg123_string * | 1 |
| s | uchar * | 1 |
| l | typedef size_t ulong | 1 |
| noquiet | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar8 | (register, 0x4060, 1) | 0x3e9c98 | STORE@0x3e9ca8 |
| lVar9 | (unique, 0x34c00, 8) | 0x3e9ae0 | MULTIEQUAL@0x3e9ae0, INT_ADD@0x3e9b10 |
| lVar9 | (register, 0x4070, 8) | 0x3e9c98 | PTRADD@0x3e9ca0 |
| lVar10 | (unique, 0x34c00, 8) | 0x3e9b30 | MULTIEQUAL@0x3e9b3c |
| lVar10 | (register, 0x4078, 8) | 0x3e9b3c | INT_ADD@0x3e9b44 |
| uVar11 | (register, 0x4050, 8) | 0x3e9c98 | INT_AND@0x3e9c9c |
| uVar11 | (register, 0x4050, 8) | 0x3e9cac | SUBPIECE@0x3e9cb8 |
| __ptr | (unique, 0x10000207, 8) | 0x3e9cfc | INT_EQUAL@0x3e9cfc, CAST@0x3e9b94, MULTIEQUAL@0x3e9b98 |
| __ptr | (unique, 0x100002ce, 8) | 0x3e9b98 | MULTIEQUAL@0x3e9bcc, MULTIEQUAL@0x3e9cc8 |
| __ptr | (register, 0x4000, 8) | 0x3e9bcc | PTRADD@0x3e9c90, STORE@0x3e9c90, COPY@0x3e9c74, COPY@0x3e9c54, PTRADD@0x3e9c20, PTRADD@... |
| __ptr | (register, 0x4000, 8) | 0x3e9cc8 | PTRADD@0x3e9ccc |
| local_48 | (unique, 0x10000217, 8) | 0x3e9cfc | INDIRECT@0x3e9d08, MULTIEQUAL@0x3e9b98 |
| local_48 | (unique, 0x100002e6, 8) | 0x3e9b98 | PTRADD@0x3e9bd4, PTRADD@0x3e9bdc, PTRADD@0x3e9bfc, PTRADD@0x3e9c04 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3e9b68 | MULTIEQUAL@0x3e9b78, INDIRECT@0x3e9bac, MULTIEQUAL@0x3e9bb0, MULTIEQUAL@0x3e9bb0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3e9b78 | INDIRECT@0x3e9cf8, INDIRECT@0x3e9b8c, MULTIEQUAL@0x3e9b98 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3e9bb0 | MULTIEQUAL@0x3e9b98 |
| uVar5 | (register, 0x4040, 8) | 0x3e9cac | INT_ADD@0x3e9cac |
| uVar5 | (register, 0x4040, 8) | 0x3e9c98 | MULTIEQUAL@0x3e9cac |
| uVar5 | (register, 0x4040, 8) | 0x3e9bcc | INT_ADD@0x3e9bd0, INT_ADD@0x3e9bd8, INT_ADD@0x3e9bf4, MULTIEQUAL@0x3e9c98, MULTIEQUAL@0... |
| uVar5 | (register, 0x40a0, 8) | 0x3e9b68 | COPY@0x3e9b74 |
| local_58 | (unique, 0x1000020f, 8) | 0x3e9cfc | INDIRECT@0x3e9d08 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3e9b68 | MULTIEQUAL@0x3e9b78, INDIRECT@0x3e9bac |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3e9b78 | INDIRECT@0x3e9cf8, INDIRECT@0x3e9b8c |
| sVar6 | (register, 0x4040, 8) | 0x3e9b78 | INT_NOTEQUAL@0x3e9b7c |
| pbVar7 | (register, 0x4058, 8) | 0x3e9c98 | STORE@0x3e9ca8 |
| pbVar7 | (register, 0x4070, 8) | 0x3e9cac | STORE@0x3e9cb8 |
| uVar12 | (unique, 0x100002d6, 8) | 0x3e9b98 | INT_NOTEQUAL@0x3e9b98, INT_LESS@0x3e9cb4 |
| uVar12 | (register, 0x40a0, 8) | 0x3e9b3c | INT_ADD@0x3e9b3c |
| uVar12 | (register, 0x40a0, 8) | 0x3e9ae0 | INT_ADD@0x3e9ae0, INT_ADD@0x3e9ae8, INT_ADD@0x3e9b04, INT_ADD@0x3e9b10, COPY@0x3e9b64, ... |
| uVar12 | (register, 0x40a0, 8) | 0x3e9b78 | MULTIEQUAL@0x3e9b98, MULTIEQUAL@0x3e9b98 |
| __size | (unique, 0x100002de, 8) | 0x3e9b98 | MULTIEQUAL@0x3e9cc8 |
| __size | (register, 0x40a8, 8) | 0x3e9cc8 | INT_SUB@0x3e9ccc |
| __size | (register, 0x40a8, 8) | 0x3e9b78 | INT_NOTEQUAL@0x3e9b7c, CALL@0x3e9cf8, CALL@0x3e9b8c, STORE@0x3e9b94, MULTIEQUAL@0x3e9b9... |
| lVar14 | (register, 0x4068, 8) | 0x3e9cac | PTRADD@0x3e9cb0 |
| lVar14 | (register, 0x4068, 8) | 0x3e9c98 | MULTIEQUAL@0x3e9cac |
| lVar14 | (register, 0x40c8, 8) | 0x3e9b68 | INT_ADD@0x3e9b70 |
| lVar14 | (register, 0x40c8, 8) | 0x3e9ae0 | INT_ADD@0x3e9b44, MULTIEQUAL@0x3e9b68, MULTIEQUAL@0x3e9b68 |

### SSA Def-Use Graph

Nodes: 108 | Edges: 316

## Decompiler AST

Nodes: 635 | Edges: 634

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e9a74 | — |
| block_1 | BlockNode | B1 | 0x3e9b54 | — |
| block_2 | BlockNode | B2 | 0x3e9ac4 | — |
| block_3 | BlockNode | B3 | 0x3e9ad4 | — |
| block_4 | BlockNode | B4 | 0x3e9ae0 | — |
| block_5 | BlockNode | B5 | 0x3e9b2c | — |
| block_6 | BlockNode | B6 | 0x3e9b30 | — |
| block_7 | BlockNode | B7 | 0x3e9b30 | — |
| block_8 | BlockNode | B8 | 0x3e9b38 | — |
| block_9 | BlockNode | B9 | 0x3e9b04 | — |
| block_10 | BlockNode | B10 | 0x3e9b10 | — |
| block_11 | BlockNode | B11 | 0x3e9b64 | — |
| block_12 | BlockNode | B12 | 0x3e9d18 | — |
| block_13 | BlockNode | B13 | 0x3e9b20 | — |
| block_14 | BlockNode | B14 | 0x3e9b3c | — |
| block_15 | BlockNode | B15 | 0x3e9b68 | — |
| block_16 | BlockNode | B16 | 0x3e9b78 | — |
| block_17 | BlockNode | B17 | 0x3e9b84 | — |
| block_18 | BlockNode | B18 | 0x3e9cf4 | — |
| block_19 | BlockNode | B19 | 0x3e9b88 | — |
| block_20 | BlockNode | B20 | 0x3e9cfc | — |
| block_21 | BlockNode | B21 | 0x3e9d00 | — |
| block_22 | BlockNode | B22 | 0x3e9d08 | — |
| block_23 | BlockNode | B23 | 0x3e9cd8 | — |
| block_24 | BlockNode | B24 | 0x3e9b94 | — |
| block_25 | BlockNode | B25 | 0x3e9ba0 | — |
| block_26 | BlockNode | B26 | 0x3e9ba4 | — |
| block_27 | BlockNode | B27 | 0x3e9bac | — |
| block_28 | BlockNode | B28 | 0x3e9bb0 | — |
| block_29 | BlockNode | B29 | 0x3e9b98 | — |
| block_30 | BlockNode | B30 | 0x3e9bc4 | — |
| block_31 | BlockNode | B31 | 0x3e9bcc | — |
| block_32 | BlockNode | B32 | 0x3e9c44 | — |
| block_33 | BlockNode | B33 | 0x3e9c58 | — |
| block_34 | BlockNode | B34 | 0x3e9c78 | — |
| block_35 | BlockNode | B35 | 0x3e9c60 | — |
| block_36 | BlockNode | B36 | 0x3e9c4c | — |
| block_37 | BlockNode | B37 | 0x3e9bf4 | — |
| block_38 | BlockNode | B38 | 0x3e9c98 | — |
| block_39 | BlockNode | B39 | 0x3e9cac | — |
| block_40 | BlockNode | B40 | 0x3e9cc0 | — |
| block_41 | BlockNode | B41 | 0x3e9cc8 | — |
| stmt_0 | StmtNode | assignment | 0x3e9a94 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e9a98 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3e9aa4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x3e9df0, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_6 | StmtNode | assignment | 0x3e9aa4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x1000032f, 8), (const, 0x39, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e9aa4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000337, 8), (const, 0x39, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e9aa4 | 5 |
| expr_11 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x39, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e9aa4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e9aa4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000337, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e9aac | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e9ab0 | 9 |
| expr_19 | ExprNode | (unique, 0x4600, 1) (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e9ab0 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (unique, 0x4600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e9ab4 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e9ab4 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e9ab4 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e9ab8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xfffffffffffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x3e9abc | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e9ac0 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3e9ac0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3e9b54, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e9ac8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e9ad0 | 19 |
| expr_39 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e9ad4 | 20 |
| expr_41 | ExprNode | (unique, 0x34c00, 8) (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3e9ad4 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e9ad4 | 22 |
| expr_45 | ExprNode | (unique, 0x34c00, 8) (const, 0x3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e9ae0 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (register, 0x40b8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e9ae0 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (register, 0x40a0, 8), (register,... | — | — |
| stmt_50 | StmtNode | assignment | 0x3e9ae0 | 25 |
| expr_51 | ExprNode | (register, 0x40c8, 8) (unique, 0x24100, 8), (register, 0x40c8, 8), (register,... | — | — |
| stmt_52 | StmtNode | assignment | 0x3e9ae0 | 26 |
| expr_53 | ExprNode | (unique, 0x34c00, 8) (unique, 0x34c00, 8), (unique, 0x34c00, 8), (unique, 0x3... | — | — |
| stmt_54 | StmtNode | assignment | 0x3e9ae4 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (stack, 0xffffffffffffffb8, 8), (unique, 0x24100, 8), (co... | — | — |
| stmt_56 | StmtNode | load | 0x3e9ae4 | 28 |
| expr_57 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e9ae8 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (register, 0x40b0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e9aec | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (stack, 0xffffffffffffffb8, 8), (unique, 0x24100, 8), (co... | — | — |
| stmt_62 | StmtNode | load | 0x3e9aec | 31 |
| expr_63 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e9af4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000220, 1) (unique, 0x4a300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e9af8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000221, 1) (unique, 0x10000220, 1), (const, 0xd8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e9afc | 34 |
| expr_69 | ExprNode | (unique, 0x100001ea, 2) (unique, 0x4a300, 1), (unique, 0x4a300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e9b00 | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (unique, 0x10000221, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x3e9b00 | 36 |
| expr_73 | ExprNode | None (ram, 0x3e9b2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e9b04 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x3, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e9b08 | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (stack, 0xffffffffffffffa8, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3e9b0c | 39 |
| expr_79 | ExprNode | None (ram, 0x3e9b64, 1), (register, 0x105, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e9b10 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (unique, 0x34c00, 8), (register, 0x40a0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e9b14 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (stack, 0xffffffffffffffb8, 8), (unique, 0x24100, 8), (co... | — | — |
| stmt_84 | StmtNode | load | 0x3e9b14 | 42 |
| expr_85 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e9b18 | 43 |
| expr_87 | ExprNode | (unique, 0x2b700, 1) (unique, 0x4a300, 1), (const, 0xff, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e9b18 | 44 |
| expr_89 | ExprNode | (unique, 0x2b900, 1) (unique, 0x2b700, 1), (const, 0xdc, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e9b1c | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x2b900, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x3e9b1c | 46 |
| expr_93 | ExprNode | None (ram, 0x3e9b64, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e9b20 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e9b24 | 48 |
| expr_97 | ExprNode | (register, 0x4078, 8) (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x3e9b28 | 49 |
| expr_99 | ExprNode | None (ram, 0x3e9b3c, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e9b2c | 50 |
| expr_101 | ExprNode | (register, 0x105, 1) (const, 0x7ff, 2), (unique, 0x100001ea, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e9b30 | 51 |
| expr_103 | ExprNode | (unique, 0x34c00, 8) (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x3e9b30 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e9b30 | 53 |
| expr_107 | ExprNode | (unique, 0x34c00, 8) (const, 0x3, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e9b30 | 54 |
| expr_109 | ExprNode | (unique, 0x34c00, 8) (unique, 0x34c00, 8), (unique, 0x34c00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e9b34 | 55 |
| expr_111 | ExprNode | (register, 0x105, 1) (unique, 0x100001ea, 2), (const, 0x80, 2) | — | — |
| stmt_112 | StmtNode | branch | 0x3e9b38 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e9b38 | 57 |
| expr_115 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e9b3c | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e9b3c | 59 |
| expr_119 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x34c00, 8), (unique, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x3e9b3c | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (register, 0x40a0, 8), (register,... | — | — |
| stmt_122 | StmtNode | assignment | 0x3e9b40 | 61 |
| expr_123 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e9b44 | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (register, 0x40c8, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3e9b48 | 63 |
| expr_127 | ExprNode | None (ram, 0x3e9ae0, 1), (register, 0x105, 1) | — | — |
| stmt_128 | StmtNode | load | 0x3e9b58 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e9b58 | 65 |
| expr_131 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e9b5c | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3e9b60 | 67 |
| expr_135 | ExprNode | None (ram, 0x3e9b78, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e9b64 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3e9b64 | 69 |
| expr_139 | ExprNode | None (ram, 0x3e9d18, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e9b64 | 70 |
| expr_141 | ExprNode | (unique, 0x10000317, 8) (register, 0x40a0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e9b68 | 71 |
| expr_143 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000317, 8), (unique, 0x10000317, 8), (regi... | — | — |
| stmt_144 | StmtNode | assignment | 0x3e9b68 | 72 |
| expr_145 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8), (unique, ... | — | — |
| stmt_146 | StmtNode | assignment | 0x3e9b68 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x3e9b68 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x3e9b68 | 75 |
| expr_151 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3e9b6c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e9b6c | 77 |
| expr_155 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e9b70 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e9b74 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x3e9b74 | 80 |
| expr_161 | ExprNode | None (ram, 0x3e9ba0, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3e9b74 | 81 |
| expr_163 | ExprNode | (unique, 0x10000327, 8) (register, 0x40a0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3e9b78 | 82 |
| expr_165 | ExprNode | (unique, 0x10000347, 8) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e9b78 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3e9b78 | 84 |
| expr_169 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000327, 8), (register, 0x40a0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e9b78 | 85 |
| expr_171 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e9b78 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x3e9b78 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x3e9b78 | 88 |
| expr_177 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e9b78 | 89 |
| expr_179 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e9b78 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (unique, 0x10000347, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e9b7c | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x3e9b80 | 92 |
| expr_185 | ExprNode | None (ram, 0x3e9b98, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e9b84 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x3e9b84 | 94 |
| expr_189 | ExprNode | None (ram, 0x3e9cf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | call | 0x3e9b8c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_192 | StmtNode | assignment | 0x3e9b8c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xf6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e9b8c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xf6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e9b8c | 98 |
| expr_197 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xf6, 4) | — | — |
| stmt_198 | StmtNode | store | 0x3e9b94 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000255, 8), (unique, 0x1000034f, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3e9b94 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e9b94 | 101 |
| expr_203 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xfc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e9b94 | 102 |
| expr_205 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xfe, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3e9b94 | 103 |
| expr_207 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e9b94 | 104 |
| expr_209 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e9b94 | 105 |
| expr_211 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000207, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e9b98 | 106 |
| expr_213 | ExprNode | (unique, 0x100002cd, 1) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x3e9b98 | 107 |
| expr_215 | ExprNode | None (ram, 0x3e9bc4, 1), (unique, 0x100002cd, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e9b98 | 108 |
| expr_217 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_218 | StmtNode | assignment | 0x3e9b98 | 109 |
| expr_219 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x10000327, 8), (register, 0x40a0, 8), (regi... | — | — |
| stmt_220 | StmtNode | assignment | 0x3e9b98 | 110 |
| expr_221 | ExprNode | (unique, 0x100002de, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (regist... | — | — |
| stmt_222 | StmtNode | assignment | 0x3e9b98 | 111 |
| expr_223 | ExprNode | (unique, 0x100002e6, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x3e9b98 | 112 |
| expr_225 | ExprNode | (unique, 0x100002ee, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e34... | — | — |
| stmt_226 | StmtNode | assignment | 0x3e9ba0 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x3e9ba0 | 114 |
| expr_229 | ExprNode | None (ram, 0x3e9bb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | load | 0x3e9ba4 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000265, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e9ba4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e9ba8 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x3e9ba8 | 118 |
| expr_237 | ExprNode | None (ram, 0x3e9bb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | call | 0x3e9bac | 119 |
| expr_239 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3e9bac | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x269, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3e9bac | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x269, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e9bac | 122 |
| expr_245 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x269, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e9bb0 | 123 |
| expr_247 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e9bb0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x3e9bb0 | 125 |
| expr_251 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e9bb4 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | store | 0x3e9bb8 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | store | 0x3e9bb8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3e9bb8 | 129 |
| expr_259 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x271, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e9bb8 | 130 |
| expr_261 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x273, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e9bb8 | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3e9bb8 | 132 |
| expr_265 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | store | 0x3e9bbc | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e9bbc | 134 |
| expr_269 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x276, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e9bbc | 135 |
| expr_271 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e9bc4 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e9bc4 | 137 |
| expr_275 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e9bcc | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (unique, 0x100002ce, 8), (unique, 0x24100, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e9bcc | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e9bcc | 140 |
| expr_281 | ExprNode | (ram, 0xe3e340, 8) (unique, 0x100002ee, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e9bd0 | 141 |
| expr_283 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e9bd4 | 142 |
| expr_285 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_286 | StmtNode | load | 0x3e9bd4 | 143 |
| expr_287 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3e9bd8 | 144 |
| expr_289 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e9bdc | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_292 | StmtNode | load | 0x3e9bdc | 146 |
| expr_293 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3e9be4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000223, 1) (unique, 0x4a300, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3e9be8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000224, 1) (unique, 0x10000223, 1), (const, 0xd8, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e9bec | 149 |
| expr_299 | ExprNode | (unique, 0x29600, 8) (unique, 0x100001ec, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e9bec | 150 |
| expr_301 | ExprNode | (unique, 0x100001ec, 2) (unique, 0x4a300, 1), (unique, 0x4a300, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3e9bf0 | 151 |
| expr_303 | ExprNode | (unique, 0x31400, 1) (unique, 0x10000224, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x3e9bf0 | 152 |
| expr_305 | ExprNode | None (ram, 0x3e9c44, 1), (unique, 0x31400, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3e9bf4 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3e9bf8 | 154 |
| expr_309 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e9bfc | 155 |
| expr_311 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_312 | StmtNode | load | 0x3e9bfc | 156 |
| expr_313 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3e9bfc | 157 |
| expr_315 | ExprNode | (register, 0x4078, 8) (unique, 0x4a300, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3e9c00 | 158 |
| expr_317 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (register, 0x40b8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3e9c04 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x... | — | — |
| stmt_320 | StmtNode | load | 0x3e9c04 | 160 |
| expr_321 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3e9c04 | 161 |
| expr_323 | ExprNode | (register, 0x4070, 8) (unique, 0x4a300, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3e9c0c | 162 |
| expr_325 | ExprNode | (unique, 0x29400, 8) (unique, 0x1000015a, 8), (const, 0xa, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3e9c0c | 163 |
| expr_327 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x29600, 8), (const, 0x3ff, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3e9c14 | 164 |
| expr_329 | ExprNode | (unique, 0x29400, 8) (unique, 0x1000016a, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e9c14 | 165 |
| expr_331 | ExprNode | (unique, 0x29900, 8) (register, 0x4078, 8), (unique, 0x29400, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3e9c14 | 166 |
| expr_333 | ExprNode | (register, 0x4078, 8) (unique, 0x29400, 8), (unique, 0x29900, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3e9c14 | 167 |
| expr_335 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4070, 8), (const, 0x3, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3e9c18 | 168 |
| expr_337 | ExprNode | (unique, 0x23a00, 8) (register, 0x4078, 8), (const, 0x10000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3e9c1c | 169 |
| expr_339 | ExprNode | (unique, 0x2a200, 4) (register, 0x4050, 4), (const, 0xc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3e9c1c | 170 |
| expr_341 | ExprNode | (unique, 0x10000193, 1) (unique, 0x10000196, 1), (const, 0x3f, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3e9c1c | 171 |
| expr_343 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000193, 1), (const, 0x80, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3e9c1c | 172 |
| expr_345 | ExprNode | (register, 0x4050, 4) (unique, 0x23a00, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3e9c20 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | store | 0x3e9c20 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3e9c20 | 175 |
| expr_351 | ExprNode | (unique, 0x10000196, 1) (unique, 0x2a200, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3e9c20 | 176 |
| expr_353 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1bd, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3e9c24 | 177 |
| expr_355 | ExprNode | (unique, 0x82400, 8) (unique, 0x23a00, 8), (const, 0x12, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3e9c28 | 178 |
| expr_357 | ExprNode | (unique, 0x74700, 1) (unique, 0x100001b9, 1), (const, 0xf0, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3e9c2c | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3e9c30 | 180 |
| expr_361 | ExprNode | (register, 0x4070, 8) (const, 0x3, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3e9c34 | 181 |
| expr_363 | ExprNode | (unique, 0x2ae00, 8) (unique, 0x23a00, 8), (const, 0x6, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3e9c34 | 182 |
| expr_365 | ExprNode | (unique, 0x100001fc, 1) (unique, 0x100001fe, 1), (const, 0x3f, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3e9c34 | 183 |
| expr_367 | ExprNode | (register, 0x4060, 1) (unique, 0x100001fc, 1), (const, 0x80, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3e9c34 | 184 |
| expr_369 | ExprNode | (unique, 0x100001fe, 1) (unique, 0x2ae00, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | store | 0x3e9c38 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3e9c38 | 186 |
| expr_373 | ExprNode | (unique, 0x100001b9, 1) (unique, 0x82400, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3e9c38 | 187 |
| expr_375 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1da, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3e9c3c | 188 |
| expr_377 | ExprNode | (register, 0x4068, 8) (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x3e9c40 | 189 |
| expr_379 | ExprNode | None (ram, 0x3e9c98, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3e9c40 | 190 |
| expr_381 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3e9c44 | 191 |
| expr_383 | ExprNode | (register, 0x105, 1) (const, 0x7f, 8), (unique, 0x29600, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x3e9c48 | 192 |
| expr_385 | ExprNode | None (ram, 0x3e9c58, 1), (register, 0x105, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3e9c4c | 193 |
| expr_387 | ExprNode | (register, 0x4068, 8) (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x3e9c54 | 194 |
| expr_389 | ExprNode | None (ram, 0x3e9cac, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3e9c54 | 195 |
| expr_391 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3e9c5c | 196 |
| expr_393 | ExprNode | (unique, 0x1d00, 1) (unique, 0x29600, 8), (const, 0x800, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x3e9c5c | 197 |
| expr_395 | ExprNode | None (ram, 0x3e9c78, 1), (unique, 0x1d00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3e9c60 | 198 |
| expr_397 | ExprNode | (unique, 0x100001ee, 2) (unique, 0x100001ec, 2), (const, 0x6, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3e9c64 | 199 |
| expr_399 | ExprNode | (register, 0x4070, 8) (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3e9c6c | 200 |
| expr_401 | ExprNode | (register, 0x4060, 1) (unique, 0x10000200, 1), (const, 0xc0, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x3e9c6c | 201 |
| expr_403 | ExprNode | (unique, 0x10000200, 1) (unique, 0x100001ee, 2), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3e9c70 | 202 |
| expr_405 | ExprNode | (register, 0x4068, 8) (const, 0x2, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x3e9c74 | 203 |
| expr_407 | ExprNode | None (ram, 0x3e9c98, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3e9c74 | 204 |
| expr_409 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3e9c78 | 205 |
| expr_411 | ExprNode | (unique, 0x100000bd, 1) (unique, 0x4a300, 1), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3e9c84 | 206 |
| expr_413 | ExprNode | (unique, 0x74800, 1) (unique, 0x100000bd, 1), (const, 0xe0, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x3e9c88 | 207 |
| expr_415 | ExprNode | (register, 0x4070, 8) (const, 0x2, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3e9c8c | 208 |
| expr_417 | ExprNode | (unique, 0x100001f0, 2) (unique, 0x100001ec, 2), (const, 0x6, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3e9c8c | 209 |
| expr_419 | ExprNode | (unique, 0x10000202, 1) (unique, 0x10000204, 1), (const, 0x3f, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x3e9c8c | 210 |
| expr_421 | ExprNode | (register, 0x4060, 1) (unique, 0x10000202, 1), (const, 0x80, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x3e9c8c | 211 |
| expr_423 | ExprNode | (unique, 0x10000204, 1) (unique, 0x100001f0, 2), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3e9c90 | 212 |
| expr_425 | ExprNode | (register, 0x4058, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | store | 0x3e9c90 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74800, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x3e9c90 | 214 |
| expr_429 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x247, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3e9c94 | 215 |
| expr_431 | ExprNode | (register, 0x4068, 8) (const, 0x3, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3e9c98 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8), (register,... | — | — |
| stmt_434 | StmtNode | assignment | 0x3e9c98 | 217 |
| expr_435 | ExprNode | (register, 0x4050, 8) (unique, 0x23a00, 8), (unique, 0x29600, 8), (unique, 0x... | — | — |
| stmt_436 | StmtNode | assignment | 0x3e9c98 | 218 |
| expr_437 | ExprNode | (register, 0x4058, 8) (unique, 0x100002f7, 8), (unique, 0x100002ff, 8), (regi... | — | — |
| stmt_438 | StmtNode | assignment | 0x3e9c98 | 219 |
| expr_439 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8), (register... | — | — |
| stmt_440 | StmtNode | assignment | 0x3e9c98 | 220 |
| expr_441 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8), (register... | — | — |
| stmt_442 | StmtNode | assignment | 0x3e9c98 | 221 |
| expr_443 | ExprNode | (register, 0x4060, 1) (register, 0x4060, 1), (register, 0x4060, 1), (register... | — | — |
| stmt_444 | StmtNode | assignment | 0x3e9c98 | 222 |
| expr_445 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3e9c9c | 223 |
| expr_447 | ExprNode | (unique, 0x2b000, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3e9c9c | 224 |
| expr_449 | ExprNode | (register, 0x4078, 8) (unique, 0x2b000, 8), (const, 0x80, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3e9ca0 | 225 |
| expr_451 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x... | — | — |
| stmt_452 | StmtNode | store | 0x3e9ca8 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4060, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x3e9ca8 | 227 |
| expr_455 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1ef, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3e9ca8 | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e9a94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 1 | 0x3e9a98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 2 | 0x3e9aa4 | (register, 0x4000, 4) = (ram, 0x3e9df0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3e9df0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x3e9aa4 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x1000032f, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x1000032f, 8), (const, 0x39, 4) | inferred |
| 4 | 0x3e9aa4 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000337, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000337, 8), (const, 0x39, 4) | inferred |
| 5 | 0x3e9aa4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x39, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x39, 4) | inferred |
| 6 | 0x3e9aa4 | (unique, 0x1000032f, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000032f, 8) | (register, 0x4010, 8) | inferred |
| 7 | 0x3e9aa4 | (unique, 0x10000337, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000337, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x3e9aac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x3e9ab0 | (unique, 0x4600, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x4600, 1) | (register, 0x108, 1) | inferred |
| 10 | 0x3e9ab0 | (register, 0x40b0, 8) = int_zext((unique, 0x4600, 1)) | (register, 0x40b0, 8) | (unique, 0x4600, 1) | inferred |
| 11 | 0x3e9ab4 | (register, 0x40b8, 8) = int_zext((register, 0x108, 1)) | (register, 0x40b8, 8) | (register, 0x108, 1) | inferred |
| 12 | 0x3e9ab4 | (register, 0x40b8, 8) = int_zext((register, 0x108, 1)) | (register, 0x40b8, 8) | (register, 0x108, 1) | inferred |
| 13 | 0x3e9ab4 | (register, 0x40b8, 8) = int_zext((register, 0x108, 1)) | (register, 0x40b8, 8) | (register, 0x108, 1) | inferred |
| 14 | 0x3e9ab8 | (register, 0x4040, 8) = int_and((stack, 0xffffffffffffffa8, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 15 | 0x3e9abc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x3e9ac0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3e9ac0 | if ((unique, 0x31600, 1)) goto (ram, 0x3e9b54, 1) |  | (ram, 0x3e9b54, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x3e9ac8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 19 | 0x3e9ad0 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x3e9ad4 | (unique, 0x34c00, 8) = copy((const, 0x2, 8)) | (unique, 0x34c00, 8) | (const, 0x2, 8) | inferred |
| 21 | 0x3e9ad4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3e9ad4 | (unique, 0x34c00, 8) = copy((const, 0x3, 8)) | (unique, 0x34c00, 8) | (const, 0x3, 8) | inferred |
| 23 | 0x3e9ae0 | (unique, 0x24100, 8) = (register, 0x40a0, 8) + (register, 0x40b8, 8) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (register, 0x40b8, 8) | exact |
| 24 | 0x3e9ae0 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 25 | 0x3e9ae0 | (register, 0x40c8, 8) = phi((unique, 0x24100, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x24100, 8), (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 26 | 0x3e9ae0 | (unique, 0x34c00, 8) = phi((unique, 0x34c00, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (unique, 0x34c00, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8) | inferred |
| 27 | 0x3e9ae4 | (unique, 0xe300, 8) = ptradd((stack, 0xffffffffffffffb8, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (stack, 0xffffffffffffffb8, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 28 | 0x3e9ae4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x3e9ae8 | (unique, 0x24100, 8) = (register, 0x40a0, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (register, 0x40b0, 8) | exact |
| 30 | 0x3e9aec | (unique, 0xe300, 8) = ptradd((stack, 0xffffffffffffffb8, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (stack, 0xffffffffffffffb8, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 31 | 0x3e9aec | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x3e9af4 | (unique, 0x10000220, 1) = int_negate((unique, 0x4a300, 1)) | (unique, 0x10000220, 1) | (unique, 0x4a300, 1) | inferred |
| 33 | 0x3e9af8 | (unique, 0x10000221, 1) = int_and((unique, 0x10000220, 1), (const, 0xd8, 1)) | (unique, 0x10000221, 1) | (unique, 0x10000220, 1), (const, 0xd8, 1) | inferred |
| 34 | 0x3e9afc | (unique, 0x100001ea, 2) = piece((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (unique, 0x100001ea, 2) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 35 | 0x3e9b00 | (unique, 0x31400, 1) = int_equal((unique, 0x10000221, 1), (const, 0x0, 1)) | (unique, 0x31400, 1) | (unique, 0x10000221, 1), (const, 0x0, 1) | inferred |
| 36 | 0x3e9b00 | if ((unique, 0x31400, 1)) goto (ram, 0x3e9b2c, 1) |  | (ram, 0x3e9b2c, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x3e9b04 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x3, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x3, 8) | exact |
| 38 | 0x3e9b08 | (register, 0x105, 1) = int_lessequal((stack, 0xffffffffffffffa8, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (stack, 0xffffffffffffffa8, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x3e9b0c | if ((register, 0x105, 1)) goto (ram, 0x3e9b64, 1) |  | (ram, 0x3e9b64, 1), (register, 0x105, 1) | inferred |
| 40 | 0x3e9b10 | (unique, 0x24100, 8) = (unique, 0x34c00, 8) + (register, 0x40a0, 8) | (unique, 0x24100, 8) | (unique, 0x34c00, 8), (register, 0x40a0, 8) | exact |
| 41 | 0x3e9b14 | (unique, 0xe300, 8) = ptradd((stack, 0xffffffffffffffb8, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (stack, 0xffffffffffffffb8, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3e9b14 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x3e9b18 | (unique, 0x2b700, 1) = int_xor((unique, 0x4a300, 1), (const, 0xff, 1)) | (unique, 0x2b700, 1) | (unique, 0x4a300, 1), (const, 0xff, 1) | inferred |
| 44 | 0x3e9b18 | (unique, 0x2b900, 1) = int_and((unique, 0x2b700, 1), (const, 0xdc, 1)) | (unique, 0x2b900, 1) | (unique, 0x2b700, 1), (const, 0xdc, 1) | inferred |
| 45 | 0x3e9b1c | (unique, 0x31300, 1) = int_notequal((unique, 0x2b900, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x2b900, 1), (const, 0x0, 1) | inferred |
| 46 | 0x3e9b1c | if ((unique, 0x31300, 1)) goto (ram, 0x3e9b64, 1) |  | (ram, 0x3e9b64, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x3e9b20 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | exact |
| 48 | 0x3e9b24 | (register, 0x4078, 8) = copy((const, 0x4, 8)) | (register, 0x4078, 8) | (const, 0x4, 8) | inferred |
| 49 | 0x3e9b28 | branch((ram, 0x3e9b3c, 1)) |  | (ram, 0x3e9b3c, 1) | inferred |
| 50 | 0x3e9b2c | (register, 0x105, 1) = int_less((const, 0x7ff, 2), (unique, 0x100001ea, 2)) | (register, 0x105, 1) | (const, 0x7ff, 2), (unique, 0x100001ea, 2) | inferred |
| 51 | 0x3e9b30 | (unique, 0x34c00, 8) = copy((const, 0x2, 8)) | (unique, 0x34c00, 8) | (const, 0x2, 8) | inferred |
| 52 | 0x3e9b30 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 53 | 0x3e9b30 | (unique, 0x34c00, 8) = copy((const, 0x3, 8)) | (unique, 0x34c00, 8) | (const, 0x3, 8) | inferred |
| 54 | 0x3e9b30 | (unique, 0x34c00, 8) = phi((unique, 0x34c00, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (unique, 0x34c00, 8), (unique, 0x34c00, 8) | inferred |
| 55 | 0x3e9b34 | (register, 0x105, 1) = int_less((unique, 0x100001ea, 2), (const, 0x80, 2)) | (register, 0x105, 1) | (unique, 0x100001ea, 2), (const, 0x80, 2) | inferred |
| 56 | 0x3e9b38 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 57 | 0x3e9b38 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 58 | 0x3e9b3c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | exact |
| 59 | 0x3e9b3c | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x34c00, 8), (unique, 0x3c900, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x34c00, 8), (unique, 0x3c900, 8) | inferred |
| 60 | 0x3e9b3c | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 61 | 0x3e9b40 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 62 | 0x3e9b44 | (unique, 0x24100, 8) = (register, 0x4078, 8) + (register, 0x40c8, 8) | (unique, 0x24100, 8) | (register, 0x4078, 8), (register, 0x40c8, 8) | exact |
| 63 | 0x3e9b48 | if ((register, 0x105, 1)) goto (ram, 0x3e9ae0, 1) |  | (ram, 0x3e9ae0, 1), (register, 0x105, 1) | inferred |
| 64 | 0x3e9b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 65 | 0x3e9b58 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 66 | 0x3e9b5c | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 67 | 0x3e9b60 | branch((ram, 0x3e9b78, 1)) |  | (ram, 0x3e9b78, 1) | inferred |
| 68 | 0x3e9b64 | (unique, 0x31300, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 69 | 0x3e9b64 | if ((unique, 0x31300, 1)) goto (ram, 0x3e9d18, 1) |  | (ram, 0x3e9d18, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x3e9b64 | (unique, 0x10000317, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000317, 8) | (register, 0x40a0, 8) | inferred |
| 71 | 0x3e9b68 | (register, 0x40a0, 8) = phi((unique, 0x10000317, 8), (unique, 0x10000317, 8), (register, 0x4040, 8)) | (register, 0x40a0, 8) | (unique, 0x10000317, 8), (unique, 0x10000317, 8), (register, 0x4040... | inferred |
| 72 | 0x3e9b68 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x24100, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x24100, 8) | inferred |
| 73 | 0x3e9b68 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 74 | 0x3e9b68 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 75 | 0x3e9b68 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 76 | 0x3e9b6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 77 | 0x3e9b6c | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 78 | 0x3e9b70 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 79 | 0x3e9b74 | (unique, 0x31600, 1) = int_equal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 80 | 0x3e9b74 | if ((unique, 0x31600, 1)) goto (ram, 0x3e9ba0, 1) |  | (ram, 0x3e9ba0, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x3e9b74 | (unique, 0x10000327, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000327, 8) | (register, 0x40a0, 8) | inferred |
| 82 | 0x3e9b78 | (unique, 0x10000347, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000347, 8) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 83 | 0x3e9b78 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 84 | 0x3e9b78 | (register, 0x40a0, 8) = phi((unique, 0x10000327, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x10000327, 8), (register, 0x40a0, 8) | inferred |
| 85 | 0x3e9b78 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 86 | 0x3e9b78 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 87 | 0x3e9b78 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 88 | 0x3e9b78 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 89 | 0x3e9b78 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3e9b78 | (register, 0x4000, 8) = cast((unique, 0x10000347, 8)) | (register, 0x4000, 8) | (unique, 0x10000347, 8) | inferred |
| 91 | 0x3e9b7c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 92 | 0x3e9b80 | if ((register, 0x108, 1)) goto (ram, 0x3e9b98, 1) |  | (ram, 0x3e9b98, 1), (register, 0x108, 1) | inferred |
| 93 | 0x3e9b84 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3e9b84 | if ((unique, 0x31600, 1)) goto (ram, 0x3e9cf4, 1) |  | (ram, 0x3e9cf4, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x3e9b8c | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 96 | 0x3e9b8c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf6, 4) | inferred |
| 97 | 0x3e9b8c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xf6, 4) | inferred |
| 98 | 0x3e9b8c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xf6, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xf6, 4) | inferred |
| 99 | 0x3e9b94 | *((unique, 0x10000255, 8)) = (unique, 0x1000034f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000255, 8), (unique, 0x1000034f, 8) | exact |
| 100 | 0x3e9b94 | *((unique, 0x74100, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a8, 8) | exact |
| 101 | 0x3e9b94 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xfc, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xfc, 4) | inferred |
| 102 | 0x3e9b94 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xfe, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xfe, 4) | inferred |
| 103 | 0x3e9b94 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x3e9b94 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 105 | 0x3e9b94 | (unique, 0x1000034f, 8) = cast((unique, 0x10000207, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000207, 8) | inferred |
| 106 | 0x3e9b98 | (unique, 0x100002cd, 1) = int_notequal((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 1) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3e9b98 | if ((unique, 0x100002cd, 1)) goto (ram, 0x3e9bc4, 1) |  | (ram, 0x3e9bc4, 1), (unique, 0x100002cd, 1) | inferred |
| 108 | 0x3e9b98 | (unique, 0x100002ce, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000207, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000207, 8) | inferred |
| 109 | 0x3e9b98 | (unique, 0x100002d6, 8) = phi((unique, 0x10000327, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x10000327, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 110 | 0x3e9b98 | (unique, 0x100002de, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x100002de, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 111 | 0x3e9b98 | (unique, 0x100002e6, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (unique, 0x10000217, 8)) | (unique, 0x100002e6, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (un... | inferred |
| 112 | 0x3e9b98 | (unique, 0x100002ee, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x100002ee, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 113 | 0x3e9ba0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x3e9ba0 | if ((unique, 0x31600, 1)) goto (ram, 0x3e9bb0, 1) |  | (ram, 0x3e9bb0, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x3e9ba4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 116 | 0x3e9ba4 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3e9ba8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3e9ba8 | if ((unique, 0x31600, 1)) goto (ram, 0x3e9bb0, 1) |  | (ram, 0x3e9bb0, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x3e9bac | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x3e9bac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x269, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x269, 4) | inferred |
| 121 | 0x3e9bac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x269, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x269, 4) | inferred |
| 122 | 0x3e9bac | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x269, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x269, 4) | inferred |
| 123 | 0x3e9bb0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 124 | 0x3e9bb0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 125 | 0x3e9bb0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 126 | 0x3e9bb4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x3e9bb8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 128 | 0x3e9bb8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 129 | 0x3e9bb8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x271, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x271, 4) | inferred |
| 130 | 0x3e9bb8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x273, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x273, 4) | inferred |
| 131 | 0x3e9bb8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 132 | 0x3e9bb8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 133 | 0x3e9bbc | *((unique, 0x1000027d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 8) | exact |
| 134 | 0x3e9bbc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x276, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x276, 4) | inferred |
| 135 | 0x3e9bbc | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x3e9bc4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 137 | 0x3e9bc4 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 138 | 0x3e9bcc | (register, 0x4000, 8) = phi((unique, 0x100002ce, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x100002ce, 8), (unique, 0x24100, 8) | inferred |
| 139 | 0x3e9bcc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x3e9bcc | (ram, 0xe3e340, 8) = phi((unique, 0x100002ee, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (unique, 0x100002ee, 8), (ram, 0xe3e340, 8) | inferred |
| 141 | 0x3e9bd0 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40b8, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | exact |
| 142 | 0x3e9bd4 | (unique, 0xe300, 8) = ptradd((unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 143 | 0x3e9bd4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 144 | 0x3e9bd8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | exact |
| 145 | 0x3e9bdc | (unique, 0xe300, 8) = ptradd((unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3e9bdc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 147 | 0x3e9be4 | (unique, 0x10000223, 1) = int_negate((unique, 0x4a300, 1)) | (unique, 0x10000223, 1) | (unique, 0x4a300, 1) | inferred |
| 148 | 0x3e9be8 | (unique, 0x10000224, 1) = int_and((unique, 0x10000223, 1), (const, 0xd8, 1)) | (unique, 0x10000224, 1) | (unique, 0x10000223, 1), (const, 0xd8, 1) | inferred |
| 149 | 0x3e9bec | (unique, 0x29600, 8) = int_zext((unique, 0x100001ec, 2)) | (unique, 0x29600, 8) | (unique, 0x100001ec, 2) | inferred |
| 150 | 0x3e9bec | (unique, 0x100001ec, 2) = piece((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (unique, 0x100001ec, 2) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 151 | 0x3e9bf0 | (unique, 0x31400, 1) = int_equal((unique, 0x10000224, 1), (const, 0x0, 1)) | (unique, 0x31400, 1) | (unique, 0x10000224, 1), (const, 0x0, 1) | inferred |
| 152 | 0x3e9bf0 | if ((unique, 0x31400, 1)) goto (ram, 0x3e9c44, 1) |  | (ram, 0x3e9c44, 1), (unique, 0x31400, 1) | inferred |
| 153 | 0x3e9bf4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 154 | 0x3e9bf8 | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x40b0, 8) | exact |
| 155 | 0x3e9bfc | (unique, 0xe300, 8) = ptradd((unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 156 | 0x3e9bfc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 157 | 0x3e9bfc | (register, 0x4078, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4078, 8) | (unique, 0x4a300, 1) | inferred |
| 158 | 0x3e9c00 | (unique, 0x24100, 8) = (unique, 0x23700, 8) + (register, 0x40b8, 8) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (register, 0x40b8, 8) | exact |
| 159 | 0x3e9c04 | (unique, 0xe300, 8) = ptradd((unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e6, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 160 | 0x3e9c04 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 161 | 0x3e9c04 | (register, 0x4070, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4070, 8) | (unique, 0x4a300, 1) | inferred |
| 162 | 0x3e9c0c | (unique, 0x29400, 8) = int_left((unique, 0x1000015a, 8), (const, 0xa, 8)) | (unique, 0x29400, 8) | (unique, 0x1000015a, 8), (const, 0xa, 8) | inferred |
| 163 | 0x3e9c0c | (unique, 0x1000015a, 8) = int_and((unique, 0x29600, 8), (const, 0x3ff, 8)) | (unique, 0x1000015a, 8) | (unique, 0x29600, 8), (const, 0x3ff, 8) | inferred |
| 164 | 0x3e9c14 | (unique, 0x29400, 8) = int_left((unique, 0x1000016a, 8), (const, 0x8, 8)) | (unique, 0x29400, 8) | (unique, 0x1000016a, 8), (const, 0x8, 8) | inferred |
| 165 | 0x3e9c14 | (unique, 0x29900, 8) = int_or((register, 0x4078, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (register, 0x4078, 8), (unique, 0x29400, 8) | inferred |
| 166 | 0x3e9c14 | (register, 0x4078, 8) = int_or((unique, 0x29400, 8), (unique, 0x29900, 8)) | (register, 0x4078, 8) | (unique, 0x29400, 8), (unique, 0x29900, 8) | inferred |
| 167 | 0x3e9c14 | (unique, 0x1000016a, 8) = int_and((register, 0x4070, 8), (const, 0x3, 8)) | (unique, 0x1000016a, 8) | (register, 0x4070, 8), (const, 0x3, 8) | inferred |
| 168 | 0x3e9c18 | (unique, 0x23a00, 8) = (register, 0x4078, 8) + (const, 0x10000, 8) | (unique, 0x23a00, 8) | (register, 0x4078, 8), (const, 0x10000, 8) | exact |
| 169 | 0x3e9c1c | (unique, 0x2a200, 4) = int_right((register, 0x4050, 4), (const, 0xc, 4)) | (unique, 0x2a200, 4) | (register, 0x4050, 4), (const, 0xc, 4) | inferred |
| 170 | 0x3e9c1c | (unique, 0x10000193, 1) = int_and((unique, 0x10000196, 1), (const, 0x3f, 1)) | (unique, 0x10000193, 1) | (unique, 0x10000196, 1), (const, 0x3f, 1) | inferred |
| 171 | 0x3e9c1c | (unique, 0x74700, 1) = int_or((unique, 0x10000193, 1), (const, 0x80, 1)) | (unique, 0x74700, 1) | (unique, 0x10000193, 1), (const, 0x80, 1) | inferred |
| 172 | 0x3e9c1c | (register, 0x4050, 4) = subpiece((unique, 0x23a00, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23a00, 8), (const, 0x0, 4) | inferred |
| 173 | 0x3e9c20 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 174 | 0x3e9c20 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 175 | 0x3e9c20 | (unique, 0x10000196, 1) = subpiece((unique, 0x2a200, 4), (const, 0x0, 4)) | (unique, 0x10000196, 1) | (unique, 0x2a200, 4), (const, 0x0, 4) | inferred |
| 176 | 0x3e9c20 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1bd, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1bd, 4) | inferred |
| 177 | 0x3e9c24 | (unique, 0x82400, 8) = int_right((unique, 0x23a00, 8), (const, 0x12, 8)) | (unique, 0x82400, 8) | (unique, 0x23a00, 8), (const, 0x12, 8) | inferred |
| 178 | 0x3e9c28 | (unique, 0x74700, 1) = int_or((unique, 0x100001b9, 1), (const, 0xf0, 1)) | (unique, 0x74700, 1) | (unique, 0x100001b9, 1), (const, 0xf0, 1) | inferred |
| 179 | 0x3e9c2c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 180 | 0x3e9c30 | (register, 0x4070, 8) = copy((const, 0x3, 8)) | (register, 0x4070, 8) | (const, 0x3, 8) | inferred |
| 181 | 0x3e9c34 | (unique, 0x2ae00, 8) = int_right((unique, 0x23a00, 8), (const, 0x6, 8)) | (unique, 0x2ae00, 8) | (unique, 0x23a00, 8), (const, 0x6, 8) | inferred |
| 182 | 0x3e9c34 | (unique, 0x100001fc, 1) = int_and((unique, 0x100001fe, 1), (const, 0x3f, 1)) | (unique, 0x100001fc, 1) | (unique, 0x100001fe, 1), (const, 0x3f, 1) | inferred |
| 183 | 0x3e9c34 | (register, 0x4060, 1) = int_or((unique, 0x100001fc, 1), (const, 0x80, 1)) | (register, 0x4060, 1) | (unique, 0x100001fc, 1), (const, 0x80, 1) | inferred |
| 184 | 0x3e9c34 | (unique, 0x100001fe, 1) = subpiece((unique, 0x2ae00, 8), (const, 0x0, 4)) | (unique, 0x100001fe, 1) | (unique, 0x2ae00, 8), (const, 0x0, 4) | inferred |
| 185 | 0x3e9c38 | *((register, 0x4000, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | exact |
| 186 | 0x3e9c38 | (unique, 0x100001b9, 1) = subpiece((unique, 0x82400, 8), (const, 0x0, 4)) | (unique, 0x100001b9, 1) | (unique, 0x82400, 8), (const, 0x0, 4) | inferred |
| 187 | 0x3e9c38 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1da, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1da, 4) | inferred |
| 188 | 0x3e9c3c | (register, 0x4068, 8) = copy((const, 0x4, 8)) | (register, 0x4068, 8) | (const, 0x4, 8) | inferred |
| 189 | 0x3e9c40 | branch((ram, 0x3e9c98, 1)) |  | (ram, 0x3e9c98, 1) | inferred |
| 190 | 0x3e9c40 | (unique, 0x100002f7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002f7, 8) | (unique, 0x23700, 8) | inferred |
| 191 | 0x3e9c44 | (register, 0x105, 1) = int_less((const, 0x7f, 8), (unique, 0x29600, 8)) | (register, 0x105, 1) | (const, 0x7f, 8), (unique, 0x29600, 8) | inferred |
| 192 | 0x3e9c48 | if ((register, 0x105, 1)) goto (ram, 0x3e9c58, 1) |  | (ram, 0x3e9c58, 1), (register, 0x105, 1) | inferred |
| 193 | 0x3e9c4c | (register, 0x4068, 8) = copy((const, 0x1, 8)) | (register, 0x4068, 8) | (const, 0x1, 8) | inferred |
| 194 | 0x3e9c54 | branch((ram, 0x3e9cac, 1)) |  | (ram, 0x3e9cac, 1) | inferred |
| 195 | 0x3e9c54 | (unique, 0x1000030f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8) | inferred |
| 196 | 0x3e9c5c | (unique, 0x1d00, 1) = int_less((unique, 0x29600, 8), (const, 0x800, 8)) | (unique, 0x1d00, 1) | (unique, 0x29600, 8), (const, 0x800, 8) | inferred |
| 197 | 0x3e9c5c | if ((unique, 0x1d00, 1)) goto (ram, 0x3e9c78, 1) |  | (ram, 0x3e9c78, 1), (unique, 0x1d00, 1) | inferred |
| 198 | 0x3e9c60 | (unique, 0x100001ee, 2) = int_right((unique, 0x100001ec, 2), (const, 0x6, 8)) | (unique, 0x100001ee, 2) | (unique, 0x100001ec, 2), (const, 0x6, 8) | inferred |
| 199 | 0x3e9c64 | (register, 0x4070, 8) = copy((const, 0x1, 8)) | (register, 0x4070, 8) | (const, 0x1, 8) | inferred |
| 200 | 0x3e9c6c | (register, 0x4060, 1) = int_or((unique, 0x10000200, 1), (const, 0xc0, 1)) | (register, 0x4060, 1) | (unique, 0x10000200, 1), (const, 0xc0, 1) | inferred |
| 201 | 0x3e9c6c | (unique, 0x10000200, 1) = subpiece((unique, 0x100001ee, 2), (const, 0x0, 4)) | (unique, 0x10000200, 1) | (unique, 0x100001ee, 2), (const, 0x0, 4) | inferred |
| 202 | 0x3e9c70 | (register, 0x4068, 8) = copy((const, 0x2, 8)) | (register, 0x4068, 8) | (const, 0x2, 8) | inferred |
| 203 | 0x3e9c74 | branch((ram, 0x3e9c98, 1)) |  | (ram, 0x3e9c98, 1) | inferred |
| 204 | 0x3e9c74 | (unique, 0x100002ff, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002ff, 8) | (register, 0x4000, 8) | inferred |
| 205 | 0x3e9c78 | (unique, 0x100000bd, 1) = int_right((unique, 0x4a300, 1), (const, 0x4, 8)) | (unique, 0x100000bd, 1) | (unique, 0x4a300, 1), (const, 0x4, 8) | inferred |
| 206 | 0x3e9c84 | (unique, 0x74800, 1) = int_or((unique, 0x100000bd, 1), (const, 0xe0, 1)) | (unique, 0x74800, 1) | (unique, 0x100000bd, 1), (const, 0xe0, 1) | inferred |
| 207 | 0x3e9c88 | (register, 0x4070, 8) = copy((const, 0x2, 8)) | (register, 0x4070, 8) | (const, 0x2, 8) | inferred |
| 208 | 0x3e9c8c | (unique, 0x100001f0, 2) = int_right((unique, 0x100001ec, 2), (const, 0x6, 8)) | (unique, 0x100001f0, 2) | (unique, 0x100001ec, 2), (const, 0x6, 8) | inferred |
| 209 | 0x3e9c8c | (unique, 0x10000202, 1) = int_and((unique, 0x10000204, 1), (const, 0x3f, 1)) | (unique, 0x10000202, 1) | (unique, 0x10000204, 1), (const, 0x3f, 1) | inferred |
| 210 | 0x3e9c8c | (register, 0x4060, 1) = int_or((unique, 0x10000202, 1), (const, 0x80, 1)) | (register, 0x4060, 1) | (unique, 0x10000202, 1), (const, 0x80, 1) | inferred |
| 211 | 0x3e9c8c | (unique, 0x10000204, 1) = subpiece((unique, 0x100001f0, 2), (const, 0x0, 4)) | (unique, 0x10000204, 1) | (unique, 0x100001f0, 2), (const, 0x0, 4) | inferred |
| 212 | 0x3e9c90 | (register, 0x4058, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 213 | 0x3e9c90 | *((register, 0x4000, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74800, 1) | exact |
| 214 | 0x3e9c90 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x247, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x247, 4) | inferred |
| 215 | 0x3e9c94 | (register, 0x4068, 8) = copy((const, 0x3, 8)) | (register, 0x4068, 8) | (const, 0x3, 8) | inferred |
| 216 | 0x3e9c98 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 217 | 0x3e9c98 | (register, 0x4050, 8) = phi((unique, 0x23a00, 8), (unique, 0x29600, 8), (unique, 0x29600, 8)) | (register, 0x4050, 8) | (unique, 0x23a00, 8), (unique, 0x29600, 8), (unique, 0x29600, 8) | inferred |
| 218 | 0x3e9c98 | (register, 0x4058, 8) = phi((unique, 0x100002f7, 8), (unique, 0x100002ff, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x100002f7, 8), (unique, 0x100002ff, 8), (register, 0x4058... | inferred |
| 219 | 0x3e9c98 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 220 | 0x3e9c98 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 221 | 0x3e9c98 | (register, 0x4060, 1) = phi((register, 0x4060, 1), (register, 0x4060, 1), (register, 0x4060, 1)) | (register, 0x4060, 1) | (register, 0x4060, 1), (register, 0x4060, 1), (register, 0x4060, 1) | inferred |
| 222 | 0x3e9c98 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 223 | 0x3e9c9c | (unique, 0x2b000, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x2b000, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 224 | 0x3e9c9c | (register, 0x4078, 8) = int_or((unique, 0x2b000, 8), (const, 0x80, 8)) | (register, 0x4078, 8) | (unique, 0x2b000, 8), (const, 0x80, 8) | inferred |
| 225 | 0x3e9ca0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 226 | 0x3e9ca8 | *((register, 0x4058, 8)) = (register, 0x4060, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4060, 1) | exact |
| 227 | 0x3e9ca8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1ef, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1ef, 4) | inferred |
| 228 | 0x3e9ca8 | (unique, 0x10000307, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000307, 8) | (unique, 0x24100, 8) | inferred |
| 229 | 0x3e9cac | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 230 | 0x3e9cac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 231 | 0x3e9cac | (register, 0x4050, 8) = phi((register, 0x4078, 8), (unique, 0x29600, 8)) | (register, 0x4050, 8) | (register, 0x4078, 8), (unique, 0x29600, 8) | inferred |
| 232 | 0x3e9cac | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 233 | 0x3e9cac | (register, 0x4070, 8) = phi((unique, 0x10000307, 8), (unique, 0x1000030f, 8)) | (register, 0x4070, 8) | (unique, 0x10000307, 8), (unique, 0x1000030f, 8) | inferred |
| 234 | 0x3e9cac | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 235 | 0x3e9cb0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 236 | 0x3e9cb4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x100002d6, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x100002d6, 8) | inferred |
| 237 | 0x3e9cb8 | *((register, 0x4070, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74700, 1) | exact |
| 238 | 0x3e9cb8 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 239 | 0x3e9cb8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x209, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x209, 4) | inferred |
| 240 | 0x3e9cbc | if ((register, 0x105, 1)) goto (ram, 0x3e9bcc, 1) |  | (ram, 0x3e9bcc, 1), (register, 0x105, 1) | inferred |
| 241 | 0x3e9cc0 | (unique, 0x10000357, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000357, 8) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 242 | 0x3e9cc0 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x3e9cc0 | (register, 0x4000, 8) = cast((unique, 0x10000357, 8)) | (register, 0x4000, 8) | (unique, 0x10000357, 8) | inferred |
| 244 | 0x3e9cc4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 245 | 0x3e9cc8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x100002ce, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x100002ce, 8) | inferred |
| 246 | 0x3e9cc8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x100002de, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x100002de, 8) | inferred |
| 247 | 0x3e9cc8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (unique, 0x100002ee, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (unique, 0x100002ee, 8) | inferred |
| 248 | 0x3e9cc8 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 249 | 0x3e9ccc | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000295, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (unique, 0x10000295, 8), (const, 0x1, 8) | inferred |
| 250 | 0x3e9ccc | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 251 | 0x3e9ccc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x10c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x10c, 4) | inferred |
| 252 | 0x3e9ccc | (unique, 0x10000295, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (unique, 0x10000295, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 253 | 0x3e9cd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 254 | 0x3e9cd4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 255 | 0x3e9cd4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x110, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x110, 4) | inferred |
| 256 | 0x3e9cd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 257 | 0x3e9cd8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 258 | 0x3e9cf0 | return  |  | (const, 0x0, 8) | inferred |
| 259 | 0x3e9cf0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 260 | 0x3e9cf0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 261 | 0x3e9cf0 | return  |  | (const, 0x0, 8) | inferred |
| 262 | 0x3e9cf8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a8, 8) | inferred |
| 263 | 0x3e9cf8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x25f, 4) | inferred |
| 264 | 0x3e9cf8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x25f, 4) | inferred |
| 265 | 0x3e9cf8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x25f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x25f, 4) | inferred |
| 266 | 0x3e9cfc | (unique, 0x10000206, 1) = int_equal((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x10000206, 1) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 267 | 0x3e9cfc | if ((unique, 0x10000206, 1)) goto (ram, 0x3e9b94, 1) |  | (ram, 0x3e9b94, 1), (unique, 0x10000206, 1) | inferred |
| 268 | 0x3e9cfc | (unique, 0x10000207, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 269 | 0x3e9cfc | (unique, 0x1000020f, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x1000020f, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 270 | 0x3e9cfc | (unique, 0x10000217, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000217, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 271 | 0x3e9cfc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 272 | 0x3e9d00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002ad, 8) | exact |
| 273 | 0x3e9d00 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x3e9d04 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x3e9d04 | if ((unique, 0x31600, 1)) goto (ram, 0x3e9d0c, 1) |  | (ram, 0x3e9d0c, 1), (unique, 0x31600, 1) | inferred |
| 276 | 0x3e9d08 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 277 | 0x3e9d08 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x1000020f, 8), (const, 0x250, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x1000020f, 8), (const, 0x250, 4) | inferred |
| 278 | 0x3e9d08 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000217, 8), (const, 0x250, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000217, 8), (const, 0x250, 4) | inferred |
| 279 | 0x3e9d08 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x250, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x250, 4) | inferred |
| 280 | 0x3e9d0c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 281 | 0x3e9d0c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 282 | 0x3e9d0c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x256, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x256, 4) | inferred |
| 283 | 0x3e9d0c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x258, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x258, 4) | inferred |
| 284 | 0x3e9d0c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 285 | 0x3e9d0c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 286 | 0x3e9d0c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 287 | 0x3e9d10 | *((unique, 0x100002c5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 8) | exact |
| 288 | 0x3e9d10 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x25b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x25b, 4) | inferred |
| 289 | 0x3e9d10 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x3e9d34 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000225, 8), (const, 0x3ac, 8), (register, 0x40a0, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000225, 8), (c... | inferred |
| 291 | 0x3e9d34 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x28b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x28b, 4) | inferred |
| 292 | 0x3e9d34 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x28b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x28b, 4) | inferred |
| 293 | 0x3e9d34 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x28b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x28b, 4) | inferred |
| 294 | 0x3e9d34 | (unique, 0x10000225, 8) = copy((const, 0x81e6dd, 8)) | (unique, 0x10000225, 8) | (const, 0x81e6dd, 8) | inferred |
| 295 | 0x3e9d38 | branch((ram, 0x3e9b68, 1)) |  | (ram, 0x3e9b68, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9a74\n0x3e9ac0"]
    BB1["Block 1\n0x3e9b54\n0x3e9b60"]
    BB2["Block 2\n0x3e9ac4\n0x3e9ad4"]
    BB3["Block 3\n0x3e9ad4\n0x3e9ad4"]
    BB4["Block 4\n0x3e9ae0\n0x3e9b00"]
    BB5["Block 5\n0x3e9b2c\n0x3e9b30"]
    BB6["Block 6\n0x3e9b30\n0x3e9b30"]
    BB7["Block 7\n0x3e9b30\n0x3e9b38"]
    BB8["Block 8\n0x3e9b38\n0x3e9b38"]
    BB9["Block 9\n0x3e9b04\n0x3e9b0c"]
    BB10["Block 10\n0x3e9b10\n0x3e9b1c"]
    BB11["Block 11\n0x3e9b64\n0x3e9b64"]
    BB12["Block 12\n0x3e9d18\n0x3e9d38"]
    BB13["Block 13\n0x3e9b20\n0x3e9b28"]
    BB14["Block 14\n0x3e9b3c\n0x3e9b48"]
    BB15["Block 15\n0x3e9b68\n0x3e9b74"]
    BB16["Block 16\n0x3e9b78\n0x3e9b80"]
    BB17["Block 17\n0x3e9b84\n0x3e9b84"]
    BB18["Block 18\n0x3e9cf4\n0x3e9cfc"]
    BB19["Block 19\n0x3e9b88\n0x3e9b90"]
    BB20["Block 20\n0x3e9cfc\n0x3e9cfc"]
    BB21["Block 21\n0x3e9d00\n0x3e9d04"]
    BB22["Block 22\n0x3e9d08\n0x3e9d08"]
    BB23["Block 23\n0x3e9cd8\n0x3e9d14"]
    BB24["Block 24\n0x3e9b94\n0x3e9b94"]
    BB25["Block 25\n0x3e9ba0\n0x3e9ba0"]
    BB26["Block 26\n0x3e9ba4\n0x3e9ba8"]
    BB27["Block 27\n0x3e9bac\n0x3e9bac"]
    BB28["Block 28\n0x3e9bb0\n0x3e9bc0"]
    BB29["Block 29\n0x3e9b98\n0x3e9b98"]
    BB30["Block 30\n0x3e9bc4\n0x3e9bc8"]
    BB31["Block 31\n0x3e9bcc\n0x3e9bf0"]
    BB32["Block 32\n0x3e9c44\n0x3e9c48"]
    BB33["Block 33\n0x3e9c58\n0x3e9c5c"]
    BB34["Block 34\n0x3e9c78\n0x3e9c94"]
    BB35["Block 35\n0x3e9c60\n0x3e9c74"]
    BB36["Block 36\n0x3e9c4c\n0x3e9c54"]
    BB37["Block 37\n0x3e9bf4\n0x3e9c40"]
    BB38["Block 38\n0x3e9c98\n0x3e9ca8"]
    BB39["Block 39\n0x3e9cac\n0x3e9cbc"]
    BB40["Block 40\n0x3e9cc0\n0x3e9cc4"]
    BB41["Block 41\n0x3e9cc8\n0x3e9cf0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB4
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB41
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB37
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB31
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e9a74 | 0x3e9ac0 | 0 | 2 |
| 1 | 0x3e9b54 | 0x3e9b60 | 1 | 1 |
| 2 | 0x3e9ac4 | 0x3e9ad4 | 1 | 2 |
| 3 | 0x3e9ad4 | 0x3e9ad4 | 1 | 1 |
| 4 | 0x3e9ae0 | 0x3e9b00 | 3 | 2 |
| 5 | 0x3e9b2c | 0x3e9b30 | 1 | 2 |
| 6 | 0x3e9b30 | 0x3e9b30 | 1 | 1 |
| 7 | 0x3e9b30 | 0x3e9b38 | 2 | 2 |
| 8 | 0x3e9b38 | 0x3e9b38 | 1 | 1 |
| 9 | 0x3e9b04 | 0x3e9b0c | 1 | 2 |
| 10 | 0x3e9b10 | 0x3e9b1c | 1 | 2 |
| 11 | 0x3e9b64 | 0x3e9b64 | 2 | 2 |
| 12 | 0x3e9d18 | 0x3e9d38 | 1 | 1 |
| 13 | 0x3e9b20 | 0x3e9b28 | 1 | 1 |
| 14 | 0x3e9b3c | 0x3e9b48 | 3 | 2 |
| 15 | 0x3e9b68 | 0x3e9b74 | 3 | 2 |
| 16 | 0x3e9b78 | 0x3e9b80 | 2 | 2 |
| 17 | 0x3e9b84 | 0x3e9b84 | 1 | 2 |
| 18 | 0x3e9cf4 | 0x3e9cfc | 1 | 1 |
| 19 | 0x3e9b88 | 0x3e9b90 | 1 | 1 |
| 20 | 0x3e9cfc | 0x3e9cfc | 2 | 2 |
| 21 | 0x3e9d00 | 0x3e9d04 | 1 | 2 |
| 22 | 0x3e9d08 | 0x3e9d08 | 1 | 1 |
| 23 | 0x3e9cd8 | 0x3e9d14 | 2 | 0 |
| 24 | 0x3e9b94 | 0x3e9b94 | 1 | 1 |
| 25 | 0x3e9ba0 | 0x3e9ba0 | 1 | 2 |
| 26 | 0x3e9ba4 | 0x3e9ba8 | 1 | 2 |
| 27 | 0x3e9bac | 0x3e9bac | 1 | 1 |
| 28 | 0x3e9bb0 | 0x3e9bc0 | 3 | 1 |
| 29 | 0x3e9b98 | 0x3e9b98 | 3 | 2 |
| 30 | 0x3e9bc4 | 0x3e9bc8 | 1 | 1 |
| 31 | 0x3e9bcc | 0x3e9bf0 | 2 | 2 |
| 32 | 0x3e9c44 | 0x3e9c48 | 1 | 2 |
| 33 | 0x3e9c58 | 0x3e9c5c | 1 | 2 |
| 34 | 0x3e9c78 | 0x3e9c94 | 1 | 1 |
| 35 | 0x3e9c60 | 0x3e9c74 | 1 | 1 |
| 36 | 0x3e9c4c | 0x3e9c54 | 1 | 1 |
| 37 | 0x3e9bf4 | 0x3e9c40 | 1 | 1 |
| 38 | 0x3e9c98 | 0x3e9ca8 | 3 | 1 |
| 39 | 0x3e9cac | 0x3e9cbc | 2 | 2 |
| 40 | 0x3e9cc0 | 0x3e9cc4 | 1 | 1 |
| 41 | 0x3e9cc8 | 0x3e9cf0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9a74\n0x3e9ac3"]
    BB1["Block 1\n0x3e9ac4\n0x3e9adf"]
    BB2["Block 2\n0x3e9ae0\n0x3e9b03"]
    BB3["Block 3\n0x3e9b04\n0x3e9b0f"]
    BB4["Block 4\n0x3e9b10\n0x3e9b1f"]
    BB5["Block 5\n0x3e9b20\n0x3e9b2b"]
    BB6["Block 6\n0x3e9b2c\n0x3e9b3b"]
    BB7["Block 7\n0x3e9b3c\n0x3e9b4b"]
    BB8["Block 8\n0x3e9b4c\n0x3e9b53"]
    BB9["Block 9\n0x3e9b54\n0x3e9b63"]
    BB10["Block 10\n0x3e9b64\n0x3e9b67"]
    BB11["Block 11\n0x3e9b68\n0x3e9b77"]
    BB12["Block 12\n0x3e9b78\n0x3e9b83"]
    BB13["Block 13\n0x3e9b84\n0x3e9b87"]
    BB14["Block 14\n0x3e9b88\n0x3e9b93"]
    BB15["Block 15\n0x3e9b94\n0x3e9b97"]
    BB16["Block 16\n0x3e9b98\n0x3e9b9b"]
    BB17["Block 17\n0x3e9b9c\n0x3e9b9f"]
    BB18["Block 18\n0x3e9ba0\n0x3e9ba3"]
    BB19["Block 19\n0x3e9ba4\n0x3e9bab"]
    BB20["Block 20\n0x3e9bac\n0x3e9baf"]
    BB21["Block 21\n0x3e9bb0\n0x3e9bc3"]
    BB22["Block 22\n0x3e9bc4\n0x3e9bcb"]
    BB23["Block 23\n0x3e9bcc\n0x3e9bf3"]
    BB24["Block 24\n0x3e9bf4\n0x3e9c43"]
    BB25["Block 25\n0x3e9c44\n0x3e9c4b"]
    BB26["Block 26\n0x3e9c4c\n0x3e9c57"]
    BB27["Block 27\n0x3e9c58\n0x3e9c5f"]
    BB28["Block 28\n0x3e9c60\n0x3e9c77"]
    BB29["Block 29\n0x3e9c78\n0x3e9c97"]
    BB30["Block 30\n0x3e9c98\n0x3e9cab"]
    BB31["Block 31\n0x3e9cac\n0x3e9cbf"]
    BB32["Block 32\n0x3e9cc0\n0x3e9cc7"]
    BB33["Block 33\n0x3e9cc8\n0x3e9cd7"]
    BB34["Block 34\n0x3e9cd8\n0x3e9cf3"]
    BB35["Block 35\n0x3e9cf4\n0x3e9cff"]
    BB36["Block 36\n0x3e9d00\n0x3e9d07"]
    BB37["Block 37\n0x3e9d08\n0x3e9d0b"]
    BB38["Block 38\n0x3e9d0c\n0x3e9d17"]
    BB39["Block 39\n0x3e9d18\n0x3e9d33"]
    BB40["Block 40\n0x3e9d34\n0x3e9d3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB39
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB35
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB36
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB33
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB33
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB23
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB35 -->|"CONDITIONAL JUMP"| BB15
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB34
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e9a74 | 0x3e9ac3 | 20 |
| 1 | 0x3e9ac4 | 0x3e9adf | 7 |
| 2 | 0x3e9ae0 | 0x3e9b03 | 9 |
| 3 | 0x3e9b04 | 0x3e9b0f | 3 |
| 4 | 0x3e9b10 | 0x3e9b1f | 4 |
| 5 | 0x3e9b20 | 0x3e9b2b | 3 |
| 6 | 0x3e9b2c | 0x3e9b3b | 4 |
| 7 | 0x3e9b3c | 0x3e9b4b | 4 |
| 8 | 0x3e9b4c | 0x3e9b53 | 2 |
| 9 | 0x3e9b54 | 0x3e9b63 | 4 |
| 10 | 0x3e9b64 | 0x3e9b67 | 1 |
| 11 | 0x3e9b68 | 0x3e9b77 | 4 |
| 12 | 0x3e9b78 | 0x3e9b83 | 3 |
| 13 | 0x3e9b84 | 0x3e9b87 | 1 |
| 14 | 0x3e9b88 | 0x3e9b93 | 3 |
| 15 | 0x3e9b94 | 0x3e9b97 | 1 |
| 16 | 0x3e9b98 | 0x3e9b9b | 1 |
| 17 | 0x3e9b9c | 0x3e9b9f | 1 |
| 18 | 0x3e9ba0 | 0x3e9ba3 | 1 |
| 19 | 0x3e9ba4 | 0x3e9bab | 2 |
| 20 | 0x3e9bac | 0x3e9baf | 1 |
| 21 | 0x3e9bb0 | 0x3e9bc3 | 5 |
| 22 | 0x3e9bc4 | 0x3e9bcb | 2 |
| 23 | 0x3e9bcc | 0x3e9bf3 | 10 |
| 24 | 0x3e9bf4 | 0x3e9c43 | 20 |
| 25 | 0x3e9c44 | 0x3e9c4b | 2 |
| 26 | 0x3e9c4c | 0x3e9c57 | 3 |
| 27 | 0x3e9c58 | 0x3e9c5f | 2 |
| 28 | 0x3e9c60 | 0x3e9c77 | 6 |
| 29 | 0x3e9c78 | 0x3e9c97 | 8 |
| 30 | 0x3e9c98 | 0x3e9cab | 5 |
| 31 | 0x3e9cac | 0x3e9cbf | 5 |
| 32 | 0x3e9cc0 | 0x3e9cc7 | 2 |
| 33 | 0x3e9cc8 | 0x3e9cd7 | 4 |
| 34 | 0x3e9cd8 | 0x3e9cf3 | 7 |
| 35 | 0x3e9cf4 | 0x3e9cff | 3 |
| 36 | 0x3e9d00 | 0x3e9d07 | 2 |
| 37 | 0x3e9d08 | 0x3e9d0b | 1 |
| 38 | 0x3e9d0c | 0x3e9d17 | 3 |
| 39 | 0x3e9d18 | 0x3e9d33 | 7 |
| 40 | 0x3e9d34 | 0x3e9d3b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 4 | 5 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 10 | 13 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 24 |
| 15 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 32 | 36 |
| 31 | 37 |
| 31 | 38 |
| 31 | 39 |
| 39 | 40 |
| 29 | 41 |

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
| call_arg | callee: (ram, 0x3e9df0, 8) |
| call_arg | callee: (ram, 0x31ef20, 8) |
| global_write | addr: (unique, 0x10000255, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000027d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100002c5, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    convert_utf16bom["convert_utf16bom"]
    mpg123_store_utf8_caller["mpg123_store_utf8"]
    mpg123_store_utf8_caller --> convert_utf16bom
    check_bom_callee["check_bom"]
    convert_utf16bom -->|"call"| check_bom_callee
    realloc_callee["realloc"]
    convert_utf16bom -->|"call"| realloc_callee
    free_callee["free"]
    convert_utf16bom -->|"call"| free_callee
    malloc_callee["malloc"]
    convert_utf16bom -->|"call"| malloc_callee
    free_callee["free"]
    convert_utf16bom -->|"call"| free_callee
    fprintf_callee["fprintf"]
    convert_utf16bom -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_store_utf8` | `—` | `0x3e1088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `check_bom` | `—` | `0x3e9df0` | `0x3e9aa4` | No | No |  |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3e9b8c` | No | Yes | realloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e9bac` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3e9cf8` | No | Yes | malloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e9d08` | No | Yes | free |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3e9d34` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86bfa8` | — | — | INDIRECTION | No | Yes |
| `0x89ca38` | — | — | DATA | No | Yes |
| `0x3e1160` | mpg123_store_utf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |
