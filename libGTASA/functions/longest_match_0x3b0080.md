# Function: `longest_match`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b0080` |
| **Signature** | `uInt longest_match(deflate_state * s, IPos cur_match)` |
| **Return Type** | `typedef uInt uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x3b0080` .. `0x3b0297` |

## Function Metadata

**Comment:**

deflate.c:726
DWARF DIE: 195ec5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b0080
 * Signature: uInt longest_match(deflate_state * s, IPos cur_match)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: Bytef * | Bytef
 * TYPE: int | int
 * TYPE: deflate_state * | deflate_state
 * TYPE: typedef Bytef Byte | typedef Bytef Byte
 * TYPE: typedef IPos uint | typedef IPos uint
 * TYPE: ulong | ulong
 */

/* deflate.c:726
   DWARF DIE: 195ec5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uInt longest_match(deflate_state *s,IPos cur_match)

{
  long lVar1;
  Bytef *pBVar2;
  Bytef *pBVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  Bytef BVar11;
  Bytef BVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  int iVar17;
  Bytef *pBVar18;
  int iVar19;
  ulong uVar20;
  uint uVar21;
  
                    /* Unresolved local var: int nice_match@[???]
                       Unresolved local var: uint chain_length@[???]
                       Unresolved local var: Bytef * scan@[???]
                       Unresolved local var: Posf * prev@[???]
                       Unresolved local var: uInt wmask@[???]
                       Unresolved local var: IPos limit@[???]
                       Unresolved local var: Bytef * strend@[???]
                       Unresolved local var: int best_len@[???]
                       Unresolved local var: Bytef * match@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: Byte scan_end1@[???]
                       Unresolved local var: Byte scan_end@[???] */
  pBVar18 = s->window;
  uVar21 = s->strstart;
  uVar20 = (ulong)(int)s->prev_length;
  uVar4 = s->lookahead;
  pBVar2 = pBVar18 + uVar21;
  uVar5 = s->w_size - 0x106;
  uVar6 = uVar21 - uVar5;
  BVar11 = (pBVar2 + uVar20)[-1];
  BVar12 = pBVar2[uVar20];
  if (uVar21 < uVar5 || uVar6 == 0) {
    uVar6 = 0;
  }
  uVar21 = s->max_chain_length;
  if (s->good_match <= s->prev_length) {
    uVar21 = s->max_chain_length >> 2;
  }
  iVar7 = (int)pBVar2;
  uVar5 = uVar4;
  if ((uint)s->nice_match <= uVar4) {
    uVar5 = s->nice_match;
  }
  do {
    pBVar3 = pBVar18 + cur_match;
    iVar19 = (int)uVar20;
    if ((((pBVar3[iVar19] == BVar12) && (pBVar3[(long)iVar19 + -1] == BVar11)) &&
        (*pBVar3 == *pBVar2)) && (pBVar3[1] == pBVar2[1])) {
      lVar8 = (ulong)cur_match + 5;
      iVar17 = 2;
      lVar16 = 0;
      do {
        iVar13 = iVar7 + iVar17;
        if (pBVar2[lVar16 + 3] != pBVar18[lVar16 + lVar8 + -2]) {
          iVar13 = iVar13 + 1;
          goto LAB_003b0238;
        }
        if (pBVar2[lVar16 + 4] != pBVar18[lVar16 + lVar8 + -1]) {
          iVar13 = iVar13 + 2;
          goto LAB_003b0238;
        }
        if (pBVar2[lVar16 + 5] != pBVar18[lVar16 + lVar8]) {
          iVar13 = iVar13 + 3;
          goto LAB_003b0238;
        }
        if (pBVar2[lVar16 + 6] != pBVar18[lVar16 + lVar8 + 1]) {
          iVar13 = iVar13 + 4;
          goto LAB_003b0238;
        }
        if (pBVar2[lVar16 + 7] != pBVar18[lVar16 + lVar8 + 2]) {
          iVar13 = iVar13 + 5;
          goto LAB_003b0238;
        }
        if (pBVar2[lVar16 + 8] != pBVar18[lVar16 + lVar8 + 3]) {
          iVar13 = iVar13 + 6;
          goto LAB_003b0238;
        }
        if (pBVar2[lVar16 + 9] != pBVar18[lVar16 + lVar8 + 4]) {
          iVar13 = iVar13 + 7;
          goto LAB_003b0238;
        }
        lVar1 = lVar16 + 8;
      } while ((lVar16 + 2 < 0xfa) &&
              (lVar9 = lVar16 + lVar8, lVar10 = lVar16 + 10, iVar17 = iVar17 + 8, lVar16 = lVar1,
              pBVar2[lVar10] == pBVar18[lVar9 + 5]));
      iVar13 = iVar7 + (int)lVar1 + 2;
LAB_003b0238:
      uVar15 = 0x102 - (long)((iVar7 + 0x102) - iVar13);
      uVar14 = (uint)uVar15;
      if (iVar19 < (int)uVar14) {
        s->match_start = cur_match;
        if ((int)uVar5 <= (int)uVar14) {
LAB_003b027c:
          if (uVar14 <= uVar4) {
            uVar4 = uVar14;
          }
          return uVar4;
        }
        BVar11 = pBVar2[(long)(int)uVar14 + -1];
        BVar12 = pBVar2[uVar15];
        uVar20 = uVar15 & 0xffffffff;
      }
    }
    uVar14 = (uint)uVar20;
    cur_match = (IPos)s->prev[cur_match & s->w_mask];
    if ((cur_match <= uVar6) || (uVar21 = uVar21 - 1, uVar21 == 0)) goto LAB_003b027c;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b0088` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x3b0088` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x3b0088` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b0088` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b008c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3b008c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b0090` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3b0090` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3b0090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b0094` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3b0094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b0098` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x3b0098` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 13 | `0x3b0098` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3b0098` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b009c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000209, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x3b009c` | **CAST** | `(unique, 0x10000209, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 17 | `0x3b00a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x3b00a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b00a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3b00a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x106, 4)` | Integer subtraction |
| 21 | `0x3b00ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3b00b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x3b00b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3b00b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x3b00b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b00b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 27 | `0x3b00b8` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer subtraction |
| 28 | `0x3b00b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x3b00bc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3b00bc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 31 | `0x3b00c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 32 | `0x3b00c4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x3b00c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3b00c8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x3b00c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7b600, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3b00c8` | **BOOL_OR** | `(unique, 0x100000b0, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 37 | `0x3b00cc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 38 | `0x3b00d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3b00d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100001e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3b00d0` | **COPY** | `(unique, 0x100001e5, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 41 | `0x3b00d0` | **COPY** | `(unique, 0x100001e9, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 42 | `0x3b00d8` | **INT_ADD** | `(register, 0x4070, 4)` | `(unique, 0x10000060, 4), (const, 0x102, 4)` | Integer addition |
| 43 | `0x3b00dc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x1000020d, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 44 | `0x3b00dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3b00dc` | **COPY** | `(unique, 0x10000201, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 46 | `0x3b00dc` | **COPY** | `(unique, 0x10000205, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 47 | `0x3b00dc` | **CAST** | `(unique, 0x1000020d, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 48 | `0x3b00e4` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x3b00e4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3b00e4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3b00e4` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (unique, 0x4d400, 1), (unique, 0x4d400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3b00e4` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3b00e4` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x78c00, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3b00e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001fd, 4), (unique, 0x10000201, 4), (unique, 0x10000205...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3b00e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3b00ec` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x3b00ec` | **INT_SEXT** | `(register, 0x4030, 8)` | `(register, 0x4068, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x3b00ec` | **INT_SEXT** | `(register, 0x4030, 8)` | `(register, 0x4068, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x3b00f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x24100, 8), (register, 0x4030, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3b00f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x3b00f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (register, 0x4018, 1)` | Integer equality comparison (==) |
| 62 | `0x3b00f8` | **CBRANCH** | `` | `(ram, 0x3b0264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3b0100` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (unique, 0x10000115, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3b0100` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 65 | `0x3b0100` | **INT_ADD** | `(unique, 0x10000115, 8)` | `(register, 0x4030, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 66 | `0x3b0104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (register, 0x4010, 1)` | Integer equality comparison (==) |
| 67 | `0x3b0108` | **CBRANCH** | `` | `(ram, 0x3b0264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3b010c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 69 | `0x3b0110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 70 | `0x3b0114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 71 | `0x3b0118` | **CBRANCH** | `` | `(ram, 0x3b0264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3b011c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3b011c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x3b0120` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3b0120` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x3b0124` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 77 | `0x3b0128` | **CBRANCH** | `` | `(ram, 0x3b0264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3b0130` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x3b0134` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(register, 0x4020, 8), (const, 0x5, 8)` | Integer addition |
| 80 | `0x3b0138` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 81 | `0x3b0138` | **COPY** | `(unique, 0x100001ed, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 82 | `0x3b013c` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100001ed, 8), (unique, 0x100001f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3b013c` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (unique, 0x23700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3b0140` | **INT_ADD** | `(unique, 0x10000125, 8)` | `(register, 0x4028, 8), (unique, 0x1000011d, 8)` | Integer addition |
| 85 | `0x3b0144` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (unique, 0x1000014d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3b0144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x3b0144` | **INT_ADD** | `(unique, 0x1000014d, 8)` | `(register, 0x4028, 8), (const, 0x3, 8)` | Integer addition |
| 88 | `0x3b0148` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (unique, 0x1000015d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3b0148` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 90 | `0x3b0148` | **INT_ADD** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000125, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 91 | `0x3b014c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4d400, 1)` | Integer inequality comparison (!=) |
| 92 | `0x3b0150` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000060, 4), (register, 0x4030, 4)` | Integer addition |
| 93 | `0x3b0154` | **CBRANCH** | `` | `(ram, 0x3b0204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3b0158` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (unique, 0x10000155, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3b0158` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x3b0158` | **INT_ADD** | `(unique, 0x10000155, 8)` | `(register, 0x4028, 8), (const, 0x4, 8)` | Integer addition |
| 97 | `0x3b015c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (unique, 0x10000165, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3b015c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 99 | `0x3b015c` | **INT_ADD** | `(unique, 0x10000165, 8)` | `(unique, 0x10000125, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 100 | `0x3b0160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4d400, 1)` | Integer inequality comparison (!=) |
| 101 | `0x3b0164` | **CBRANCH** | `` | `(ram, 0x3b020c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3b016c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (unique, 0x1000016d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3b016c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x3b016c` | **INT_ADD** | `(unique, 0x1000016d, 8)` | `(register, 0x4028, 8), (const, 0x5, 8)` | Integer addition |
| 105 | `0x3b0170` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x1000012d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3b0170` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x3b0170` | **INT_ADD** | `(unique, 0x1000012d, 8)` | `(register, 0x4028, 8), (unique, 0x1000011d, 8)` | Integer addition |
| 108 | `0x3b0174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a300, 1)` | Integer inequality comparison (!=) |
| 109 | `0x3b0178` | **CBRANCH** | `` | `(ram, 0x3b0214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3b017c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (unique, 0x10000175, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3b017c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x3b017c` | **INT_ADD** | `(unique, 0x10000175, 8)` | `(register, 0x4028, 8), (const, 0x6, 8)` | Integer addition |
| 113 | `0x3b0180` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(register, 0x4028, 8), (unique, 0x1000011d, 8)` | Integer addition |
| 114 | `0x3b0184` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (unique, 0x1000017d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3b0184` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x3b0184` | **INT_ADD** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000135, 8), (const, 0x1, 8)` | Integer addition |
| 117 | `0x3b0188` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 118 | `0x3b018c` | **CBRANCH** | `` | `(ram, 0x3b021c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3b0194` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (unique, 0x1000018d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3b0194` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x3b0194` | **INT_ADD** | `(unique, 0x1000018d, 8)` | `(register, 0x4028, 8), (const, 0x7, 8)` | Integer addition |
| 122 | `0x3b0198` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (unique, 0x10000185, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x3b0198` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x3b0198` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(unique, 0x10000135, 8), (const, 0x2, 8)` | Integer addition |
| 125 | `0x3b019c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 126 | `0x3b01a0` | **CBRANCH** | `` | `(ram, 0x3b0224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3b01a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (unique, 0x10000195, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3b01a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x3b01a4` | **INT_ADD** | `(unique, 0x10000195, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Integer addition |
| 130 | `0x3b01a8` | **INT_ADD** | `(unique, 0x1000013d, 8)` | `(register, 0x4028, 8), (unique, 0x1000011d, 8)` | Integer addition |
| 131 | `0x3b01ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (unique, 0x1000019d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3b01ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x3b01ac` | **INT_ADD** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000013d, 8), (const, 0x3, 8)` | Integer addition |
| 134 | `0x3b01b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 135 | `0x3b01b4` | **CBRANCH** | `` | `(ram, 0x3b022c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3b01bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (unique, 0x100001ad, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3b01bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x3b01bc` | **INT_ADD** | `(unique, 0x100001ad, 8)` | `(register, 0x4028, 8), (const, 0x9, 8)` | Integer addition |
| 139 | `0x3b01c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (unique, 0x100001a5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3b01c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x3b01c0` | **INT_ADD** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000013d, 8), (const, 0x4, 8)` | Integer addition |
| 142 | `0x3b01c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 143 | `0x3b01c8` | **CBRANCH** | `` | `(ram, 0x3b0234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3b01cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x2, 8)` | Integer addition |
| 145 | `0x3b01d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Integer addition |
| 146 | `0x3b01d8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x23700, 8), (const, 0xfa, 8)` | Signed integer less-than (<) |
| 147 | `0x3b01d8` | **CBRANCH** | `` | `(ram, 0x3b01f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3b01dc` | **INT_ADD** | `(unique, 0x10000145, 8)` | `(register, 0x4028, 8), (unique, 0x1000011d, 8)` | Integer addition |
| 149 | `0x3b01e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (unique, 0x100001b5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3b01e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x3b01e0` | **INT_ADD** | `(unique, 0x100001b5, 8)` | `(register, 0x4028, 8), (const, 0xa, 8)` | Integer addition |
| 152 | `0x3b01e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (unique, 0x100001bd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3b01e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x3b01e4` | **INT_ADD** | `(unique, 0x100001bd, 8)` | `(unique, 0x10000145, 8), (const, 0x5, 8)` | Integer addition |
| 155 | `0x3b01e8` | **INT_ADD** | `(unique, 0x23700, 4)` | `(register, 0x4030, 4), (const, 0x8, 4)` | Integer addition |
| 156 | `0x3b01ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 157 | `0x3b01f4` | **CBRANCH** | `` | `(ram, 0x3b013c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3b01f4` | **COPY** | `(unique, 0x100001f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 159 | `0x3b01f8` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000074, 4)` | Integer addition |
| 160 | `0x3b01fc` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x10000068, 4), (const, 0x2, 4)` | Integer addition |
| 161 | `0x3b01fc` | **SUBPIECE** | `(unique, 0x10000074, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x3b0200` | **BRANCH** | `` | `(ram, 0x3b0238, 1)` | Unconditional jump to target address |
| 163 | `0x3b0204` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x10000078, 4), (const, 0x1, 4)` | Integer addition |
| 164 | `0x3b0208` | **BRANCH** | `` | `(ram, 0x3b0238, 1)` | Unconditional jump to target address |
| 165 | `0x3b020c` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x10000078, 4), (const, 0x2, 4)` | Integer addition |
| 166 | `0x3b0210` | **BRANCH** | `` | `(ram, 0x3b0238, 1)` | Unconditional jump to target address |
| 167 | `0x3b0214` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x10000078, 4), (const, 0x3, 4)` | Integer addition |
| 168 | `0x3b0218` | **BRANCH** | `` | `(ram, 0x3b0238, 1)` | Unconditional jump to target address |
| 169 | `0x3b021c` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x10000078, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x3b0220` | **BRANCH** | `` | `(ram, 0x3b0238, 1)` | Unconditional jump to target address |
| 171 | `0x3b0224` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x10000078, 4), (const, 0x5, 4)` | Integer addition |
| 172 | `0x3b0228` | **BRANCH** | `` | `(ram, 0x3b0238, 1)` | Unconditional jump to target address |
| 173 | `0x3b022c` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x10000078, 4), (const, 0x6, 4)` | Integer addition |
| 174 | `0x3b0230` | **BRANCH** | `` | `(ram, 0x3b0238, 1)` | Unconditional jump to target address |
| 175 | `0x3b0234` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x10000078, 4), (const, 0x7, 4)` | Integer addition |
| 176 | `0x3b0238` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4070, 4), (register, 0x4020, 4)` | Integer subtraction |
| 177 | `0x3b0238` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3b0238` | **SUBPIECE** | `(unique, 0x10000060, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x3b023c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 180 | `0x3b023c` | **INT_SUB** | `(register, 0x4020, 8)` | `(const, 0x102, 8), (unique, 0xb700, 8)` | Integer subtraction |
| 181 | `0x3b0240` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x3b0244` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4068, 4), (unique, 0x10000211, 4)` | Signed integer less-than (<) |
| 183 | `0x3b0244` | **CBRANCH** | `` | `(ram, 0x3b0264, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 184 | `0x3b0244` | **CAST** | `(unique, 0x10000211, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 185 | `0x3b024c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 186 | `0x3b024c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3b0250` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x10000215, 4), (unique, 0x10000219, 4)` | Signed integer less-than-or-equal (<=) |
| 188 | `0x3b0250` | **CBRANCH** | `` | `(ram, 0x3b0290, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3b0250` | **CAST** | `(unique, 0x10000215, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 190 | `0x3b0250` | **CAST** | `(unique, 0x10000219, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 191 | `0x3b0254` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000021d, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x3b0254` | **CAST** | `(unique, 0x1000021d, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 193 | `0x3b0258` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (unique, 0x100001cd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3b0258` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 195 | `0x3b0258` | **INT_ADD** | `(unique, 0x100001cd, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 196 | `0x3b025c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x24100, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3b025c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 198 | `0x3b0260` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4020, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 199 | `0x3b0264` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 200 | `0x3b0264` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3b0264` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1), (register, 0x4010, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3b0264` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3b0264` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x3b0268` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x3b0268` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 206 | `0x3b0268` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 207 | `0x3b0268` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3b026c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 209 | `0x3b0270` | **CBRANCH** | `` | `(ram, 0x3b027c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 210 | `0x3b0274` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4080, 4), (const, 0x1, 4)` | Integer subtraction |
| 211 | `0x3b0278` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 212 | `0x3b0278` | **CBRANCH** | `` | `(ram, 0x3b00e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3b0278` | **COPY** | `(unique, 0x100001fd, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 214 | `0x3b027c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3b0284` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4068, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 216 | `0x3b0284` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x3b0284` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001dd, 4), (unique, 0x100001e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3b0284` | **COPY** | `(unique, 0x100001dd, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 219 | `0x3b0284` | **COPY** | `(unique, 0x100001e1, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 220 | `0x3b028c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 221 | `0x3b028c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 424 | 1209 | 785 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 770 | 845 | 75 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 35 | 1211 | 1176 |
| uVar4 | (unique, 0x100001dd, 4) | ? | — | 770 | 1204 | 434 |
| uVar4 | (unique, 0x100001e1, 4) | ? | — | 770 | 1205 | 435 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 1166 | 1216 | 50 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 44 | 61 | 17 |
| uVar5 | (unique, 0x100001fd, 4) | ? | — | 1166 | 1210 | 44 |
| uVar5 | (unique, 0x10000201, 4) | ? | — | 1166 | 1211 | 45 |
| uVar5 | (unique, 0x10000205, 4) | ? | — | 1166 | 1212 | 46 |
| pBVar2 | (unique, 0x24100, 8) | ? | — | 40 | 1101 | 1061 |
| pBVar3 | (unique, 0x24100, 8) | ? | — | 125 | 193 | 68 |
| lVar8 | (unique, 0x1000011d, 8) | ? | — | 1178 | 1183 | 5 |
| lVar9 | (unique, 0x10000145, 8) | ? | — | 1183 | 1198 | 15 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 537 | 773 | 236 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 82 | 773 | 691 |
| uVar6 | (unique, 0x7b600, 4) | ? | — | 61 | 773 | 712 |
| iVar7 | (unique, 0x10000060, 4) | ? | — | 110 | 1101 | 991 |
| s | (register, 0x4000, 8) | ? | — | 1167 | 1199 | 32 |
| BVar12 | (unique, 0x4a100, 1) | ? | — | 73 | 1054 | 981 |
| BVar12 | (unique, 0x4a300, 1) | ? | — | 526 | 1057 | 531 |
| BVar12 | (register, 0x4018, 1) | ? | — | 144 | 1057 | 913 |
| BVar12 | (register, 0x4018, 1) | ? | — | 1054 | 1057 | 3 |
| cur_match | (register, 0x4008, 4) | ? | — | 121 | 1031 | 910 |
| cur_match | (register, 0x4008, 4) | ? | — | 536 | 1031 | 495 |
| cur_match | (register, 0x4008, 4) | ? | — | 1031 | 1031 | 0 |
| iVar13 | (unique, 0x10000078, 4) | ? | — | 258 | 629 | 371 |
| iVar13 | (register, 0x4020, 4) | ? | — | 478 | 1089 | 611 |
| iVar13 | (register, 0x4020, 4) | ? | — | 473 | 1089 | 616 |
| iVar13 | (register, 0x4020, 4) | ? | — | 582 | 1089 | 507 |
| iVar13 | (register, 0x4020, 4) | ? | — | 589 | 1089 | 500 |
| iVar13 | (register, 0x4020, 4) | ? | — | 597 | 1089 | 492 |
| iVar13 | (register, 0x4020, 4) | ? | — | 605 | 1089 | 484 |
| iVar13 | (register, 0x4020, 4) | ? | — | 613 | 1089 | 476 |
| iVar13 | (register, 0x4020, 4) | ? | — | 621 | 1089 | 468 |
| iVar13 | (register, 0x4020, 4) | ? | — | 629 | 1089 | 460 |
| lVar10 | (unique, 0x100001b5, 8) | ? | — | 439 | 1197 | 758 |
| BVar11 | (unique, 0x4d400, 1) | ? | — | 70 | 1048 | 978 |
| BVar11 | (unique, 0x4d400, 1) | ? | — | 520 | 1051 | 531 |
| BVar11 | (register, 0x4010, 1) | ? | — | 169 | 1051 | 882 |
| BVar11 | (register, 0x4010, 1) | ? | — | 1048 | 1051 | 3 |
| lVar16 | (unique, 0x100001ed, 8) | ? | — | 886 | 1208 | 322 |
| lVar16 | (unique, 0x100001f5, 8) | ? | — | 886 | 1209 | 323 |
| lVar16 | (register, 0x4028, 8) | ? | — | 407 | 1197 | 790 |
| iVar17 | (unique, 0x23700, 4) | ? | — | 1163 | 1164 | 1 |
| iVar17 | (register, 0x4030, 4) | ? | — | 258 | 1164 | 906 |
| iVar17 | (register, 0x4030, 4) | ? | — | 1163 | 1165 | 2 |
| uVar14 | (register, 0x4020, 4) | ? | — | 868 | 1218 | 350 |
| uVar14 | (register, 0x4068, 4) | ? | — | 567 | 1205 | 638 |
| uVar14 | (register, 0x4068, 4) | ? | — | 1097 | 1099 | 2 |
| uVar15 | (register, 0x4020, 8) | ? | — | 483 | 868 | 385 |
| uVar20 | (register, 0x4068, 8) | ? | — | 943 | 1097 | 154 |
| uVar20 | (register, 0x4068, 8) | ? | — | 934 | 944 | 10 |
| uVar20 | (register, 0x4068, 8) | ? | — | 528 | 943 | 415 |
| uVar20 | (register, 0x4068, 8) | ? | — | 33 | 944 | 911 |
| uVar21 | (unique, 0x3b200, 4) | ? | — | 772 | 1062 | 290 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 20 | 61 | 41 |
| uVar21 | (unique, 0x78c00, 4) | ? | — | 547 | 1062 | 515 |
| uVar21 | (unique, 0x100001e5, 4) | ? | — | 772 | 1206 | 434 |
| uVar21 | (unique, 0x100001e9, 4) | ? | — | 772 | 1207 | 435 |
| uVar21 | (register, 0x4080, 4) | ? | — | 547 | 1062 | 515 |
| pBVar18 | (register, 0x4040, 8) | ? | — | 18 | 442 | 424 |
| iVar19 | (register, 0x4068, 4) | ? | — | 494 | 1203 | 709 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |
| cur_match | typedef IPos uint | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x3b200, 4) | 0x3b0284 | COPY@0x3b028c |
| uVar5 | (unique, 0x3b200, 4) | 0x3b00e4 | CAST@0x3b0250, COPY@0x3b0278 |
| uVar6 | (unique, 0x3b200, 4) | 0x3b00c8 | INT_LESSEQUAL@0x3b026c |
| BVar12 | (register, 0x4018, 1) | 0x3b00e4 | INT_EQUAL@0x3b00f4, MULTIEQUAL@0x3b0264, MULTIEQUAL@0x3b0264, MULTIEQUAL@0x3b0264, MULT... |
| BVar12 | (register, 0x4018, 1) | 0x3b0264 | MULTIEQUAL@0x3b00e4 |
| cur_match | (register, 0x4008, 4) | 0x3b00e4 | INT_ZEXT@0x3b00e4, STORE@0x3b024c, INT_AND@0x3b0264 |
| iVar13 | (register, 0x4020, 4) | 0x3b0238 | INT_SUB@0x3b0238 |
| BVar11 | (register, 0x4010, 1) | 0x3b00e4 | INT_EQUAL@0x3b0104, MULTIEQUAL@0x3b0264, MULTIEQUAL@0x3b0264, MULTIEQUAL@0x3b0264, MULT... |
| BVar11 | (register, 0x4010, 1) | 0x3b0264 | MULTIEQUAL@0x3b00e4 |
| lVar16 | (register, 0x4028, 8) | 0x3b013c | INT_ADD@0x3b0140, INT_ADD@0x3b0144, INT_ADD@0x3b0158, INT_ADD@0x3b016c, INT_ADD@0x3b017... |
| iVar17 | (register, 0x4030, 4) | 0x3b013c | INT_ADD@0x3b0150, INT_ADD@0x3b01e8 |
| uVar14 | (register, 0x4068, 4) | 0x3b027c | INT_LESSEQUAL@0x3b0284, COPY@0x3b0284 |
| uVar20 | (register, 0x4068, 8) | 0x3b0264 | MULTIEQUAL@0x3b00e4, SUBPIECE@0x3b0264 |
| uVar20 | (register, 0x4068, 8) | 0x3b00e4 | SUBPIECE@0x3b00ec, MULTIEQUAL@0x3b0264, MULTIEQUAL@0x3b0264, MULTIEQUAL@0x3b0264, MULTI... |
| uVar21 | (unique, 0x3b200, 4) | 0x3b00d0 | MULTIEQUAL@0x3b00e4, MULTIEQUAL@0x3b00e4 |
| uVar21 | (register, 0x4080, 4) | 0x3b00e4 | INT_SUB@0x3b0274 |

### SSA Def-Use Graph

Nodes: 63 | Edges: 230

## Decompiler AST

Nodes: 481 | Edges: 480

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b0080 | — |
| block_1 | BlockNode | B1 | 0x3b00c8 | — |
| block_2 | BlockNode | B2 | 0x3b00c8 | — |
| block_3 | BlockNode | B3 | 0x3b00d0 | — |
| block_4 | BlockNode | B4 | 0x3b00d0 | — |
| block_5 | BlockNode | B5 | 0x3b00dc | — |
| block_6 | BlockNode | B6 | 0x3b00e4 | — |
| block_7 | BlockNode | B7 | 0x3b00fc | — |
| block_8 | BlockNode | B8 | 0x3b010c | — |
| block_9 | BlockNode | B9 | 0x3b011c | — |
| block_10 | BlockNode | B10 | 0x3b012c | — |
| block_11 | BlockNode | B11 | 0x3b013c | — |
| block_12 | BlockNode | B12 | 0x3b0204 | — |
| block_13 | BlockNode | B13 | 0x3b0158 | — |
| block_14 | BlockNode | B14 | 0x3b020c | — |
| block_15 | BlockNode | B15 | 0x3b0168 | — |
| block_16 | BlockNode | B16 | 0x3b0214 | — |
| block_17 | BlockNode | B17 | 0x3b017c | — |
| block_18 | BlockNode | B18 | 0x3b021c | — |
| block_19 | BlockNode | B19 | 0x3b0190 | — |
| block_20 | BlockNode | B20 | 0x3b0224 | — |
| block_21 | BlockNode | B21 | 0x3b01a4 | — |
| block_22 | BlockNode | B22 | 0x3b022c | — |
| block_23 | BlockNode | B23 | 0x3b01b8 | — |
| block_24 | BlockNode | B24 | 0x3b0234 | — |
| block_25 | BlockNode | B25 | 0x3b01cc | — |
| block_26 | BlockNode | B26 | 0x3b01dc | — |
| block_27 | BlockNode | B27 | 0x3b01f8 | — |
| block_28 | BlockNode | B28 | 0x3b0238 | — |
| block_29 | BlockNode | B29 | 0x3b0248 | — |
| block_30 | BlockNode | B30 | 0x3b0254 | — |
| block_31 | BlockNode | B31 | 0x3b0264 | — |
| block_32 | BlockNode | B32 | 0x3b0274 | — |
| block_33 | BlockNode | B33 | 0x3b027c | — |
| block_34 | BlockNode | B34 | 0x3b0284 | — |
| block_35 | BlockNode | B35 | 0x3b0284 | — |
| stmt_0 | StmtNode | load | 0x3b0088 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3b0088 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b0088 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b0088 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3b008c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b008c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3b0090 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b0090 | 7 |
| expr_15 | ExprNode | (register, 0x4070, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b0090 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3b0094 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b0094 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3b0098 | 11 |
| expr_23 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3b0098 | 12 |
| expr_25 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b0098 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b0098 | 14 |
| expr_29 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b009c | 15 |
| expr_31 | ExprNode | (register, 0x4068, 8) (unique, 0x10000209, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b009c | 16 |
| expr_33 | ExprNode | (unique, 0x10000209, 4) (unique, 0x47c00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x3b00a0 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b00a0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b00a4 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4070, 8), (const, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x3b00a8 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x106, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b00ac | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_44 | StmtNode | load | 0x3b00b0 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b00b0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3b00b4 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b00b4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b00b8 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b00b8 | 27 |
| expr_55 | ExprNode | (unique, 0x7b600, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b00b8 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b00bc | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_60 | StmtNode | load | 0x3b00bc | 30 |
| expr_61 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3b00c0 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b00c4 | 32 |
| expr_65 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48000, 4), (const, 0x2, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3b00c8 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (unique, 0x100000b0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b00c8 | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b00c8 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (unique, 0x7b600, 4), (unique, 0x3b200, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b00c8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b0, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b00cc | 37 |
| expr_75 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3b00d0 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b00d0 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001e5, 4), (unique, 0x100001e9, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b00d0 | 40 |
| expr_81 | ExprNode | (unique, 0x100001e5, 4) (unique, 0x48000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b00d0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001e9, 4) (unique, 0x50c00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b00d8 | 42 |
| expr_85 | ExprNode | (register, 0x4070, 4) (unique, 0x10000060, 4), (const, 0x102, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b00dc | 43 |
| expr_87 | ExprNode | (unique, 0x3600, 1) (unique, 0x1000020d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3b00dc | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b00dc | 45 |
| expr_91 | ExprNode | (unique, 0x10000201, 4) (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b00dc | 46 |
| expr_93 | ExprNode | (unique, 0x10000205, 4) (unique, 0x48000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b00dc | 47 |
| expr_95 | ExprNode | (unique, 0x1000020d, 4) (unique, 0x48000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b00e4 | 48 |
| expr_97 | ExprNode | (register, 0x4020, 8) (register, 0x4008, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b00e4 | 49 |
| expr_99 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x3b00e4 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x3b00e4 | 51 |
| expr_103 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (unique, 0x4d400, 1), (unique, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x3b00e4 | 52 |
| expr_105 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (unique, 0x4a100, 1), (unique, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x3b00e4 | 53 |
| expr_107 | ExprNode | (register, 0x4080, 4) (unique, 0x78c00, 4), (unique, 0x3b200, 4), (unique, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x3b00e4 | 54 |
| expr_109 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001fd, 4), (unique, 0x10000201, 4), (uniqu... | — | — |
| stmt_110 | StmtNode | assignment | 0x3b00e8 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4020, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x3b00ec | 56 |
| expr_113 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b00ec | 57 |
| expr_115 | ExprNode | (register, 0x4030, 8) (register, 0x4068, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b00ec | 58 |
| expr_117 | ExprNode | (register, 0x4030, 8) (register, 0x4068, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b00f0 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x24100, 8), (register, 0x4030, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3b00f0 | 60 |
| expr_121 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b00f4 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (register, 0x4018, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x3b00f8 | 62 |
| expr_125 | ExprNode | None (ram, 0x3b0264, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b0100 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (unique, 0x10000115, 8), (const, 0x... | — | — |
| stmt_128 | StmtNode | load | 0x3b0100 | 64 |
| expr_129 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b0100 | 65 |
| expr_131 | ExprNode | (unique, 0x10000115, 8) (register, 0x4030, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b0104 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (register, 0x4010, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x3b0108 | 67 |
| expr_135 | ExprNode | None (ram, 0x3b0264, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x3b010c | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3b0110 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b0114 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x3b0118 | 71 |
| expr_143 | ExprNode | None (ram, 0x3b0264, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b011c | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3b011c | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b0120 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3b0120 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b0124 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x3b0128 | 77 |
| expr_155 | ExprNode | None (ram, 0x3b0264, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b0130 | 78 |
| expr_157 | ExprNode | (register, 0x4028, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b0134 | 79 |
| expr_159 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4020, 8), (const, 0x5, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b0138 | 80 |
| expr_161 | ExprNode | (register, 0x4030, 4) (const, 0x2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b0138 | 81 |
| expr_163 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4028, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b013c | 82 |
| expr_165 | ExprNode | (register, 0x4028, 8) (unique, 0x100001ed, 8), (unique, 0x100001f5, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b013c | 83 |
| expr_167 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (unique, 0x23700, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b0140 | 84 |
| expr_169 | ExprNode | (unique, 0x10000125, 8) (register, 0x4028, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b0144 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (unique, 0x1000014d, 8), (const, 0x... | — | — |
| stmt_172 | StmtNode | load | 0x3b0144 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b0144 | 87 |
| expr_175 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4028, 8), (const, 0x3, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b0148 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (unique, 0x1000015d, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | load | 0x3b0148 | 89 |
| expr_179 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b0148 | 90 |
| expr_181 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000125, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b014c | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4d400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b0150 | 92 |
| expr_185 | ExprNode | (unique, 0x10000078, 4) (unique, 0x10000060, 4), (register, 0x4030, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x3b0154 | 93 |
| expr_187 | ExprNode | None (ram, 0x3b0204, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b0158 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (unique, 0x10000155, 8), (const, 0x... | — | — |
| stmt_190 | StmtNode | load | 0x3b0158 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b0158 | 96 |
| expr_193 | ExprNode | (unique, 0x10000155, 8) (register, 0x4028, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b015c | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (unique, 0x10000165, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | load | 0x3b015c | 98 |
| expr_197 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b015c | 99 |
| expr_199 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000125, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b0160 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4d400, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x3b0164 | 101 |
| expr_203 | ExprNode | None (ram, 0x3b020c, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b016c | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (unique, 0x1000016d, 8), (const, 0x... | — | — |
| stmt_206 | StmtNode | load | 0x3b016c | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b016c | 104 |
| expr_209 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4028, 8), (const, 0x5, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b0170 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0x1000012d, 8), (const, 0... | — | — |
| stmt_212 | StmtNode | load | 0x3b0170 | 106 |
| expr_213 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b0170 | 107 |
| expr_215 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4028, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b0174 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a300, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x3b0178 | 109 |
| expr_219 | ExprNode | None (ram, 0x3b0214, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b017c | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (unique, 0x10000175, 8), (const, 0x... | — | — |
| stmt_222 | StmtNode | load | 0x3b017c | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b017c | 112 |
| expr_225 | ExprNode | (unique, 0x10000175, 8) (register, 0x4028, 8), (const, 0x6, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b0180 | 113 |
| expr_227 | ExprNode | (unique, 0x10000135, 8) (register, 0x4028, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b0184 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (unique, 0x1000017d, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | load | 0x3b0184 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b0184 | 116 |
| expr_233 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000135, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b0188 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x3b018c | 118 |
| expr_237 | ExprNode | None (ram, 0x3b021c, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b0194 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (unique, 0x1000018d, 8), (const, 0x... | — | — |
| stmt_240 | StmtNode | load | 0x3b0194 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b0194 | 121 |
| expr_243 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4028, 8), (const, 0x7, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b0198 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (unique, 0x10000185, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | load | 0x3b0198 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b0198 | 124 |
| expr_249 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000135, 8), (const, 0x2, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b019c | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x3b01a0 | 126 |
| expr_253 | ExprNode | None (ram, 0x3b0224, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b01a4 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (unique, 0x10000195, 8), (const, 0x... | — | — |
| stmt_256 | StmtNode | load | 0x3b01a4 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b01a4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000195, 8) (register, 0x4028, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b01a8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4028, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b01ac | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (unique, 0x1000019d, 8), (const, 0... | — | — |
| stmt_264 | StmtNode | load | 0x3b01ac | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b01ac | 133 |
| expr_267 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000013d, 8), (const, 0x3, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b01b0 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x3b01b4 | 135 |
| expr_271 | ExprNode | None (ram, 0x3b022c, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b01bc | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (unique, 0x100001ad, 8), (const, 0x... | — | — |
| stmt_274 | StmtNode | load | 0x3b01bc | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b01bc | 138 |
| expr_277 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4028, 8), (const, 0x9, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b01c0 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (unique, 0x100001a5, 8), (const, 0... | — | — |
| stmt_280 | StmtNode | load | 0x3b01c0 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b01c0 | 141 |
| expr_283 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000013d, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b01c4 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x3b01c8 | 143 |
| expr_287 | ExprNode | None (ram, 0x3b0234, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b01cc | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4028, 8), (const, 0x2, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b01d4 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4028, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b01d8 | 146 |
| expr_293 | ExprNode | (unique, 0x2800, 1) (unique, 0x23700, 8), (const, 0xfa, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x3b01d8 | 147 |
| expr_295 | ExprNode | None (ram, 0x3b01f8, 1), (unique, 0x2800, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b01dc | 148 |
| expr_297 | ExprNode | (unique, 0x10000145, 8) (register, 0x4028, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b01e0 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (unique, 0x100001b5, 8), (const, 0x... | — | — |
| stmt_300 | StmtNode | load | 0x3b01e0 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b01e0 | 151 |
| expr_303 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4028, 8), (const, 0xa, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b01e4 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (unique, 0x100001bd, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | load | 0x3b01e4 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b01e4 | 154 |
| expr_309 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x10000145, 8), (const, 0x5, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b01e8 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 4) (register, 0x4030, 4), (const, 0x8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b01ec | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x3b01f4 | 157 |
| expr_315 | ExprNode | None (ram, 0x3b013c, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b01f4 | 158 |
| expr_317 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b01f8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000068, 4) (unique, 0x10000060, 4), (unique, 0x10000074, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b01fc | 160 |
| expr_321 | ExprNode | (register, 0x4020, 4) (unique, 0x10000068, 4), (const, 0x2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b01fc | 161 |
| expr_323 | ExprNode | (unique, 0x10000074, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x3b0200 | 162 |
| expr_325 | ExprNode | None (ram, 0x3b0238, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b0204 | 163 |
| expr_327 | ExprNode | (register, 0x4020, 4) (unique, 0x10000078, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x3b0208 | 164 |
| expr_329 | ExprNode | None (ram, 0x3b0238, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b020c | 165 |
| expr_331 | ExprNode | (register, 0x4020, 4) (unique, 0x10000078, 4), (const, 0x2, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x3b0210 | 166 |
| expr_333 | ExprNode | None (ram, 0x3b0238, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b0214 | 167 |
| expr_335 | ExprNode | (register, 0x4020, 4) (unique, 0x10000078, 4), (const, 0x3, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x3b0218 | 168 |
| expr_337 | ExprNode | None (ram, 0x3b0238, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b021c | 169 |
| expr_339 | ExprNode | (register, 0x4020, 4) (unique, 0x10000078, 4), (const, 0x4, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x3b0220 | 170 |
| expr_341 | ExprNode | None (ram, 0x3b0238, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b0224 | 171 |
| expr_343 | ExprNode | (register, 0x4020, 4) (unique, 0x10000078, 4), (const, 0x5, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x3b0228 | 172 |
| expr_345 | ExprNode | None (ram, 0x3b0238, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b022c | 173 |
| expr_347 | ExprNode | (register, 0x4020, 4) (unique, 0x10000078, 4), (const, 0x6, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x3b0230 | 174 |
| expr_349 | ExprNode | None (ram, 0x3b0238, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b0234 | 175 |
| expr_351 | ExprNode | (register, 0x4020, 4) (unique, 0x10000078, 4), (const, 0x7, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b0238 | 176 |
| expr_353 | ExprNode | (unique, 0x79a00, 4) (register, 0x4070, 4), (register, 0x4020, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b0238 | 177 |
| expr_355 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (register, 0x4020, 4), (register... | — | — |
| stmt_356 | StmtNode | assignment | 0x3b0238 | 178 |
| expr_357 | ExprNode | (unique, 0x10000060, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b023c | 179 |
| expr_359 | ExprNode | (unique, 0xb700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b023c | 180 |
| expr_361 | ExprNode | (register, 0x4020, 8) (const, 0x102, 8), (unique, 0xb700, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b0240 | 181 |
| expr_363 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b0244 | 182 |
| expr_365 | ExprNode | (unique, 0x2b00, 1) (register, 0x4068, 4), (unique, 0x10000211, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x3b0244 | 183 |
| expr_367 | ExprNode | None (ram, 0x3b0264, 1), (unique, 0x2b00, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b0244 | 184 |
| expr_369 | ExprNode | (unique, 0x10000211, 4) (register, 0x4020, 4) | — | — |
| stmt_370 | StmtNode | store | 0x3b024c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b024c | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b0250 | 187 |
| expr_375 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000215, 4), (unique, 0x10000219, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x3b0250 | 188 |
| expr_377 | ExprNode | None (ram, 0x3b0290, 1), (unique, 0x2200, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b0250 | 189 |
| expr_379 | ExprNode | (unique, 0x10000215, 4) (unique, 0x3b200, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b0250 | 190 |
| expr_381 | ExprNode | (unique, 0x10000219, 4) (register, 0x4020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b0254 | 191 |
| expr_383 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000021d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b0254 | 192 |
| expr_385 | ExprNode | (unique, 0x1000021d, 4) (register, 0x4020, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b0258 | 193 |
| expr_387 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (unique, 0x100001cd, 8), (const, 0x... | — | — |
| stmt_388 | StmtNode | load | 0x3b0258 | 194 |
| expr_389 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b0258 | 195 |
| expr_391 | ExprNode | (unique, 0x100001cd, 8) (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b025c | 196 |
| expr_393 | ExprNode | (unique, 0xe300, 8) (unique, 0x24100, 8), (register, 0x4020, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | load | 0x3b025c | 197 |
| expr_395 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b0260 | 198 |
| expr_397 | ExprNode | (register, 0x4068, 8) (register, 0x4020, 8), (const, 0xffffffff, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b0264 | 199 |
| expr_399 | ExprNode | (unique, 0x24900, 4) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b0264 | 200 |
| expr_401 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8), (register... | — | — |
| stmt_402 | StmtNode | assignment | 0x3b0264 | 201 |
| expr_403 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (register, 0x4010, 1), (register... | — | — |
| stmt_404 | StmtNode | assignment | 0x3b0264 | 202 |
| expr_405 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1), (register... | — | — |
| stmt_406 | StmtNode | assignment | 0x3b0264 | 203 |
| expr_407 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b0268 | 204 |
| expr_409 | ExprNode | (unique, 0xab00, 8) (unique, 0x24900, 4) | — | — |
| stmt_410 | StmtNode | load | 0x3b0268 | 205 |
| expr_411 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3b0268 | 206 |
| expr_413 | ExprNode | (register, 0x4008, 4) (unique, 0x4a900, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b0268 | 207 |
| expr_415 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b026c | 208 |
| expr_417 | ExprNode | (register, 0x105, 1) (register, 0x4008, 4), (unique, 0x3b200, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x3b0270 | 209 |
| expr_419 | ExprNode | None (ram, 0x3b027c, 1), (register, 0x105, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b0274 | 210 |
| expr_421 | ExprNode | (unique, 0x78c00, 4) (register, 0x4080, 4), (const, 0x1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b0278 | 211 |
| expr_423 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x3b0278 | 212 |
| expr_425 | ExprNode | None (ram, 0x3b00e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3b0278 | 213 |
| expr_427 | ExprNode | (unique, 0x100001fd, 4) (unique, 0x3b200, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3b027c | 214 |
| expr_429 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4), (register... | — | — |
| stmt_430 | StmtNode | assignment | 0x3b0284 | 215 |
| expr_431 | ExprNode | (unique, 0x3600, 1) (register, 0x4068, 4), (unique, 0x48f00, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x3b0284 | 216 |
| expr_433 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x3b0284 | 217 |
| expr_435 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001dd, 4), (unique, 0x100001e1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3b0284 | 218 |
| expr_437 | ExprNode | (unique, 0x100001dd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b0284 | 219 |
| expr_439 | ExprNode | (unique, 0x100001e1, 4) (register, 0x4068, 4) | — | — |
| stmt_440 | StmtNode | return | 0x3b028c | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3b028c | 221 |
| expr_443 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b0088 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x3b0088 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x3b0088 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 3 | 0x3b0088 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 4 | 0x3b008c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3b008c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 6 | 0x3b0090 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3b0090 | (register, 0x4070, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4070, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x3b0090 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 9 | 0x3b0094 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3b0094 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 11 | 0x3b0098 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x3b0098 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 13 | 0x3b0098 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 14 | 0x3b0098 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 15 | 0x3b009c | (register, 0x4068, 8) = int_sext((unique, 0x10000209, 4)) | (register, 0x4068, 8) | (unique, 0x10000209, 4) | inferred |
| 16 | 0x3b009c | (unique, 0x10000209, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x10000209, 4) | (unique, 0x47c00, 4) | inferred |
| 17 | 0x3b00a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x3b00a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 19 | 0x3b00a4 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 20 | 0x3b00a8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x106, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x106, 4) | exact |
| 21 | 0x3b00ac | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3b00b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x3b00b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 24 | 0x3b00b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x3b00b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 26 | 0x3b00b8 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 27 | 0x3b00b8 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (unique, 0x78c00, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | exact |
| 28 | 0x3b00b8 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3b00bc | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3b00bc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 31 | 0x3b00c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 32 | 0x3b00c4 | (unique, 0x50c00, 4) = int_right((unique, 0x48000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x48000, 4), (const, 0x2, 4) | inferred |
| 33 | 0x3b00c8 | if ((unique, 0x100000b0, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000b0, 1) | inferred |
| 34 | 0x3b00c8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x3b00c8 | (unique, 0x3b200, 4) = phi((unique, 0x7b600, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x7b600, 4), (unique, 0x3b200, 4) | inferred |
| 36 | 0x3b00c8 | (unique, 0x100000b0, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x100000b0, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3b00cc | (register, 0x105, 1) = int_lessequal((unique, 0x47c00, 4), (unique, 0x47c00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x47c00, 4) | inferred |
| 38 | 0x3b00d0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 39 | 0x3b00d0 | (unique, 0x3b200, 4) = phi((unique, 0x100001e5, 4), (unique, 0x100001e9, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001e5, 4), (unique, 0x100001e9, 4) | inferred |
| 40 | 0x3b00d0 | (unique, 0x100001e5, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100001e5, 4) | (unique, 0x48000, 4) | inferred |
| 41 | 0x3b00d0 | (unique, 0x100001e9, 4) = copy((unique, 0x50c00, 4)) | (unique, 0x100001e9, 4) | (unique, 0x50c00, 4) | inferred |
| 42 | 0x3b00d8 | (register, 0x4070, 4) = (unique, 0x10000060, 4) + (const, 0x102, 4) | (register, 0x4070, 4) | (unique, 0x10000060, 4), (const, 0x102, 4) | exact |
| 43 | 0x3b00dc | (unique, 0x3600, 1) = int_lessequal((unique, 0x1000020d, 4), (unique, 0x48f00, 4)) | (unique, 0x3600, 1) | (unique, 0x1000020d, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x3b00dc | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 45 | 0x3b00dc | (unique, 0x10000201, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000201, 4) | (unique, 0x48f00, 4) | inferred |
| 46 | 0x3b00dc | (unique, 0x10000205, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000205, 4) | (unique, 0x48000, 4) | inferred |
| 47 | 0x3b00dc | (unique, 0x1000020d, 4) = cast((unique, 0x48000, 4)) | (unique, 0x1000020d, 4) | (unique, 0x48000, 4) | inferred |
| 48 | 0x3b00e4 | (register, 0x4020, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4020, 8) | (register, 0x4008, 4) | inferred |
| 49 | 0x3b00e4 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 50 | 0x3b00e4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 51 | 0x3b00e4 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (unique, 0x4d400, 1), (unique, 0x4d400, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (unique, 0x4d400, 1), (unique, 0x4d400, 1) | inferred |
| 52 | 0x3b00e4 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 53 | 0x3b00e4 | (register, 0x4080, 4) = phi((unique, 0x78c00, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4080, 4) | (unique, 0x78c00, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 54 | 0x3b00e4 | (unique, 0x3b200, 4) = phi((unique, 0x100001fd, 4), (unique, 0x10000201, 4), (unique, 0x10000205, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001fd, 4), (unique, 0x10000201, 4), (unique, 0x100002... | inferred |
| 55 | 0x3b00e8 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3b00ec | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 57 | 0x3b00ec | (register, 0x4030, 8) = int_sext((register, 0x4068, 4)) | (register, 0x4030, 8) | (register, 0x4068, 4) | inferred |
| 58 | 0x3b00ec | (register, 0x4030, 8) = int_sext((register, 0x4068, 4)) | (register, 0x4030, 8) | (register, 0x4068, 4) | inferred |
| 59 | 0x3b00f0 | (unique, 0xe300, 8) = ptradd((unique, 0x24100, 8), (register, 0x4030, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x24100, 8), (register, 0x4030, 8), (const, 0x1, 8) | inferred |
| 60 | 0x3b00f0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x3b00f4 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (register, 0x4018, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (register, 0x4018, 1) | inferred |
| 62 | 0x3b00f8 | if ((register, 0x108, 1)) goto (ram, 0x3b0264, 1) |  | (ram, 0x3b0264, 1), (register, 0x108, 1) | inferred |
| 63 | 0x3b0100 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (unique, 0x10000115, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (unique, 0x10000115, 8), (const, 0x1, 8) | inferred |
| 64 | 0x3b0100 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 65 | 0x3b0100 | (unique, 0x10000115, 8) = (register, 0x4030, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000115, 8) | (register, 0x4030, 8), (const, 0xffffffffffffffff, 8) | exact |
| 66 | 0x3b0104 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (register, 0x4010, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (register, 0x4010, 1) | inferred |
| 67 | 0x3b0108 | if ((register, 0x108, 1)) goto (ram, 0x3b0264, 1) |  | (ram, 0x3b0264, 1), (register, 0x108, 1) | inferred |
| 68 | 0x3b010c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 69 | 0x3b0110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 70 | 0x3b0114 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 71 | 0x3b0118 | if ((register, 0x108, 1)) goto (ram, 0x3b0264, 1) |  | (ram, 0x3b0264, 1), (register, 0x108, 1) | inferred |
| 72 | 0x3b011c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3b011c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x3b0120 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3b0120 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x3b0124 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 77 | 0x3b0128 | if ((register, 0x108, 1)) goto (ram, 0x3b0264, 1) |  | (ram, 0x3b0264, 1), (register, 0x108, 1) | inferred |
| 78 | 0x3b0130 | (register, 0x4028, 8) = copy((const, 0x0, 8)) | (register, 0x4028, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x3b0134 | (unique, 0x1000011d, 8) = (register, 0x4020, 8) + (const, 0x5, 8) | (unique, 0x1000011d, 8) | (register, 0x4020, 8), (const, 0x5, 8) | exact |
| 80 | 0x3b0138 | (register, 0x4030, 4) = copy((const, 0x2, 4)) | (register, 0x4030, 4) | (const, 0x2, 4) | inferred |
| 81 | 0x3b0138 | (unique, 0x100001ed, 8) = copy((register, 0x4028, 8)) | (unique, 0x100001ed, 8) | (register, 0x4028, 8) | inferred |
| 82 | 0x3b013c | (register, 0x4028, 8) = phi((unique, 0x100001ed, 8), (unique, 0x100001f5, 8)) | (register, 0x4028, 8) | (unique, 0x100001ed, 8), (unique, 0x100001f5, 8) | inferred |
| 83 | 0x3b013c | (register, 0x4030, 4) = phi((register, 0x4030, 4), (unique, 0x23700, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (unique, 0x23700, 4) | inferred |
| 84 | 0x3b0140 | (unique, 0x10000125, 8) = (register, 0x4028, 8) + (unique, 0x1000011d, 8) | (unique, 0x10000125, 8) | (register, 0x4028, 8), (unique, 0x1000011d, 8) | exact |
| 85 | 0x3b0144 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (unique, 0x1000014d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (unique, 0x1000014d, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3b0144 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x3b0144 | (unique, 0x1000014d, 8) = (register, 0x4028, 8) + (const, 0x3, 8) | (unique, 0x1000014d, 8) | (register, 0x4028, 8), (const, 0x3, 8) | exact |
| 88 | 0x3b0148 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000015d, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (unique, 0x1000015d, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3b0148 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 90 | 0x3b0148 | (unique, 0x1000015d, 8) = (unique, 0x10000125, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x1000015d, 8) | (unique, 0x10000125, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 91 | 0x3b014c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4d400, 1) | inferred |
| 92 | 0x3b0150 | (unique, 0x10000078, 4) = (unique, 0x10000060, 4) + (register, 0x4030, 4) | (unique, 0x10000078, 4) | (unique, 0x10000060, 4), (register, 0x4030, 4) | exact |
| 93 | 0x3b0154 | if ((register, 0x108, 1)) goto (ram, 0x3b0204, 1) |  | (ram, 0x3b0204, 1), (register, 0x108, 1) | inferred |
| 94 | 0x3b0158 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (unique, 0x10000155, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (unique, 0x10000155, 8), (const, 0x1, 8) | inferred |
| 95 | 0x3b0158 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x3b0158 | (unique, 0x10000155, 8) = (register, 0x4028, 8) + (const, 0x4, 8) | (unique, 0x10000155, 8) | (register, 0x4028, 8), (const, 0x4, 8) | exact |
| 97 | 0x3b015c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000165, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (unique, 0x10000165, 8), (const, 0x1, 8) | inferred |
| 98 | 0x3b015c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 99 | 0x3b015c | (unique, 0x10000165, 8) = (unique, 0x10000125, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000165, 8) | (unique, 0x10000125, 8), (const, 0xffffffffffffffff, 8) | exact |
| 100 | 0x3b0160 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4d400, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4d400, 1) | inferred |
| 101 | 0x3b0164 | if ((register, 0x108, 1)) goto (ram, 0x3b020c, 1) |  | (ram, 0x3b020c, 1), (register, 0x108, 1) | inferred |
| 102 | 0x3b016c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (unique, 0x1000016d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (unique, 0x1000016d, 8), (const, 0x1, 8) | inferred |
| 103 | 0x3b016c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x3b016c | (unique, 0x1000016d, 8) = (register, 0x4028, 8) + (const, 0x5, 8) | (unique, 0x1000016d, 8) | (register, 0x4028, 8), (const, 0x5, 8) | exact |
| 105 | 0x3b0170 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000012d, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x1000012d, 8), (const, 0x1, 8) | inferred |
| 106 | 0x3b0170 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x3b0170 | (unique, 0x1000012d, 8) = (register, 0x4028, 8) + (unique, 0x1000011d, 8) | (unique, 0x1000012d, 8) | (register, 0x4028, 8), (unique, 0x1000011d, 8) | exact |
| 108 | 0x3b0174 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a300, 1) | inferred |
| 109 | 0x3b0178 | if ((register, 0x108, 1)) goto (ram, 0x3b0214, 1) |  | (ram, 0x3b0214, 1), (register, 0x108, 1) | inferred |
| 110 | 0x3b017c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (unique, 0x10000175, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (unique, 0x10000175, 8), (const, 0x1, 8) | inferred |
| 111 | 0x3b017c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x3b017c | (unique, 0x10000175, 8) = (register, 0x4028, 8) + (const, 0x6, 8) | (unique, 0x10000175, 8) | (register, 0x4028, 8), (const, 0x6, 8) | exact |
| 113 | 0x3b0180 | (unique, 0x10000135, 8) = (register, 0x4028, 8) + (unique, 0x1000011d, 8) | (unique, 0x10000135, 8) | (register, 0x4028, 8), (unique, 0x1000011d, 8) | exact |
| 114 | 0x3b0184 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000017d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (unique, 0x1000017d, 8), (const, 0x1, 8) | inferred |
| 115 | 0x3b0184 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x3b0184 | (unique, 0x1000017d, 8) = (unique, 0x10000135, 8) + (const, 0x1, 8) | (unique, 0x1000017d, 8) | (unique, 0x10000135, 8), (const, 0x1, 8) | exact |
| 117 | 0x3b0188 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 118 | 0x3b018c | if ((register, 0x108, 1)) goto (ram, 0x3b021c, 1) |  | (ram, 0x3b021c, 1), (register, 0x108, 1) | inferred |
| 119 | 0x3b0194 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (unique, 0x1000018d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (unique, 0x1000018d, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3b0194 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x3b0194 | (unique, 0x1000018d, 8) = (register, 0x4028, 8) + (const, 0x7, 8) | (unique, 0x1000018d, 8) | (register, 0x4028, 8), (const, 0x7, 8) | exact |
| 122 | 0x3b0198 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000185, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (unique, 0x10000185, 8), (const, 0x1, 8) | inferred |
| 123 | 0x3b0198 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x3b0198 | (unique, 0x10000185, 8) = (unique, 0x10000135, 8) + (const, 0x2, 8) | (unique, 0x10000185, 8) | (unique, 0x10000135, 8), (const, 0x2, 8) | exact |
| 125 | 0x3b019c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 126 | 0x3b01a0 | if ((register, 0x108, 1)) goto (ram, 0x3b0224, 1) |  | (ram, 0x3b0224, 1), (register, 0x108, 1) | inferred |
| 127 | 0x3b01a4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (unique, 0x10000195, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (unique, 0x10000195, 8), (const, 0x1, 8) | inferred |
| 128 | 0x3b01a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x3b01a4 | (unique, 0x10000195, 8) = (register, 0x4028, 8) + (const, 0x8, 8) | (unique, 0x10000195, 8) | (register, 0x4028, 8), (const, 0x8, 8) | exact |
| 130 | 0x3b01a8 | (unique, 0x1000013d, 8) = (register, 0x4028, 8) + (unique, 0x1000011d, 8) | (unique, 0x1000013d, 8) | (register, 0x4028, 8), (unique, 0x1000011d, 8) | exact |
| 131 | 0x3b01ac | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000019d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (unique, 0x1000019d, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3b01ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x3b01ac | (unique, 0x1000019d, 8) = (unique, 0x1000013d, 8) + (const, 0x3, 8) | (unique, 0x1000019d, 8) | (unique, 0x1000013d, 8), (const, 0x3, 8) | exact |
| 134 | 0x3b01b0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 135 | 0x3b01b4 | if ((register, 0x108, 1)) goto (ram, 0x3b022c, 1) |  | (ram, 0x3b022c, 1), (register, 0x108, 1) | inferred |
| 136 | 0x3b01bc | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (unique, 0x100001ad, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (unique, 0x100001ad, 8), (const, 0x1, 8) | inferred |
| 137 | 0x3b01bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x3b01bc | (unique, 0x100001ad, 8) = (register, 0x4028, 8) + (const, 0x9, 8) | (unique, 0x100001ad, 8) | (register, 0x4028, 8), (const, 0x9, 8) | exact |
| 139 | 0x3b01c0 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (unique, 0x100001a5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (unique, 0x100001a5, 8), (const, 0x1, 8) | inferred |
| 140 | 0x3b01c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x3b01c0 | (unique, 0x100001a5, 8) = (unique, 0x1000013d, 8) + (const, 0x4, 8) | (unique, 0x100001a5, 8) | (unique, 0x1000013d, 8), (const, 0x4, 8) | exact |
| 142 | 0x3b01c4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 143 | 0x3b01c8 | if ((register, 0x108, 1)) goto (ram, 0x3b0234, 1) |  | (ram, 0x3b0234, 1), (register, 0x108, 1) | inferred |
| 144 | 0x3b01cc | (unique, 0x23700, 8) = (register, 0x4028, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x2, 8) | exact |
| 145 | 0x3b01d4 | (unique, 0x23700, 8) = (register, 0x4028, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x8, 8) | exact |
| 146 | 0x3b01d8 | (unique, 0x2800, 1) = int_sless((unique, 0x23700, 8), (const, 0xfa, 8)) | (unique, 0x2800, 1) | (unique, 0x23700, 8), (const, 0xfa, 8) | inferred |
| 147 | 0x3b01d8 | if ((unique, 0x2800, 1)) goto (ram, 0x3b01f8, 1) |  | (ram, 0x3b01f8, 1), (unique, 0x2800, 1) | inferred |
| 148 | 0x3b01dc | (unique, 0x10000145, 8) = (register, 0x4028, 8) + (unique, 0x1000011d, 8) | (unique, 0x10000145, 8) | (register, 0x4028, 8), (unique, 0x1000011d, 8) | exact |
| 149 | 0x3b01e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (unique, 0x100001b5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (unique, 0x100001b5, 8), (const, 0x1, 8) | inferred |
| 150 | 0x3b01e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x3b01e0 | (unique, 0x100001b5, 8) = (register, 0x4028, 8) + (const, 0xa, 8) | (unique, 0x100001b5, 8) | (register, 0x4028, 8), (const, 0xa, 8) | exact |
| 152 | 0x3b01e4 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (unique, 0x100001bd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (unique, 0x100001bd, 8), (const, 0x1, 8) | inferred |
| 153 | 0x3b01e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x3b01e4 | (unique, 0x100001bd, 8) = (unique, 0x10000145, 8) + (const, 0x5, 8) | (unique, 0x100001bd, 8) | (unique, 0x10000145, 8), (const, 0x5, 8) | exact |
| 155 | 0x3b01e8 | (unique, 0x23700, 4) = (register, 0x4030, 4) + (const, 0x8, 4) | (unique, 0x23700, 4) | (register, 0x4030, 4), (const, 0x8, 4) | exact |
| 156 | 0x3b01ec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 157 | 0x3b01f4 | if ((register, 0x108, 1)) goto (ram, 0x3b013c, 1) |  | (ram, 0x3b013c, 1), (register, 0x108, 1) | inferred |
| 158 | 0x3b01f4 | (unique, 0x100001f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f5, 8) | (unique, 0x23700, 8) | inferred |
| 159 | 0x3b01f8 | (unique, 0x10000068, 4) = (unique, 0x10000060, 4) + (unique, 0x10000074, 4) | (unique, 0x10000068, 4) | (unique, 0x10000060, 4), (unique, 0x10000074, 4) | exact |
| 160 | 0x3b01fc | (register, 0x4020, 4) = (unique, 0x10000068, 4) + (const, 0x2, 4) | (register, 0x4020, 4) | (unique, 0x10000068, 4), (const, 0x2, 4) | exact |
| 161 | 0x3b01fc | (unique, 0x10000074, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000074, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 162 | 0x3b0200 | branch((ram, 0x3b0238, 1)) |  | (ram, 0x3b0238, 1) | inferred |
| 163 | 0x3b0204 | (register, 0x4020, 4) = (unique, 0x10000078, 4) + (const, 0x1, 4) | (register, 0x4020, 4) | (unique, 0x10000078, 4), (const, 0x1, 4) | exact |
| 164 | 0x3b0208 | branch((ram, 0x3b0238, 1)) |  | (ram, 0x3b0238, 1) | inferred |
| 165 | 0x3b020c | (register, 0x4020, 4) = (unique, 0x10000078, 4) + (const, 0x2, 4) | (register, 0x4020, 4) | (unique, 0x10000078, 4), (const, 0x2, 4) | exact |
| 166 | 0x3b0210 | branch((ram, 0x3b0238, 1)) |  | (ram, 0x3b0238, 1) | inferred |
| 167 | 0x3b0214 | (register, 0x4020, 4) = (unique, 0x10000078, 4) + (const, 0x3, 4) | (register, 0x4020, 4) | (unique, 0x10000078, 4), (const, 0x3, 4) | exact |
| 168 | 0x3b0218 | branch((ram, 0x3b0238, 1)) |  | (ram, 0x3b0238, 1) | inferred |
| 169 | 0x3b021c | (register, 0x4020, 4) = (unique, 0x10000078, 4) + (const, 0x4, 4) | (register, 0x4020, 4) | (unique, 0x10000078, 4), (const, 0x4, 4) | exact |
| 170 | 0x3b0220 | branch((ram, 0x3b0238, 1)) |  | (ram, 0x3b0238, 1) | inferred |
| 171 | 0x3b0224 | (register, 0x4020, 4) = (unique, 0x10000078, 4) + (const, 0x5, 4) | (register, 0x4020, 4) | (unique, 0x10000078, 4), (const, 0x5, 4) | exact |
| 172 | 0x3b0228 | branch((ram, 0x3b0238, 1)) |  | (ram, 0x3b0238, 1) | inferred |
| 173 | 0x3b022c | (register, 0x4020, 4) = (unique, 0x10000078, 4) + (const, 0x6, 4) | (register, 0x4020, 4) | (unique, 0x10000078, 4), (const, 0x6, 4) | exact |
| 174 | 0x3b0230 | branch((ram, 0x3b0238, 1)) |  | (ram, 0x3b0238, 1) | inferred |
| 175 | 0x3b0234 | (register, 0x4020, 4) = (unique, 0x10000078, 4) + (const, 0x7, 4) | (register, 0x4020, 4) | (unique, 0x10000078, 4), (const, 0x7, 4) | exact |
| 176 | 0x3b0238 | (unique, 0x79a00, 4) = (register, 0x4070, 4) - (register, 0x4020, 4) | (unique, 0x79a00, 4) | (register, 0x4070, 4), (register, 0x4020, 4) | exact |
| 177 | 0x3b0238 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4020, 4)... | inferred |
| 178 | 0x3b0238 | (unique, 0x10000060, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000060, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 179 | 0x3b023c | (unique, 0xb700, 8) = int_sext((unique, 0x79a00, 4)) | (unique, 0xb700, 8) | (unique, 0x79a00, 4) | inferred |
| 180 | 0x3b023c | (register, 0x4020, 8) = (const, 0x102, 8) - (unique, 0xb700, 8) | (register, 0x4020, 8) | (const, 0x102, 8), (unique, 0xb700, 8) | exact |
| 181 | 0x3b0240 | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 182 | 0x3b0244 | (unique, 0x2b00, 1) = int_sless((register, 0x4068, 4), (unique, 0x10000211, 4)) | (unique, 0x2b00, 1) | (register, 0x4068, 4), (unique, 0x10000211, 4) | inferred |
| 183 | 0x3b0244 | if ((unique, 0x2b00, 1)) goto (ram, 0x3b0264, 1) |  | (ram, 0x3b0264, 1), (unique, 0x2b00, 1) | inferred |
| 184 | 0x3b0244 | (unique, 0x10000211, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000211, 4) | (register, 0x4020, 4) | inferred |
| 185 | 0x3b024c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 186 | 0x3b024c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 187 | 0x3b0250 | (unique, 0x2200, 1) = int_slessequal((unique, 0x10000215, 4), (unique, 0x10000219, 4)) | (unique, 0x2200, 1) | (unique, 0x10000215, 4), (unique, 0x10000219, 4) | inferred |
| 188 | 0x3b0250 | if ((unique, 0x2200, 1)) goto (ram, 0x3b0290, 1) |  | (ram, 0x3b0290, 1), (unique, 0x2200, 1) | inferred |
| 189 | 0x3b0250 | (unique, 0x10000215, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000215, 4) | (unique, 0x3b200, 4) | inferred |
| 190 | 0x3b0250 | (unique, 0x10000219, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000219, 4) | (register, 0x4020, 4) | inferred |
| 191 | 0x3b0254 | (unique, 0xb700, 8) = int_sext((unique, 0x1000021d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000021d, 4) | inferred |
| 192 | 0x3b0254 | (unique, 0x1000021d, 4) = cast((register, 0x4020, 4)) | (unique, 0x1000021d, 4) | (register, 0x4020, 4) | inferred |
| 193 | 0x3b0258 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (unique, 0x100001cd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (unique, 0x100001cd, 8), (const, 0x1, 8) | inferred |
| 194 | 0x3b0258 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 195 | 0x3b0258 | (unique, 0x100001cd, 8) = (unique, 0xb700, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100001cd, 8) | (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | exact |
| 196 | 0x3b025c | (unique, 0xe300, 8) = ptradd((unique, 0x24100, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x24100, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 197 | 0x3b025c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 198 | 0x3b0260 | (register, 0x4068, 8) = int_and((register, 0x4020, 8), (const, 0xffffffff, 8)) | (register, 0x4068, 8) | (register, 0x4020, 8), (const, 0xffffffff, 8) | inferred |
| 199 | 0x3b0264 | (unique, 0x24900, 4) = int_and((register, 0x4008, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 200 | 0x3b0264 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)... | inferred |
| 201 | 0x3b0264 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1), (register, 0x4010, 1), (register, 0x4010, 1), (register, 0x4010, 1), (unique, 0x4d400, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1), (register, 0x4010, 1)... | inferred |
| 202 | 0x3b0264 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), (unique, 0x4a300, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)... | inferred |
| 203 | 0x3b0264 | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 204 | 0x3b0268 | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 205 | 0x3b0268 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 206 | 0x3b0268 | (register, 0x4008, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4008, 4) | (unique, 0x4a900, 2) | inferred |
| 207 | 0x3b0268 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 208 | 0x3b026c | (register, 0x105, 1) = int_lessequal((register, 0x4008, 4), (unique, 0x3b200, 4)) | (register, 0x105, 1) | (register, 0x4008, 4), (unique, 0x3b200, 4) | inferred |
| 209 | 0x3b0270 | if ((register, 0x105, 1)) goto (ram, 0x3b027c, 1) |  | (ram, 0x3b027c, 1), (register, 0x105, 1) | inferred |
| 210 | 0x3b0274 | (unique, 0x78c00, 4) = (register, 0x4080, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4080, 4), (const, 0x1, 4) | exact |
| 211 | 0x3b0278 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 212 | 0x3b0278 | if ((unique, 0x31300, 1)) goto (ram, 0x3b00e4, 1) |  | (ram, 0x3b00e4, 1), (unique, 0x31300, 1) | inferred |
| 213 | 0x3b0278 | (unique, 0x100001fd, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100001fd, 4) | (unique, 0x3b200, 4) | inferred |
| 214 | 0x3b027c | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4), (register, 0x4020, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4), (register, 0x4020, 4) | inferred |
| 215 | 0x3b0284 | (unique, 0x3600, 1) = int_lessequal((register, 0x4068, 4), (unique, 0x48f00, 4)) | (unique, 0x3600, 1) | (register, 0x4068, 4), (unique, 0x48f00, 4) | inferred |
| 216 | 0x3b0284 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 217 | 0x3b0284 | (unique, 0x3b200, 4) = phi((unique, 0x100001dd, 4), (unique, 0x100001e1, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001dd, 4), (unique, 0x100001e1, 4) | inferred |
| 218 | 0x3b0284 | (unique, 0x100001dd, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001dd, 4) | (unique, 0x48f00, 4) | inferred |
| 219 | 0x3b0284 | (unique, 0x100001e1, 4) = copy((register, 0x4068, 4)) | (unique, 0x100001e1, 4) | (register, 0x4068, 4) | inferred |
| 220 | 0x3b028c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 221 | 0x3b028c | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x3b0080\n0x3b00c8"]
    BB1["Block 1\n0x3b00c8\n0x3b00c8"]
    BB2["Block 2\n0x3b00c8\n0x3b00d0"]
    BB3["Block 3\n0x3b00d0\n0x3b00d0"]
    BB4["Block 4\n0x3b00d0\n0x3b00dc"]
    BB5["Block 5\n0x3b00dc\n0x3b00dc"]
    BB6["Block 6\n0x3b00e4\n0x3b00f8"]
    BB7["Block 7\n0x3b00fc\n0x3b0108"]
    BB8["Block 8\n0x3b010c\n0x3b0118"]
    BB9["Block 9\n0x3b011c\n0x3b0128"]
    BB10["Block 10\n0x3b012c\n0x3b0138"]
    BB11["Block 11\n0x3b013c\n0x3b0154"]
    BB12["Block 12\n0x3b0204\n0x3b0208"]
    BB13["Block 13\n0x3b0158\n0x3b0164"]
    BB14["Block 14\n0x3b020c\n0x3b0210"]
    BB15["Block 15\n0x3b0168\n0x3b0178"]
    BB16["Block 16\n0x3b0214\n0x3b0218"]
    BB17["Block 17\n0x3b017c\n0x3b018c"]
    BB18["Block 18\n0x3b021c\n0x3b0220"]
    BB19["Block 19\n0x3b0190\n0x3b01a0"]
    BB20["Block 20\n0x3b0224\n0x3b0228"]
    BB21["Block 21\n0x3b01a4\n0x3b01b4"]
    BB22["Block 22\n0x3b022c\n0x3b0230"]
    BB23["Block 23\n0x3b01b8\n0x3b01c8"]
    BB24["Block 24\n0x3b0234\n0x3b0234"]
    BB25["Block 25\n0x3b01cc\n0x3b01d8"]
    BB26["Block 26\n0x3b01dc\n0x3b01f4"]
    BB27["Block 27\n0x3b01f8\n0x3b0200"]
    BB28["Block 28\n0x3b0238\n0x3b0244"]
    BB29["Block 29\n0x3b0248\n0x3b0250"]
    BB30["Block 30\n0x3b0254\n0x3b0260"]
    BB31["Block 31\n0x3b0264\n0x3b0270"]
    BB32["Block 32\n0x3b0274\n0x3b0278"]
    BB33["Block 33\n0x3b027c\n0x3b0284"]
    BB34["Block 34\n0x3b0284\n0x3b0284"]
    BB35["Block 35\n0x3b0284\n0x3b028c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB31
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB31
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB31
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB28
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB28
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB28
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB28
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB28
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB11
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB6
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b0080 | 0x3b00c8 | 0 | 2 |
| 1 | 0x3b00c8 | 0x3b00c8 | 1 | 1 |
| 2 | 0x3b00c8 | 0x3b00d0 | 2 | 2 |
| 3 | 0x3b00d0 | 0x3b00d0 | 1 | 1 |
| 4 | 0x3b00d0 | 0x3b00dc | 2 | 2 |
| 5 | 0x3b00dc | 0x3b00dc | 1 | 1 |
| 6 | 0x3b00e4 | 0x3b00f8 | 3 | 2 |
| 7 | 0x3b00fc | 0x3b0108 | 1 | 2 |
| 8 | 0x3b010c | 0x3b0118 | 1 | 2 |
| 9 | 0x3b011c | 0x3b0128 | 1 | 2 |
| 10 | 0x3b012c | 0x3b0138 | 1 | 1 |
| 11 | 0x3b013c | 0x3b0154 | 2 | 2 |
| 12 | 0x3b0204 | 0x3b0208 | 1 | 1 |
| 13 | 0x3b0158 | 0x3b0164 | 1 | 2 |
| 14 | 0x3b020c | 0x3b0210 | 1 | 1 |
| 15 | 0x3b0168 | 0x3b0178 | 1 | 2 |
| 16 | 0x3b0214 | 0x3b0218 | 1 | 1 |
| 17 | 0x3b017c | 0x3b018c | 1 | 2 |
| 18 | 0x3b021c | 0x3b0220 | 1 | 1 |
| 19 | 0x3b0190 | 0x3b01a0 | 1 | 2 |
| 20 | 0x3b0224 | 0x3b0228 | 1 | 1 |
| 21 | 0x3b01a4 | 0x3b01b4 | 1 | 2 |
| 22 | 0x3b022c | 0x3b0230 | 1 | 1 |
| 23 | 0x3b01b8 | 0x3b01c8 | 1 | 2 |
| 24 | 0x3b0234 | 0x3b0234 | 1 | 1 |
| 25 | 0x3b01cc | 0x3b01d8 | 1 | 2 |
| 26 | 0x3b01dc | 0x3b01f4 | 1 | 2 |
| 27 | 0x3b01f8 | 0x3b0200 | 2 | 1 |
| 28 | 0x3b0238 | 0x3b0244 | 8 | 2 |
| 29 | 0x3b0248 | 0x3b0250 | 1 | 2 |
| 30 | 0x3b0254 | 0x3b0260 | 1 | 1 |
| 31 | 0x3b0264 | 0x3b0270 | 6 | 2 |
| 32 | 0x3b0274 | 0x3b0278 | 1 | 2 |
| 33 | 0x3b027c | 0x3b0284 | 3 | 2 |
| 34 | 0x3b0284 | 0x3b0284 | 1 | 1 |
| 35 | 0x3b0284 | 0x3b028c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x3b0080\n0x3b00e3"]
    BB1["Block 1\n0x3b00e4\n0x3b00fb"]
    BB2["Block 2\n0x3b00fc\n0x3b010b"]
    BB3["Block 3\n0x3b010c\n0x3b011b"]
    BB4["Block 4\n0x3b011c\n0x3b012b"]
    BB5["Block 5\n0x3b012c\n0x3b013b"]
    BB6["Block 6\n0x3b013c\n0x3b0157"]
    BB7["Block 7\n0x3b0158\n0x3b0167"]
    BB8["Block 8\n0x3b0168\n0x3b017b"]
    BB9["Block 9\n0x3b017c\n0x3b018f"]
    BB10["Block 10\n0x3b0190\n0x3b01a3"]
    BB11["Block 11\n0x3b01a4\n0x3b01b7"]
    BB12["Block 12\n0x3b01b8\n0x3b01cb"]
    BB13["Block 13\n0x3b01cc\n0x3b01db"]
    BB14["Block 14\n0x3b01dc\n0x3b01f7"]
    BB15["Block 15\n0x3b01f8\n0x3b0203"]
    BB16["Block 16\n0x3b0204\n0x3b020b"]
    BB17["Block 17\n0x3b020c\n0x3b0213"]
    BB18["Block 18\n0x3b0214\n0x3b021b"]
    BB19["Block 19\n0x3b021c\n0x3b0223"]
    BB20["Block 20\n0x3b0224\n0x3b022b"]
    BB21["Block 21\n0x3b022c\n0x3b0233"]
    BB22["Block 22\n0x3b0234\n0x3b0237"]
    BB23["Block 23\n0x3b0238\n0x3b0247"]
    BB24["Block 24\n0x3b0248\n0x3b0253"]
    BB25["Block 25\n0x3b0254\n0x3b0263"]
    BB26["Block 26\n0x3b0264\n0x3b0273"]
    BB27["Block 27\n0x3b0274\n0x3b027b"]
    BB28["Block 28\n0x3b027c\n0x3b028f"]
    BB29["Block 29\n0x3b0290\n0x3b0297"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB26
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB26
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB26
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB6
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB1
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b0080 | 0x3b00e3 | 25 |
| 1 | 0x3b00e4 | 0x3b00fb | 6 |
| 2 | 0x3b00fc | 0x3b010b | 4 |
| 3 | 0x3b010c | 0x3b011b | 4 |
| 4 | 0x3b011c | 0x3b012b | 4 |
| 5 | 0x3b012c | 0x3b013b | 4 |
| 6 | 0x3b013c | 0x3b0157 | 7 |
| 7 | 0x3b0158 | 0x3b0167 | 4 |
| 8 | 0x3b0168 | 0x3b017b | 5 |
| 9 | 0x3b017c | 0x3b018f | 5 |
| 10 | 0x3b0190 | 0x3b01a3 | 5 |
| 11 | 0x3b01a4 | 0x3b01b7 | 5 |
| 12 | 0x3b01b8 | 0x3b01cb | 5 |
| 13 | 0x3b01cc | 0x3b01db | 4 |
| 14 | 0x3b01dc | 0x3b01f7 | 7 |
| 15 | 0x3b01f8 | 0x3b0203 | 3 |
| 16 | 0x3b0204 | 0x3b020b | 2 |
| 17 | 0x3b020c | 0x3b0213 | 2 |
| 18 | 0x3b0214 | 0x3b021b | 2 |
| 19 | 0x3b021c | 0x3b0223 | 2 |
| 20 | 0x3b0224 | 0x3b022b | 2 |
| 21 | 0x3b022c | 0x3b0233 | 2 |
| 22 | 0x3b0234 | 0x3b0237 | 1 |
| 23 | 0x3b0238 | 0x3b0247 | 4 |
| 24 | 0x3b0248 | 0x3b0253 | 3 |
| 25 | 0x3b0254 | 0x3b0263 | 4 |
| 26 | 0x3b0264 | 0x3b0273 | 4 |
| 27 | 0x3b0274 | 0x3b027b | 2 |
| 28 | 0x3b027c | 0x3b028f | 5 |
| 29 | 0x3b0290 | 0x3b0297 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 11 | 28 |
| 28 | 29 |
| 29 | 30 |
| 6 | 31 |
| 31 | 32 |
| 6 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |
| parameter | cur_match | typedef IPos uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    longest_match["longest_match"]
    deflate_fast_caller["deflate_fast"]
    deflate_fast_caller --> longest_match
    deflate_slow_caller["deflate_slow"]
    deflate_slow_caller --> longest_match
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `deflate_fast` | `—` | `0x3af270` |
| `deflate_slow` | `—` | `0x3af718` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a9d0` | — | — | INDIRECTION | No | Yes |
| `0x897188` | — | — | DATA | No | Yes |
| `0x3af570` | deflate_fast | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3af9a4` | deflate_slow | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | longest_match | — | WRITE | Yes | Yes |
