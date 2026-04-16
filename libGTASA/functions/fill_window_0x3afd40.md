# Function: `fill_window`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3afd40` |
| **Signature** | `void fill_window(deflate_state * s)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 208 |
| **Body Range** | `0x3afd40` .. `0x3b007f` |

## Function Metadata

**Comment:**

deflate.c:961
DWARF DIE: 195e26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3afd40
 * Signature: void fill_window(deflate_state * s)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x4, 4) | (global)
 * CALLEE: adler32 @ 0x330870 | (global)
 * TYPE: uint | uint
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: long | long
 * TYPE: deflate_state * | deflate_state
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: Bytef * | Bytef
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* deflate.c:961
   DWARF DIE: 195e26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void fill_window(deflate_state *s)

{
  ulong uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  undefined1[16] auVar7 [16];
  undefined1[16] auVar8 [16];
  short sVar9;
  undefined1[16] auVar10 [16];
  uLong uVar11;
  uint uVar12;
  ushort *puVar13;
  long lVar14;
  Bytef *pBVar15;
  undefined1 (*pauVar16) [16];
  uint uVar17;
  undefined1 (*pauVar18) [16];
  ulong __n;
  ulong uVar19;
  long lVar20;
  z_streamp pzVar21;
  int iVar22;
  int iVar26;
  int iVar27;
  undefined1[16] auVar23 [16];
  undefined1[16] auVar24 [16];
  int iVar28;
  undefined1[16] auVar25 [16];
  short sVar29;
  short sVar30;
  short sVar31;
  short sVar32;
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar40;
  
                    /* Unresolved local var: uInt wsize@[???]
                       Unresolved local var: uint n@[???]
                       Unresolved local var: uint more@[???]
                       Unresolved local var: Posf * p@[???]
                       Unresolved local var: uint m@[???] */
  uVar3 = s->w_size;
  __n = (ulong)uVar3;
  uVar12 = s->lookahead;
  uVar1 = (ulong)(uVar3 - 1) + 1;
  lVar20 = uVar1 - (__n & 7);
  do {
    uVar4 = s->strstart;
    uVar6 = ((int)s->window_size - uVar12) - uVar4;
    uVar17 = uVar3;
    if ((uVar4 != 0 || uVar12 != 0) || uVar6 != 0) {
      if (uVar6 == 0xffffffff) {
        uVar17 = 0xfffffffe;
      }
      else {
        uVar17 = uVar6;
        if ((uVar3 - 0x106) + s->w_size <= uVar4) {
          memcpy(s->window,s->window + __n,__n);
          uVar12 = s->hash_size;
          s->block_start = s->block_start - __n;
          uVar19 = (ulong)(uVar12 - 1) + 1;
          s->strstart = s->strstart - uVar3;
          s->match_start = s->match_start - uVar3;
          puVar13 = s->head + uVar12;
          sVar9 = (short)uVar3;
          if (7 < uVar19) {
            auVar10._8_8_ = 0x100030205040706;
            auVar10._0_8_ = 0x9080b0a0d0c0f0e;
            auVar24._8_8_ = 0x100030205040706;
            auVar24._0_8_ = 0x9080b0a0d0c0f0e;
            uVar17 = uVar12 & 7;
            lVar14 = uVar19 - uVar17;
            if (lVar14 != 0) {
              uVar19 = (ulong)uVar12;
              puVar13 = puVar13 + (((ulong)uVar17 - 1) - (ulong)(uVar12 - 1));
              uVar12 = uVar12 - (int)lVar14;
              pauVar16 = (undefined1 (*) [16])(s->head + uVar19);
              do {
                pauVar18 = pauVar16 + -1;
                lVar14 = lVar14 + -8;
                auVar23 = a64_TBL(ZEXT816(0),*pauVar18,auVar24);
                sVar37 = -(ushort)(auVar23._0_2_ < uVar3);
                sVar38 = -(ushort)(auVar23._2_2_ < uVar3);
                sVar39 = -(ushort)(auVar23._4_2_ < uVar3);
                sVar40 = -(ushort)(auVar23._6_2_ < uVar3);
                sVar29 = auVar23._0_2_ - sVar9;
                sVar30 = auVar23._2_2_ - sVar9;
                sVar31 = auVar23._4_2_ - sVar9;
                sVar32 = auVar23._6_2_ - sVar9;
                sVar33 = -(ushort)(auVar23._8_2_ < uVar3);
                sVar34 = -(ushort)(auVar23._10_2_ < uVar3);
                sVar35 = -(ushort)(auVar23._12_2_ < uVar3);
                sVar36 = -(ushort)(auVar23._14_2_ < uVar3);
                iVar22 = auVar23._8_2_ - uVar3;
                iVar26 = auVar23._10_2_ - uVar3;
                iVar27 = auVar23._12_2_ - uVar3;
                iVar28 = auVar23._14_2_ - uVar3;
                auVar23[0] = (byte)sVar29 & ~(byte)sVar37;
                auVar23[1] = (byte)((ushort)sVar29 >> 8) & ~(byte)((ushort)sVar37 >> 8);
                auVar23[2] = (byte)sVar30 & ~(byte)sVar38;
                auVar23[3] = (byte)((ushort)sVar30 >> 8) & ~(byte)((ushort)sVar38 >> 8);
                auVar23[4] = (byte)sVar31 & ~(byte)sVar39;
                auVar23[5] = (byte)((ushort)sVar31 >> 8) & ~(byte)((ushort)sVar39 >> 8);
                auVar23[6] = (byte)sVar32 & ~(byte)sVar40;
                auVar23[7] = (byte)((ushort)sVar32 >> 8) & ~(byte)((ushort)sVar40 >> 8);
                auVar23[8] = (byte)iVar22 & ~(byte)sVar33;
                auVar23[9] = (byte)((uint)iVar22 >> 8) & ~(byte)((ushort)sVar33 >> 8);
                auVar23[10] = (byte)iVar26 & ~(byte)sVar34;
                auVar23[0xb] = (byte)((uint)iVar26 >> 8) & ~(byte)((ushort)sVar34 >> 8);
                auVar23[0xc] = (byte)iVar27 & ~(byte)sVar35;
                auVar23[0xd] = (byte)((uint)iVar27 >> 8) & ~(byte)((ushort)sVar35 >> 8);
                auVar23[0xe] = (byte)iVar28 & ~(byte)sVar36;
                auVar23[0xf] = (byte)((uint)iVar28 >> 8) & ~(byte)((ushort)sVar36 >> 8);
                auVar23 = a64_TBL(ZEXT816(0),auVar23,auVar10);
                *(long *)(pauVar16[-1] + 8) = auVar23._8_8_;
                *(long *)*pauVar18 = auVar23._0_8_;
                pauVar16 = pauVar18;
                if (lVar14 == 0) goto joined_r0x003afec0;
              } while( true );
            }
          }
          do {
            puVar13 = puVar13 + -1;
            uVar5 = *puVar13;
            uVar12 = uVar12 - 1;
            uVar2 = 0;
            if (uVar3 < uVar5 || uVar3 == uVar5) {
              uVar2 = uVar5 - sVar9;
            }
            *puVar13 = uVar2;
            uVar17 = uVar12;
joined_r0x003afec0:
          } while (uVar17 != 0);
          puVar13 = s->prev + __n;
          uVar12 = uVar3;
          if (uVar1 < 8) goto LAB_003aff6c;
          if (lVar20 == 0) goto LAB_003aff6c;
          puVar13 = puVar13 + ~(ulong)(uVar3 - 1) + (__n & 7);
          lVar14 = lVar20;
          pauVar16 = (undefined1 (*) [16])(s->prev + (__n - 8));
          do {
            lVar14 = lVar14 + -8;
            auVar7._8_8_ = 0x100030205040706;
            auVar7._0_8_ = 0x9080b0a0d0c0f0e;
            auVar24 = a64_TBL(ZEXT816(0),*pauVar16,auVar7);
            sVar37 = -(ushort)(auVar24._0_2_ < uVar3);
            sVar38 = -(ushort)(auVar24._2_2_ < uVar3);
            sVar39 = -(ushort)(auVar24._4_2_ < uVar3);
            sVar40 = -(ushort)(auVar24._6_2_ < uVar3);
            sVar29 = auVar24._0_2_ - sVar9;
            sVar30 = auVar24._2_2_ - sVar9;
            sVar31 = auVar24._4_2_ - sVar9;
            sVar32 = auVar24._6_2_ - sVar9;
            sVar33 = -(ushort)(auVar24._8_2_ < uVar3);
            sVar34 = -(ushort)(auVar24._10_2_ < uVar3);
            sVar35 = -(ushort)(auVar24._12_2_ < uVar3);
            sVar36 = -(ushort)(auVar24._14_2_ < uVar3);
            iVar22 = auVar24._8_2_ - uVar3;
            iVar26 = auVar24._10_2_ - uVar3;
            iVar27 = auVar24._12_2_ - uVar3;
            iVar28 = auVar24._14_2_ - uVar3;
            auVar25[0] = (byte)sVar29 & ~(byte)sVar37;
            auVar25[1] = (byte)((ushort)sVar29 >> 8) & ~(byte)((ushort)sVar37 >> 8);
            auVar25[2] = (byte)sVar30 & ~(byte)sVar38;
            auVar25[3] = (byte)((ushort)sVar30 >> 8) & ~(byte)((ushort)sVar38 >> 8);
            auVar25[4] = (byte)sVar31 & ~(byte)sVar39;
            auVar25[5] = (byte)((ushort)sVar31 >> 8) & ~(byte)((ushort)sVar39 >> 8);
            auVar25[6] = (byte)sVar32 & ~(byte)sVar40;
            auVar25[7] = (byte)((ushort)sVar32 >> 8) & ~(byte)((ushort)sVar40 >> 8);
            auVar25[8] = (byte)iVar22 & ~(byte)sVar33;
            auVar25[9] = (byte)((uint)iVar22 >> 8) & ~(byte)((ushort)sVar33 >> 8);
            auVar25[10] = (byte)iVar26 & ~(byte)sVar34;
            auVar25[0xb] = (byte)((uint)iVar26 >> 8) & ~(byte)((ushort)sVar34 >> 8);
            auVar25[0xc] = (byte)iVar27 & ~(byte)sVar35;
            auVar25[0xd] = (byte)((uint)iVar27 >> 8) & ~(byte)((ushort)sVar35 >> 8);
            auVar25[0xe] = (byte)iVar28 & ~(byte)sVar36;
            auVar25[0xf] = (byte)((uint)iVar28 >> 8) & ~(byte)((ushort)sVar36 >> 8);
            auVar8._8_8_ = 0x100030205040706;
            auVar8._0_8_ = 0x9080b0a0d0c0f0e;
            auVar24 = a64_TBL(ZEXT816(0),auVar25,auVar8);
            *(long *)(*pauVar16 + 8) = auVar24._8_8_;
            *(long *)*pauVar16 = auVar24._0_8_;
            pauVar16 = pauVar16 + -1;
            uVar17 = uVar3 - (int)lVar20;
            uVar4 = uVar3 & 7;
          } while (lVar14 != 0);
          while (uVar12 = uVar17, uVar4 != 0) {
LAB_003aff6c:
            puVar13 = puVar13 + -1;
            uVar5 = *puVar13;
            uVar2 = 0;
            if (uVar3 < uVar5 || uVar3 == uVar5) {
              uVar2 = uVar5 - sVar9;
            }
            *puVar13 = uVar2;
            uVar17 = uVar12 - 1;
            uVar4 = uVar12 - 1;
          }
          uVar17 = uVar3 + uVar6;
        }
      }
    }
    pzVar21 = s->strm;
    uVar4 = pzVar21->avail_in;
    if (uVar4 == 0) {
      return;
    }
    uVar12 = s->lookahead;
                    /* Begin: inline int read_buf(z_streamp strm, Bytef * buf, uint size)
                       Unresolved local var: uint len@[???] */
    if (uVar4 <= uVar17) {
      uVar17 = uVar4;
    }
    if (uVar17 != 0) {
      pBVar15 = s->window;
      uVar6 = s->strstart;
      pzVar21->avail_in = uVar4 - uVar17;
      if (pzVar21->state->noheader == 0) {
        uVar11 = adler32(pzVar21->adler,pzVar21->next_in,uVar17);
        pzVar21->adler = uVar11;
      }
      uVar19 = (ulong)uVar17;
      memcpy(pBVar15 + (ulong)uVar12 + (ulong)uVar6,pzVar21->next_in,uVar19);
      pzVar21->next_in = pzVar21->next_in + uVar19;
      pzVar21->total_in = pzVar21->total_in + uVar19;
      uVar12 = s->lookahead;
    }
    uVar12 = uVar12 + uVar17;
    s->lookahead = uVar12;
    if (2 < uVar12) {
      uVar17 = (uint)s->window[s->strstart];
      s->ins_h = uVar17;
      s->ins_h = (uVar17 << (ulong)(s->hash_shift & 0x1f) ^ (uint)s->window[s->strstart + 1]) &
                 s->hash_mask;
      if (0x105 < uVar12) {
        return;
      }
    }
  } while (s->strm->avail_in != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3afd64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3afd64` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3afd64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3afd70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3afd70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3afd74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 6 | `0x3afd74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x3afd78` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 8 | `0x3afd80` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8)` | Bitwise AND |
| 9 | `0x3afd84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x3afd88` | **INT_NEGATE** | `(register, 0x4048, 8)` | `(register, 0x4048, 8)` | Bitwise NOT (one's complement) |
| 11 | `0x3afd8c` | **INT_SUB** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 12 | `0x3afd90` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 13 | `0x3afd98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x106, 4)` | Integer subtraction |
| 14 | `0x3afda4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40d8, 4)` | Integer subtraction |
| 15 | `0x3afda4` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x3afda8` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer subtraction |
| 17 | `0x3afdb4` | **LOAD** | `(unique, 0x10000631, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x3afdb4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3afdb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3afdb4` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000631, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x3afdb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x3afdb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3afdbc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer subtraction |
| 24 | `0x3afdc0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 25 | `0x3afdd0` | **CBRANCH** | `` | `(ram, 0x3aff8c, 1), (unique, 0x100003e3, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3afdd0` | **INT_NOTEQUAL** | `(unique, 0x10000358, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x3afdd0` | **INT_NOTEQUAL** | `(unique, 0x10000371, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x3afdd0` | **INT_NOTEQUAL** | `(unique, 0x10000372, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x3afdd0` | **BOOL_OR** | `(unique, 0x100003e3, 1)` | `(unique, 0x100003e4, 1), (unique, 0x10000358, 1)` | Boolean OR |
| 30 | `0x3afdd0` | **BOOL_OR** | `(unique, 0x100003e4, 1)` | `(unique, 0x10000371, 1), (unique, 0x10000372, 1)` | Boolean OR |
| 31 | `0x3afdd0` | **COPY** | `(unique, 0x100006a9, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 32 | `0x3afdd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 33 | `0x3afdd8` | **CBRANCH** | `` | `(ram, 0x3afe40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3afddc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x3afddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3afde4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 37 | `0x3afde8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 38 | `0x3afdec` | **CBRANCH** | `` | `(ram, 0x3aff8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3afdec` | **COPY** | `(unique, 0x100006ad, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 40 | `0x3afdf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x3afdf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3afdf8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3afdfc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 44 | `0x3afe00` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x3afe00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3afe04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x3afe04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3afe08` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 49 | `0x3afe08` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 50 | `0x3afe08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3afe08` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3afe0c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x3afe0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3afe10` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x40a0, 8)` | Integer subtraction |
| 55 | `0x3afe14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 56 | `0x3afe14` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x3afe18` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 58 | `0x3afe1c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 59 | `0x3afe20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 60 | `0x3afe20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3afe24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 62 | `0x3afe28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 63 | `0x3afe28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 64 | `0x3afe28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3afe28` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3afe2c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 67 | `0x3afe30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x3afe30` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3afe34` | **CBRANCH** | `` | `(ram, 0x3afe48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3afe34` | **SUBPIECE** | `(unique, 0x10000363, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x3afe40` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 72 | `0x3afe44` | **BRANCH** | `` | `(ram, 0x3aff8c, 1)` | Unconditional jump to target address |
| 73 | `0x3afe48` | **PIECE** | `(unique, 0x100003c3, 16)` | `(unique, 0x100003cb, 8), (unique, 0x100003c3, 8)` | Concatenate two values into a larger one |
| 74 | `0x3afe48` | **PIECE** | `(unique, 0x100003d3, 16)` | `(unique, 0x100003db, 8), (unique, 0x100003d3, 8)` | Concatenate two values into a larger one |
| 75 | `0x3afe48` | **COPY** | `(unique, 0x100003cb, 8)` | `(const, 0x100030205040706, 8)` | Direct copy/assignment of a value |
| 76 | `0x3afe48` | **COPY** | `(unique, 0x100003c3, 8)` | `(const, 0x9080b0a0d0c0f0e, 8)` | Direct copy/assignment of a value |
| 77 | `0x3afe48` | **COPY** | `(unique, 0x100003db, 8)` | `(const, 0x100030205040706, 8)` | Direct copy/assignment of a value |
| 78 | `0x3afe48` | **COPY** | `(unique, 0x100003d3, 8)` | `(const, 0x9080b0a0d0c0f0e, 8)` | Direct copy/assignment of a value |
| 79 | `0x3afe4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 80 | `0x3afe4c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x3afe50` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer subtraction |
| 82 | `0x3afe54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x3afe54` | **CBRANCH** | `` | `(ram, 0x3afec4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3afe58` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x3afe5c` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 86 | `0x3afe60` | **PTRADD** | `(unique, 0x100006e9, 8)` | `(register, 0x4060, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3afe60` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006e9, 8)` | Type cast without changing bit representation |
| 88 | `0x3afe64` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4078, 8), (register, 0x4068, 8)` | Integer subtraction |
| 89 | `0x3afe68` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x1000039b, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 90 | `0x3afe6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x22800, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3afe70` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 92 | `0x3afe70` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x3afe74` | **COPY** | `(unique, 0x100006b9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 94 | `0x3afe78` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3afe78` | **LOAD** | `(unique, 0x10000137, 16)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 96 | `0x3afe78` | **MULTIEQUAL** | `(unique, 0x1000039b, 8)` | `(unique, 0x100006b9, 8), (unique, 0x100006c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3afe7c` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 98 | `0x3afe80` | **INT_ZEXT** | `(unique, 0x28ea00, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 99 | `0x3afe80` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0x4, 4), (unique, 0x28ea00, 16), (unique, 0x10000137, 16), (u...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x3afe84` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 101 | `0x3afe84` | **INT_ZEXT** | `(register, 0x5024, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 102 | `0x3afe84` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x3afe84` | **SUBPIECE** | `(register, 0x4802, 2)` | `(register, 0x5000, 16), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x3afe84` | **SUBPIECE** | `(register, 0x4804, 2)` | `(register, 0x5000, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x3afe84` | **SUBPIECE** | `(register, 0x4806, 2)` | `(register, 0x5000, 16), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x3afe84` | **INT_ZEXT** | `(register, 0x5028, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 107 | `0x3afe88` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x3afe88` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x3afe88` | **SUBPIECE** | `(register, 0x4802, 2)` | `(register, 0x5000, 16), (const, 0xa, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x3afe88` | **SUBPIECE** | `(register, 0x4804, 2)` | `(register, 0x5000, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x3afe88` | **SUBPIECE** | `(register, 0x4806, 2)` | `(register, 0x5000, 16), (const, 0xe, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x3afe8c` | **INT_LESS** | `(unique, 0xf3b00, 1)` | `(register, 0x5020, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 113 | `0x3afe8c` | **INT_2COMP** | `(register, 0x5060, 2)` | `(unique, 0x100001e9, 2)` | Two's complement negation (unary minus) |
| 114 | `0x3afe8c` | **INT_LESS** | `(unique, 0xf3e00, 1)` | `(register, 0x5024, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 115 | `0x3afe8c` | **INT_2COMP** | `(register, 0x5064, 2)` | `(unique, 0x100001ed, 2)` | Two's complement negation (unary minus) |
| 116 | `0x3afe8c` | **INT_LESS** | `(unique, 0xf4100, 1)` | `(register, 0x5028, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 117 | `0x3afe8c` | **INT_2COMP** | `(register, 0x5068, 2)` | `(unique, 0x10000321, 2)` | Two's complement negation (unary minus) |
| 118 | `0x3afe8c` | **INT_LESS** | `(unique, 0xf4400, 1)` | `(register, 0x502c, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 119 | `0x3afe8c` | **INT_2COMP** | `(register, 0x506c, 2)` | `(unique, 0x10000325, 2)` | Two's complement negation (unary minus) |
| 120 | `0x3afe8c` | **INT_ZEXT** | `(register, 0x502c, 4)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 121 | `0x3afe90` | **INT_SUB** | `(register, 0x5020, 2)` | `(register, 0x4800, 2), (unique, 0x10000363, 2)` | Integer subtraction |
| 122 | `0x3afe90` | **INT_SUB** | `(register, 0x5024, 2)` | `(register, 0x4802, 2), (unique, 0x10000363, 2)` | Integer subtraction |
| 123 | `0x3afe90` | **INT_SUB** | `(register, 0x5028, 2)` | `(register, 0x4804, 2), (unique, 0x10000363, 2)` | Integer subtraction |
| 124 | `0x3afe90` | **INT_SUB** | `(register, 0x502c, 2)` | `(register, 0x4806, 2), (unique, 0x10000363, 2)` | Integer subtraction |
| 125 | `0x3afe94` | **INT_LESS** | `(unique, 0xf3b00, 1)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 126 | `0x3afe94` | **INT_2COMP** | `(register, 0x5040, 2)` | `(unique, 0x10000201, 2)` | Two's complement negation (unary minus) |
| 127 | `0x3afe94` | **INT_LESS** | `(unique, 0xf3e00, 1)` | `(register, 0x5004, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 128 | `0x3afe94` | **INT_2COMP** | `(register, 0x5044, 2)` | `(unique, 0x10000205, 2)` | Two's complement negation (unary minus) |
| 129 | `0x3afe94` | **INT_LESS** | `(unique, 0xf4100, 1)` | `(register, 0x5008, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 130 | `0x3afe94` | **INT_2COMP** | `(register, 0x5048, 2)` | `(unique, 0x10000209, 2)` | Two's complement negation (unary minus) |
| 131 | `0x3afe94` | **INT_LESS** | `(unique, 0xf4400, 1)` | `(register, 0x500c, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 132 | `0x3afe94` | **INT_2COMP** | `(register, 0x504c, 2)` | `(unique, 0x1000020d, 2)` | Two's complement negation (unary minus) |
| 133 | `0x3afe94` | **INT_ZEXT** | `(register, 0x5004, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 134 | `0x3afe94` | **INT_ZEXT** | `(register, 0x5008, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 135 | `0x3afe94` | **INT_ZEXT** | `(register, 0x500c, 4)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 136 | `0x3afe98` | **INT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 137 | `0x3afe98` | **INT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 138 | `0x3afe98` | **INT_SUB** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 139 | `0x3afe98` | **INT_SUB** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 140 | `0x3afe98` | **INT_ZEXT** | `(register, 0x5004, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 141 | `0x3afe98` | **INT_ZEXT** | `(register, 0x5008, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 142 | `0x3afe98` | **INT_ZEXT** | `(register, 0x500c, 4)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 143 | `0x3afe9c` | **INT_ZEXT** | `(unique, 0x100001e9, 2)` | `(unique, 0xf3b00, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x3afe9c` | **INT_ZEXT** | `(unique, 0x100001ed, 2)` | `(unique, 0xf3e00, 1)` | Zero-extend integer to a larger bit-width |
| 145 | `0x3afe9c` | **INT_ZEXT** | `(unique, 0x10000321, 2)` | `(unique, 0xf4100, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x3afe9c` | **INT_ZEXT** | `(unique, 0x10000325, 2)` | `(unique, 0xf4400, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x3afea4` | **INT_ZEXT** | `(unique, 0x10000201, 2)` | `(unique, 0xf3b00, 1)` | Zero-extend integer to a larger bit-width |
| 148 | `0x3afea4` | **INT_ZEXT** | `(unique, 0x10000205, 2)` | `(unique, 0xf3e00, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x3afea4` | **INT_ZEXT** | `(unique, 0x10000209, 2)` | `(unique, 0xf4100, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x3afea4` | **INT_ZEXT** | `(unique, 0x1000020d, 2)` | `(unique, 0xf4400, 1)` | Zero-extend integer to a larger bit-width |
| 151 | `0x3afeac` | **INT_NEGATE** | `(register, 0x4800, 1)` | `(register, 0x5060, 1)` | Bitwise NOT (one's complement) |
| 152 | `0x3afeac` | **INT_NEGATE** | `(register, 0x4801, 1)` | `(register, 0x5061, 1)` | Bitwise NOT (one's complement) |
| 153 | `0x3afeac` | **INT_NEGATE** | `(register, 0x4802, 1)` | `(register, 0x5062, 1)` | Bitwise NOT (one's complement) |
| 154 | `0x3afeac` | **INT_NEGATE** | `(register, 0x4803, 1)` | `(register, 0x5063, 1)` | Bitwise NOT (one's complement) |
| 155 | `0x3afeac` | **INT_NEGATE** | `(register, 0x4804, 1)` | `(register, 0x5064, 1)` | Bitwise NOT (one's complement) |
| 156 | `0x3afeac` | **INT_NEGATE** | `(register, 0x4805, 1)` | `(register, 0x5065, 1)` | Bitwise NOT (one's complement) |
| 157 | `0x3afeac` | **INT_NEGATE** | `(register, 0x4806, 1)` | `(register, 0x5066, 1)` | Bitwise NOT (one's complement) |
| 158 | `0x3afeac` | **INT_NEGATE** | `(register, 0x4807, 1)` | `(register, 0x5067, 1)` | Bitwise NOT (one's complement) |
| 159 | `0x3afeac` | **INT_NEGATE** | `(register, 0x4808, 1)` | `(register, 0x5068, 1)` | Bitwise NOT (one's complement) |
| 160 | `0x3afeac` | **INT_NEGATE** | `(register, 0x4809, 1)` | `(register, 0x5069, 1)` | Bitwise NOT (one's complement) |
| 161 | `0x3afeac` | **INT_NEGATE** | `(register, 0x480a, 1)` | `(register, 0x506a, 1)` | Bitwise NOT (one's complement) |
| 162 | `0x3afeac` | **INT_NEGATE** | `(register, 0x480b, 1)` | `(register, 0x506b, 1)` | Bitwise NOT (one's complement) |
| 163 | `0x3afeac` | **INT_NEGATE** | `(register, 0x480c, 1)` | `(register, 0x506c, 1)` | Bitwise NOT (one's complement) |
| 164 | `0x3afeac` | **INT_NEGATE** | `(register, 0x480d, 1)` | `(register, 0x506d, 1)` | Bitwise NOT (one's complement) |
| 165 | `0x3afeac` | **INT_NEGATE** | `(register, 0x480e, 1)` | `(register, 0x506e, 1)` | Bitwise NOT (one's complement) |
| 166 | `0x3afeac` | **INT_NEGATE** | `(register, 0x480f, 1)` | `(register, 0x506f, 1)` | Bitwise NOT (one's complement) |
| 167 | `0x3afeac` | **INT_AND** | `(register, 0x5000, 1)` | `(register, 0x5020, 1), (register, 0x4800, 1)` | Bitwise AND |
| 168 | `0x3afeac` | **INT_AND** | `(register, 0x5001, 1)` | `(register, 0x5021, 1), (register, 0x4801, 1)` | Bitwise AND |
| 169 | `0x3afeac` | **INT_AND** | `(register, 0x5002, 1)` | `(register, 0x5022, 1), (register, 0x4802, 1)` | Bitwise AND |
| 170 | `0x3afeac` | **INT_AND** | `(register, 0x5003, 1)` | `(register, 0x5023, 1), (register, 0x4803, 1)` | Bitwise AND |
| 171 | `0x3afeac` | **INT_AND** | `(register, 0x5004, 1)` | `(register, 0x5024, 1), (register, 0x4804, 1)` | Bitwise AND |
| 172 | `0x3afeac` | **INT_AND** | `(register, 0x5005, 1)` | `(register, 0x5025, 1), (register, 0x4805, 1)` | Bitwise AND |
| 173 | `0x3afeac` | **INT_AND** | `(register, 0x5006, 1)` | `(register, 0x5026, 1), (register, 0x4806, 1)` | Bitwise AND |
| 174 | `0x3afeac` | **INT_AND** | `(register, 0x5007, 1)` | `(register, 0x5027, 1), (register, 0x4807, 1)` | Bitwise AND |
| 175 | `0x3afeac` | **INT_AND** | `(register, 0x5008, 1)` | `(register, 0x5028, 1), (register, 0x4808, 1)` | Bitwise AND |
| 176 | `0x3afeac` | **INT_AND** | `(register, 0x5009, 1)` | `(register, 0x5029, 1), (register, 0x4809, 1)` | Bitwise AND |
| 177 | `0x3afeac` | **INT_AND** | `(register, 0x500a, 1)` | `(register, 0x502a, 1), (register, 0x480a, 1)` | Bitwise AND |
| 178 | `0x3afeac` | **INT_AND** | `(register, 0x500b, 1)` | `(register, 0x502b, 1), (register, 0x480b, 1)` | Bitwise AND |
| 179 | `0x3afeac` | **INT_AND** | `(register, 0x500c, 1)` | `(register, 0x502c, 1), (register, 0x480c, 1)` | Bitwise AND |
| 180 | `0x3afeac` | **INT_AND** | `(register, 0x500d, 1)` | `(register, 0x502d, 1), (register, 0x480d, 1)` | Bitwise AND |
| 181 | `0x3afeac` | **INT_AND** | `(register, 0x500e, 1)` | `(register, 0x502e, 1), (register, 0x480e, 1)` | Bitwise AND |
| 182 | `0x3afeac` | **INT_AND** | `(register, 0x500f, 1)` | `(register, 0x502f, 1), (register, 0x480f, 1)` | Bitwise AND |
| 183 | `0x3afeac` | **PIECE** | `(register, 0x5000, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 184 | `0x3afeac` | **PIECE** | `(register, 0x5000, 3)` | `(register, 0x5002, 1), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 185 | `0x3afeac` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5003, 1), (register, 0x5000, 3)` | Concatenate two values into a larger one |
| 186 | `0x3afeac` | **PIECE** | `(register, 0x5000, 5)` | `(register, 0x5004, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 187 | `0x3afeac` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5005, 1), (register, 0x5000, 5)` | Concatenate two values into a larger one |
| 188 | `0x3afeac` | **PIECE** | `(register, 0x5000, 7)` | `(register, 0x5006, 1), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 189 | `0x3afeac` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5007, 1), (register, 0x5000, 7)` | Concatenate two values into a larger one |
| 190 | `0x3afeac` | **PIECE** | `(register, 0x5000, 9)` | `(register, 0x5008, 1), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 191 | `0x3afeac` | **PIECE** | `(register, 0x5000, 10)` | `(register, 0x5009, 1), (register, 0x5000, 9)` | Concatenate two values into a larger one |
| 192 | `0x3afeac` | **PIECE** | `(register, 0x5000, 11)` | `(register, 0x500a, 1), (register, 0x5000, 10)` | Concatenate two values into a larger one |
| 193 | `0x3afeac` | **PIECE** | `(register, 0x5000, 12)` | `(register, 0x500b, 1), (register, 0x5000, 11)` | Concatenate two values into a larger one |
| 194 | `0x3afeac` | **PIECE** | `(register, 0x5000, 13)` | `(register, 0x500c, 1), (register, 0x5000, 12)` | Concatenate two values into a larger one |
| 195 | `0x3afeac` | **PIECE** | `(register, 0x5000, 14)` | `(register, 0x500d, 1), (register, 0x5000, 13)` | Concatenate two values into a larger one |
| 196 | `0x3afeac` | **PIECE** | `(register, 0x5000, 15)` | `(register, 0x500e, 1), (register, 0x5000, 14)` | Concatenate two values into a larger one |
| 197 | `0x3afeac` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x500f, 1), (register, 0x5000, 15)` | Concatenate two values into a larger one |
| 198 | `0x3afeac` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x3afeac` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10000639, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x3afeac` | **SUBPIECE** | `(register, 0x5022, 1)` | `(register, 0x5024, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x3afeac` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x1000063b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x3afeac` | **SUBPIECE** | `(register, 0x5024, 1)` | `(register, 0x5028, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x3afeac` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000063d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x3afeac` | **SUBPIECE** | `(register, 0x5026, 1)` | `(register, 0x502c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x3afeac` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x1000063f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x3afeac` | **SUBPIECE** | `(register, 0x5028, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x3afeac` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x10000641, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x3afeac` | **SUBPIECE** | `(register, 0x502a, 1)` | `(register, 0x5004, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x3afeac` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10000645, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x3afeac` | **SUBPIECE** | `(register, 0x502c, 1)` | `(register, 0x5008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x3afeac` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10000649, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x3afeac` | **SUBPIECE** | `(register, 0x502e, 1)` | `(register, 0x500c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 213 | `0x3afeac` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x1000064d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x3afeac` | **SUBPIECE** | `(register, 0x5060, 1)` | `(register, 0x5060, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x3afeac` | **SUBPIECE** | `(register, 0x5061, 1)` | `(unique, 0x10000651, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x3afeac` | **SUBPIECE** | `(register, 0x5062, 1)` | `(register, 0x5064, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x3afeac` | **SUBPIECE** | `(register, 0x5063, 1)` | `(unique, 0x10000653, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x3afeac` | **SUBPIECE** | `(register, 0x5064, 1)` | `(register, 0x5068, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x3afeac` | **SUBPIECE** | `(register, 0x5065, 1)` | `(unique, 0x10000655, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x3afeac` | **SUBPIECE** | `(register, 0x5066, 1)` | `(register, 0x506c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x3afeac` | **SUBPIECE** | `(register, 0x5067, 1)` | `(unique, 0x10000657, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x3afeac` | **SUBPIECE** | `(register, 0x5068, 1)` | `(register, 0x5040, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x3afeac` | **SUBPIECE** | `(register, 0x5069, 1)` | `(unique, 0x10000659, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x3afeac` | **SUBPIECE** | `(register, 0x506a, 1)` | `(register, 0x5044, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x3afeac` | **SUBPIECE** | `(register, 0x506b, 1)` | `(unique, 0x1000065b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x3afeac` | **SUBPIECE** | `(register, 0x506c, 1)` | `(register, 0x5048, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x3afeac` | **SUBPIECE** | `(register, 0x506d, 1)` | `(unique, 0x1000065d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x3afeac` | **SUBPIECE** | `(register, 0x506e, 1)` | `(register, 0x504c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 229 | `0x3afeac` | **SUBPIECE** | `(register, 0x506f, 1)` | `(unique, 0x1000065f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x10000639, 2)` | `(unique, 0x10000701, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 231 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x1000063b, 2)` | `(unique, 0x10000703, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 232 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x1000063d, 2)` | `(unique, 0x10000705, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 233 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x1000063f, 2)` | `(unique, 0x10000707, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 234 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x10000641, 4)` | `(unique, 0x10000709, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 235 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x10000645, 4)` | `(unique, 0x1000070d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 236 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x10000649, 4)` | `(unique, 0x10000711, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 237 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x1000064d, 4)` | `(unique, 0x10000715, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 238 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x10000651, 2)` | `(unique, 0x100006f1, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 239 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x10000653, 2)` | `(unique, 0x100006f3, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x10000655, 2)` | `(unique, 0x100006f5, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 241 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x10000657, 2)` | `(unique, 0x100006f7, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 242 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x10000659, 2)` | `(unique, 0x100006f9, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 243 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x1000065b, 2)` | `(unique, 0x100006fb, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 244 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x1000065d, 2)` | `(unique, 0x100006fd, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 245 | `0x3afeac` | **INT_RIGHT** | `(unique, 0x1000065f, 2)` | `(unique, 0x100006ff, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 246 | `0x3afeac` | **CAST** | `(unique, 0x100006f1, 2)` | `(register, 0x5060, 2)` | Type cast without changing bit representation |
| 247 | `0x3afeac` | **CAST** | `(unique, 0x100006f3, 2)` | `(register, 0x5064, 2)` | Type cast without changing bit representation |
| 248 | `0x3afeac` | **CAST** | `(unique, 0x100006f5, 2)` | `(register, 0x5068, 2)` | Type cast without changing bit representation |
| 249 | `0x3afeac` | **CAST** | `(unique, 0x100006f7, 2)` | `(register, 0x506c, 2)` | Type cast without changing bit representation |
| 250 | `0x3afeac` | **CAST** | `(unique, 0x100006f9, 2)` | `(register, 0x5040, 2)` | Type cast without changing bit representation |
| 251 | `0x3afeac` | **CAST** | `(unique, 0x100006fb, 2)` | `(register, 0x5044, 2)` | Type cast without changing bit representation |
| 252 | `0x3afeac` | **CAST** | `(unique, 0x100006fd, 2)` | `(register, 0x5048, 2)` | Type cast without changing bit representation |
| 253 | `0x3afeac` | **CAST** | `(unique, 0x100006ff, 2)` | `(register, 0x504c, 2)` | Type cast without changing bit representation |
| 254 | `0x3afeac` | **CAST** | `(unique, 0x10000701, 2)` | `(register, 0x5020, 2)` | Type cast without changing bit representation |
| 255 | `0x3afeac` | **CAST** | `(unique, 0x10000703, 2)` | `(register, 0x5024, 2)` | Type cast without changing bit representation |
| 256 | `0x3afeac` | **CAST** | `(unique, 0x10000705, 2)` | `(register, 0x5028, 2)` | Type cast without changing bit representation |
| 257 | `0x3afeac` | **CAST** | `(unique, 0x10000707, 2)` | `(register, 0x502c, 2)` | Type cast without changing bit representation |
| 258 | `0x3afeac` | **CAST** | `(unique, 0x10000709, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 259 | `0x3afeac` | **CAST** | `(unique, 0x1000070d, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 260 | `0x3afeac` | **CAST** | `(unique, 0x10000711, 4)` | `(register, 0x5008, 4)` | Type cast without changing bit representation |
| 261 | `0x3afeac` | **CAST** | `(unique, 0x10000715, 4)` | `(register, 0x500c, 4)` | Type cast without changing bit representation |
| 262 | `0x3afeb0` | **INT_ZEXT** | `(unique, 0x28ea00, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 263 | `0x3afeb0` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0x4, 4), (unique, 0x28ea00, 16), (register, 0x5000, 16), (uni...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 264 | `0x3afeb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000719, 8), (register, 0x5008, 8)` | Store value to memory address |
| 265 | `0x3afeb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000721, 8), (register, 0x5000, 8)` | Store value to memory address |
| 266 | `0x3afeb4` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 267 | `0x3afeb4` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x3afeb4` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3afeb4` | **PTRADD** | `(unique, 0x1000048d, 8)` | `(unique, 0x1000039b, 8), (const, 0xffffffffffffffff, 8), (const, 0x10...` | Pointer arithmetic with element-size scaling |
| 270 | `0x3afeb4` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x1000048d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3afeb4` | **PTRADD** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000495, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3afeb4` | **CAST** | `(unique, 0x10000719, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 273 | `0x3afeb4` | **CAST** | `(unique, 0x10000721, 8)` | `(unique, 0x10000485, 8)` | Type cast without changing bit representation |
| 274 | `0x3afebc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 275 | `0x3afebc` | **CBRANCH** | `` | `(ram, 0x3afe78, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 276 | `0x3afebc` | **COPY** | `(unique, 0x100006c1, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 277 | `0x3afec0` | **INT_NOTEQUAL** | `(unique, 0x100005a9, 1)` | `(unique, 0x100005bb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 278 | `0x3afec0` | **CBRANCH** | `` | `(ram, 0x3afee4, 1), (unique, 0x100005a9, 1)` | Conditional branch based on boolean condition |
| 279 | `0x3afec0` | **MULTIEQUAL** | `(unique, 0x1000059d, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3afec0` | **MULTIEQUAL** | `(unique, 0x100005a5, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3afec0` | **MULTIEQUAL** | `(unique, 0x100005bb, 4)` | `(unique, 0x100006c9, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3afec4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x3afec8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 284 | `0x3afec8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100005a5, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3afec8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000059d, 8), (unique, 0x22800, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3afecc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 287 | `0x3afed0` | **INT_SUB** | `(unique, 0x79a00, 2)` | `(unique, 0x4a500, 2), (unique, 0x10000363, 2)` | Integer subtraction |
| 288 | `0x3afed0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 289 | `0x3afed4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 290 | `0x3afed4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 291 | `0x3afed4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 292 | `0x3afed8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100003ea, 1)` | Conditional branch based on boolean condition |
| 293 | `0x3afed8` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 294 | `0x3afed8` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100006b1, 2), (unique, 0x100006b3, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3afed8` | **BOOL_OR** | `(unique, 0x100003ea, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 296 | `0x3afed8` | **COPY** | `(unique, 0x100006b1, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 297 | `0x3afed8` | **COPY** | `(unique, 0x100006b3, 2)` | `(unique, 0x79a00, 2)` | Direct copy/assignment of a value |
| 298 | `0x3afedc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 299 | `0x3afee0` | **COPY** | `(unique, 0x100006c9, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 300 | `0x3afee4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x3afee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x3afee8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 303 | `0x3afef0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x3afef4` | **CBRANCH** | `` | `(ram, 0x3aff68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 305 | `0x3afef4` | **COPY** | `(unique, 0x100006e1, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 306 | `0x3afef8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 307 | `0x3afef8` | **CBRANCH** | `` | `(ram, 0x3aff68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 308 | `0x3aff00` | **PTRADD** | `(unique, 0x10000729, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x3aff00` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000729, 8)` | Type cast without changing bit representation |
| 310 | `0x3aff0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x3aff10` | **COPY** | `(unique, 0x10000691, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 312 | `0x3aff10` | **COPY** | `(unique, 0x10000699, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 313 | `0x3aff14` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000691, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3aff14` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000699, 8), (unique, 0x100006a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3aff14` | **LOAD** | `(unique, 0x10000235, 16)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 316 | `0x3aff14` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x3aff18` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 318 | `0x3aff1c` | **INT_ZEXT** | `(unique, 0x28ea00, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 319 | `0x3aff1c` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0x4, 4), (unique, 0x28ea00, 16), (unique, 0x10000235, 16), (u...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 320 | `0x3aff1c` | **PIECE** | `(unique, 0x10000073, 16)` | `(unique, 0x1000007b, 8), (unique, 0x10000073, 8)` | Concatenate two values into a larger one |
| 321 | `0x3aff1c` | **COPY** | `(unique, 0x1000007b, 8)` | `(const, 0x100030205040706, 8)` | Direct copy/assignment of a value |
| 322 | `0x3aff1c` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x9080b0a0d0c0f0e, 8)` | Direct copy/assignment of a value |
| 323 | `0x3aff20` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 324 | `0x3aff20` | **INT_ZEXT** | `(register, 0x5024, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 325 | `0x3aff20` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x3aff20` | **SUBPIECE** | `(register, 0x4802, 2)` | `(register, 0x5000, 16), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 327 | `0x3aff20` | **SUBPIECE** | `(register, 0x4804, 2)` | `(register, 0x5000, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x3aff20` | **SUBPIECE** | `(register, 0x4806, 2)` | `(register, 0x5000, 16), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x3aff20` | **INT_ZEXT** | `(register, 0x5028, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 330 | `0x3aff24` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x4800, 2)` | Zero-extend integer to a larger bit-width |
| 331 | `0x3aff24` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 332 | `0x3aff24` | **SUBPIECE** | `(register, 0x4802, 2)` | `(register, 0x5000, 16), (const, 0xa, 4)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x3aff24` | **SUBPIECE** | `(register, 0x4804, 2)` | `(register, 0x5000, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x3aff24` | **SUBPIECE** | `(register, 0x4806, 2)` | `(register, 0x5000, 16), (const, 0xe, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x3aff28` | **INT_LESS** | `(unique, 0xf3b00, 1)` | `(register, 0x5020, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 336 | `0x3aff28` | **INT_2COMP** | `(register, 0x5060, 2)` | `(unique, 0x100002d7, 2)` | Two's complement negation (unary minus) |
| 337 | `0x3aff28` | **INT_LESS** | `(unique, 0xf3e00, 1)` | `(register, 0x5024, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 338 | `0x3aff28` | **INT_2COMP** | `(register, 0x5064, 2)` | `(unique, 0x100002db, 2)` | Two's complement negation (unary minus) |
| 339 | `0x3aff28` | **INT_LESS** | `(unique, 0xf4100, 1)` | `(register, 0x5028, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 340 | `0x3aff28` | **INT_2COMP** | `(register, 0x5068, 2)` | `(unique, 0x1000033b, 2)` | Two's complement negation (unary minus) |
| 341 | `0x3aff28` | **INT_LESS** | `(unique, 0xf4400, 1)` | `(register, 0x502c, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 342 | `0x3aff28` | **INT_2COMP** | `(register, 0x506c, 2)` | `(unique, 0x1000033f, 2)` | Two's complement negation (unary minus) |
| 343 | `0x3aff28` | **INT_ZEXT** | `(register, 0x502c, 4)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 344 | `0x3aff2c` | **INT_SUB** | `(register, 0x5020, 2)` | `(register, 0x4800, 2), (unique, 0x10000363, 2)` | Integer subtraction |
| 345 | `0x3aff2c` | **INT_SUB** | `(register, 0x5024, 2)` | `(register, 0x4802, 2), (unique, 0x10000363, 2)` | Integer subtraction |
| 346 | `0x3aff2c` | **INT_SUB** | `(register, 0x5028, 2)` | `(register, 0x4804, 2), (unique, 0x10000363, 2)` | Integer subtraction |
| 347 | `0x3aff2c` | **INT_SUB** | `(register, 0x502c, 2)` | `(register, 0x4806, 2), (unique, 0x10000363, 2)` | Integer subtraction |
| 348 | `0x3aff30` | **INT_LESS** | `(unique, 0xf3b00, 1)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 349 | `0x3aff30` | **INT_2COMP** | `(register, 0x5040, 2)` | `(unique, 0x100002ef, 2)` | Two's complement negation (unary minus) |
| 350 | `0x3aff30` | **INT_LESS** | `(unique, 0xf3e00, 1)` | `(register, 0x5004, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 351 | `0x3aff30` | **INT_2COMP** | `(register, 0x5044, 2)` | `(unique, 0x100002f3, 2)` | Two's complement negation (unary minus) |
| 352 | `0x3aff30` | **INT_LESS** | `(unique, 0xf4100, 1)` | `(register, 0x5008, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 353 | `0x3aff30` | **INT_2COMP** | `(register, 0x5048, 2)` | `(unique, 0x100002f7, 2)` | Two's complement negation (unary minus) |
| 354 | `0x3aff30` | **INT_LESS** | `(unique, 0xf4400, 1)` | `(register, 0x500c, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 355 | `0x3aff30` | **INT_2COMP** | `(register, 0x504c, 2)` | `(unique, 0x100002fb, 2)` | Two's complement negation (unary minus) |
| 356 | `0x3aff30` | **INT_ZEXT** | `(register, 0x5004, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 357 | `0x3aff30` | **INT_ZEXT** | `(register, 0x5008, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 358 | `0x3aff30` | **INT_ZEXT** | `(register, 0x500c, 4)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 359 | `0x3aff34` | **INT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 360 | `0x3aff34` | **INT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 361 | `0x3aff34` | **INT_SUB** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 362 | `0x3aff34` | **INT_SUB** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 363 | `0x3aff34` | **INT_ZEXT** | `(register, 0x5004, 4)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 364 | `0x3aff34` | **INT_ZEXT** | `(register, 0x5008, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 365 | `0x3aff34` | **INT_ZEXT** | `(register, 0x500c, 4)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 366 | `0x3aff38` | **INT_ZEXT** | `(unique, 0x100002d7, 2)` | `(unique, 0xf3b00, 1)` | Zero-extend integer to a larger bit-width |
| 367 | `0x3aff38` | **INT_ZEXT** | `(unique, 0x100002db, 2)` | `(unique, 0xf3e00, 1)` | Zero-extend integer to a larger bit-width |
| 368 | `0x3aff38` | **INT_ZEXT** | `(unique, 0x1000033b, 2)` | `(unique, 0xf4100, 1)` | Zero-extend integer to a larger bit-width |
| 369 | `0x3aff38` | **INT_ZEXT** | `(unique, 0x1000033f, 2)` | `(unique, 0xf4400, 1)` | Zero-extend integer to a larger bit-width |
| 370 | `0x3aff40` | **INT_ZEXT** | `(unique, 0x100002ef, 2)` | `(unique, 0xf3b00, 1)` | Zero-extend integer to a larger bit-width |
| 371 | `0x3aff40` | **INT_ZEXT** | `(unique, 0x100002f3, 2)` | `(unique, 0xf3e00, 1)` | Zero-extend integer to a larger bit-width |
| 372 | `0x3aff40` | **INT_ZEXT** | `(unique, 0x100002f7, 2)` | `(unique, 0xf4100, 1)` | Zero-extend integer to a larger bit-width |
| 373 | `0x3aff40` | **INT_ZEXT** | `(unique, 0x100002fb, 2)` | `(unique, 0xf4400, 1)` | Zero-extend integer to a larger bit-width |
| 374 | `0x3aff48` | **INT_NEGATE** | `(register, 0x4800, 1)` | `(register, 0x5060, 1)` | Bitwise NOT (one's complement) |
| 375 | `0x3aff48` | **INT_NEGATE** | `(register, 0x4801, 1)` | `(register, 0x5061, 1)` | Bitwise NOT (one's complement) |
| 376 | `0x3aff48` | **INT_NEGATE** | `(register, 0x4802, 1)` | `(register, 0x5062, 1)` | Bitwise NOT (one's complement) |
| 377 | `0x3aff48` | **INT_NEGATE** | `(register, 0x4803, 1)` | `(register, 0x5063, 1)` | Bitwise NOT (one's complement) |
| 378 | `0x3aff48` | **INT_NEGATE** | `(register, 0x4804, 1)` | `(register, 0x5064, 1)` | Bitwise NOT (one's complement) |
| 379 | `0x3aff48` | **INT_NEGATE** | `(register, 0x4805, 1)` | `(register, 0x5065, 1)` | Bitwise NOT (one's complement) |
| 380 | `0x3aff48` | **INT_NEGATE** | `(register, 0x4806, 1)` | `(register, 0x5066, 1)` | Bitwise NOT (one's complement) |
| 381 | `0x3aff48` | **INT_NEGATE** | `(register, 0x4807, 1)` | `(register, 0x5067, 1)` | Bitwise NOT (one's complement) |
| 382 | `0x3aff48` | **INT_NEGATE** | `(register, 0x4808, 1)` | `(register, 0x5068, 1)` | Bitwise NOT (one's complement) |
| 383 | `0x3aff48` | **INT_NEGATE** | `(register, 0x4809, 1)` | `(register, 0x5069, 1)` | Bitwise NOT (one's complement) |
| 384 | `0x3aff48` | **INT_NEGATE** | `(register, 0x480a, 1)` | `(register, 0x506a, 1)` | Bitwise NOT (one's complement) |
| 385 | `0x3aff48` | **INT_NEGATE** | `(register, 0x480b, 1)` | `(register, 0x506b, 1)` | Bitwise NOT (one's complement) |
| 386 | `0x3aff48` | **INT_NEGATE** | `(register, 0x480c, 1)` | `(register, 0x506c, 1)` | Bitwise NOT (one's complement) |
| 387 | `0x3aff48` | **INT_NEGATE** | `(register, 0x480d, 1)` | `(register, 0x506d, 1)` | Bitwise NOT (one's complement) |
| 388 | `0x3aff48` | **INT_NEGATE** | `(register, 0x480e, 1)` | `(register, 0x506e, 1)` | Bitwise NOT (one's complement) |
| 389 | `0x3aff48` | **INT_NEGATE** | `(register, 0x480f, 1)` | `(register, 0x506f, 1)` | Bitwise NOT (one's complement) |
| 390 | `0x3aff48` | **INT_AND** | `(register, 0x5000, 1)` | `(register, 0x5020, 1), (register, 0x4800, 1)` | Bitwise AND |
| 391 | `0x3aff48` | **INT_AND** | `(register, 0x5001, 1)` | `(register, 0x5021, 1), (register, 0x4801, 1)` | Bitwise AND |
| 392 | `0x3aff48` | **INT_AND** | `(register, 0x5002, 1)` | `(register, 0x5022, 1), (register, 0x4802, 1)` | Bitwise AND |
| 393 | `0x3aff48` | **INT_AND** | `(register, 0x5003, 1)` | `(register, 0x5023, 1), (register, 0x4803, 1)` | Bitwise AND |
| 394 | `0x3aff48` | **INT_AND** | `(register, 0x5004, 1)` | `(register, 0x5024, 1), (register, 0x4804, 1)` | Bitwise AND |
| 395 | `0x3aff48` | **INT_AND** | `(register, 0x5005, 1)` | `(register, 0x5025, 1), (register, 0x4805, 1)` | Bitwise AND |
| 396 | `0x3aff48` | **INT_AND** | `(register, 0x5006, 1)` | `(register, 0x5026, 1), (register, 0x4806, 1)` | Bitwise AND |
| 397 | `0x3aff48` | **INT_AND** | `(register, 0x5007, 1)` | `(register, 0x5027, 1), (register, 0x4807, 1)` | Bitwise AND |
| 398 | `0x3aff48` | **INT_AND** | `(register, 0x5008, 1)` | `(register, 0x5028, 1), (register, 0x4808, 1)` | Bitwise AND |
| 399 | `0x3aff48` | **INT_AND** | `(register, 0x5009, 1)` | `(register, 0x5029, 1), (register, 0x4809, 1)` | Bitwise AND |
| 400 | `0x3aff48` | **INT_AND** | `(register, 0x500a, 1)` | `(register, 0x502a, 1), (register, 0x480a, 1)` | Bitwise AND |
| 401 | `0x3aff48` | **INT_AND** | `(register, 0x500b, 1)` | `(register, 0x502b, 1), (register, 0x480b, 1)` | Bitwise AND |
| 402 | `0x3aff48` | **INT_AND** | `(register, 0x500c, 1)` | `(register, 0x502c, 1), (register, 0x480c, 1)` | Bitwise AND |
| 403 | `0x3aff48` | **INT_AND** | `(register, 0x500d, 1)` | `(register, 0x502d, 1), (register, 0x480d, 1)` | Bitwise AND |
| 404 | `0x3aff48` | **INT_AND** | `(register, 0x500e, 1)` | `(register, 0x502e, 1), (register, 0x480e, 1)` | Bitwise AND |
| 405 | `0x3aff48` | **INT_AND** | `(register, 0x500f, 1)` | `(register, 0x502f, 1), (register, 0x480f, 1)` | Bitwise AND |
| 406 | `0x3aff48` | **PIECE** | `(register, 0x5000, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 407 | `0x3aff48` | **PIECE** | `(register, 0x5000, 3)` | `(register, 0x5002, 1), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 408 | `0x3aff48` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5003, 1), (register, 0x5000, 3)` | Concatenate two values into a larger one |
| 409 | `0x3aff48` | **PIECE** | `(register, 0x5000, 5)` | `(register, 0x5004, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 410 | `0x3aff48` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5005, 1), (register, 0x5000, 5)` | Concatenate two values into a larger one |
| 411 | `0x3aff48` | **PIECE** | `(register, 0x5000, 7)` | `(register, 0x5006, 1), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 412 | `0x3aff48` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5007, 1), (register, 0x5000, 7)` | Concatenate two values into a larger one |
| 413 | `0x3aff48` | **PIECE** | `(register, 0x5000, 9)` | `(register, 0x5008, 1), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 414 | `0x3aff48` | **PIECE** | `(register, 0x5000, 10)` | `(register, 0x5009, 1), (register, 0x5000, 9)` | Concatenate two values into a larger one |
| 415 | `0x3aff48` | **PIECE** | `(register, 0x5000, 11)` | `(register, 0x500a, 1), (register, 0x5000, 10)` | Concatenate two values into a larger one |
| 416 | `0x3aff48` | **PIECE** | `(register, 0x5000, 12)` | `(register, 0x500b, 1), (register, 0x5000, 11)` | Concatenate two values into a larger one |
| 417 | `0x3aff48` | **PIECE** | `(register, 0x5000, 13)` | `(register, 0x500c, 1), (register, 0x5000, 12)` | Concatenate two values into a larger one |
| 418 | `0x3aff48` | **PIECE** | `(register, 0x5000, 14)` | `(register, 0x500d, 1), (register, 0x5000, 13)` | Concatenate two values into a larger one |
| 419 | `0x3aff48` | **PIECE** | `(register, 0x5000, 15)` | `(register, 0x500e, 1), (register, 0x5000, 14)` | Concatenate two values into a larger one |
| 420 | `0x3aff48` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x500f, 1), (register, 0x5000, 15)` | Concatenate two values into a larger one |
| 421 | `0x3aff48` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 422 | `0x3aff48` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10000661, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 423 | `0x3aff48` | **SUBPIECE** | `(register, 0x5022, 1)` | `(register, 0x5024, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 424 | `0x3aff48` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10000663, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 425 | `0x3aff48` | **SUBPIECE** | `(register, 0x5024, 1)` | `(register, 0x5028, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 426 | `0x3aff48` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x10000665, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 427 | `0x3aff48` | **SUBPIECE** | `(register, 0x5026, 1)` | `(register, 0x502c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x3aff48` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x10000667, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 429 | `0x3aff48` | **SUBPIECE** | `(register, 0x5028, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 430 | `0x3aff48` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x10000669, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 431 | `0x3aff48` | **SUBPIECE** | `(register, 0x502a, 1)` | `(register, 0x5004, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 432 | `0x3aff48` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x1000066d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x3aff48` | **SUBPIECE** | `(register, 0x502c, 1)` | `(register, 0x5008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x3aff48` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10000671, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 435 | `0x3aff48` | **SUBPIECE** | `(register, 0x502e, 1)` | `(register, 0x500c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 436 | `0x3aff48` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x10000675, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 437 | `0x3aff48` | **SUBPIECE** | `(register, 0x5060, 1)` | `(register, 0x5060, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 438 | `0x3aff48` | **SUBPIECE** | `(register, 0x5061, 1)` | `(unique, 0x10000679, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 439 | `0x3aff48` | **SUBPIECE** | `(register, 0x5062, 1)` | `(register, 0x5064, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 440 | `0x3aff48` | **SUBPIECE** | `(register, 0x5063, 1)` | `(unique, 0x1000067b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 441 | `0x3aff48` | **SUBPIECE** | `(register, 0x5064, 1)` | `(register, 0x5068, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 442 | `0x3aff48` | **SUBPIECE** | `(register, 0x5065, 1)` | `(unique, 0x1000067d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 443 | `0x3aff48` | **SUBPIECE** | `(register, 0x5066, 1)` | `(register, 0x506c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 444 | `0x3aff48` | **SUBPIECE** | `(register, 0x5067, 1)` | `(unique, 0x1000067f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 445 | `0x3aff48` | **SUBPIECE** | `(register, 0x5068, 1)` | `(register, 0x5040, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 446 | `0x3aff48` | **SUBPIECE** | `(register, 0x5069, 1)` | `(unique, 0x10000681, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 447 | `0x3aff48` | **SUBPIECE** | `(register, 0x506a, 1)` | `(register, 0x5044, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 448 | `0x3aff48` | **SUBPIECE** | `(register, 0x506b, 1)` | `(unique, 0x10000683, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 449 | `0x3aff48` | **SUBPIECE** | `(register, 0x506c, 1)` | `(register, 0x5048, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 450 | `0x3aff48` | **SUBPIECE** | `(register, 0x506d, 1)` | `(unique, 0x10000685, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 451 | `0x3aff48` | **SUBPIECE** | `(register, 0x506e, 1)` | `(register, 0x504c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 452 | `0x3aff48` | **SUBPIECE** | `(register, 0x506f, 1)` | `(unique, 0x10000687, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 453 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x10000661, 2)` | `(unique, 0x10000741, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 454 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x10000663, 2)` | `(unique, 0x10000743, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 455 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x10000665, 2)` | `(unique, 0x10000745, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 456 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x10000667, 2)` | `(unique, 0x10000747, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 457 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x10000669, 4)` | `(unique, 0x10000749, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 458 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x1000066d, 4)` | `(unique, 0x1000074d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 459 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x10000671, 4)` | `(unique, 0x10000751, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 460 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x10000675, 4)` | `(unique, 0x10000755, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 461 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x10000679, 2)` | `(unique, 0x10000731, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 462 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x1000067b, 2)` | `(unique, 0x10000733, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 463 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x1000067d, 2)` | `(unique, 0x10000735, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 464 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x1000067f, 2)` | `(unique, 0x10000737, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 465 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x10000681, 2)` | `(unique, 0x10000739, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 466 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x10000683, 2)` | `(unique, 0x1000073b, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 467 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x10000685, 2)` | `(unique, 0x1000073d, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 468 | `0x3aff48` | **INT_RIGHT** | `(unique, 0x10000687, 2)` | `(unique, 0x1000073f, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 469 | `0x3aff48` | **CAST** | `(unique, 0x10000731, 2)` | `(register, 0x5060, 2)` | Type cast without changing bit representation |
| 470 | `0x3aff48` | **CAST** | `(unique, 0x10000733, 2)` | `(register, 0x5064, 2)` | Type cast without changing bit representation |
| 471 | `0x3aff48` | **CAST** | `(unique, 0x10000735, 2)` | `(register, 0x5068, 2)` | Type cast without changing bit representation |
| 472 | `0x3aff48` | **CAST** | `(unique, 0x10000737, 2)` | `(register, 0x506c, 2)` | Type cast without changing bit representation |
| 473 | `0x3aff48` | **CAST** | `(unique, 0x10000739, 2)` | `(register, 0x5040, 2)` | Type cast without changing bit representation |
| 474 | `0x3aff48` | **CAST** | `(unique, 0x1000073b, 2)` | `(register, 0x5044, 2)` | Type cast without changing bit representation |
| 475 | `0x3aff48` | **CAST** | `(unique, 0x1000073d, 2)` | `(register, 0x5048, 2)` | Type cast without changing bit representation |
| 476 | `0x3aff48` | **CAST** | `(unique, 0x1000073f, 2)` | `(register, 0x504c, 2)` | Type cast without changing bit representation |
| 477 | `0x3aff48` | **CAST** | `(unique, 0x10000741, 2)` | `(register, 0x5020, 2)` | Type cast without changing bit representation |
| 478 | `0x3aff48` | **CAST** | `(unique, 0x10000743, 2)` | `(register, 0x5024, 2)` | Type cast without changing bit representation |
| 479 | `0x3aff48` | **CAST** | `(unique, 0x10000745, 2)` | `(register, 0x5028, 2)` | Type cast without changing bit representation |
| 480 | `0x3aff48` | **CAST** | `(unique, 0x10000747, 2)` | `(register, 0x502c, 2)` | Type cast without changing bit representation |
| 481 | `0x3aff48` | **CAST** | `(unique, 0x10000749, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 482 | `0x3aff48` | **CAST** | `(unique, 0x1000074d, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 483 | `0x3aff48` | **CAST** | `(unique, 0x10000751, 4)` | `(register, 0x5008, 4)` | Type cast without changing bit representation |
| 484 | `0x3aff48` | **CAST** | `(unique, 0x10000755, 4)` | `(register, 0x500c, 4)` | Type cast without changing bit representation |
| 485 | `0x3aff4c` | **INT_ZEXT** | `(unique, 0x28ea00, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 486 | `0x3aff4c` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0x4, 4), (unique, 0x28ea00, 16), (register, 0x5000, 16), (uni...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 487 | `0x3aff4c` | **PIECE** | `(unique, 0x10000083, 16)` | `(unique, 0x1000008b, 8), (unique, 0x10000083, 8)` | Concatenate two values into a larger one |
| 488 | `0x3aff4c` | **COPY** | `(unique, 0x1000008b, 8)` | `(const, 0x100030205040706, 8)` | Direct copy/assignment of a value |
| 489 | `0x3aff4c` | **COPY** | `(unique, 0x10000083, 8)` | `(const, 0x9080b0a0d0c0f0e, 8)` | Direct copy/assignment of a value |
| 490 | `0x3aff50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000759, 8), (register, 0x5008, 8)` | Store value to memory address |
| 491 | `0x3aff50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000761, 8), (register, 0x5000, 8)` | Store value to memory address |
| 492 | `0x3aff50` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 493 | `0x3aff50` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 494 | `0x3aff50` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x3aff50` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x3aff50` | **PTRADD** | `(unique, 0x10000043, 8)` | `(unique, 0x100004dd, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x3aff50` | **CAST** | `(unique, 0x10000759, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 498 | `0x3aff50` | **CAST** | `(unique, 0x10000761, 8)` | `(unique, 0x100004d5, 8)` | Type cast without changing bit representation |
| 499 | `0x3aff58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 500 | `0x3aff58` | **CBRANCH** | `` | `(ram, 0x3aff14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 501 | `0x3aff58` | **COPY** | `(unique, 0x100006a1, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 502 | `0x3aff58` | **COPY** | `(unique, 0x100006d1, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 503 | `0x3aff58` | **COPY** | `(unique, 0x100006d9, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 504 | `0x3aff64` | **INT_NOTEQUAL** | `(unique, 0x100005ba, 1)` | `(unique, 0x100005c3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 505 | `0x3aff64` | **CBRANCH** | `` | `(ram, 0x3aff88, 1), (unique, 0x100005ba, 1)` | Conditional branch based on boolean condition |
| 506 | `0x3aff64` | **MULTIEQUAL** | `(unique, 0x100005aa, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x3aff64` | **MULTIEQUAL** | `(unique, 0x100005bf, 4)` | `(unique, 0x100006cd, 4), (unique, 0x100006d1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x3aff64` | **MULTIEQUAL** | `(unique, 0x100005c3, 4)` | `(unique, 0x100006d5, 4), (unique, 0x100006d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x3aff64` | **COPY** | `(unique, 0x100006dd, 4)` | `(unique, 0x100005bf, 4)` | Direct copy/assignment of a value |
| 510 | `0x3aff68` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x3aff6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 512 | `0x3aff6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100005aa, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x3aff6c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100006dd, 4), (unique, 0x100006e1, 4), (unique, 0x100006e1...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x3aff70` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 515 | `0x3aff74` | **INT_SUB** | `(unique, 0x79a00, 2)` | `(unique, 0x4a500, 2), (unique, 0x10000363, 2)` | Integer subtraction |
| 516 | `0x3aff74` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 517 | `0x3aff78` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 518 | `0x3aff78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 519 | `0x3aff78` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 520 | `0x3aff7c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100003ee, 1)` | Conditional branch based on boolean condition |
| 521 | `0x3aff7c` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 522 | `0x3aff7c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100006b5, 2), (unique, 0x100006b7, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x3aff7c` | **BOOL_OR** | `(unique, 0x100003ee, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 524 | `0x3aff7c` | **COPY** | `(unique, 0x100006b5, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 525 | `0x3aff7c` | **COPY** | `(unique, 0x100006b7, 2)` | `(unique, 0x79a00, 2)` | Direct copy/assignment of a value |
| 526 | `0x3aff80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 527 | `0x3aff84` | **COPY** | `(unique, 0x100006cd, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 528 | `0x3aff84` | **COPY** | `(unique, 0x100006d5, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 529 | `0x3aff88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Integer addition |
| 530 | `0x3aff8c` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f5, 8)` | Load value from memory address |
| 531 | `0x3aff8c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100006a9, 4), (unique, 0x100006ad, 4), (unique, 0x23d00, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x3aff8c` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x3aff90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 534 | `0x3aff90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x3aff94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 536 | `0x3aff94` | **CBRANCH** | `` | `(ram, 0x3b0060, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 537 | `0x3aff98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 538 | `0x3aff98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 539 | `0x3aff98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x3affa0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than-or-equal (<=) |
| 541 | `0x3affa0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 542 | `0x3affa0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000689, 4), (unique, 0x1000068d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x3affa0` | **COPY** | `(unique, 0x10000689, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 544 | `0x3affa0` | **COPY** | `(unique, 0x1000068d, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 545 | `0x3affa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 546 | `0x3affa4` | **CBRANCH** | `` | `(ram, 0x3b0010, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 547 | `0x3affa8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 548 | `0x3affa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x3affac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 550 | `0x3affac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x3affb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 552 | `0x3affb0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 553 | `0x3affb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x3affb4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 555 | `0x3affb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 556 | `0x3affb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x3affbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 558 | `0x3affbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x3affc4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x1000052d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x3affc4` | **INT_ADD** | `(unique, 0x1000052d, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8)` | Integer addition |
| 561 | `0x3affc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 562 | `0x3affc8` | **CBRANCH** | `` | `(ram, 0x3affe0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 563 | `0x3affcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 564 | `0x3affcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x3affd0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8)` | Load value from memory address |
| 566 | `0x3affd0` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x3affd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 568 | `0x3affdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 569 | `0x3affdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x3affe0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8)` | Load value from memory address |
| 571 | `0x3affe0` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x3affe4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 573 | `0x3afff0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 574 | `0x3afff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000607, 8)` | Load value from memory address |
| 575 | `0x3afff4` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x3afff8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 577 | `0x3afff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x3afffc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x3b0000` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8)` | Integer addition |
| 580 | `0x3b0004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000617, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 581 | `0x3b0004` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x3b0008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 583 | `0x3b0008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x3b000c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 585 | `0x3b000c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x3b0010` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | Integer addition |
| 587 | `0x3b0010` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3b0014` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 589 | `0x3b0018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 590 | `0x3b0018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x3b001c` | **CBRANCH** | `` | `(ram, 0x3b0054, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 592 | `0x3b0020` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 593 | `0x3b0020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x3b0024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 595 | `0x3b0024` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 596 | `0x3b0024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x3b002c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x3b002c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 599 | `0x3b0030` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 600 | `0x3b0034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4)` | Store value to memory address |
| 601 | `0x3b0034` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 602 | `0x3b0034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x3b0038` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 604 | `0x3b0038` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x3b0038` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 606 | `0x3b003c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 607 | `0x3b003c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 608 | `0x3b003c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x3b003c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x3b0040` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 611 | `0x3b0040` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 612 | `0x3b0040` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4058, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 613 | `0x3b0044` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x4f200, 4), (register, 0x4048, 4)` | Bitwise exclusive OR |
| 614 | `0x3b0044` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 615 | `0x3b0048` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3fe00, 4), (unique, 0x47c00, 4)` | Bitwise AND |
| 616 | `0x3b004c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 617 | `0x3b004c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x3b0050` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x105, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 619 | `0x3b0050` | **CBRANCH** | `` | `(ram, 0x3b0060, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 620 | `0x3b0054` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000595, 8)` | Load value from memory address |
| 621 | `0x3b0054` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x3b0058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 623 | `0x3b0058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x3b005c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 625 | `0x3b005c` | **CBRANCH** | `` | `(ram, 0x3afdb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 626 | `0x3b007c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 627 | `0x3b007c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 628 | `0x3b007c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_NEGATE | Bitwise NOT (one's complement) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 530 | 531 | 1 |
| uVar6 | (unique, 0x79a00, 4) | ? | — | 106 | 3465 | 3359 |
| auVar7 | (unique, 0x10000073, 16) | ? | — | 311 | 2743 | 2432 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 102 | 3120 | 3018 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 501 | 3460 | 2959 |
| uVar4 | (unique, 0x100005c3, 4) | ? | — | 459 | 3397 | 2938 |
| uVar4 | (unique, 0x100006d5, 4) | ? | — | 3397 | 3475 | 78 |
| uVar4 | (unique, 0x100006d9, 4) | ? | — | 3397 | 3476 | 79 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 229 | 1549 | 1320 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 463 | 1555 | 1092 |
| auVar24 | (unique, 0x100003c3, 16) | ? | — | 769 | 3203 | 2434 |
| auVar24 | (register, 0x5000, 16) | ? | — | 311 | 1758 | 1447 |
| auVar24 | (register, 0x5000, 16) | ? | — | 447 | 2077 | 1630 |
| auVar10 | (unique, 0x100003d3, 16) | ? | — | 905 | 3204 | 2299 |
| auVar8 | (unique, 0x10000083, 16) | ? | — | 447 | 2744 | 2297 |
| sVar9 | (unique, 0x10000363, 2) | ? | — | 233 | 3324 | 3091 |
| puVar13 | (unique, 0x22800, 8) | ? | — | 3082 | 3353 | 271 |
| puVar13 | (unique, 0x24100, 8) | ? | — | 3353 | 3389 | 36 |
| puVar13 | (unique, 0x24100, 8) | ? | — | 3096 | 3362 | 266 |
| puVar13 | (unique, 0x24100, 8) | ? | — | 3362 | 3392 | 30 |
| puVar13 | (unique, 0x1000059d, 8) | ? | — | 3082 | 3389 | 307 |
| puVar13 | (unique, 0x100005aa, 8) | ? | — | 3096 | 3392 | 296 |
| puVar13 | (register, 0x4040, 8) | ? | — | 3096 | 3367 | 271 |
| puVar13 | (register, 0x4040, 8) | ? | — | 463 | 3392 | 2929 |
| puVar13 | (register, 0x4048, 8) | ? | — | 3082 | 3358 | 276 |
| puVar13 | (register, 0x4048, 8) | ? | — | 229 | 3389 | 3160 |
| lVar14 | (unique, 0x10000691, 8) | ? | — | 1527 | 3461 | 1934 |
| lVar14 | (register, 0x4048, 8) | ? | — | 309 | 1527 | 1218 |
| lVar14 | (register, 0x4048, 8) | ? | — | 309 | 1527 | 1218 |
| lVar14 | (register, 0x4058, 8) | ? | — | 767 | 1600 | 833 |
| lVar14 | (register, 0x4058, 8) | ? | — | 736 | 1600 | 864 |
| lVar14 | (register, 0x4058, 8) | ? | — | 767 | 1600 | 833 |
| s | (register, 0x4000, 8) | ? | — | 3336 | 3388 | 52 |
| uVar11 | (register, 0x4000, 8) | ? | — | 561 | 563 | 2 |
| uVar12 | (unique, 0x23d00, 4) | ? | — | 599 | 2862 | 2263 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 54 | 2862 | 2808 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 506 | 3058 | 2552 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 594 | 3058 | 2464 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 163 | 2889 | 2726 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 231 | 3472 | 3241 |
| uVar12 | (unique, 0x79a00, 4) | ? | — | 759 | 3390 | 2631 |
| uVar12 | (unique, 0x100005a5, 4) | ? | — | 2889 | 3390 | 501 |
| uVar12 | (unique, 0x100006dd, 4) | ? | — | 3400 | 3477 | 77 |
| uVar12 | (unique, 0x100006e1, 4) | ? | — | 3400 | 3478 | 78 |
| uVar12 | (register, 0x4040, 4) | ? | — | 104 | 3121 | 3017 |
| uVar12 | (register, 0x4040, 4) | ? | — | 599 | 3058 | 2459 |
| uVar12 | (register, 0x4040, 4) | ? | — | 231 | 2889 | 2658 |
| uVar12 | (register, 0x4048, 4) | ? | — | 465 | 3400 | 2935 |
| uVar17 | (unique, 0x23d00, 4) | ? | — | 494 | 2881 | 2387 |
| uVar17 | (unique, 0x24300, 4) | ? | — | 734 | 3395 | 2661 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 523 | 1160 | 637 |
| uVar17 | (unique, 0x100005bb, 4) | ? | — | 913 | 3395 | 2482 |
| uVar17 | (unique, 0x100005bf, 4) | ? | — | 3396 | 3477 | 81 |
| uVar17 | (unique, 0x10000689, 4) | ? | — | 1160 | 3459 | 2299 |
| uVar17 | (unique, 0x1000068d, 4) | ? | — | 1160 | 3460 | 2300 |
| uVar17 | (unique, 0x100006a9, 4) | ? | — | 2881 | 3464 | 583 |
| uVar17 | (unique, 0x100006ad, 4) | ? | — | 2881 | 3465 | 584 |
| uVar17 | (unique, 0x100006c9, 4) | ? | — | 3395 | 3472 | 77 |
| uVar17 | (unique, 0x100006cd, 4) | ? | — | 3396 | 3473 | 77 |
| uVar17 | (unique, 0x100006d1, 4) | ? | — | 3396 | 3474 | 78 |
| uVar17 | (register, 0x4048, 4) | ? | — | 518 | 3459 | 2941 |
| uVar17 | (register, 0x4048, 4) | ? | — | 2881 | 2882 | 1 |
| uVar17 | (register, 0x4058, 4) | ? | — | 646 | 1589 | 943 |
| pauVar18 | (register, 0x4068, 8) | ? | — | 2907 | 3471 | 564 |
| pBVar15 | (register, 0x4048, 8) | ? | — | 528 | 549 | 21 |
| pauVar16 | (unique, 0x1000039b, 8) | ? | — | 3142 | 3355 | 213 |
| pauVar16 | (unique, 0x10000699, 8) | ? | — | 1577 | 3462 | 1885 |
| pauVar16 | (unique, 0x100006a1, 8) | ? | — | 1577 | 3463 | 1886 |
| pauVar16 | (unique, 0x100006b9, 8) | ? | — | 3142 | 3470 | 328 |
| pauVar16 | (unique, 0x100006c1, 8) | ? | — | 3142 | 3471 | 329 |
| pauVar16 | (register, 0x4050, 8) | ? | — | 1577 | 3365 | 1788 |
| lVar20 | (register, 0x40d8, 8) | ? | — | 71 | 3461 | 3390 |
| pzVar21 | (register, 0x40e0, 8) | ? | — | 499 | 3412 | 2913 |
| __n | (register, 0x40a0, 8) | ? | — | 47 | 3360 | 3313 |
| uVar19 | (unique, 0x23700, 8) | ? | — | 187 | 736 | 549 |
| uVar19 | (register, 0x4070, 8) | ? | — | 739 | 3351 | 2612 |
| uVar19 | (register, 0x40b8, 8) | ? | — | 566 | 585 | 19 |
| iVar22 | (register, 0x5000, 4) | ? | — | 822 | 3493 | 2671 |
| iVar22 | (register, 0x5000, 4) | ? | — | 364 | 3512 | 3148 |
| iVar26 | (register, 0x5004, 4) | ? | — | 823 | 3494 | 2671 |
| iVar26 | (register, 0x5004, 4) | ? | — | 365 | 3513 | 3148 |
| auVar23 | (register, 0x5000, 16) | ? | — | 769 | 1764 | 995 |
| auVar23 | (register, 0x5000, 16) | ? | — | 905 | 2274 | 1369 |
| auVar23 | (register, 0x5000, 16) | ? | — | 905 | 2078 | 1173 |
| auVar25 | (register, 0x5000, 16) | ? | — | 447 | 2276 | 1829 |
| sVar29 | (register, 0x5020, 2) | ? | — | 801 | 3489 | 2688 |
| sVar29 | (register, 0x5020, 2) | ? | — | 343 | 3508 | 3165 |
| sVar30 | (register, 0x5024, 2) | ? | — | 802 | 3490 | 2688 |
| sVar30 | (register, 0x5024, 2) | ? | — | 344 | 3509 | 3165 |
| iVar27 | (register, 0x5008, 4) | ? | — | 824 | 3495 | 2671 |
| iVar27 | (register, 0x5008, 4) | ? | — | 366 | 3514 | 3148 |
| iVar28 | (register, 0x500c, 4) | ? | — | 825 | 3496 | 2671 |
| iVar28 | (register, 0x500c, 4) | ? | — | 367 | 3515 | 3148 |
| sVar33 | (register, 0x5040, 2) | ? | — | 810 | 3485 | 2675 |
| sVar33 | (register, 0x5040, 2) | ? | — | 352 | 3504 | 3152 |
| sVar34 | (register, 0x5044, 2) | ? | — | 813 | 3486 | 2673 |
| sVar34 | (register, 0x5044, 2) | ? | — | 355 | 3505 | 3150 |
| sVar31 | (register, 0x5028, 2) | ? | — | 803 | 3491 | 2688 |
| sVar31 | (register, 0x5028, 2) | ? | — | 345 | 3510 | 3165 |
| sVar32 | (register, 0x502c, 2) | ? | — | 804 | 3492 | 2688 |
| sVar32 | (register, 0x502c, 2) | ? | — | 346 | 3511 | 3165 |
| sVar37 | (register, 0x5060, 2) | ? | — | 789 | 3481 | 2692 |
| sVar37 | (register, 0x5060, 2) | ? | — | 331 | 3500 | 3169 |
| sVar38 | (register, 0x5064, 2) | ? | — | 792 | 3482 | 2690 |
| sVar38 | (register, 0x5064, 2) | ? | — | 334 | 3501 | 3167 |
| sVar35 | (register, 0x5048, 2) | ? | — | 816 | 3487 | 2671 |
| sVar35 | (register, 0x5048, 2) | ? | — | 358 | 3506 | 3148 |
| sVar36 | (register, 0x504c, 2) | ? | — | 819 | 3488 | 2669 |
| sVar36 | (register, 0x504c, 2) | ? | — | 361 | 3507 | 3146 |
| sVar39 | (register, 0x5068, 2) | ? | — | 795 | 3483 | 2688 |
| sVar39 | (register, 0x5068, 2) | ? | — | 337 | 3502 | 3165 |
| sVar40 | (register, 0x506c, 2) | ? | — | 798 | 3484 | 2686 |
| sVar40 | (register, 0x506c, 2) | ? | — | 340 | 3503 | 3163 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 254 | 3101 | 2847 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 488 | 3105 | 2617 |
| uVar2 | (unique, 0x100006b1, 2) | ? | — | 3101 | 3466 | 365 |
| uVar2 | (unique, 0x100006b3, 2) | ? | — | 3101 | 3467 | 366 |
| uVar2 | (unique, 0x100006b5, 2) | ? | — | 3105 | 3468 | 363 |
| uVar2 | (unique, 0x100006b7, 2) | ? | — | 3105 | 3469 | 364 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 46 | 3478 | 3432 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 66 | 260 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x100005c3, 4) | 0x3aff64 | INT_NOTEQUAL@0x3aff64 |
| puVar13 | (unique, 0x1000059d, 8) | 0x3afec0 | MULTIEQUAL@0x3afec8 |
| puVar13 | (unique, 0x100005aa, 8) | 0x3aff64 | MULTIEQUAL@0x3aff6c |
| puVar13 | (register, 0x4040, 8) | 0x3aff6c | PTRADD@0x3aff68 |
| puVar13 | (register, 0x4048, 8) | 0x3afec8 | PTRADD@0x3afec4 |
| lVar14 | (register, 0x4048, 8) | 0x3aff14 | INT_ADD@0x3aff18 |
| lVar14 | (register, 0x4058, 8) | 0x3afe78 | INT_ADD@0x3afe7c |
| uVar12 | (unique, 0x100005a5, 4) | 0x3afec0 | MULTIEQUAL@0x3afec8 |
| uVar12 | (register, 0x4040, 4) | 0x3afdb4 | INT_SUB@0x3afdbc, INT_NOTEQUAL@0x3afdd0 |
| uVar12 | (register, 0x4040, 4) | 0x3b0010 | INT_ADD@0x3b0010 |
| uVar12 | (register, 0x4040, 4) | 0x3afec8 | INT_SUB@0x3afecc |
| uVar12 | (register, 0x4048, 4) | 0x3aff6c | INT_SUB@0x3aff70 |
| uVar17 | (unique, 0x3b200, 4) | 0x3affa0 | INT_NOTEQUAL@0x3affa4, INT_SUB@0x3affb4, CALL@0x3affd8, INT_ZEXT@0x3affe4, INT_ADD@0x3b... |
| uVar17 | (unique, 0x100005bb, 4) | 0x3afec0 | INT_NOTEQUAL@0x3afec0 |
| uVar17 | (unique, 0x100005bf, 4) | 0x3aff64 | COPY@0x3aff64 |
| uVar17 | (register, 0x4048, 4) | 0x3aff8c | INT_LESSEQUAL@0x3affa0, COPY@0x3affa0 |
| pauVar16 | (unique, 0x1000039b, 8) | 0x3afe78 | PTRADD@0x3afe68, PTRADD@0x3afeb4 |
| pauVar16 | (register, 0x4050, 8) | 0x3aff14 | PTRADD@0x3aff14, LOAD@0x3aff14, PTRSUB@0x3aff50, PTRSUB@0x3aff50 |
| uVar2 | (unique, 0x3b200, 2) | 0x3afed8 | STORE@0x3afedc |
| uVar2 | (unique, 0x3b200, 2) | 0x3aff7c | STORE@0x3aff80 |

### SSA Def-Use Graph

Nodes: 121 | Edges: 434

## Decompiler AST

Nodes: 1294 | Edges: 1293

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3afd40 | — |
| block_1 | BlockNode | B1 | 0x3afdb4 | — |
| block_2 | BlockNode | B2 | 0x3afdd4 | — |
| block_3 | BlockNode | B3 | 0x3afe40 | — |
| block_4 | BlockNode | B4 | 0x3afddc | — |
| block_5 | BlockNode | B5 | 0x3afdf0 | — |
| block_6 | BlockNode | B6 | 0x3afe48 | — |
| block_7 | BlockNode | B7 | 0x3afe58 | — |
| block_8 | BlockNode | B8 | 0x3afe78 | — |
| block_9 | BlockNode | B9 | 0x3afec8 | — |
| block_10 | BlockNode | B10 | 0x3afed8 | — |
| block_11 | BlockNode | B11 | 0x3afed8 | — |
| block_12 | BlockNode | B12 | 0x3afec0 | — |
| block_13 | BlockNode | B13 | 0x3afee4 | — |
| block_14 | BlockNode | B14 | 0x3afef8 | — |
| block_15 | BlockNode | B15 | 0x3afefc | — |
| block_16 | BlockNode | B16 | 0x3aff14 | — |
| block_17 | BlockNode | B17 | 0x3aff64 | — |
| block_18 | BlockNode | B18 | 0x3aff6c | — |
| block_19 | BlockNode | B19 | 0x3aff7c | — |
| block_20 | BlockNode | B20 | 0x3aff7c | — |
| block_21 | BlockNode | B21 | 0x3aff88 | — |
| block_22 | BlockNode | B22 | 0x3aff8c | — |
| block_23 | BlockNode | B23 | 0x3b0060 | — |
| block_24 | BlockNode | B24 | 0x3aff98 | — |
| block_25 | BlockNode | B25 | 0x3affa0 | — |
| block_26 | BlockNode | B26 | 0x3affa0 | — |
| block_27 | BlockNode | B27 | 0x3affa8 | — |
| block_28 | BlockNode | B28 | 0x3affcc | — |
| block_29 | BlockNode | B29 | 0x3affe0 | — |
| block_30 | BlockNode | B30 | 0x3b0010 | — |
| block_31 | BlockNode | B31 | 0x3b0020 | — |
| block_32 | BlockNode | B32 | 0x3b0060 | — |
| block_33 | BlockNode | B33 | 0x3b0054 | — |
| block_34 | BlockNode | B34 | 0x3b0060 | — |
| stmt_0 | StmtNode | load | 0x3afd64 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3afd64 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3afd64 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3afd70 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3afd70 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3afd74 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3afd74 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3afd78 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3afd80 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (const, 0x7, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3afd84 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3afd88 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3afd8c | 11 |
| expr_23 | ExprNode | (register, 0x40d8, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3afd90 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3afd98 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x106, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3afda4 | 14 |
| expr_29 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x40d8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3afda4 | 15 |
| expr_31 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3afda8 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3afdb4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000631, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3afdb4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3afdb4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3afdb4 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000631, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x3afdb8 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3afdb8 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3afdbc | 23 |
| expr_47 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3afdc0 | 24 |
| expr_49 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3afdd0 | 25 |
| expr_51 | ExprNode | None (ram, 0x3aff8c, 1), (unique, 0x100003e3, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3afdd0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000358, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3afdd0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000371, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3afdd0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000372, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3afdd0 | 29 |
| expr_59 | ExprNode | (unique, 0x100003e3, 1) (unique, 0x100003e4, 1), (unique, 0x10000358, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3afdd0 | 30 |
| expr_61 | ExprNode | (unique, 0x100003e4, 1) (unique, 0x10000371, 1), (unique, 0x10000372, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3afdd0 | 31 |
| expr_63 | ExprNode | (unique, 0x100006a9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3afdd4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3afdd8 | 33 |
| expr_67 | ExprNode | None (ram, 0x3afe40, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3afddc | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3afddc | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3afde4 | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3afde8 | 37 |
| expr_75 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3afdec | 38 |
| expr_77 | ExprNode | None (ram, 0x3aff8c, 1), (register, 0x105, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3afdec | 39 |
| expr_79 | ExprNode | (unique, 0x100006ad, 4) (unique, 0x79a00, 4) | — | — |
| stmt_80 | StmtNode | load | 0x3afdf0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3afdf0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3afdf8 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | call | 0x3afdfc | 43 |
| expr_87 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (regist... | — | — |
| stmt_88 | StmtNode | load | 0x3afe00 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3afe00 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3afe04 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3afe04 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3afe08 | 48 |
| expr_97 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3afe08 | 49 |
| expr_99 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3afe08 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3afe08 | 51 |
| expr_103 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3afe0c | 52 |
| expr_105 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3afe0c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3afe10 | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x40a0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3afe14 | 55 |
| expr_111 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3afe14 | 56 |
| expr_113 | ExprNode | (register, 0x4068, 8) (unique, 0x78c00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3afe18 | 57 |
| expr_115 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3afe1c | 58 |
| expr_117 | ExprNode | (unique, 0x79a00, 4) (unique, 0x47c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | store | 0x3afe20 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3afe20 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3afe24 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3afe28 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x79a00, 4) | — | — |
| stmt_126 | StmtNode | store | 0x3afe28 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x79a00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3afe28 | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3afe28 | 65 |
| expr_131 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3afe2c | 66 |
| expr_133 | ExprNode | (register, 0x105, 1) (const, 0x7, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3afe30 | 67 |
| expr_135 | ExprNode | (unique, 0xab00, 8) (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3afe30 | 68 |
| expr_137 | ExprNode | (unique, 0x22800, 8) (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x3afe34 | 69 |
| expr_139 | ExprNode | None (ram, 0x3afe48, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3afe34 | 70 |
| expr_141 | ExprNode | (unique, 0x10000363, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3afe40 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3afe44 | 72 |
| expr_145 | ExprNode | None (ram, 0x3aff8c, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3afe48 | 73 |
| expr_147 | ExprNode | (unique, 0x100003c3, 16) (unique, 0x100003cb, 8), (unique, 0x100003c3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3afe48 | 74 |
| expr_149 | ExprNode | (unique, 0x100003d3, 16) (unique, 0x100003db, 8), (unique, 0x100003d3, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3afe48 | 75 |
| expr_151 | ExprNode | (unique, 0x100003cb, 8) (const, 0x100030205040706, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3afe48 | 76 |
| expr_153 | ExprNode | (unique, 0x100003c3, 8) (const, 0x9080b0a0d0c0f0e, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3afe48 | 77 |
| expr_155 | ExprNode | (unique, 0x100003db, 8) (const, 0x100030205040706, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3afe48 | 78 |
| expr_157 | ExprNode | (unique, 0x100003d3, 8) (const, 0x9080b0a0d0c0f0e, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3afe4c | 79 |
| expr_159 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3afe4c | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3afe50 | 81 |
| expr_163 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3afe54 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3afe54 | 83 |
| expr_167 | ExprNode | None (ram, 0x3afec4, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3afe58 | 84 |
| expr_169 | ExprNode | (register, 0x4070, 8) (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3afe5c | 85 |
| expr_171 | ExprNode | (register, 0x4078, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3afe60 | 86 |
| expr_173 | ExprNode | (unique, 0x100006e9, 8) (register, 0x4060, 8), (register, 0x4070, 8), (const,... | — | — |
| stmt_174 | StmtNode | assignment | 0x3afe60 | 87 |
| expr_175 | ExprNode | (unique, 0x24100, 8) (unique, 0x100006e9, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3afe64 | 88 |
| expr_177 | ExprNode | (register, 0x4070, 8) (register, 0x4078, 8), (register, 0x4068, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3afe68 | 89 |
| expr_179 | ExprNode | (register, 0x4068, 8) (unique, 0x1000039b, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_180 | StmtNode | assignment | 0x3afe6c | 90 |
| expr_181 | ExprNode | (unique, 0x24100, 8) (unique, 0x22800, 8), (register, 0x4070, 8), (const, 0x2... | — | — |
| stmt_182 | StmtNode | assignment | 0x3afe70 | 91 |
| expr_183 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3afe70 | 92 |
| expr_185 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3afe74 | 93 |
| expr_187 | ExprNode | (unique, 0x100006b9, 8) (unique, 0x24100, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3afe78 | 94 |
| expr_189 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3afe78 | 95 |
| expr_191 | ExprNode | (unique, 0x10000137, 16) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3afe78 | 96 |
| expr_193 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x100006b9, 8), (unique, 0x100006c1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3afe7c | 97 |
| expr_195 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3afe80 | 98 |
| expr_197 | ExprNode | (unique, 0x28ea00, 16) (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | call | 0x3afe80 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 16) (const, 0x4, 4), (unique, 0x28ea00, 16), (unique, 0x10... | — | — |
| stmt_200 | StmtNode | assignment | 0x3afe84 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x4800, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x3afe84 | 101 |
| expr_203 | ExprNode | (register, 0x5024, 4) (register, 0x4802, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x3afe84 | 102 |
| expr_205 | ExprNode | (register, 0x4800, 2) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3afe84 | 103 |
| expr_207 | ExprNode | (register, 0x4802, 2) (register, 0x5000, 16), (const, 0x2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3afe84 | 104 |
| expr_209 | ExprNode | (register, 0x4804, 2) (register, 0x5000, 16), (const, 0x4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3afe84 | 105 |
| expr_211 | ExprNode | (register, 0x4806, 2) (register, 0x5000, 16), (const, 0x6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3afe84 | 106 |
| expr_213 | ExprNode | (register, 0x5028, 4) (register, 0x4804, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x3afe88 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x4800, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x3afe88 | 108 |
| expr_217 | ExprNode | (register, 0x4800, 2) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3afe88 | 109 |
| expr_219 | ExprNode | (register, 0x4802, 2) (register, 0x5000, 16), (const, 0xa, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3afe88 | 110 |
| expr_221 | ExprNode | (register, 0x4804, 2) (register, 0x5000, 16), (const, 0xc, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3afe88 | 111 |
| expr_223 | ExprNode | (register, 0x4806, 2) (register, 0x5000, 16), (const, 0xe, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3afe8c | 112 |
| expr_225 | ExprNode | (unique, 0xf3b00, 1) (register, 0x5020, 4), (unique, 0x48f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3afe8c | 113 |
| expr_227 | ExprNode | (register, 0x5060, 2) (unique, 0x100001e9, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x3afe8c | 114 |
| expr_229 | ExprNode | (unique, 0xf3e00, 1) (register, 0x5024, 4), (unique, 0x48f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3afe8c | 115 |
| expr_231 | ExprNode | (register, 0x5064, 2) (unique, 0x100001ed, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x3afe8c | 116 |
| expr_233 | ExprNode | (unique, 0xf4100, 1) (register, 0x5028, 4), (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3afe8c | 117 |
| expr_235 | ExprNode | (register, 0x5068, 2) (unique, 0x10000321, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x3afe8c | 118 |
| expr_237 | ExprNode | (unique, 0xf4400, 1) (register, 0x502c, 4), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3afe8c | 119 |
| expr_239 | ExprNode | (register, 0x506c, 2) (unique, 0x10000325, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x3afe8c | 120 |
| expr_241 | ExprNode | (register, 0x502c, 4) (register, 0x4806, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x3afe90 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 2) (register, 0x4800, 2), (unique, 0x10000363, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x3afe90 | 122 |
| expr_245 | ExprNode | (register, 0x5024, 2) (register, 0x4802, 2), (unique, 0x10000363, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x3afe90 | 123 |
| expr_247 | ExprNode | (register, 0x5028, 2) (register, 0x4804, 2), (unique, 0x10000363, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x3afe90 | 124 |
| expr_249 | ExprNode | (register, 0x502c, 2) (register, 0x4806, 2), (unique, 0x10000363, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x3afe94 | 125 |
| expr_251 | ExprNode | (unique, 0xf3b00, 1) (register, 0x5000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3afe94 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 2) (unique, 0x10000201, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x3afe94 | 127 |
| expr_255 | ExprNode | (unique, 0xf3e00, 1) (register, 0x5004, 4), (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3afe94 | 128 |
| expr_257 | ExprNode | (register, 0x5044, 2) (unique, 0x10000205, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x3afe94 | 129 |
| expr_259 | ExprNode | (unique, 0xf4100, 1) (register, 0x5008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3afe94 | 130 |
| expr_261 | ExprNode | (register, 0x5048, 2) (unique, 0x10000209, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x3afe94 | 131 |
| expr_263 | ExprNode | (unique, 0xf4400, 1) (register, 0x500c, 4), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3afe94 | 132 |
| expr_265 | ExprNode | (register, 0x504c, 2) (unique, 0x1000020d, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x3afe94 | 133 |
| expr_267 | ExprNode | (register, 0x5004, 4) (register, 0x4802, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x3afe94 | 134 |
| expr_269 | ExprNode | (register, 0x5008, 4) (register, 0x4804, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x3afe94 | 135 |
| expr_271 | ExprNode | (register, 0x500c, 4) (register, 0x4806, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x3afe98 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3afe98 | 137 |
| expr_275 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3afe98 | 138 |
| expr_277 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3afe98 | 139 |
| expr_279 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (unique, 0x48f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3afe98 | 140 |
| expr_281 | ExprNode | (register, 0x5004, 4) (register, 0x4802, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x3afe98 | 141 |
| expr_283 | ExprNode | (register, 0x5008, 4) (register, 0x4804, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x3afe98 | 142 |
| expr_285 | ExprNode | (register, 0x500c, 4) (register, 0x4806, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x3afe9c | 143 |
| expr_287 | ExprNode | (unique, 0x100001e9, 2) (unique, 0xf3b00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3afe9c | 144 |
| expr_289 | ExprNode | (unique, 0x100001ed, 2) (unique, 0xf3e00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3afe9c | 145 |
| expr_291 | ExprNode | (unique, 0x10000321, 2) (unique, 0xf4100, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3afe9c | 146 |
| expr_293 | ExprNode | (unique, 0x10000325, 2) (unique, 0xf4400, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3afea4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000201, 2) (unique, 0xf3b00, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3afea4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000205, 2) (unique, 0xf3e00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3afea4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000209, 2) (unique, 0xf4100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3afea4 | 150 |
| expr_301 | ExprNode | (unique, 0x1000020d, 2) (unique, 0xf4400, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3afeac | 151 |
| expr_303 | ExprNode | (register, 0x4800, 1) (register, 0x5060, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3afeac | 152 |
| expr_305 | ExprNode | (register, 0x4801, 1) (register, 0x5061, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3afeac | 153 |
| expr_307 | ExprNode | (register, 0x4802, 1) (register, 0x5062, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3afeac | 154 |
| expr_309 | ExprNode | (register, 0x4803, 1) (register, 0x5063, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3afeac | 155 |
| expr_311 | ExprNode | (register, 0x4804, 1) (register, 0x5064, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3afeac | 156 |
| expr_313 | ExprNode | (register, 0x4805, 1) (register, 0x5065, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3afeac | 157 |
| expr_315 | ExprNode | (register, 0x4806, 1) (register, 0x5066, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3afeac | 158 |
| expr_317 | ExprNode | (register, 0x4807, 1) (register, 0x5067, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3afeac | 159 |
| expr_319 | ExprNode | (register, 0x4808, 1) (register, 0x5068, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3afeac | 160 |
| expr_321 | ExprNode | (register, 0x4809, 1) (register, 0x5069, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3afeac | 161 |
| expr_323 | ExprNode | (register, 0x480a, 1) (register, 0x506a, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3afeac | 162 |
| expr_325 | ExprNode | (register, 0x480b, 1) (register, 0x506b, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3afeac | 163 |
| expr_327 | ExprNode | (register, 0x480c, 1) (register, 0x506c, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3afeac | 164 |
| expr_329 | ExprNode | (register, 0x480d, 1) (register, 0x506d, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3afeac | 165 |
| expr_331 | ExprNode | (register, 0x480e, 1) (register, 0x506e, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3afeac | 166 |
| expr_333 | ExprNode | (register, 0x480f, 1) (register, 0x506f, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3afeac | 167 |
| expr_335 | ExprNode | (register, 0x5000, 1) (register, 0x5020, 1), (register, 0x4800, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3afeac | 168 |
| expr_337 | ExprNode | (register, 0x5001, 1) (register, 0x5021, 1), (register, 0x4801, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3afeac | 169 |
| expr_339 | ExprNode | (register, 0x5002, 1) (register, 0x5022, 1), (register, 0x4802, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3afeac | 170 |
| expr_341 | ExprNode | (register, 0x5003, 1) (register, 0x5023, 1), (register, 0x4803, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3afeac | 171 |
| expr_343 | ExprNode | (register, 0x5004, 1) (register, 0x5024, 1), (register, 0x4804, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3afeac | 172 |
| expr_345 | ExprNode | (register, 0x5005, 1) (register, 0x5025, 1), (register, 0x4805, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3afeac | 173 |
| expr_347 | ExprNode | (register, 0x5006, 1) (register, 0x5026, 1), (register, 0x4806, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3afeac | 174 |
| expr_349 | ExprNode | (register, 0x5007, 1) (register, 0x5027, 1), (register, 0x4807, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3afeac | 175 |
| expr_351 | ExprNode | (register, 0x5008, 1) (register, 0x5028, 1), (register, 0x4808, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3afeac | 176 |
| expr_353 | ExprNode | (register, 0x5009, 1) (register, 0x5029, 1), (register, 0x4809, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3afeac | 177 |
| expr_355 | ExprNode | (register, 0x500a, 1) (register, 0x502a, 1), (register, 0x480a, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3afeac | 178 |
| expr_357 | ExprNode | (register, 0x500b, 1) (register, 0x502b, 1), (register, 0x480b, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3afeac | 179 |
| expr_359 | ExprNode | (register, 0x500c, 1) (register, 0x502c, 1), (register, 0x480c, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3afeac | 180 |
| expr_361 | ExprNode | (register, 0x500d, 1) (register, 0x502d, 1), (register, 0x480d, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3afeac | 181 |
| expr_363 | ExprNode | (register, 0x500e, 1) (register, 0x502e, 1), (register, 0x480e, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3afeac | 182 |
| expr_365 | ExprNode | (register, 0x500f, 1) (register, 0x502f, 1), (register, 0x480f, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3afeac | 183 |
| expr_367 | ExprNode | (register, 0x5000, 2) (register, 0x5001, 1), (register, 0x5000, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3afeac | 184 |
| expr_369 | ExprNode | (register, 0x5000, 3) (register, 0x5002, 1), (register, 0x5000, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x3afeac | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5003, 1), (register, 0x5000, 3) | — | — |
| stmt_372 | StmtNode | assignment | 0x3afeac | 186 |
| expr_373 | ExprNode | (register, 0x5000, 5) (register, 0x5004, 1), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3afeac | 187 |
| expr_375 | ExprNode | (register, 0x5000, 6) (register, 0x5005, 1), (register, 0x5000, 5) | — | — |
| stmt_376 | StmtNode | assignment | 0x3afeac | 188 |
| expr_377 | ExprNode | (register, 0x5000, 7) (register, 0x5006, 1), (register, 0x5000, 6) | — | — |
| stmt_378 | StmtNode | assignment | 0x3afeac | 189 |
| expr_379 | ExprNode | (register, 0x5000, 8) (register, 0x5007, 1), (register, 0x5000, 7) | — | — |
| stmt_380 | StmtNode | assignment | 0x3afeac | 190 |
| expr_381 | ExprNode | (register, 0x5000, 9) (register, 0x5008, 1), (register, 0x5000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3afeac | 191 |
| expr_383 | ExprNode | (register, 0x5000, 10) (register, 0x5009, 1), (register, 0x5000, 9) | — | — |
| stmt_384 | StmtNode | assignment | 0x3afeac | 192 |
| expr_385 | ExprNode | (register, 0x5000, 11) (register, 0x500a, 1), (register, 0x5000, 10) | — | — |
| stmt_386 | StmtNode | assignment | 0x3afeac | 193 |
| expr_387 | ExprNode | (register, 0x5000, 12) (register, 0x500b, 1), (register, 0x5000, 11) | — | — |
| stmt_388 | StmtNode | assignment | 0x3afeac | 194 |
| expr_389 | ExprNode | (register, 0x5000, 13) (register, 0x500c, 1), (register, 0x5000, 12) | — | — |
| stmt_390 | StmtNode | assignment | 0x3afeac | 195 |
| expr_391 | ExprNode | (register, 0x5000, 14) (register, 0x500d, 1), (register, 0x5000, 13) | — | — |
| stmt_392 | StmtNode | assignment | 0x3afeac | 196 |
| expr_393 | ExprNode | (register, 0x5000, 15) (register, 0x500e, 1), (register, 0x5000, 14) | — | — |
| stmt_394 | StmtNode | assignment | 0x3afeac | 197 |
| expr_395 | ExprNode | (register, 0x5000, 16) (register, 0x500f, 1), (register, 0x5000, 15) | — | — |
| stmt_396 | StmtNode | assignment | 0x3afeac | 198 |
| expr_397 | ExprNode | (register, 0x5020, 1) (register, 0x5020, 2), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3afeac | 199 |
| expr_399 | ExprNode | (register, 0x5021, 1) (unique, 0x10000639, 2), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3afeac | 200 |
| expr_401 | ExprNode | (register, 0x5022, 1) (register, 0x5024, 2), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3afeac | 201 |
| expr_403 | ExprNode | (register, 0x5023, 1) (unique, 0x1000063b, 2), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3afeac | 202 |
| expr_405 | ExprNode | (register, 0x5024, 1) (register, 0x5028, 2), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3afeac | 203 |
| expr_407 | ExprNode | (register, 0x5025, 1) (unique, 0x1000063d, 2), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3afeac | 204 |
| expr_409 | ExprNode | (register, 0x5026, 1) (register, 0x502c, 2), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3afeac | 205 |
| expr_411 | ExprNode | (register, 0x5027, 1) (unique, 0x1000063f, 2), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3afeac | 206 |
| expr_413 | ExprNode | (register, 0x5028, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3afeac | 207 |
| expr_415 | ExprNode | (register, 0x5029, 1) (unique, 0x10000641, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3afeac | 208 |
| expr_417 | ExprNode | (register, 0x502a, 1) (register, 0x5004, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3afeac | 209 |
| expr_419 | ExprNode | (register, 0x502b, 1) (unique, 0x10000645, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3afeac | 210 |
| expr_421 | ExprNode | (register, 0x502c, 1) (register, 0x5008, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3afeac | 211 |
| expr_423 | ExprNode | (register, 0x502d, 1) (unique, 0x10000649, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3afeac | 212 |
| expr_425 | ExprNode | (register, 0x502e, 1) (register, 0x500c, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3afeac | 213 |
| expr_427 | ExprNode | (register, 0x502f, 1) (unique, 0x1000064d, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3afeac | 214 |
| expr_429 | ExprNode | (register, 0x5060, 1) (register, 0x5060, 2), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3afeac | 215 |
| expr_431 | ExprNode | (register, 0x5061, 1) (unique, 0x10000651, 2), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3afeac | 216 |
| expr_433 | ExprNode | (register, 0x5062, 1) (register, 0x5064, 2), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3afeac | 217 |
| expr_435 | ExprNode | (register, 0x5063, 1) (unique, 0x10000653, 2), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3afeac | 218 |
| expr_437 | ExprNode | (register, 0x5064, 1) (register, 0x5068, 2), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3afeac | 219 |
| expr_439 | ExprNode | (register, 0x5065, 1) (unique, 0x10000655, 2), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3afeac | 220 |
| expr_441 | ExprNode | (register, 0x5066, 1) (register, 0x506c, 2), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3afeac | 221 |
| expr_443 | ExprNode | (register, 0x5067, 1) (unique, 0x10000657, 2), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3afeac | 222 |
| expr_445 | ExprNode | (register, 0x5068, 1) (register, 0x5040, 2), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3afeac | 223 |
| expr_447 | ExprNode | (register, 0x5069, 1) (unique, 0x10000659, 2), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3afeac | 224 |
| expr_449 | ExprNode | (register, 0x506a, 1) (register, 0x5044, 2), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3afeac | 225 |
| expr_451 | ExprNode | (register, 0x506b, 1) (unique, 0x1000065b, 2), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3afeac | 226 |
| expr_453 | ExprNode | (register, 0x506c, 1) (register, 0x5048, 2), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3afeac | 227 |
| expr_455 | ExprNode | (register, 0x506d, 1) (unique, 0x1000065d, 2), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3afeac | 228 |
| expr_457 | ExprNode | (register, 0x506e, 1) (register, 0x504c, 2), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3afeac | 229 |
| expr_459 | ExprNode | (register, 0x506f, 1) (unique, 0x1000065f, 2), (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3afeac | 230 |
| expr_461 | ExprNode | (unique, 0x10000639, 2) (unique, 0x10000701, 2), (const, 0x8, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3afeac | 231 |
| expr_463 | ExprNode | (unique, 0x1000063b, 2) (unique, 0x10000703, 2), (const, 0x8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3afd64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3afd64 | (register, 0x40a0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a0, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x3afd64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 3 | 0x3afd70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3afd70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 5 | 0x3afd74 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 6 | 0x3afd74 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 7 | 0x3afd78 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 8 | 0x3afd80 | (register, 0x4050, 8) = int_and((register, 0x40a0, 8), (const, 0x7, 8)) | (register, 0x4050, 8) | (register, 0x40a0, 8), (const, 0x7, 8) | inferred |
| 9 | 0x3afd84 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 10 | 0x3afd88 | (register, 0x4048, 8) = int_negate((register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8) | inferred |
| 11 | 0x3afd8c | (register, 0x40d8, 8) = (unique, 0x23700, 8) - (register, 0x4050, 8) | (register, 0x40d8, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 12 | 0x3afd90 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 13 | 0x3afd98 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x106, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x106, 4) | exact |
| 14 | 0x3afda4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40d8, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40d8, 4) | exact |
| 15 | 0x3afda4 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 16 | 0x3afda8 | (register, 0x4048, 8) = (register, 0x40a0, 8) - (const, 0x8, 8) | (register, 0x4048, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 17 | 0x3afdb4 | (unique, 0x10000631, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000631, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x3afdb4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 19 | 0x3afdb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 20 | 0x3afdb4 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000631, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000631, 8), (const, 0x0, 4) | inferred |
| 21 | 0x3afdb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x3afdb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 23 | 0x3afdbc | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | exact |
| 24 | 0x3afdc0 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 25 | 0x3afdd0 | if ((unique, 0x100003e3, 1)) goto (ram, 0x3aff8c, 1) |  | (ram, 0x3aff8c, 1), (unique, 0x100003e3, 1) | inferred |
| 26 | 0x3afdd0 | (unique, 0x10000358, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x10000358, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x3afdd0 | (unique, 0x10000371, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000371, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x3afdd0 | (unique, 0x10000372, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000372, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3afdd0 | (unique, 0x100003e3, 1) = bool_or((unique, 0x100003e4, 1), (unique, 0x10000358, 1)) | (unique, 0x100003e3, 1) | (unique, 0x100003e4, 1), (unique, 0x10000358, 1) | inferred |
| 30 | 0x3afdd0 | (unique, 0x100003e4, 1) = bool_or((unique, 0x10000371, 1), (unique, 0x10000372, 1)) | (unique, 0x100003e4, 1) | (unique, 0x10000371, 1), (unique, 0x10000372, 1) | inferred |
| 31 | 0x3afdd0 | (unique, 0x100006a9, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100006a9, 4) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x3afdd4 | (register, 0x108, 1) = int_equal((unique, 0x79a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (const, 0xffffffff, 4) | inferred |
| 33 | 0x3afdd8 | if ((register, 0x108, 1)) goto (ram, 0x3afe40, 1) |  | (ram, 0x3afe40, 1), (register, 0x108, 1) | inferred |
| 34 | 0x3afddc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x3afddc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 36 | 0x3afde4 | (unique, 0x23d00, 4) = (unique, 0x78c00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | exact |
| 37 | 0x3afde8 | (register, 0x105, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x3afdec | if ((register, 0x105, 1)) goto (ram, 0x3aff8c, 1) |  | (ram, 0x3aff8c, 1), (register, 0x105, 1) | inferred |
| 39 | 0x3afdec | (unique, 0x100006ad, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100006ad, 4) | (unique, 0x79a00, 4) | inferred |
| 40 | 0x3afdf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x3afdf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 42 | 0x3afdf8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3afdfc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 44 | 0x3afe00 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x3afe00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 46 | 0x3afe04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x3afe04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 48 | 0x3afe08 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 49 | 0x3afe08 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 50 | 0x3afe08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 51 | 0x3afe08 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 52 | 0x3afe0c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x3afe0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 54 | 0x3afe10 | (register, 0x4058, 8) = (register, 0x4058, 8) - (register, 0x40a0, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x40a0, 8) | exact |
| 55 | 0x3afe14 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 56 | 0x3afe14 | (register, 0x4068, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4068, 8) | (unique, 0x78c00, 4) | inferred |
| 57 | 0x3afe18 | (unique, 0x79a00, 4) = (unique, 0x48000, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48000, 4), (unique, 0x48f00, 4) | exact |
| 58 | 0x3afe1c | (unique, 0x79a00, 4) = (unique, 0x47c00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x47c00, 4), (unique, 0x48f00, 4) | exact |
| 59 | 0x3afe20 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 60 | 0x3afe20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 61 | 0x3afe24 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 62 | 0x3afe28 | *((unique, 0xef00, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x79a00, 4) | exact |
| 63 | 0x3afe28 | *((unique, 0x73e00, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x79a00, 4) | exact |
| 64 | 0x3afe28 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 65 | 0x3afe28 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 66 | 0x3afe2c | (register, 0x105, 1) = int_less((const, 0x7, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x7, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x3afe30 | (unique, 0xab00, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0xab00, 8) | (unique, 0x48f00, 4) | inferred |
| 68 | 0x3afe30 | (unique, 0x22800, 8) = ptradd((register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 69 | 0x3afe34 | if ((register, 0x105, 1)) goto (ram, 0x3afe48, 1) |  | (ram, 0x3afe48, 1), (register, 0x105, 1) | inferred |
| 70 | 0x3afe34 | (unique, 0x10000363, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000363, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x3afe40 | (register, 0x4048, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4048, 4) | (const, 0xfffffffe, 4) | inferred |
| 72 | 0x3afe44 | branch((ram, 0x3aff8c, 1)) |  | (ram, 0x3aff8c, 1) | inferred |
| 73 | 0x3afe48 | (unique, 0x100003c3, 16) = piece((unique, 0x100003cb, 8), (unique, 0x100003c3, 8)) | (unique, 0x100003c3, 16) | (unique, 0x100003cb, 8), (unique, 0x100003c3, 8) | inferred |
| 74 | 0x3afe48 | (unique, 0x100003d3, 16) = piece((unique, 0x100003db, 8), (unique, 0x100003d3, 8)) | (unique, 0x100003d3, 16) | (unique, 0x100003db, 8), (unique, 0x100003d3, 8) | inferred |
| 75 | 0x3afe48 | (unique, 0x100003cb, 8) = copy((const, 0x100030205040706, 8)) | (unique, 0x100003cb, 8) | (const, 0x100030205040706, 8) | inferred |
| 76 | 0x3afe48 | (unique, 0x100003c3, 8) = copy((const, 0x9080b0a0d0c0f0e, 8)) | (unique, 0x100003c3, 8) | (const, 0x9080b0a0d0c0f0e, 8) | inferred |
| 77 | 0x3afe48 | (unique, 0x100003db, 8) = copy((const, 0x100030205040706, 8)) | (unique, 0x100003db, 8) | (const, 0x100030205040706, 8) | inferred |
| 78 | 0x3afe48 | (unique, 0x100003d3, 8) = copy((const, 0x9080b0a0d0c0f0e, 8)) | (unique, 0x100003d3, 8) | (const, 0x9080b0a0d0c0f0e, 8) | inferred |
| 79 | 0x3afe4c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 80 | 0x3afe4c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 81 | 0x3afe50 | (register, 0x4058, 8) = (unique, 0x23700, 8) - (register, 0x4050, 8) | (register, 0x4058, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 82 | 0x3afe54 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3afe54 | if ((unique, 0x31600, 1)) goto (ram, 0x3afec4, 1) |  | (ram, 0x3afec4, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x3afe58 | (register, 0x4070, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4070, 8) | (unique, 0x48f00, 4) | inferred |
| 85 | 0x3afe5c | (register, 0x4078, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4078, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 86 | 0x3afe60 | (unique, 0x100006e9, 8) = ptradd((register, 0x4060, 8), (register, 0x4070, 8), (const, 0x2, 8)) | (unique, 0x100006e9, 8) | (register, 0x4060, 8), (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 87 | 0x3afe60 | (unique, 0x24100, 8) = cast((unique, 0x100006e9, 8)) | (unique, 0x24100, 8) | (unique, 0x100006e9, 8) | inferred |
| 88 | 0x3afe64 | (register, 0x4070, 8) = (register, 0x4078, 8) - (register, 0x4068, 8) | (register, 0x4070, 8) | (register, 0x4078, 8), (register, 0x4068, 8) | exact |
| 89 | 0x3afe68 | (register, 0x4068, 8) = ptradd((unique, 0x1000039b, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (register, 0x4068, 8) | (unique, 0x1000039b, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 90 | 0x3afe6c | (unique, 0x24100, 8) = ptradd((unique, 0x22800, 8), (register, 0x4070, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x22800, 8), (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 91 | 0x3afe70 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | exact |
| 92 | 0x3afe70 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 93 | 0x3afe74 | (unique, 0x100006b9, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100006b9, 8) | (unique, 0x24100, 8) | inferred |
| 94 | 0x3afe78 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 95 | 0x3afe78 | (unique, 0x10000137, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000137, 16) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 96 | 0x3afe78 | (unique, 0x1000039b, 8) = phi((unique, 0x100006b9, 8), (unique, 0x100006c1, 8)) | (unique, 0x1000039b, 8) | (unique, 0x100006b9, 8), (unique, 0x100006c1, 8) | inferred |
| 97 | 0x3afe7c | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 98 | 0x3afe80 | (unique, 0x28ea00, 16) = int_zext((const, 0x0, 8)) | (unique, 0x28ea00, 16) | (const, 0x0, 8) | inferred |
| 99 | 0x3afe80 | (register, 0x5000, 16) = (const, 0x4, 4)((unique, 0x28ea00, 16), (unique, 0x10000137, 16), (unique, 0x100003c3, 16)) | (register, 0x5000, 16) | (const, 0x4, 4), (unique, 0x28ea00, 16), (unique, 0x10000137, 16), ... | inferred |
| 100 | 0x3afe84 | (register, 0x5020, 4) = int_zext((register, 0x4800, 2)) | (register, 0x5020, 4) | (register, 0x4800, 2) | inferred |
| 101 | 0x3afe84 | (register, 0x5024, 4) = int_zext((register, 0x4802, 2)) | (register, 0x5024, 4) | (register, 0x4802, 2) | inferred |
| 102 | 0x3afe84 | (register, 0x4800, 2) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x4800, 2) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 103 | 0x3afe84 | (register, 0x4802, 2) = subpiece((register, 0x5000, 16), (const, 0x2, 4)) | (register, 0x4802, 2) | (register, 0x5000, 16), (const, 0x2, 4) | inferred |
| 104 | 0x3afe84 | (register, 0x4804, 2) = subpiece((register, 0x5000, 16), (const, 0x4, 4)) | (register, 0x4804, 2) | (register, 0x5000, 16), (const, 0x4, 4) | inferred |
| 105 | 0x3afe84 | (register, 0x4806, 2) = subpiece((register, 0x5000, 16), (const, 0x6, 4)) | (register, 0x4806, 2) | (register, 0x5000, 16), (const, 0x6, 4) | inferred |
| 106 | 0x3afe84 | (register, 0x5028, 4) = int_zext((register, 0x4804, 2)) | (register, 0x5028, 4) | (register, 0x4804, 2) | inferred |
| 107 | 0x3afe88 | (register, 0x5000, 4) = int_zext((register, 0x4800, 2)) | (register, 0x5000, 4) | (register, 0x4800, 2) | inferred |
| 108 | 0x3afe88 | (register, 0x4800, 2) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x4800, 2) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 109 | 0x3afe88 | (register, 0x4802, 2) = subpiece((register, 0x5000, 16), (const, 0xa, 4)) | (register, 0x4802, 2) | (register, 0x5000, 16), (const, 0xa, 4) | inferred |
| 110 | 0x3afe88 | (register, 0x4804, 2) = subpiece((register, 0x5000, 16), (const, 0xc, 4)) | (register, 0x4804, 2) | (register, 0x5000, 16), (const, 0xc, 4) | inferred |
| 111 | 0x3afe88 | (register, 0x4806, 2) = subpiece((register, 0x5000, 16), (const, 0xe, 4)) | (register, 0x4806, 2) | (register, 0x5000, 16), (const, 0xe, 4) | inferred |
| 112 | 0x3afe8c | (unique, 0xf3b00, 1) = int_less((register, 0x5020, 4), (unique, 0x48f00, 4)) | (unique, 0xf3b00, 1) | (register, 0x5020, 4), (unique, 0x48f00, 4) | inferred |
| 113 | 0x3afe8c | (register, 0x5060, 2) = int_2comp((unique, 0x100001e9, 2)) | (register, 0x5060, 2) | (unique, 0x100001e9, 2) | inferred |
| 114 | 0x3afe8c | (unique, 0xf3e00, 1) = int_less((register, 0x5024, 4), (unique, 0x48f00, 4)) | (unique, 0xf3e00, 1) | (register, 0x5024, 4), (unique, 0x48f00, 4) | inferred |
| 115 | 0x3afe8c | (register, 0x5064, 2) = int_2comp((unique, 0x100001ed, 2)) | (register, 0x5064, 2) | (unique, 0x100001ed, 2) | inferred |
| 116 | 0x3afe8c | (unique, 0xf4100, 1) = int_less((register, 0x5028, 4), (unique, 0x48f00, 4)) | (unique, 0xf4100, 1) | (register, 0x5028, 4), (unique, 0x48f00, 4) | inferred |
| 117 | 0x3afe8c | (register, 0x5068, 2) = int_2comp((unique, 0x10000321, 2)) | (register, 0x5068, 2) | (unique, 0x10000321, 2) | inferred |
| 118 | 0x3afe8c | (unique, 0xf4400, 1) = int_less((register, 0x502c, 4), (unique, 0x48f00, 4)) | (unique, 0xf4400, 1) | (register, 0x502c, 4), (unique, 0x48f00, 4) | inferred |
| 119 | 0x3afe8c | (register, 0x506c, 2) = int_2comp((unique, 0x10000325, 2)) | (register, 0x506c, 2) | (unique, 0x10000325, 2) | inferred |
| 120 | 0x3afe8c | (register, 0x502c, 4) = int_zext((register, 0x4806, 2)) | (register, 0x502c, 4) | (register, 0x4806, 2) | inferred |
| 121 | 0x3afe90 | (register, 0x5020, 2) = (register, 0x4800, 2) - (unique, 0x10000363, 2) | (register, 0x5020, 2) | (register, 0x4800, 2), (unique, 0x10000363, 2) | exact |
| 122 | 0x3afe90 | (register, 0x5024, 2) = (register, 0x4802, 2) - (unique, 0x10000363, 2) | (register, 0x5024, 2) | (register, 0x4802, 2), (unique, 0x10000363, 2) | exact |
| 123 | 0x3afe90 | (register, 0x5028, 2) = (register, 0x4804, 2) - (unique, 0x10000363, 2) | (register, 0x5028, 2) | (register, 0x4804, 2), (unique, 0x10000363, 2) | exact |
| 124 | 0x3afe90 | (register, 0x502c, 2) = (register, 0x4806, 2) - (unique, 0x10000363, 2) | (register, 0x502c, 2) | (register, 0x4806, 2), (unique, 0x10000363, 2) | exact |
| 125 | 0x3afe94 | (unique, 0xf3b00, 1) = int_less((register, 0x5000, 4), (unique, 0x48f00, 4)) | (unique, 0xf3b00, 1) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 126 | 0x3afe94 | (register, 0x5040, 2) = int_2comp((unique, 0x10000201, 2)) | (register, 0x5040, 2) | (unique, 0x10000201, 2) | inferred |
| 127 | 0x3afe94 | (unique, 0xf3e00, 1) = int_less((register, 0x5004, 4), (unique, 0x48f00, 4)) | (unique, 0xf3e00, 1) | (register, 0x5004, 4), (unique, 0x48f00, 4) | inferred |
| 128 | 0x3afe94 | (register, 0x5044, 2) = int_2comp((unique, 0x10000205, 2)) | (register, 0x5044, 2) | (unique, 0x10000205, 2) | inferred |
| 129 | 0x3afe94 | (unique, 0xf4100, 1) = int_less((register, 0x5008, 4), (unique, 0x48f00, 4)) | (unique, 0xf4100, 1) | (register, 0x5008, 4), (unique, 0x48f00, 4) | inferred |
| 130 | 0x3afe94 | (register, 0x5048, 2) = int_2comp((unique, 0x10000209, 2)) | (register, 0x5048, 2) | (unique, 0x10000209, 2) | inferred |
| 131 | 0x3afe94 | (unique, 0xf4400, 1) = int_less((register, 0x500c, 4), (unique, 0x48f00, 4)) | (unique, 0xf4400, 1) | (register, 0x500c, 4), (unique, 0x48f00, 4) | inferred |
| 132 | 0x3afe94 | (register, 0x504c, 2) = int_2comp((unique, 0x1000020d, 2)) | (register, 0x504c, 2) | (unique, 0x1000020d, 2) | inferred |
| 133 | 0x3afe94 | (register, 0x5004, 4) = int_zext((register, 0x4802, 2)) | (register, 0x5004, 4) | (register, 0x4802, 2) | inferred |
| 134 | 0x3afe94 | (register, 0x5008, 4) = int_zext((register, 0x4804, 2)) | (register, 0x5008, 4) | (register, 0x4804, 2) | inferred |
| 135 | 0x3afe94 | (register, 0x500c, 4) = int_zext((register, 0x4806, 2)) | (register, 0x500c, 4) | (register, 0x4806, 2) | inferred |
| 136 | 0x3afe98 | (register, 0x5000, 4) = (register, 0x5000, 4) - (unique, 0x48f00, 4) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x48f00, 4) | exact |
| 137 | 0x3afe98 | (register, 0x5004, 4) = (register, 0x5004, 4) - (unique, 0x48f00, 4) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x48f00, 4) | exact |
| 138 | 0x3afe98 | (register, 0x5008, 4) = (register, 0x5008, 4) - (unique, 0x48f00, 4) | (register, 0x5008, 4) | (register, 0x5008, 4), (unique, 0x48f00, 4) | exact |
| 139 | 0x3afe98 | (register, 0x500c, 4) = (register, 0x500c, 4) - (unique, 0x48f00, 4) | (register, 0x500c, 4) | (register, 0x500c, 4), (unique, 0x48f00, 4) | exact |
| 140 | 0x3afe98 | (register, 0x5004, 4) = int_zext((register, 0x4802, 2)) | (register, 0x5004, 4) | (register, 0x4802, 2) | inferred |
| 141 | 0x3afe98 | (register, 0x5008, 4) = int_zext((register, 0x4804, 2)) | (register, 0x5008, 4) | (register, 0x4804, 2) | inferred |
| 142 | 0x3afe98 | (register, 0x500c, 4) = int_zext((register, 0x4806, 2)) | (register, 0x500c, 4) | (register, 0x4806, 2) | inferred |
| 143 | 0x3afe9c | (unique, 0x100001e9, 2) = int_zext((unique, 0xf3b00, 1)) | (unique, 0x100001e9, 2) | (unique, 0xf3b00, 1) | inferred |
| 144 | 0x3afe9c | (unique, 0x100001ed, 2) = int_zext((unique, 0xf3e00, 1)) | (unique, 0x100001ed, 2) | (unique, 0xf3e00, 1) | inferred |
| 145 | 0x3afe9c | (unique, 0x10000321, 2) = int_zext((unique, 0xf4100, 1)) | (unique, 0x10000321, 2) | (unique, 0xf4100, 1) | inferred |
| 146 | 0x3afe9c | (unique, 0x10000325, 2) = int_zext((unique, 0xf4400, 1)) | (unique, 0x10000325, 2) | (unique, 0xf4400, 1) | inferred |
| 147 | 0x3afea4 | (unique, 0x10000201, 2) = int_zext((unique, 0xf3b00, 1)) | (unique, 0x10000201, 2) | (unique, 0xf3b00, 1) | inferred |
| 148 | 0x3afea4 | (unique, 0x10000205, 2) = int_zext((unique, 0xf3e00, 1)) | (unique, 0x10000205, 2) | (unique, 0xf3e00, 1) | inferred |
| 149 | 0x3afea4 | (unique, 0x10000209, 2) = int_zext((unique, 0xf4100, 1)) | (unique, 0x10000209, 2) | (unique, 0xf4100, 1) | inferred |
| 150 | 0x3afea4 | (unique, 0x1000020d, 2) = int_zext((unique, 0xf4400, 1)) | (unique, 0x1000020d, 2) | (unique, 0xf4400, 1) | inferred |
| 151 | 0x3afeac | (register, 0x4800, 1) = int_negate((register, 0x5060, 1)) | (register, 0x4800, 1) | (register, 0x5060, 1) | inferred |
| 152 | 0x3afeac | (register, 0x4801, 1) = int_negate((register, 0x5061, 1)) | (register, 0x4801, 1) | (register, 0x5061, 1) | inferred |
| 153 | 0x3afeac | (register, 0x4802, 1) = int_negate((register, 0x5062, 1)) | (register, 0x4802, 1) | (register, 0x5062, 1) | inferred |
| 154 | 0x3afeac | (register, 0x4803, 1) = int_negate((register, 0x5063, 1)) | (register, 0x4803, 1) | (register, 0x5063, 1) | inferred |
| 155 | 0x3afeac | (register, 0x4804, 1) = int_negate((register, 0x5064, 1)) | (register, 0x4804, 1) | (register, 0x5064, 1) | inferred |
| 156 | 0x3afeac | (register, 0x4805, 1) = int_negate((register, 0x5065, 1)) | (register, 0x4805, 1) | (register, 0x5065, 1) | inferred |
| 157 | 0x3afeac | (register, 0x4806, 1) = int_negate((register, 0x5066, 1)) | (register, 0x4806, 1) | (register, 0x5066, 1) | inferred |
| 158 | 0x3afeac | (register, 0x4807, 1) = int_negate((register, 0x5067, 1)) | (register, 0x4807, 1) | (register, 0x5067, 1) | inferred |
| 159 | 0x3afeac | (register, 0x4808, 1) = int_negate((register, 0x5068, 1)) | (register, 0x4808, 1) | (register, 0x5068, 1) | inferred |
| 160 | 0x3afeac | (register, 0x4809, 1) = int_negate((register, 0x5069, 1)) | (register, 0x4809, 1) | (register, 0x5069, 1) | inferred |
| 161 | 0x3afeac | (register, 0x480a, 1) = int_negate((register, 0x506a, 1)) | (register, 0x480a, 1) | (register, 0x506a, 1) | inferred |
| 162 | 0x3afeac | (register, 0x480b, 1) = int_negate((register, 0x506b, 1)) | (register, 0x480b, 1) | (register, 0x506b, 1) | inferred |
| 163 | 0x3afeac | (register, 0x480c, 1) = int_negate((register, 0x506c, 1)) | (register, 0x480c, 1) | (register, 0x506c, 1) | inferred |
| 164 | 0x3afeac | (register, 0x480d, 1) = int_negate((register, 0x506d, 1)) | (register, 0x480d, 1) | (register, 0x506d, 1) | inferred |
| 165 | 0x3afeac | (register, 0x480e, 1) = int_negate((register, 0x506e, 1)) | (register, 0x480e, 1) | (register, 0x506e, 1) | inferred |
| 166 | 0x3afeac | (register, 0x480f, 1) = int_negate((register, 0x506f, 1)) | (register, 0x480f, 1) | (register, 0x506f, 1) | inferred |
| 167 | 0x3afeac | (register, 0x5000, 1) = int_and((register, 0x5020, 1), (register, 0x4800, 1)) | (register, 0x5000, 1) | (register, 0x5020, 1), (register, 0x4800, 1) | inferred |
| 168 | 0x3afeac | (register, 0x5001, 1) = int_and((register, 0x5021, 1), (register, 0x4801, 1)) | (register, 0x5001, 1) | (register, 0x5021, 1), (register, 0x4801, 1) | inferred |
| 169 | 0x3afeac | (register, 0x5002, 1) = int_and((register, 0x5022, 1), (register, 0x4802, 1)) | (register, 0x5002, 1) | (register, 0x5022, 1), (register, 0x4802, 1) | inferred |
| 170 | 0x3afeac | (register, 0x5003, 1) = int_and((register, 0x5023, 1), (register, 0x4803, 1)) | (register, 0x5003, 1) | (register, 0x5023, 1), (register, 0x4803, 1) | inferred |
| 171 | 0x3afeac | (register, 0x5004, 1) = int_and((register, 0x5024, 1), (register, 0x4804, 1)) | (register, 0x5004, 1) | (register, 0x5024, 1), (register, 0x4804, 1) | inferred |
| 172 | 0x3afeac | (register, 0x5005, 1) = int_and((register, 0x5025, 1), (register, 0x4805, 1)) | (register, 0x5005, 1) | (register, 0x5025, 1), (register, 0x4805, 1) | inferred |
| 173 | 0x3afeac | (register, 0x5006, 1) = int_and((register, 0x5026, 1), (register, 0x4806, 1)) | (register, 0x5006, 1) | (register, 0x5026, 1), (register, 0x4806, 1) | inferred |
| 174 | 0x3afeac | (register, 0x5007, 1) = int_and((register, 0x5027, 1), (register, 0x4807, 1)) | (register, 0x5007, 1) | (register, 0x5027, 1), (register, 0x4807, 1) | inferred |
| 175 | 0x3afeac | (register, 0x5008, 1) = int_and((register, 0x5028, 1), (register, 0x4808, 1)) | (register, 0x5008, 1) | (register, 0x5028, 1), (register, 0x4808, 1) | inferred |
| 176 | 0x3afeac | (register, 0x5009, 1) = int_and((register, 0x5029, 1), (register, 0x4809, 1)) | (register, 0x5009, 1) | (register, 0x5029, 1), (register, 0x4809, 1) | inferred |
| 177 | 0x3afeac | (register, 0x500a, 1) = int_and((register, 0x502a, 1), (register, 0x480a, 1)) | (register, 0x500a, 1) | (register, 0x502a, 1), (register, 0x480a, 1) | inferred |
| 178 | 0x3afeac | (register, 0x500b, 1) = int_and((register, 0x502b, 1), (register, 0x480b, 1)) | (register, 0x500b, 1) | (register, 0x502b, 1), (register, 0x480b, 1) | inferred |
| 179 | 0x3afeac | (register, 0x500c, 1) = int_and((register, 0x502c, 1), (register, 0x480c, 1)) | (register, 0x500c, 1) | (register, 0x502c, 1), (register, 0x480c, 1) | inferred |
| 180 | 0x3afeac | (register, 0x500d, 1) = int_and((register, 0x502d, 1), (register, 0x480d, 1)) | (register, 0x500d, 1) | (register, 0x502d, 1), (register, 0x480d, 1) | inferred |
| 181 | 0x3afeac | (register, 0x500e, 1) = int_and((register, 0x502e, 1), (register, 0x480e, 1)) | (register, 0x500e, 1) | (register, 0x502e, 1), (register, 0x480e, 1) | inferred |
| 182 | 0x3afeac | (register, 0x500f, 1) = int_and((register, 0x502f, 1), (register, 0x480f, 1)) | (register, 0x500f, 1) | (register, 0x502f, 1), (register, 0x480f, 1) | inferred |
| 183 | 0x3afeac | (register, 0x5000, 2) = piece((register, 0x5001, 1), (register, 0x5000, 1)) | (register, 0x5000, 2) | (register, 0x5001, 1), (register, 0x5000, 1) | inferred |
| 184 | 0x3afeac | (register, 0x5000, 3) = piece((register, 0x5002, 1), (register, 0x5000, 2)) | (register, 0x5000, 3) | (register, 0x5002, 1), (register, 0x5000, 2) | inferred |
| 185 | 0x3afeac | (register, 0x5000, 4) = piece((register, 0x5003, 1), (register, 0x5000, 3)) | (register, 0x5000, 4) | (register, 0x5003, 1), (register, 0x5000, 3) | inferred |
| 186 | 0x3afeac | (register, 0x5000, 5) = piece((register, 0x5004, 1), (register, 0x5000, 4)) | (register, 0x5000, 5) | (register, 0x5004, 1), (register, 0x5000, 4) | inferred |
| 187 | 0x3afeac | (register, 0x5000, 6) = piece((register, 0x5005, 1), (register, 0x5000, 5)) | (register, 0x5000, 6) | (register, 0x5005, 1), (register, 0x5000, 5) | inferred |
| 188 | 0x3afeac | (register, 0x5000, 7) = piece((register, 0x5006, 1), (register, 0x5000, 6)) | (register, 0x5000, 7) | (register, 0x5006, 1), (register, 0x5000, 6) | inferred |
| 189 | 0x3afeac | (register, 0x5000, 8) = piece((register, 0x5007, 1), (register, 0x5000, 7)) | (register, 0x5000, 8) | (register, 0x5007, 1), (register, 0x5000, 7) | inferred |
| 190 | 0x3afeac | (register, 0x5000, 9) = piece((register, 0x5008, 1), (register, 0x5000, 8)) | (register, 0x5000, 9) | (register, 0x5008, 1), (register, 0x5000, 8) | inferred |
| 191 | 0x3afeac | (register, 0x5000, 10) = piece((register, 0x5009, 1), (register, 0x5000, 9)) | (register, 0x5000, 10) | (register, 0x5009, 1), (register, 0x5000, 9) | inferred |
| 192 | 0x3afeac | (register, 0x5000, 11) = piece((register, 0x500a, 1), (register, 0x5000, 10)) | (register, 0x5000, 11) | (register, 0x500a, 1), (register, 0x5000, 10) | inferred |
| 193 | 0x3afeac | (register, 0x5000, 12) = piece((register, 0x500b, 1), (register, 0x5000, 11)) | (register, 0x5000, 12) | (register, 0x500b, 1), (register, 0x5000, 11) | inferred |
| 194 | 0x3afeac | (register, 0x5000, 13) = piece((register, 0x500c, 1), (register, 0x5000, 12)) | (register, 0x5000, 13) | (register, 0x500c, 1), (register, 0x5000, 12) | inferred |
| 195 | 0x3afeac | (register, 0x5000, 14) = piece((register, 0x500d, 1), (register, 0x5000, 13)) | (register, 0x5000, 14) | (register, 0x500d, 1), (register, 0x5000, 13) | inferred |
| 196 | 0x3afeac | (register, 0x5000, 15) = piece((register, 0x500e, 1), (register, 0x5000, 14)) | (register, 0x5000, 15) | (register, 0x500e, 1), (register, 0x5000, 14) | inferred |
| 197 | 0x3afeac | (register, 0x5000, 16) = piece((register, 0x500f, 1), (register, 0x5000, 15)) | (register, 0x5000, 16) | (register, 0x500f, 1), (register, 0x5000, 15) | inferred |
| 198 | 0x3afeac | (register, 0x5020, 1) = subpiece((register, 0x5020, 2), (const, 0x0, 4)) | (register, 0x5020, 1) | (register, 0x5020, 2), (const, 0x0, 4) | inferred |
| 199 | 0x3afeac | (register, 0x5021, 1) = subpiece((unique, 0x10000639, 2), (const, 0x0, 4)) | (register, 0x5021, 1) | (unique, 0x10000639, 2), (const, 0x0, 4) | inferred |
| 200 | 0x3afeac | (register, 0x5022, 1) = subpiece((register, 0x5024, 2), (const, 0x0, 4)) | (register, 0x5022, 1) | (register, 0x5024, 2), (const, 0x0, 4) | inferred |
| 201 | 0x3afeac | (register, 0x5023, 1) = subpiece((unique, 0x1000063b, 2), (const, 0x0, 4)) | (register, 0x5023, 1) | (unique, 0x1000063b, 2), (const, 0x0, 4) | inferred |
| 202 | 0x3afeac | (register, 0x5024, 1) = subpiece((register, 0x5028, 2), (const, 0x0, 4)) | (register, 0x5024, 1) | (register, 0x5028, 2), (const, 0x0, 4) | inferred |
| 203 | 0x3afeac | (register, 0x5025, 1) = subpiece((unique, 0x1000063d, 2), (const, 0x0, 4)) | (register, 0x5025, 1) | (unique, 0x1000063d, 2), (const, 0x0, 4) | inferred |
| 204 | 0x3afeac | (register, 0x5026, 1) = subpiece((register, 0x502c, 2), (const, 0x0, 4)) | (register, 0x5026, 1) | (register, 0x502c, 2), (const, 0x0, 4) | inferred |
| 205 | 0x3afeac | (register, 0x5027, 1) = subpiece((unique, 0x1000063f, 2), (const, 0x0, 4)) | (register, 0x5027, 1) | (unique, 0x1000063f, 2), (const, 0x0, 4) | inferred |
| 206 | 0x3afeac | (register, 0x5028, 1) = subpiece((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5028, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 207 | 0x3afeac | (register, 0x5029, 1) = subpiece((unique, 0x10000641, 4), (const, 0x0, 4)) | (register, 0x5029, 1) | (unique, 0x10000641, 4), (const, 0x0, 4) | inferred |
| 208 | 0x3afeac | (register, 0x502a, 1) = subpiece((register, 0x5004, 4), (const, 0x0, 4)) | (register, 0x502a, 1) | (register, 0x5004, 4), (const, 0x0, 4) | inferred |
| 209 | 0x3afeac | (register, 0x502b, 1) = subpiece((unique, 0x10000645, 4), (const, 0x0, 4)) | (register, 0x502b, 1) | (unique, 0x10000645, 4), (const, 0x0, 4) | inferred |
| 210 | 0x3afeac | (register, 0x502c, 1) = subpiece((register, 0x5008, 4), (const, 0x0, 4)) | (register, 0x502c, 1) | (register, 0x5008, 4), (const, 0x0, 4) | inferred |
| 211 | 0x3afeac | (register, 0x502d, 1) = subpiece((unique, 0x10000649, 4), (const, 0x0, 4)) | (register, 0x502d, 1) | (unique, 0x10000649, 4), (const, 0x0, 4) | inferred |
| 212 | 0x3afeac | (register, 0x502e, 1) = subpiece((register, 0x500c, 4), (const, 0x0, 4)) | (register, 0x502e, 1) | (register, 0x500c, 4), (const, 0x0, 4) | inferred |
| 213 | 0x3afeac | (register, 0x502f, 1) = subpiece((unique, 0x1000064d, 4), (const, 0x0, 4)) | (register, 0x502f, 1) | (unique, 0x1000064d, 4), (const, 0x0, 4) | inferred |
| 214 | 0x3afeac | (register, 0x5060, 1) = subpiece((register, 0x5060, 2), (const, 0x0, 4)) | (register, 0x5060, 1) | (register, 0x5060, 2), (const, 0x0, 4) | inferred |
| 215 | 0x3afeac | (register, 0x5061, 1) = subpiece((unique, 0x10000651, 2), (const, 0x0, 4)) | (register, 0x5061, 1) | (unique, 0x10000651, 2), (const, 0x0, 4) | inferred |
| 216 | 0x3afeac | (register, 0x5062, 1) = subpiece((register, 0x5064, 2), (const, 0x0, 4)) | (register, 0x5062, 1) | (register, 0x5064, 2), (const, 0x0, 4) | inferred |
| 217 | 0x3afeac | (register, 0x5063, 1) = subpiece((unique, 0x10000653, 2), (const, 0x0, 4)) | (register, 0x5063, 1) | (unique, 0x10000653, 2), (const, 0x0, 4) | inferred |
| 218 | 0x3afeac | (register, 0x5064, 1) = subpiece((register, 0x5068, 2), (const, 0x0, 4)) | (register, 0x5064, 1) | (register, 0x5068, 2), (const, 0x0, 4) | inferred |
| 219 | 0x3afeac | (register, 0x5065, 1) = subpiece((unique, 0x10000655, 2), (const, 0x0, 4)) | (register, 0x5065, 1) | (unique, 0x10000655, 2), (const, 0x0, 4) | inferred |
| 220 | 0x3afeac | (register, 0x5066, 1) = subpiece((register, 0x506c, 2), (const, 0x0, 4)) | (register, 0x5066, 1) | (register, 0x506c, 2), (const, 0x0, 4) | inferred |
| 221 | 0x3afeac | (register, 0x5067, 1) = subpiece((unique, 0x10000657, 2), (const, 0x0, 4)) | (register, 0x5067, 1) | (unique, 0x10000657, 2), (const, 0x0, 4) | inferred |
| 222 | 0x3afeac | (register, 0x5068, 1) = subpiece((register, 0x5040, 2), (const, 0x0, 4)) | (register, 0x5068, 1) | (register, 0x5040, 2), (const, 0x0, 4) | inferred |
| 223 | 0x3afeac | (register, 0x5069, 1) = subpiece((unique, 0x10000659, 2), (const, 0x0, 4)) | (register, 0x5069, 1) | (unique, 0x10000659, 2), (const, 0x0, 4) | inferred |
| 224 | 0x3afeac | (register, 0x506a, 1) = subpiece((register, 0x5044, 2), (const, 0x0, 4)) | (register, 0x506a, 1) | (register, 0x5044, 2), (const, 0x0, 4) | inferred |
| 225 | 0x3afeac | (register, 0x506b, 1) = subpiece((unique, 0x1000065b, 2), (const, 0x0, 4)) | (register, 0x506b, 1) | (unique, 0x1000065b, 2), (const, 0x0, 4) | inferred |
| 226 | 0x3afeac | (register, 0x506c, 1) = subpiece((register, 0x5048, 2), (const, 0x0, 4)) | (register, 0x506c, 1) | (register, 0x5048, 2), (const, 0x0, 4) | inferred |
| 227 | 0x3afeac | (register, 0x506d, 1) = subpiece((unique, 0x1000065d, 2), (const, 0x0, 4)) | (register, 0x506d, 1) | (unique, 0x1000065d, 2), (const, 0x0, 4) | inferred |
| 228 | 0x3afeac | (register, 0x506e, 1) = subpiece((register, 0x504c, 2), (const, 0x0, 4)) | (register, 0x506e, 1) | (register, 0x504c, 2), (const, 0x0, 4) | inferred |
| 229 | 0x3afeac | (register, 0x506f, 1) = subpiece((unique, 0x1000065f, 2), (const, 0x0, 4)) | (register, 0x506f, 1) | (unique, 0x1000065f, 2), (const, 0x0, 4) | inferred |
| 230 | 0x3afeac | (unique, 0x10000639, 2) = int_right((unique, 0x10000701, 2), (const, 0x8, 4)) | (unique, 0x10000639, 2) | (unique, 0x10000701, 2), (const, 0x8, 4) | inferred |
| 231 | 0x3afeac | (unique, 0x1000063b, 2) = int_right((unique, 0x10000703, 2), (const, 0x8, 4)) | (unique, 0x1000063b, 2) | (unique, 0x10000703, 2), (const, 0x8, 4) | inferred |
| 232 | 0x3afeac | (unique, 0x1000063d, 2) = int_right((unique, 0x10000705, 2), (const, 0x8, 4)) | (unique, 0x1000063d, 2) | (unique, 0x10000705, 2), (const, 0x8, 4) | inferred |
| 233 | 0x3afeac | (unique, 0x1000063f, 2) = int_right((unique, 0x10000707, 2), (const, 0x8, 4)) | (unique, 0x1000063f, 2) | (unique, 0x10000707, 2), (const, 0x8, 4) | inferred |
| 234 | 0x3afeac | (unique, 0x10000641, 4) = int_right((unique, 0x10000709, 4), (const, 0x8, 4)) | (unique, 0x10000641, 4) | (unique, 0x10000709, 4), (const, 0x8, 4) | inferred |
| 235 | 0x3afeac | (unique, 0x10000645, 4) = int_right((unique, 0x1000070d, 4), (const, 0x8, 4)) | (unique, 0x10000645, 4) | (unique, 0x1000070d, 4), (const, 0x8, 4) | inferred |
| 236 | 0x3afeac | (unique, 0x10000649, 4) = int_right((unique, 0x10000711, 4), (const, 0x8, 4)) | (unique, 0x10000649, 4) | (unique, 0x10000711, 4), (const, 0x8, 4) | inferred |
| 237 | 0x3afeac | (unique, 0x1000064d, 4) = int_right((unique, 0x10000715, 4), (const, 0x8, 4)) | (unique, 0x1000064d, 4) | (unique, 0x10000715, 4), (const, 0x8, 4) | inferred |
| 238 | 0x3afeac | (unique, 0x10000651, 2) = int_right((unique, 0x100006f1, 2), (const, 0x8, 4)) | (unique, 0x10000651, 2) | (unique, 0x100006f1, 2), (const, 0x8, 4) | inferred |
| 239 | 0x3afeac | (unique, 0x10000653, 2) = int_right((unique, 0x100006f3, 2), (const, 0x8, 4)) | (unique, 0x10000653, 2) | (unique, 0x100006f3, 2), (const, 0x8, 4) | inferred |
| 240 | 0x3afeac | (unique, 0x10000655, 2) = int_right((unique, 0x100006f5, 2), (const, 0x8, 4)) | (unique, 0x10000655, 2) | (unique, 0x100006f5, 2), (const, 0x8, 4) | inferred |
| 241 | 0x3afeac | (unique, 0x10000657, 2) = int_right((unique, 0x100006f7, 2), (const, 0x8, 4)) | (unique, 0x10000657, 2) | (unique, 0x100006f7, 2), (const, 0x8, 4) | inferred |
| 242 | 0x3afeac | (unique, 0x10000659, 2) = int_right((unique, 0x100006f9, 2), (const, 0x8, 4)) | (unique, 0x10000659, 2) | (unique, 0x100006f9, 2), (const, 0x8, 4) | inferred |
| 243 | 0x3afeac | (unique, 0x1000065b, 2) = int_right((unique, 0x100006fb, 2), (const, 0x8, 4)) | (unique, 0x1000065b, 2) | (unique, 0x100006fb, 2), (const, 0x8, 4) | inferred |
| 244 | 0x3afeac | (unique, 0x1000065d, 2) = int_right((unique, 0x100006fd, 2), (const, 0x8, 4)) | (unique, 0x1000065d, 2) | (unique, 0x100006fd, 2), (const, 0x8, 4) | inferred |
| 245 | 0x3afeac | (unique, 0x1000065f, 2) = int_right((unique, 0x100006ff, 2), (const, 0x8, 4)) | (unique, 0x1000065f, 2) | (unique, 0x100006ff, 2), (const, 0x8, 4) | inferred |
| 246 | 0x3afeac | (unique, 0x100006f1, 2) = cast((register, 0x5060, 2)) | (unique, 0x100006f1, 2) | (register, 0x5060, 2) | inferred |
| 247 | 0x3afeac | (unique, 0x100006f3, 2) = cast((register, 0x5064, 2)) | (unique, 0x100006f3, 2) | (register, 0x5064, 2) | inferred |
| 248 | 0x3afeac | (unique, 0x100006f5, 2) = cast((register, 0x5068, 2)) | (unique, 0x100006f5, 2) | (register, 0x5068, 2) | inferred |
| 249 | 0x3afeac | (unique, 0x100006f7, 2) = cast((register, 0x506c, 2)) | (unique, 0x100006f7, 2) | (register, 0x506c, 2) | inferred |
| 250 | 0x3afeac | (unique, 0x100006f9, 2) = cast((register, 0x5040, 2)) | (unique, 0x100006f9, 2) | (register, 0x5040, 2) | inferred |
| 251 | 0x3afeac | (unique, 0x100006fb, 2) = cast((register, 0x5044, 2)) | (unique, 0x100006fb, 2) | (register, 0x5044, 2) | inferred |
| 252 | 0x3afeac | (unique, 0x100006fd, 2) = cast((register, 0x5048, 2)) | (unique, 0x100006fd, 2) | (register, 0x5048, 2) | inferred |
| 253 | 0x3afeac | (unique, 0x100006ff, 2) = cast((register, 0x504c, 2)) | (unique, 0x100006ff, 2) | (register, 0x504c, 2) | inferred |
| 254 | 0x3afeac | (unique, 0x10000701, 2) = cast((register, 0x5020, 2)) | (unique, 0x10000701, 2) | (register, 0x5020, 2) | inferred |
| 255 | 0x3afeac | (unique, 0x10000703, 2) = cast((register, 0x5024, 2)) | (unique, 0x10000703, 2) | (register, 0x5024, 2) | inferred |
| 256 | 0x3afeac | (unique, 0x10000705, 2) = cast((register, 0x5028, 2)) | (unique, 0x10000705, 2) | (register, 0x5028, 2) | inferred |
| 257 | 0x3afeac | (unique, 0x10000707, 2) = cast((register, 0x502c, 2)) | (unique, 0x10000707, 2) | (register, 0x502c, 2) | inferred |
| 258 | 0x3afeac | (unique, 0x10000709, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000709, 4) | (register, 0x5000, 4) | inferred |
| 259 | 0x3afeac | (unique, 0x1000070d, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000070d, 4) | (register, 0x5004, 4) | inferred |
| 260 | 0x3afeac | (unique, 0x10000711, 4) = cast((register, 0x5008, 4)) | (unique, 0x10000711, 4) | (register, 0x5008, 4) | inferred |
| 261 | 0x3afeac | (unique, 0x10000715, 4) = cast((register, 0x500c, 4)) | (unique, 0x10000715, 4) | (register, 0x500c, 4) | inferred |
| 262 | 0x3afeb0 | (unique, 0x28ea00, 16) = int_zext((const, 0x0, 8)) | (unique, 0x28ea00, 16) | (const, 0x0, 8) | inferred |
| 263 | 0x3afeb0 | (register, 0x5000, 16) = (const, 0x4, 4)((unique, 0x28ea00, 16), (register, 0x5000, 16), (unique, 0x100003d3, 16)) | (register, 0x5000, 16) | (const, 0x4, 4), (unique, 0x28ea00, 16), (register, 0x5000, 16), (u... | inferred |
| 264 | 0x3afeb4 | *((unique, 0x10000719, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000719, 8), (register, 0x5008, 8) | exact |
| 265 | 0x3afeb4 | *((unique, 0x10000721, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000721, 8), (register, 0x5000, 8) | exact |
| 266 | 0x3afeb4 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 267 | 0x3afeb4 | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 268 | 0x3afeb4 | (unique, 0x10000485, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 269 | 0x3afeb4 | (unique, 0x1000048d, 8) = ptradd((unique, 0x1000039b, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x1000048d, 8) | (unique, 0x1000039b, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 270 | 0x3afeb4 | (unique, 0x10000495, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x1000048d, 8), (const, 0x0, 8) | inferred |
| 271 | 0x3afeb4 | (unique, 0x1000004b, 8) = ptradd((unique, 0x10000495, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000495, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 272 | 0x3afeb4 | (unique, 0x10000719, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x10000719, 8) | (unique, 0x1000004b, 8) | inferred |
| 273 | 0x3afeb4 | (unique, 0x10000721, 8) = cast((unique, 0x10000485, 8)) | (unique, 0x10000721, 8) | (unique, 0x10000485, 8) | inferred |
| 274 | 0x3afebc | (unique, 0x31400, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 275 | 0x3afebc | if ((unique, 0x31400, 1)) goto (ram, 0x3afe78, 1) |  | (ram, 0x3afe78, 1), (unique, 0x31400, 1) | inferred |
| 276 | 0x3afebc | (unique, 0x100006c1, 8) = copy((register, 0x4068, 8)) | (unique, 0x100006c1, 8) | (register, 0x4068, 8) | inferred |
| 277 | 0x3afec0 | (unique, 0x100005a9, 1) = int_notequal((unique, 0x100005bb, 4), (const, 0x0, 4)) | (unique, 0x100005a9, 1) | (unique, 0x100005bb, 4), (const, 0x0, 4) | inferred |
| 278 | 0x3afec0 | if ((unique, 0x100005a9, 1)) goto (ram, 0x3afee4, 1) |  | (ram, 0x3afee4, 1), (unique, 0x100005a9, 1) | inferred |
| 279 | 0x3afec0 | (unique, 0x1000059d, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (unique, 0x1000059d, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 280 | 0x3afec0 | (unique, 0x100005a5, 4) = phi((unique, 0x78c00, 4), (unique, 0x79a00, 4)) | (unique, 0x100005a5, 4) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | inferred |
| 281 | 0x3afec0 | (unique, 0x100005bb, 4) = phi((unique, 0x100006c9, 4), (unique, 0x24300, 4)) | (unique, 0x100005bb, 4) | (unique, 0x100006c9, 4), (unique, 0x24300, 4) | inferred |
| 282 | 0x3afec4 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 283 | 0x3afec8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 284 | 0x3afec8 | (register, 0x4040, 4) = phi((unique, 0x100005a5, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x100005a5, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 285 | 0x3afec8 | (register, 0x4048, 8) = phi((unique, 0x1000059d, 8), (unique, 0x22800, 8), (unique, 0x22800, 8)) | (register, 0x4048, 8) | (unique, 0x1000059d, 8), (unique, 0x22800, 8), (unique, 0x22800, 8) | inferred |
| 286 | 0x3afecc | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 287 | 0x3afed0 | (unique, 0x79a00, 2) = (unique, 0x4a500, 2) - (unique, 0x10000363, 2) | (unique, 0x79a00, 2) | (unique, 0x4a500, 2), (unique, 0x10000363, 2) | exact |
| 288 | 0x3afed0 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 289 | 0x3afed4 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4050, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 290 | 0x3afed4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 291 | 0x3afed4 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 292 | 0x3afed8 | if ((unique, 0x100003ea, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100003ea, 1) | inferred |
| 293 | 0x3afed8 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 294 | 0x3afed8 | (unique, 0x3b200, 2) = phi((unique, 0x100006b1, 2), (unique, 0x100006b3, 2)) | (unique, 0x3b200, 2) | (unique, 0x100006b1, 2), (unique, 0x100006b3, 2) | inferred |
| 295 | 0x3afed8 | (unique, 0x100003ea, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x100003ea, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 296 | 0x3afed8 | (unique, 0x100006b1, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100006b1, 2) | (unique, 0x3b200, 2) | inferred |
| 297 | 0x3afed8 | (unique, 0x100006b3, 2) = copy((unique, 0x79a00, 2)) | (unique, 0x100006b3, 2) | (unique, 0x79a00, 2) | inferred |
| 298 | 0x3afedc | *((register, 0x4048, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x3b200, 2) | exact |
| 299 | 0x3afee0 | (unique, 0x100006c9, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100006c9, 4) | (unique, 0x78c00, 4) | inferred |
| 300 | 0x3afee4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x3afee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 302 | 0x3afee8 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 303 | 0x3afef0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 304 | 0x3afef4 | if ((register, 0x105, 1)) goto (ram, 0x3aff68, 1) |  | (ram, 0x3aff68, 1), (register, 0x105, 1) | inferred |
| 305 | 0x3afef4 | (unique, 0x100006e1, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100006e1, 4) | (unique, 0x48f00, 4) | inferred |
| 306 | 0x3afef8 | (unique, 0x31600, 1) = int_equal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 307 | 0x3afef8 | if ((unique, 0x31600, 1)) goto (ram, 0x3aff68, 1) |  | (ram, 0x3aff68, 1), (unique, 0x31600, 1) | inferred |
| 308 | 0x3aff00 | (unique, 0x10000729, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x10000729, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 309 | 0x3aff00 | (unique, 0x24100, 8) = cast((unique, 0x10000729, 8)) | (unique, 0x24100, 8) | (unique, 0x10000729, 8) | inferred |
| 310 | 0x3aff0c | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 311 | 0x3aff10 | (unique, 0x10000691, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000691, 8) | (register, 0x40d8, 8) | inferred |
| 312 | 0x3aff10 | (unique, 0x10000699, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000699, 8) | (unique, 0x24100, 8) | inferred |
| 313 | 0x3aff14 | (register, 0x4048, 8) = phi((unique, 0x10000691, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000691, 8), (register, 0x4048, 8) | inferred |
| 314 | 0x3aff14 | (register, 0x4050, 8) = phi((unique, 0x10000699, 8), (unique, 0x100006a1, 8)) | (register, 0x4050, 8) | (unique, 0x10000699, 8), (unique, 0x100006a1, 8) | inferred |
| 315 | 0x3aff14 | (unique, 0x10000235, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000235, 16) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 316 | 0x3aff14 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 317 | 0x3aff18 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 318 | 0x3aff1c | (unique, 0x28ea00, 16) = int_zext((const, 0x0, 8)) | (unique, 0x28ea00, 16) | (const, 0x0, 8) | inferred |
| 319 | 0x3aff1c | (register, 0x5000, 16) = (const, 0x4, 4)((unique, 0x28ea00, 16), (unique, 0x10000235, 16), (unique, 0x10000073, 16)) | (register, 0x5000, 16) | (const, 0x4, 4), (unique, 0x28ea00, 16), (unique, 0x10000235, 16), ... | inferred |
| 320 | 0x3aff1c | (unique, 0x10000073, 16) = piece((unique, 0x1000007b, 8), (unique, 0x10000073, 8)) | (unique, 0x10000073, 16) | (unique, 0x1000007b, 8), (unique, 0x10000073, 8) | inferred |
| 321 | 0x3aff1c | (unique, 0x1000007b, 8) = copy((const, 0x100030205040706, 8)) | (unique, 0x1000007b, 8) | (const, 0x100030205040706, 8) | inferred |
| 322 | 0x3aff1c | (unique, 0x10000073, 8) = copy((const, 0x9080b0a0d0c0f0e, 8)) | (unique, 0x10000073, 8) | (const, 0x9080b0a0d0c0f0e, 8) | inferred |
| 323 | 0x3aff20 | (register, 0x5020, 4) = int_zext((register, 0x4800, 2)) | (register, 0x5020, 4) | (register, 0x4800, 2) | inferred |
| 324 | 0x3aff20 | (register, 0x5024, 4) = int_zext((register, 0x4802, 2)) | (register, 0x5024, 4) | (register, 0x4802, 2) | inferred |
| 325 | 0x3aff20 | (register, 0x4800, 2) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x4800, 2) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 326 | 0x3aff20 | (register, 0x4802, 2) = subpiece((register, 0x5000, 16), (const, 0x2, 4)) | (register, 0x4802, 2) | (register, 0x5000, 16), (const, 0x2, 4) | inferred |
| 327 | 0x3aff20 | (register, 0x4804, 2) = subpiece((register, 0x5000, 16), (const, 0x4, 4)) | (register, 0x4804, 2) | (register, 0x5000, 16), (const, 0x4, 4) | inferred |
| 328 | 0x3aff20 | (register, 0x4806, 2) = subpiece((register, 0x5000, 16), (const, 0x6, 4)) | (register, 0x4806, 2) | (register, 0x5000, 16), (const, 0x6, 4) | inferred |
| 329 | 0x3aff20 | (register, 0x5028, 4) = int_zext((register, 0x4804, 2)) | (register, 0x5028, 4) | (register, 0x4804, 2) | inferred |
| 330 | 0x3aff24 | (register, 0x5000, 4) = int_zext((register, 0x4800, 2)) | (register, 0x5000, 4) | (register, 0x4800, 2) | inferred |
| 331 | 0x3aff24 | (register, 0x4800, 2) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x4800, 2) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 332 | 0x3aff24 | (register, 0x4802, 2) = subpiece((register, 0x5000, 16), (const, 0xa, 4)) | (register, 0x4802, 2) | (register, 0x5000, 16), (const, 0xa, 4) | inferred |
| 333 | 0x3aff24 | (register, 0x4804, 2) = subpiece((register, 0x5000, 16), (const, 0xc, 4)) | (register, 0x4804, 2) | (register, 0x5000, 16), (const, 0xc, 4) | inferred |
| 334 | 0x3aff24 | (register, 0x4806, 2) = subpiece((register, 0x5000, 16), (const, 0xe, 4)) | (register, 0x4806, 2) | (register, 0x5000, 16), (const, 0xe, 4) | inferred |
| 335 | 0x3aff28 | (unique, 0xf3b00, 1) = int_less((register, 0x5020, 4), (unique, 0x48f00, 4)) | (unique, 0xf3b00, 1) | (register, 0x5020, 4), (unique, 0x48f00, 4) | inferred |
| 336 | 0x3aff28 | (register, 0x5060, 2) = int_2comp((unique, 0x100002d7, 2)) | (register, 0x5060, 2) | (unique, 0x100002d7, 2) | inferred |
| 337 | 0x3aff28 | (unique, 0xf3e00, 1) = int_less((register, 0x5024, 4), (unique, 0x48f00, 4)) | (unique, 0xf3e00, 1) | (register, 0x5024, 4), (unique, 0x48f00, 4) | inferred |
| 338 | 0x3aff28 | (register, 0x5064, 2) = int_2comp((unique, 0x100002db, 2)) | (register, 0x5064, 2) | (unique, 0x100002db, 2) | inferred |
| 339 | 0x3aff28 | (unique, 0xf4100, 1) = int_less((register, 0x5028, 4), (unique, 0x48f00, 4)) | (unique, 0xf4100, 1) | (register, 0x5028, 4), (unique, 0x48f00, 4) | inferred |
| 340 | 0x3aff28 | (register, 0x5068, 2) = int_2comp((unique, 0x1000033b, 2)) | (register, 0x5068, 2) | (unique, 0x1000033b, 2) | inferred |
| 341 | 0x3aff28 | (unique, 0xf4400, 1) = int_less((register, 0x502c, 4), (unique, 0x48f00, 4)) | (unique, 0xf4400, 1) | (register, 0x502c, 4), (unique, 0x48f00, 4) | inferred |
| 342 | 0x3aff28 | (register, 0x506c, 2) = int_2comp((unique, 0x1000033f, 2)) | (register, 0x506c, 2) | (unique, 0x1000033f, 2) | inferred |
| 343 | 0x3aff28 | (register, 0x502c, 4) = int_zext((register, 0x4806, 2)) | (register, 0x502c, 4) | (register, 0x4806, 2) | inferred |
| 344 | 0x3aff2c | (register, 0x5020, 2) = (register, 0x4800, 2) - (unique, 0x10000363, 2) | (register, 0x5020, 2) | (register, 0x4800, 2), (unique, 0x10000363, 2) | exact |
| 345 | 0x3aff2c | (register, 0x5024, 2) = (register, 0x4802, 2) - (unique, 0x10000363, 2) | (register, 0x5024, 2) | (register, 0x4802, 2), (unique, 0x10000363, 2) | exact |
| 346 | 0x3aff2c | (register, 0x5028, 2) = (register, 0x4804, 2) - (unique, 0x10000363, 2) | (register, 0x5028, 2) | (register, 0x4804, 2), (unique, 0x10000363, 2) | exact |
| 347 | 0x3aff2c | (register, 0x502c, 2) = (register, 0x4806, 2) - (unique, 0x10000363, 2) | (register, 0x502c, 2) | (register, 0x4806, 2), (unique, 0x10000363, 2) | exact |
| 348 | 0x3aff30 | (unique, 0xf3b00, 1) = int_less((register, 0x5000, 4), (unique, 0x48f00, 4)) | (unique, 0xf3b00, 1) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 349 | 0x3aff30 | (register, 0x5040, 2) = int_2comp((unique, 0x100002ef, 2)) | (register, 0x5040, 2) | (unique, 0x100002ef, 2) | inferred |
| 350 | 0x3aff30 | (unique, 0xf3e00, 1) = int_less((register, 0x5004, 4), (unique, 0x48f00, 4)) | (unique, 0xf3e00, 1) | (register, 0x5004, 4), (unique, 0x48f00, 4) | inferred |
| 351 | 0x3aff30 | (register, 0x5044, 2) = int_2comp((unique, 0x100002f3, 2)) | (register, 0x5044, 2) | (unique, 0x100002f3, 2) | inferred |
| 352 | 0x3aff30 | (unique, 0xf4100, 1) = int_less((register, 0x5008, 4), (unique, 0x48f00, 4)) | (unique, 0xf4100, 1) | (register, 0x5008, 4), (unique, 0x48f00, 4) | inferred |
| 353 | 0x3aff30 | (register, 0x5048, 2) = int_2comp((unique, 0x100002f7, 2)) | (register, 0x5048, 2) | (unique, 0x100002f7, 2) | inferred |
| 354 | 0x3aff30 | (unique, 0xf4400, 1) = int_less((register, 0x500c, 4), (unique, 0x48f00, 4)) | (unique, 0xf4400, 1) | (register, 0x500c, 4), (unique, 0x48f00, 4) | inferred |
| 355 | 0x3aff30 | (register, 0x504c, 2) = int_2comp((unique, 0x100002fb, 2)) | (register, 0x504c, 2) | (unique, 0x100002fb, 2) | inferred |
| 356 | 0x3aff30 | (register, 0x5004, 4) = int_zext((register, 0x4802, 2)) | (register, 0x5004, 4) | (register, 0x4802, 2) | inferred |
| 357 | 0x3aff30 | (register, 0x5008, 4) = int_zext((register, 0x4804, 2)) | (register, 0x5008, 4) | (register, 0x4804, 2) | inferred |
| 358 | 0x3aff30 | (register, 0x500c, 4) = int_zext((register, 0x4806, 2)) | (register, 0x500c, 4) | (register, 0x4806, 2) | inferred |
| 359 | 0x3aff34 | (register, 0x5000, 4) = (register, 0x5000, 4) - (unique, 0x48f00, 4) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x48f00, 4) | exact |
| 360 | 0x3aff34 | (register, 0x5004, 4) = (register, 0x5004, 4) - (unique, 0x48f00, 4) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x48f00, 4) | exact |
| 361 | 0x3aff34 | (register, 0x5008, 4) = (register, 0x5008, 4) - (unique, 0x48f00, 4) | (register, 0x5008, 4) | (register, 0x5008, 4), (unique, 0x48f00, 4) | exact |
| 362 | 0x3aff34 | (register, 0x500c, 4) = (register, 0x500c, 4) - (unique, 0x48f00, 4) | (register, 0x500c, 4) | (register, 0x500c, 4), (unique, 0x48f00, 4) | exact |
| 363 | 0x3aff34 | (register, 0x5004, 4) = int_zext((register, 0x4802, 2)) | (register, 0x5004, 4) | (register, 0x4802, 2) | inferred |
| 364 | 0x3aff34 | (register, 0x5008, 4) = int_zext((register, 0x4804, 2)) | (register, 0x5008, 4) | (register, 0x4804, 2) | inferred |
| 365 | 0x3aff34 | (register, 0x500c, 4) = int_zext((register, 0x4806, 2)) | (register, 0x500c, 4) | (register, 0x4806, 2) | inferred |
| 366 | 0x3aff38 | (unique, 0x100002d7, 2) = int_zext((unique, 0xf3b00, 1)) | (unique, 0x100002d7, 2) | (unique, 0xf3b00, 1) | inferred |
| 367 | 0x3aff38 | (unique, 0x100002db, 2) = int_zext((unique, 0xf3e00, 1)) | (unique, 0x100002db, 2) | (unique, 0xf3e00, 1) | inferred |
| 368 | 0x3aff38 | (unique, 0x1000033b, 2) = int_zext((unique, 0xf4100, 1)) | (unique, 0x1000033b, 2) | (unique, 0xf4100, 1) | inferred |
| 369 | 0x3aff38 | (unique, 0x1000033f, 2) = int_zext((unique, 0xf4400, 1)) | (unique, 0x1000033f, 2) | (unique, 0xf4400, 1) | inferred |
| 370 | 0x3aff40 | (unique, 0x100002ef, 2) = int_zext((unique, 0xf3b00, 1)) | (unique, 0x100002ef, 2) | (unique, 0xf3b00, 1) | inferred |
| 371 | 0x3aff40 | (unique, 0x100002f3, 2) = int_zext((unique, 0xf3e00, 1)) | (unique, 0x100002f3, 2) | (unique, 0xf3e00, 1) | inferred |
| 372 | 0x3aff40 | (unique, 0x100002f7, 2) = int_zext((unique, 0xf4100, 1)) | (unique, 0x100002f7, 2) | (unique, 0xf4100, 1) | inferred |
| 373 | 0x3aff40 | (unique, 0x100002fb, 2) = int_zext((unique, 0xf4400, 1)) | (unique, 0x100002fb, 2) | (unique, 0xf4400, 1) | inferred |
| 374 | 0x3aff48 | (register, 0x4800, 1) = int_negate((register, 0x5060, 1)) | (register, 0x4800, 1) | (register, 0x5060, 1) | inferred |
| 375 | 0x3aff48 | (register, 0x4801, 1) = int_negate((register, 0x5061, 1)) | (register, 0x4801, 1) | (register, 0x5061, 1) | inferred |
| 376 | 0x3aff48 | (register, 0x4802, 1) = int_negate((register, 0x5062, 1)) | (register, 0x4802, 1) | (register, 0x5062, 1) | inferred |
| 377 | 0x3aff48 | (register, 0x4803, 1) = int_negate((register, 0x5063, 1)) | (register, 0x4803, 1) | (register, 0x5063, 1) | inferred |
| 378 | 0x3aff48 | (register, 0x4804, 1) = int_negate((register, 0x5064, 1)) | (register, 0x4804, 1) | (register, 0x5064, 1) | inferred |
| 379 | 0x3aff48 | (register, 0x4805, 1) = int_negate((register, 0x5065, 1)) | (register, 0x4805, 1) | (register, 0x5065, 1) | inferred |
| 380 | 0x3aff48 | (register, 0x4806, 1) = int_negate((register, 0x5066, 1)) | (register, 0x4806, 1) | (register, 0x5066, 1) | inferred |
| 381 | 0x3aff48 | (register, 0x4807, 1) = int_negate((register, 0x5067, 1)) | (register, 0x4807, 1) | (register, 0x5067, 1) | inferred |
| 382 | 0x3aff48 | (register, 0x4808, 1) = int_negate((register, 0x5068, 1)) | (register, 0x4808, 1) | (register, 0x5068, 1) | inferred |
| 383 | 0x3aff48 | (register, 0x4809, 1) = int_negate((register, 0x5069, 1)) | (register, 0x4809, 1) | (register, 0x5069, 1) | inferred |
| 384 | 0x3aff48 | (register, 0x480a, 1) = int_negate((register, 0x506a, 1)) | (register, 0x480a, 1) | (register, 0x506a, 1) | inferred |
| 385 | 0x3aff48 | (register, 0x480b, 1) = int_negate((register, 0x506b, 1)) | (register, 0x480b, 1) | (register, 0x506b, 1) | inferred |
| 386 | 0x3aff48 | (register, 0x480c, 1) = int_negate((register, 0x506c, 1)) | (register, 0x480c, 1) | (register, 0x506c, 1) | inferred |
| 387 | 0x3aff48 | (register, 0x480d, 1) = int_negate((register, 0x506d, 1)) | (register, 0x480d, 1) | (register, 0x506d, 1) | inferred |
| 388 | 0x3aff48 | (register, 0x480e, 1) = int_negate((register, 0x506e, 1)) | (register, 0x480e, 1) | (register, 0x506e, 1) | inferred |
| 389 | 0x3aff48 | (register, 0x480f, 1) = int_negate((register, 0x506f, 1)) | (register, 0x480f, 1) | (register, 0x506f, 1) | inferred |
| 390 | 0x3aff48 | (register, 0x5000, 1) = int_and((register, 0x5020, 1), (register, 0x4800, 1)) | (register, 0x5000, 1) | (register, 0x5020, 1), (register, 0x4800, 1) | inferred |
| 391 | 0x3aff48 | (register, 0x5001, 1) = int_and((register, 0x5021, 1), (register, 0x4801, 1)) | (register, 0x5001, 1) | (register, 0x5021, 1), (register, 0x4801, 1) | inferred |
| 392 | 0x3aff48 | (register, 0x5002, 1) = int_and((register, 0x5022, 1), (register, 0x4802, 1)) | (register, 0x5002, 1) | (register, 0x5022, 1), (register, 0x4802, 1) | inferred |
| 393 | 0x3aff48 | (register, 0x5003, 1) = int_and((register, 0x5023, 1), (register, 0x4803, 1)) | (register, 0x5003, 1) | (register, 0x5023, 1), (register, 0x4803, 1) | inferred |
| 394 | 0x3aff48 | (register, 0x5004, 1) = int_and((register, 0x5024, 1), (register, 0x4804, 1)) | (register, 0x5004, 1) | (register, 0x5024, 1), (register, 0x4804, 1) | inferred |
| 395 | 0x3aff48 | (register, 0x5005, 1) = int_and((register, 0x5025, 1), (register, 0x4805, 1)) | (register, 0x5005, 1) | (register, 0x5025, 1), (register, 0x4805, 1) | inferred |
| 396 | 0x3aff48 | (register, 0x5006, 1) = int_and((register, 0x5026, 1), (register, 0x4806, 1)) | (register, 0x5006, 1) | (register, 0x5026, 1), (register, 0x4806, 1) | inferred |
| 397 | 0x3aff48 | (register, 0x5007, 1) = int_and((register, 0x5027, 1), (register, 0x4807, 1)) | (register, 0x5007, 1) | (register, 0x5027, 1), (register, 0x4807, 1) | inferred |
| 398 | 0x3aff48 | (register, 0x5008, 1) = int_and((register, 0x5028, 1), (register, 0x4808, 1)) | (register, 0x5008, 1) | (register, 0x5028, 1), (register, 0x4808, 1) | inferred |
| 399 | 0x3aff48 | (register, 0x5009, 1) = int_and((register, 0x5029, 1), (register, 0x4809, 1)) | (register, 0x5009, 1) | (register, 0x5029, 1), (register, 0x4809, 1) | inferred |
| 400 | 0x3aff48 | (register, 0x500a, 1) = int_and((register, 0x502a, 1), (register, 0x480a, 1)) | (register, 0x500a, 1) | (register, 0x502a, 1), (register, 0x480a, 1) | inferred |
| 401 | 0x3aff48 | (register, 0x500b, 1) = int_and((register, 0x502b, 1), (register, 0x480b, 1)) | (register, 0x500b, 1) | (register, 0x502b, 1), (register, 0x480b, 1) | inferred |
| 402 | 0x3aff48 | (register, 0x500c, 1) = int_and((register, 0x502c, 1), (register, 0x480c, 1)) | (register, 0x500c, 1) | (register, 0x502c, 1), (register, 0x480c, 1) | inferred |
| 403 | 0x3aff48 | (register, 0x500d, 1) = int_and((register, 0x502d, 1), (register, 0x480d, 1)) | (register, 0x500d, 1) | (register, 0x502d, 1), (register, 0x480d, 1) | inferred |
| 404 | 0x3aff48 | (register, 0x500e, 1) = int_and((register, 0x502e, 1), (register, 0x480e, 1)) | (register, 0x500e, 1) | (register, 0x502e, 1), (register, 0x480e, 1) | inferred |
| 405 | 0x3aff48 | (register, 0x500f, 1) = int_and((register, 0x502f, 1), (register, 0x480f, 1)) | (register, 0x500f, 1) | (register, 0x502f, 1), (register, 0x480f, 1) | inferred |
| 406 | 0x3aff48 | (register, 0x5000, 2) = piece((register, 0x5001, 1), (register, 0x5000, 1)) | (register, 0x5000, 2) | (register, 0x5001, 1), (register, 0x5000, 1) | inferred |
| 407 | 0x3aff48 | (register, 0x5000, 3) = piece((register, 0x5002, 1), (register, 0x5000, 2)) | (register, 0x5000, 3) | (register, 0x5002, 1), (register, 0x5000, 2) | inferred |
| 408 | 0x3aff48 | (register, 0x5000, 4) = piece((register, 0x5003, 1), (register, 0x5000, 3)) | (register, 0x5000, 4) | (register, 0x5003, 1), (register, 0x5000, 3) | inferred |
| 409 | 0x3aff48 | (register, 0x5000, 5) = piece((register, 0x5004, 1), (register, 0x5000, 4)) | (register, 0x5000, 5) | (register, 0x5004, 1), (register, 0x5000, 4) | inferred |
| 410 | 0x3aff48 | (register, 0x5000, 6) = piece((register, 0x5005, 1), (register, 0x5000, 5)) | (register, 0x5000, 6) | (register, 0x5005, 1), (register, 0x5000, 5) | inferred |
| 411 | 0x3aff48 | (register, 0x5000, 7) = piece((register, 0x5006, 1), (register, 0x5000, 6)) | (register, 0x5000, 7) | (register, 0x5006, 1), (register, 0x5000, 6) | inferred |
| 412 | 0x3aff48 | (register, 0x5000, 8) = piece((register, 0x5007, 1), (register, 0x5000, 7)) | (register, 0x5000, 8) | (register, 0x5007, 1), (register, 0x5000, 7) | inferred |
| 413 | 0x3aff48 | (register, 0x5000, 9) = piece((register, 0x5008, 1), (register, 0x5000, 8)) | (register, 0x5000, 9) | (register, 0x5008, 1), (register, 0x5000, 8) | inferred |
| 414 | 0x3aff48 | (register, 0x5000, 10) = piece((register, 0x5009, 1), (register, 0x5000, 9)) | (register, 0x5000, 10) | (register, 0x5009, 1), (register, 0x5000, 9) | inferred |
| 415 | 0x3aff48 | (register, 0x5000, 11) = piece((register, 0x500a, 1), (register, 0x5000, 10)) | (register, 0x5000, 11) | (register, 0x500a, 1), (register, 0x5000, 10) | inferred |
| 416 | 0x3aff48 | (register, 0x5000, 12) = piece((register, 0x500b, 1), (register, 0x5000, 11)) | (register, 0x5000, 12) | (register, 0x500b, 1), (register, 0x5000, 11) | inferred |
| 417 | 0x3aff48 | (register, 0x5000, 13) = piece((register, 0x500c, 1), (register, 0x5000, 12)) | (register, 0x5000, 13) | (register, 0x500c, 1), (register, 0x5000, 12) | inferred |
| 418 | 0x3aff48 | (register, 0x5000, 14) = piece((register, 0x500d, 1), (register, 0x5000, 13)) | (register, 0x5000, 14) | (register, 0x500d, 1), (register, 0x5000, 13) | inferred |
| 419 | 0x3aff48 | (register, 0x5000, 15) = piece((register, 0x500e, 1), (register, 0x5000, 14)) | (register, 0x5000, 15) | (register, 0x500e, 1), (register, 0x5000, 14) | inferred |
| 420 | 0x3aff48 | (register, 0x5000, 16) = piece((register, 0x500f, 1), (register, 0x5000, 15)) | (register, 0x5000, 16) | (register, 0x500f, 1), (register, 0x5000, 15) | inferred |
| 421 | 0x3aff48 | (register, 0x5020, 1) = subpiece((register, 0x5020, 2), (const, 0x0, 4)) | (register, 0x5020, 1) | (register, 0x5020, 2), (const, 0x0, 4) | inferred |
| 422 | 0x3aff48 | (register, 0x5021, 1) = subpiece((unique, 0x10000661, 2), (const, 0x0, 4)) | (register, 0x5021, 1) | (unique, 0x10000661, 2), (const, 0x0, 4) | inferred |
| 423 | 0x3aff48 | (register, 0x5022, 1) = subpiece((register, 0x5024, 2), (const, 0x0, 4)) | (register, 0x5022, 1) | (register, 0x5024, 2), (const, 0x0, 4) | inferred |
| 424 | 0x3aff48 | (register, 0x5023, 1) = subpiece((unique, 0x10000663, 2), (const, 0x0, 4)) | (register, 0x5023, 1) | (unique, 0x10000663, 2), (const, 0x0, 4) | inferred |
| 425 | 0x3aff48 | (register, 0x5024, 1) = subpiece((register, 0x5028, 2), (const, 0x0, 4)) | (register, 0x5024, 1) | (register, 0x5028, 2), (const, 0x0, 4) | inferred |
| 426 | 0x3aff48 | (register, 0x5025, 1) = subpiece((unique, 0x10000665, 2), (const, 0x0, 4)) | (register, 0x5025, 1) | (unique, 0x10000665, 2), (const, 0x0, 4) | inferred |
| 427 | 0x3aff48 | (register, 0x5026, 1) = subpiece((register, 0x502c, 2), (const, 0x0, 4)) | (register, 0x5026, 1) | (register, 0x502c, 2), (const, 0x0, 4) | inferred |
| 428 | 0x3aff48 | (register, 0x5027, 1) = subpiece((unique, 0x10000667, 2), (const, 0x0, 4)) | (register, 0x5027, 1) | (unique, 0x10000667, 2), (const, 0x0, 4) | inferred |
| 429 | 0x3aff48 | (register, 0x5028, 1) = subpiece((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5028, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 430 | 0x3aff48 | (register, 0x5029, 1) = subpiece((unique, 0x10000669, 4), (const, 0x0, 4)) | (register, 0x5029, 1) | (unique, 0x10000669, 4), (const, 0x0, 4) | inferred |
| 431 | 0x3aff48 | (register, 0x502a, 1) = subpiece((register, 0x5004, 4), (const, 0x0, 4)) | (register, 0x502a, 1) | (register, 0x5004, 4), (const, 0x0, 4) | inferred |
| 432 | 0x3aff48 | (register, 0x502b, 1) = subpiece((unique, 0x1000066d, 4), (const, 0x0, 4)) | (register, 0x502b, 1) | (unique, 0x1000066d, 4), (const, 0x0, 4) | inferred |
| 433 | 0x3aff48 | (register, 0x502c, 1) = subpiece((register, 0x5008, 4), (const, 0x0, 4)) | (register, 0x502c, 1) | (register, 0x5008, 4), (const, 0x0, 4) | inferred |
| 434 | 0x3aff48 | (register, 0x502d, 1) = subpiece((unique, 0x10000671, 4), (const, 0x0, 4)) | (register, 0x502d, 1) | (unique, 0x10000671, 4), (const, 0x0, 4) | inferred |
| 435 | 0x3aff48 | (register, 0x502e, 1) = subpiece((register, 0x500c, 4), (const, 0x0, 4)) | (register, 0x502e, 1) | (register, 0x500c, 4), (const, 0x0, 4) | inferred |
| 436 | 0x3aff48 | (register, 0x502f, 1) = subpiece((unique, 0x10000675, 4), (const, 0x0, 4)) | (register, 0x502f, 1) | (unique, 0x10000675, 4), (const, 0x0, 4) | inferred |
| 437 | 0x3aff48 | (register, 0x5060, 1) = subpiece((register, 0x5060, 2), (const, 0x0, 4)) | (register, 0x5060, 1) | (register, 0x5060, 2), (const, 0x0, 4) | inferred |
| 438 | 0x3aff48 | (register, 0x5061, 1) = subpiece((unique, 0x10000679, 2), (const, 0x0, 4)) | (register, 0x5061, 1) | (unique, 0x10000679, 2), (const, 0x0, 4) | inferred |
| 439 | 0x3aff48 | (register, 0x5062, 1) = subpiece((register, 0x5064, 2), (const, 0x0, 4)) | (register, 0x5062, 1) | (register, 0x5064, 2), (const, 0x0, 4) | inferred |
| 440 | 0x3aff48 | (register, 0x5063, 1) = subpiece((unique, 0x1000067b, 2), (const, 0x0, 4)) | (register, 0x5063, 1) | (unique, 0x1000067b, 2), (const, 0x0, 4) | inferred |
| 441 | 0x3aff48 | (register, 0x5064, 1) = subpiece((register, 0x5068, 2), (const, 0x0, 4)) | (register, 0x5064, 1) | (register, 0x5068, 2), (const, 0x0, 4) | inferred |
| 442 | 0x3aff48 | (register, 0x5065, 1) = subpiece((unique, 0x1000067d, 2), (const, 0x0, 4)) | (register, 0x5065, 1) | (unique, 0x1000067d, 2), (const, 0x0, 4) | inferred |
| 443 | 0x3aff48 | (register, 0x5066, 1) = subpiece((register, 0x506c, 2), (const, 0x0, 4)) | (register, 0x5066, 1) | (register, 0x506c, 2), (const, 0x0, 4) | inferred |
| 444 | 0x3aff48 | (register, 0x5067, 1) = subpiece((unique, 0x1000067f, 2), (const, 0x0, 4)) | (register, 0x5067, 1) | (unique, 0x1000067f, 2), (const, 0x0, 4) | inferred |
| 445 | 0x3aff48 | (register, 0x5068, 1) = subpiece((register, 0x5040, 2), (const, 0x0, 4)) | (register, 0x5068, 1) | (register, 0x5040, 2), (const, 0x0, 4) | inferred |
| 446 | 0x3aff48 | (register, 0x5069, 1) = subpiece((unique, 0x10000681, 2), (const, 0x0, 4)) | (register, 0x5069, 1) | (unique, 0x10000681, 2), (const, 0x0, 4) | inferred |
| 447 | 0x3aff48 | (register, 0x506a, 1) = subpiece((register, 0x5044, 2), (const, 0x0, 4)) | (register, 0x506a, 1) | (register, 0x5044, 2), (const, 0x0, 4) | inferred |
| 448 | 0x3aff48 | (register, 0x506b, 1) = subpiece((unique, 0x10000683, 2), (const, 0x0, 4)) | (register, 0x506b, 1) | (unique, 0x10000683, 2), (const, 0x0, 4) | inferred |
| 449 | 0x3aff48 | (register, 0x506c, 1) = subpiece((register, 0x5048, 2), (const, 0x0, 4)) | (register, 0x506c, 1) | (register, 0x5048, 2), (const, 0x0, 4) | inferred |
| 450 | 0x3aff48 | (register, 0x506d, 1) = subpiece((unique, 0x10000685, 2), (const, 0x0, 4)) | (register, 0x506d, 1) | (unique, 0x10000685, 2), (const, 0x0, 4) | inferred |
| 451 | 0x3aff48 | (register, 0x506e, 1) = subpiece((register, 0x504c, 2), (const, 0x0, 4)) | (register, 0x506e, 1) | (register, 0x504c, 2), (const, 0x0, 4) | inferred |
| 452 | 0x3aff48 | (register, 0x506f, 1) = subpiece((unique, 0x10000687, 2), (const, 0x0, 4)) | (register, 0x506f, 1) | (unique, 0x10000687, 2), (const, 0x0, 4) | inferred |
| 453 | 0x3aff48 | (unique, 0x10000661, 2) = int_right((unique, 0x10000741, 2), (const, 0x8, 4)) | (unique, 0x10000661, 2) | (unique, 0x10000741, 2), (const, 0x8, 4) | inferred |
| 454 | 0x3aff48 | (unique, 0x10000663, 2) = int_right((unique, 0x10000743, 2), (const, 0x8, 4)) | (unique, 0x10000663, 2) | (unique, 0x10000743, 2), (const, 0x8, 4) | inferred |
| 455 | 0x3aff48 | (unique, 0x10000665, 2) = int_right((unique, 0x10000745, 2), (const, 0x8, 4)) | (unique, 0x10000665, 2) | (unique, 0x10000745, 2), (const, 0x8, 4) | inferred |
| 456 | 0x3aff48 | (unique, 0x10000667, 2) = int_right((unique, 0x10000747, 2), (const, 0x8, 4)) | (unique, 0x10000667, 2) | (unique, 0x10000747, 2), (const, 0x8, 4) | inferred |
| 457 | 0x3aff48 | (unique, 0x10000669, 4) = int_right((unique, 0x10000749, 4), (const, 0x8, 4)) | (unique, 0x10000669, 4) | (unique, 0x10000749, 4), (const, 0x8, 4) | inferred |
| 458 | 0x3aff48 | (unique, 0x1000066d, 4) = int_right((unique, 0x1000074d, 4), (const, 0x8, 4)) | (unique, 0x1000066d, 4) | (unique, 0x1000074d, 4), (const, 0x8, 4) | inferred |
| 459 | 0x3aff48 | (unique, 0x10000671, 4) = int_right((unique, 0x10000751, 4), (const, 0x8, 4)) | (unique, 0x10000671, 4) | (unique, 0x10000751, 4), (const, 0x8, 4) | inferred |
| 460 | 0x3aff48 | (unique, 0x10000675, 4) = int_right((unique, 0x10000755, 4), (const, 0x8, 4)) | (unique, 0x10000675, 4) | (unique, 0x10000755, 4), (const, 0x8, 4) | inferred |
| 461 | 0x3aff48 | (unique, 0x10000679, 2) = int_right((unique, 0x10000731, 2), (const, 0x8, 4)) | (unique, 0x10000679, 2) | (unique, 0x10000731, 2), (const, 0x8, 4) | inferred |
| 462 | 0x3aff48 | (unique, 0x1000067b, 2) = int_right((unique, 0x10000733, 2), (const, 0x8, 4)) | (unique, 0x1000067b, 2) | (unique, 0x10000733, 2), (const, 0x8, 4) | inferred |
| 463 | 0x3aff48 | (unique, 0x1000067d, 2) = int_right((unique, 0x10000735, 2), (const, 0x8, 4)) | (unique, 0x1000067d, 2) | (unique, 0x10000735, 2), (const, 0x8, 4) | inferred |
| 464 | 0x3aff48 | (unique, 0x1000067f, 2) = int_right((unique, 0x10000737, 2), (const, 0x8, 4)) | (unique, 0x1000067f, 2) | (unique, 0x10000737, 2), (const, 0x8, 4) | inferred |
| 465 | 0x3aff48 | (unique, 0x10000681, 2) = int_right((unique, 0x10000739, 2), (const, 0x8, 4)) | (unique, 0x10000681, 2) | (unique, 0x10000739, 2), (const, 0x8, 4) | inferred |
| 466 | 0x3aff48 | (unique, 0x10000683, 2) = int_right((unique, 0x1000073b, 2), (const, 0x8, 4)) | (unique, 0x10000683, 2) | (unique, 0x1000073b, 2), (const, 0x8, 4) | inferred |
| 467 | 0x3aff48 | (unique, 0x10000685, 2) = int_right((unique, 0x1000073d, 2), (const, 0x8, 4)) | (unique, 0x10000685, 2) | (unique, 0x1000073d, 2), (const, 0x8, 4) | inferred |
| 468 | 0x3aff48 | (unique, 0x10000687, 2) = int_right((unique, 0x1000073f, 2), (const, 0x8, 4)) | (unique, 0x10000687, 2) | (unique, 0x1000073f, 2), (const, 0x8, 4) | inferred |
| 469 | 0x3aff48 | (unique, 0x10000731, 2) = cast((register, 0x5060, 2)) | (unique, 0x10000731, 2) | (register, 0x5060, 2) | inferred |
| 470 | 0x3aff48 | (unique, 0x10000733, 2) = cast((register, 0x5064, 2)) | (unique, 0x10000733, 2) | (register, 0x5064, 2) | inferred |
| 471 | 0x3aff48 | (unique, 0x10000735, 2) = cast((register, 0x5068, 2)) | (unique, 0x10000735, 2) | (register, 0x5068, 2) | inferred |
| 472 | 0x3aff48 | (unique, 0x10000737, 2) = cast((register, 0x506c, 2)) | (unique, 0x10000737, 2) | (register, 0x506c, 2) | inferred |
| 473 | 0x3aff48 | (unique, 0x10000739, 2) = cast((register, 0x5040, 2)) | (unique, 0x10000739, 2) | (register, 0x5040, 2) | inferred |
| 474 | 0x3aff48 | (unique, 0x1000073b, 2) = cast((register, 0x5044, 2)) | (unique, 0x1000073b, 2) | (register, 0x5044, 2) | inferred |
| 475 | 0x3aff48 | (unique, 0x1000073d, 2) = cast((register, 0x5048, 2)) | (unique, 0x1000073d, 2) | (register, 0x5048, 2) | inferred |
| 476 | 0x3aff48 | (unique, 0x1000073f, 2) = cast((register, 0x504c, 2)) | (unique, 0x1000073f, 2) | (register, 0x504c, 2) | inferred |
| 477 | 0x3aff48 | (unique, 0x10000741, 2) = cast((register, 0x5020, 2)) | (unique, 0x10000741, 2) | (register, 0x5020, 2) | inferred |
| 478 | 0x3aff48 | (unique, 0x10000743, 2) = cast((register, 0x5024, 2)) | (unique, 0x10000743, 2) | (register, 0x5024, 2) | inferred |
| 479 | 0x3aff48 | (unique, 0x10000745, 2) = cast((register, 0x5028, 2)) | (unique, 0x10000745, 2) | (register, 0x5028, 2) | inferred |
| 480 | 0x3aff48 | (unique, 0x10000747, 2) = cast((register, 0x502c, 2)) | (unique, 0x10000747, 2) | (register, 0x502c, 2) | inferred |
| 481 | 0x3aff48 | (unique, 0x10000749, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000749, 4) | (register, 0x5000, 4) | inferred |
| 482 | 0x3aff48 | (unique, 0x1000074d, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000074d, 4) | (register, 0x5004, 4) | inferred |
| 483 | 0x3aff48 | (unique, 0x10000751, 4) = cast((register, 0x5008, 4)) | (unique, 0x10000751, 4) | (register, 0x5008, 4) | inferred |
| 484 | 0x3aff48 | (unique, 0x10000755, 4) = cast((register, 0x500c, 4)) | (unique, 0x10000755, 4) | (register, 0x500c, 4) | inferred |
| 485 | 0x3aff4c | (unique, 0x28ea00, 16) = int_zext((const, 0x0, 8)) | (unique, 0x28ea00, 16) | (const, 0x0, 8) | inferred |
| 486 | 0x3aff4c | (register, 0x5000, 16) = (const, 0x4, 4)((unique, 0x28ea00, 16), (register, 0x5000, 16), (unique, 0x10000083, 16)) | (register, 0x5000, 16) | (const, 0x4, 4), (unique, 0x28ea00, 16), (register, 0x5000, 16), (u... | inferred |
| 487 | 0x3aff4c | (unique, 0x10000083, 16) = piece((unique, 0x1000008b, 8), (unique, 0x10000083, 8)) | (unique, 0x10000083, 16) | (unique, 0x1000008b, 8), (unique, 0x10000083, 8) | inferred |
| 488 | 0x3aff4c | (unique, 0x1000008b, 8) = copy((const, 0x100030205040706, 8)) | (unique, 0x1000008b, 8) | (const, 0x100030205040706, 8) | inferred |
| 489 | 0x3aff4c | (unique, 0x10000083, 8) = copy((const, 0x9080b0a0d0c0f0e, 8)) | (unique, 0x10000083, 8) | (const, 0x9080b0a0d0c0f0e, 8) | inferred |
| 490 | 0x3aff50 | *((unique, 0x10000759, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000759, 8), (register, 0x5008, 8) | exact |
| 491 | 0x3aff50 | *((unique, 0x10000761, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000761, 8), (register, 0x5000, 8) | exact |
| 492 | 0x3aff50 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 493 | 0x3aff50 | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 494 | 0x3aff50 | (unique, 0x100004d5, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100004d5, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 495 | 0x3aff50 | (unique, 0x100004dd, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 496 | 0x3aff50 | (unique, 0x10000043, 8) = ptradd((unique, 0x100004dd, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000043, 8) | (unique, 0x100004dd, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 497 | 0x3aff50 | (unique, 0x10000759, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x10000759, 8) | (unique, 0x10000043, 8) | inferred |
| 498 | 0x3aff50 | (unique, 0x10000761, 8) = cast((unique, 0x100004d5, 8)) | (unique, 0x10000761, 8) | (unique, 0x100004d5, 8) | inferred |
| 499 | 0x3aff58 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x3afd40\n0x3afdb0"]
    BB1["Block 1\n0x3afdb4\n0x3afdd0"]
    BB2["Block 2\n0x3afdd4\n0x3afdd8"]
    BB3["Block 3\n0x3afe40\n0x3afe44"]
    BB4["Block 4\n0x3afddc\n0x3afdec"]
    BB5["Block 5\n0x3afdf0\n0x3afe34"]
    BB6["Block 6\n0x3afe48\n0x3afe54"]
    BB7["Block 7\n0x3afe58\n0x3afe74"]
    BB8["Block 8\n0x3afe78\n0x3afebc"]
    BB9["Block 9\n0x3afec8\n0x3afed8"]
    BB10["Block 10\n0x3afed8\n0x3afed8"]
    BB11["Block 11\n0x3afed8\n0x3afee0"]
    BB12["Block 12\n0x3afec0\n0x3afec0"]
    BB13["Block 13\n0x3afee4\n0x3afef4"]
    BB14["Block 14\n0x3afef8\n0x3afef8"]
    BB15["Block 15\n0x3afefc\n0x3aff10"]
    BB16["Block 16\n0x3aff14\n0x3aff58"]
    BB17["Block 17\n0x3aff64\n0x3aff64"]
    BB18["Block 18\n0x3aff6c\n0x3aff7c"]
    BB19["Block 19\n0x3aff7c\n0x3aff7c"]
    BB20["Block 20\n0x3aff7c\n0x3aff84"]
    BB21["Block 21\n0x3aff88\n0x3aff88"]
    BB22["Block 22\n0x3aff8c\n0x3aff94"]
    BB23["Block 23\n0x3b0060\n0x3b007c"]
    BB24["Block 24\n0x3aff98\n0x3affa0"]
    BB25["Block 25\n0x3affa0\n0x3affa0"]
    BB26["Block 26\n0x3affa0\n0x3affa4"]
    BB27["Block 27\n0x3affa8\n0x3affc8"]
    BB28["Block 28\n0x3affcc\n0x3affdc"]
    BB29["Block 29\n0x3affe0\n0x3b000c"]
    BB30["Block 30\n0x3b0010\n0x3b001c"]
    BB31["Block 31\n0x3b0020\n0x3b0050"]
    BB32["Block 32\n0x3b0060\n0x3b007c"]
    BB33["Block 33\n0x3b0054\n0x3b005c"]
    BB34["Block 34\n0x3b0060\n0x3b007c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB22
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB8
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB17
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB34
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3afd40 | 0x3afdb0 | 0 | 1 |
| 1 | 0x3afdb4 | 0x3afdd0 | 2 | 2 |
| 2 | 0x3afdd4 | 0x3afdd8 | 1 | 2 |
| 3 | 0x3afe40 | 0x3afe44 | 1 | 1 |
| 4 | 0x3afddc | 0x3afdec | 1 | 2 |
| 5 | 0x3afdf0 | 0x3afe34 | 1 | 2 |
| 6 | 0x3afe48 | 0x3afe54 | 1 | 2 |
| 7 | 0x3afe58 | 0x3afe74 | 1 | 1 |
| 8 | 0x3afe78 | 0x3afebc | 2 | 2 |
| 9 | 0x3afec8 | 0x3afed8 | 3 | 2 |
| 10 | 0x3afed8 | 0x3afed8 | 1 | 1 |
| 11 | 0x3afed8 | 0x3afee0 | 2 | 1 |
| 12 | 0x3afec0 | 0x3afec0 | 2 | 2 |
| 13 | 0x3afee4 | 0x3afef4 | 1 | 2 |
| 14 | 0x3afef8 | 0x3afef8 | 1 | 2 |
| 15 | 0x3afefc | 0x3aff10 | 1 | 1 |
| 16 | 0x3aff14 | 0x3aff58 | 2 | 2 |
| 17 | 0x3aff64 | 0x3aff64 | 2 | 2 |
| 18 | 0x3aff6c | 0x3aff7c | 3 | 2 |
| 19 | 0x3aff7c | 0x3aff7c | 1 | 1 |
| 20 | 0x3aff7c | 0x3aff84 | 2 | 1 |
| 21 | 0x3aff88 | 0x3aff88 | 1 | 1 |
| 22 | 0x3aff8c | 0x3aff94 | 4 | 2 |
| 23 | 0x3b0060 | 0x3b007c | 1 | 0 |
| 24 | 0x3aff98 | 0x3affa0 | 1 | 2 |
| 25 | 0x3affa0 | 0x3affa0 | 1 | 1 |
| 26 | 0x3affa0 | 0x3affa4 | 2 | 2 |
| 27 | 0x3affa8 | 0x3affc8 | 1 | 2 |
| 28 | 0x3affcc | 0x3affdc | 1 | 1 |
| 29 | 0x3affe0 | 0x3b000c | 2 | 1 |
| 30 | 0x3b0010 | 0x3b001c | 2 | 2 |
| 31 | 0x3b0020 | 0x3b0050 | 1 | 2 |
| 32 | 0x3b0060 | 0x3b007c | 1 | 0 |
| 33 | 0x3b0054 | 0x3b005c | 2 | 2 |
| 34 | 0x3b0060 | 0x3b007c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x3afd40\n0x3afdb3"]
    BB1["Block 1\n0x3afdb4\n0x3afdd3"]
    BB2["Block 2\n0x3afdd4\n0x3afddb"]
    BB3["Block 3\n0x3afddc\n0x3afdef"]
    BB4["Block 4\n0x3afdf0\n0x3afe37"]
    BB5["Block 5\n0x3afe38\n0x3afe3f"]
    BB6["Block 6\n0x3afe40\n0x3afe47"]
    BB7["Block 7\n0x3afe48\n0x3afe57"]
    BB8["Block 8\n0x3afe58\n0x3afe77"]
    BB9["Block 9\n0x3afe78\n0x3afebf"]
    BB10["Block 10\n0x3afec0\n0x3afec3"]
    BB11["Block 11\n0x3afec4\n0x3afec7"]
    BB12["Block 12\n0x3afec8\n0x3afee3"]
    BB13["Block 13\n0x3afee4\n0x3afef7"]
    BB14["Block 14\n0x3afef8\n0x3afefb"]
    BB15["Block 15\n0x3afefc\n0x3aff13"]
    BB16["Block 16\n0x3aff14\n0x3aff5b"]
    BB17["Block 17\n0x3aff5c\n0x3aff67"]
    BB18["Block 18\n0x3aff68\n0x3aff6b"]
    BB19["Block 19\n0x3aff6c\n0x3aff87"]
    BB20["Block 20\n0x3aff88\n0x3aff8b"]
    BB21["Block 21\n0x3aff8c\n0x3aff97"]
    BB22["Block 22\n0x3aff98\n0x3affa7"]
    BB23["Block 23\n0x3affa8\n0x3affcb"]
    BB24["Block 24\n0x3affcc\n0x3affdf"]
    BB25["Block 25\n0x3affe0\n0x3b000f"]
    BB26["Block 26\n0x3b0010\n0x3b001f"]
    BB27["Block 27\n0x3b0020\n0x3b0053"]
    BB28["Block 28\n0x3b0054\n0x3b005f"]
    BB29["Block 29\n0x3b0060\n0x3b007f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"UNCONDITIONAL JUMP"| BB21
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB1
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3afd40 | 0x3afdb3 | 29 |
| 1 | 0x3afdb4 | 0x3afdd3 | 8 |
| 2 | 0x3afdd4 | 0x3afddb | 2 |
| 3 | 0x3afddc | 0x3afdef | 5 |
| 4 | 0x3afdf0 | 0x3afe37 | 18 |
| 5 | 0x3afe38 | 0x3afe3f | 2 |
| 6 | 0x3afe40 | 0x3afe47 | 2 |
| 7 | 0x3afe48 | 0x3afe57 | 4 |
| 8 | 0x3afe58 | 0x3afe77 | 8 |
| 9 | 0x3afe78 | 0x3afebf | 18 |
| 10 | 0x3afec0 | 0x3afec3 | 1 |
| 11 | 0x3afec4 | 0x3afec7 | 1 |
| 12 | 0x3afec8 | 0x3afee3 | 7 |
| 13 | 0x3afee4 | 0x3afef7 | 5 |
| 14 | 0x3afef8 | 0x3afefb | 1 |
| 15 | 0x3afefc | 0x3aff13 | 6 |
| 16 | 0x3aff14 | 0x3aff5b | 18 |
| 17 | 0x3aff5c | 0x3aff67 | 3 |
| 18 | 0x3aff68 | 0x3aff6b | 1 |
| 19 | 0x3aff6c | 0x3aff87 | 7 |
| 20 | 0x3aff88 | 0x3aff8b | 1 |
| 21 | 0x3aff8c | 0x3aff97 | 3 |
| 22 | 0x3aff98 | 0x3affa7 | 4 |
| 23 | 0x3affa8 | 0x3affcb | 9 |
| 24 | 0x3affcc | 0x3affdf | 5 |
| 25 | 0x3affe0 | 0x3b000f | 12 |
| 26 | 0x3b0010 | 0x3b001f | 4 |
| 27 | 0x3b0020 | 0x3b0053 | 13 |
| 28 | 0x3b0054 | 0x3b005f | 3 |
| 29 | 0x3b0060 | 0x3b007f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 17 | 21 |
| 22 | 24 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 26 | 30 |
| 30 | 31 |
| 30 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (const, 0x4, 4) |
| call_arg | callee: (const, 0x4, 4) |
| global_write | addr: (unique, 0x10000719, 8) |
| global_write | addr: (unique, 0x10000721, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (const, 0x4, 4) |
| call_arg | callee: (const, 0x4, 4) |
| global_write | addr: (unique, 0x10000759, 8) |
| global_write | addr: (unique, 0x10000761, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330870, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x10000617, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    fill_window["fill_window"]
    deflate_fast_caller["deflate_fast"]
    deflate_fast_caller --> fill_window
    deflate_stored_caller["deflate_stored"]
    deflate_stored_caller --> fill_window
    deflate_slow_caller["deflate_slow"]
    deflate_slow_caller --> fill_window
    memcpy_callee["memcpy"]
    fill_window -->|"call"| memcpy_callee
    None_callee[""]
    fill_window -->|"call"| None_callee
    None_callee[""]
    fill_window -->|"call"| None_callee
    None_callee[""]
    fill_window -->|"call"| None_callee
    None_callee[""]
    fill_window -->|"call"| None_callee
    adler32_callee["adler32"]
    fill_window -->|"call"| adler32_callee
    memcpy_callee["memcpy"]
    fill_window -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `deflate_fast` | `—` | `0x3af270` |
| `deflate_stored` | `—` | `0x3aef44` |
| `deflate_slow` | `—` | `0x3af718` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3afdfc` | No | Yes | memcpy |
| `(const, 0x4, 4)` | `—` | `(const, 0x4, 4)` | `0x3afe80` | No | No |  |
| `(const, 0x4, 4)` | `—` | `(const, 0x4, 4)` | `0x3afeb0` | No | No |  |
| `(const, 0x4, 4)` | `—` | `(const, 0x4, 4)` | `0x3aff1c` | No | No |  |
| `(const, 0x4, 4)` | `—` | `(const, 0x4, 4)` | `0x3aff4c` | No | No |  |
| `adler32` | `—` | `0x330870` | `0x3affd8` | No | Yes | adler32 |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3afff0` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a9c8` | — | — | INDIRECTION | No | Yes |
| `0x897158` | — | — | DATA | No | Yes |
| `0x3aef84` | deflate_stored | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3af5fc` | deflate_fast | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3af780` | deflate_slow | — | UNCONDITIONAL_CALL | Yes | Yes |
