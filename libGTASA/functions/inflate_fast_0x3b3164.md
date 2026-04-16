# Function: `inflate_fast`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b3164` |
| **Signature** | `int inflate_fast(uInt bl, uInt bd, inflate_huft * tl, inflate_huft * td, inflate_blocks_statef * s, z_streamp.conflict z)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 318 |
| **Body Range** | `0x3b3164` .. `0x3b365b` |

## Function Metadata

**Comment:**

inffast.c:28
DWARF DIE: 197b58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b3164
 * Signature: int inflate_fast(uInt bl, uInt bd, inflate_huft * tl, inflate_huft * td, inflate_blocks_statef * s, z_streamp.conflict z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: Bytef * | Bytef
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: inflate_huft * | inflate_huft
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 */

/* inffast.c:28
   DWARF DIE: 197b58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int inflate_fast(uInt bl,uInt bd,inflate_huft *tl,inflate_huft *td,inflate_blocks_statef *s,
                z_streamp_conflict z)

{
  Bytef *pBVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  inflate_huft *piVar9;
  int iVar10;
  ulong uVar11;
  inflate_huft *piVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  Bytef *pBVar16;
  Bytef *pBVar17;
  byte *pbVar18;
  uInt uVar19;
  uInt uVar20;
  uint uVar21;
  Bytef *pBVar22;
  uint uVar23;
  ulong uVar24;
  byte *pbVar25;
  uint uVar26;
  ulong uVar27;
  Bytef *pBVar28;
  Bytef *pBVar29;
  long lVar30;
  Bytef *pBVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  
                    /* Unresolved local var: Bytef * q@[???]
                       Unresolved local var: Bytef * p@[???]
                       Unresolved local var: uInt n@[???]
                       Unresolved local var: uLong b@[???]
                       Unresolved local var: uInt k@[???]
                       Unresolved local var: uInt m@[???]
                       Unresolved local var: uInt ml@[???]
                       Unresolved local var: uInt md@[???]
                       Unresolved local var: uInt e@[???]
                       Unresolved local var: inflate_huft * t@[???]
                       Unresolved local var: uInt c@[???]
                       Unresolved local var: uInt d@[???]
                       Unresolved local var: Bytef * r@[???] */
  pBVar16 = s->write;
  pbVar18 = z->next_in;
  uVar19 = z->avail_in;
  uVar15 = s->bitb;
  uVar23 = s->bitk;
  if (pBVar16 < s->read) {
    pBVar22 = s->read + ~(ulong)pBVar16;
  }
  else {
    pBVar22 = s->end + -(long)pBVar16;
  }
  uVar21 = inflate_mask[bl];
  uVar4 = inflate_mask[bd];
LAB_003b34b0:
  if (uVar23 < 0x14) {
    uVar11 = (ulong)uVar23;
    uVar19 = (uVar19 - 1) - (0x13 - uVar23 >> 3);
    uVar24 = 0x13 - uVar11;
    pbVar25 = pbVar18;
    do {
      uVar27 = uVar11 & 0x3f;
      uVar11 = uVar11 + 8;
      uVar15 = (ulong)*pbVar25 << uVar27 | uVar15;
      pbVar25 = pbVar25 + 1;
    } while (uVar11 < 0x14);
    pbVar18 = pbVar18 + (uVar24 >> 3) + 1;
    uVar23 = ((int)uVar24 + 8U & 0xfffffff8) + uVar23;
  }
  uVar14 = uVar21 & (uint)uVar15;
  piVar12 = tl + uVar14;
  bVar5 = (piVar12->word).what.Exop;
  uVar13 = (uint)bVar5;
  if (bVar5 != 0) {
LAB_003b3514:
    bVar5 = (piVar12->word).what.Bits;
    uVar15 = uVar15 >> ((ulong)bVar5 & 0x3f);
    uVar23 = uVar23 - bVar5;
    uVar14 = (uint)uVar15;
    if ((uVar13 >> 4 & 1) != 0) {
      uVar13 = uVar13 & 0xf;
      uVar26 = uVar23 - uVar13;
      uVar15 = uVar15 >> (ulong)uVar13;
      if (uVar26 < 0xf) {
        uVar11 = (ulong)uVar26;
        uVar24 = 0xe - uVar11;
        uVar19 = (uVar19 - 1) - ((uVar13 + 0xe) - uVar23 >> 3);
        pbVar25 = pbVar18;
        do {
          uVar27 = uVar11 & 0x3f;
          uVar11 = uVar11 + 8;
          uVar15 = (ulong)*pbVar25 << uVar27 | uVar15;
          pbVar25 = pbVar25 + 1;
        } while (uVar11 < 0xf);
        pbVar18 = pbVar18 + (uVar24 >> 3) + 1;
        uVar26 = ((int)uVar24 + 8U & 0xfffffff8) + uVar26;
      }
      piVar9 = td + (uVar4 & (uint)uVar15);
      bVar5 = (piVar9->word).what.Bits;
      uVar15 = uVar15 >> ((ulong)bVar5 & 0x3f);
      uVar23 = uVar26 - bVar5;
      bVar5 = (piVar9->word).what.Exop;
      while ((bVar5 >> 4 & 1) == 0) {
        if ((bVar5 >> 6 & 1) != 0) {
          uVar4 = z->avail_in - uVar19;
          uVar21 = uVar23 >> 3;
          if (uVar4 <= uVar23 >> 3) {
            uVar21 = uVar4;
          }
          z->msg = "invalid distance code";
          uVar19 = uVar21 + uVar19;
          iVar10 = -3;
          goto LAB_003b3614;
        }
        piVar9 = piVar9 + (ulong)piVar9->base + (ulong)(inflate_mask[(uint)bVar5] & (uint)uVar15);
        bVar5 = (piVar9->word).what.Bits;
        uVar15 = uVar15 >> ((ulong)bVar5 & 0x3f);
        uVar23 = uVar23 - bVar5;
        bVar5 = (piVar9->word).what.Exop;
      }
      uVar26 = bVar5 & 0xf;
      uVar11 = (ulong)uVar26;
      if (uVar23 < uVar26) {
        uVar24 = (ulong)uVar23;
        uVar27 = (uVar11 - 1) - uVar24;
        uVar19 = (uVar19 - 1) - ((uVar26 - 1) - uVar23 >> 3);
        pbVar25 = pbVar18;
        do {
          uVar6 = uVar24 & 0x3f;
          uVar24 = uVar24 + 8;
          uVar15 = (ulong)*pbVar25 << uVar6 | uVar15;
          pbVar25 = pbVar25 + 1;
        } while (uVar24 < uVar11);
        pbVar18 = pbVar18 + (uVar27 >> 3) + 1;
        uVar23 = ((int)uVar27 + 8U & 0xfffffff8) + uVar23;
      }
      uVar20 = piVar9->base;
      uVar13 = (inflate_mask[uVar13] & uVar14) + piVar12->base;
      uVar3 = inflate_mask[uVar11] & (uint)uVar15;
      uVar14 = uVar3 + uVar20;
      uVar7 = (int)pBVar16 - *(int *)&s->window;
      uVar8 = uVar14 - uVar7;
      uVar24 = (ulong)uVar8;
      if (uVar14 < uVar7 || uVar8 == 0) {
        pBVar31 = pBVar16 + -(ulong)uVar14;
        pBVar17 = pBVar31 + 2;
        *pBVar16 = *pBVar31;
        pBVar16[1] = pBVar31[1];
        pBVar16 = pBVar16 + 2;
        uVar14 = uVar13 - 2;
      }
      else {
        pBVar31 = s->end;
        pBVar17 = pBVar31 + -uVar24;
        uVar14 = uVar13;
        if (uVar8 <= uVar13 && uVar13 - uVar8 != 0) {
          uVar14 = (uVar20 + uVar3 + -1) - uVar7;
          uVar27 = (ulong)uVar14 + 1;
          pBVar28 = pBVar16;
          if (0x1f < uVar27) {
            uVar2 = uVar14 + 1 & 0x1f;
            lVar30 = uVar27 - uVar2;
            if ((lVar30 != 0) &&
               ((uVar27 = (ulong)((uVar20 + uVar3 + -1) - uVar7),
                pBVar31 + (uVar27 - uVar24) + 1 <= pBVar16 || (pBVar16 + uVar27 + 1 <= pBVar17)))) {
              pBVar29 = pBVar16 + lVar30;
              uVar3 = uVar8 - (int)lVar30;
              pBVar17 = pBVar17 + lVar30;
              pBVar31 = pBVar31 + (0x10 - uVar24);
              pBVar28 = pBVar16 + 0x10;
              do {
                pBVar1 = pBVar31 + -8;
                uVar32 = *(undefined8 *)(pBVar31 + -0x10);
                uVar34 = *(undefined8 *)(pBVar31 + 8);
                uVar33 = *(undefined8 *)pBVar31;
                pBVar31 = pBVar31 + 0x20;
                lVar30 = lVar30 + -0x20;
                *(undefined8 *)(pBVar28 + -8) = *(undefined8 *)pBVar1;
                *(undefined8 *)(pBVar28 + -0x10) = uVar32;
                *(undefined8 *)(pBVar28 + 8) = uVar34;
                *(undefined8 *)pBVar28 = uVar33;
                pBVar28 = pBVar28 + 0x20;
                if (lVar30 == 0) goto joined_r0x003b33e0;
              } while( true );
            }
          }
          do {
            uVar3 = (int)uVar24 - 1;
            pBVar29 = pBVar28 + 1;
            *pBVar28 = *pBVar17;
            pBVar17 = pBVar17 + 1;
            uVar2 = uVar3;
joined_r0x003b33e0:
            uVar24 = (ulong)uVar3;
            pBVar28 = pBVar29;
          } while (uVar2 != 0);
          pBVar17 = s->window;
          pBVar16 = pBVar16 + (ulong)uVar14 + 1;
          uVar14 = uVar13 - uVar8;
        }
      }
      uVar15 = uVar15 >> uVar11;
      uVar11 = (ulong)(uVar14 - 1);
      uVar23 = uVar23 - uVar26;
      iVar10 = -uVar13;
      pBVar31 = pBVar16;
      if (uVar11 + 1 < 0x20) goto LAB_003b3458;
      uVar13 = uVar14 & 0x1f;
      lVar30 = (uVar11 + 1) - (ulong)uVar13;
      if (lVar30 == 0) goto LAB_003b3458;
      if ((pBVar16 < pBVar17 + uVar11 + 1) && (pBVar17 < pBVar16 + uVar11 + 1)) goto LAB_003b3458;
      pBVar29 = pBVar16 + lVar30;
      uVar14 = uVar14 - (int)lVar30;
      pBVar1 = pBVar17 + lVar30;
      pBVar31 = pBVar17 + 0x10;
      pBVar28 = pBVar16 + 0x10;
      do {
        pBVar17 = pBVar31 + -8;
        uVar32 = *(undefined8 *)(pBVar31 + -0x10);
        uVar34 = *(undefined8 *)(pBVar31 + 8);
        uVar33 = *(undefined8 *)pBVar31;
        pBVar31 = pBVar31 + 0x20;
        lVar30 = lVar30 + -0x20;
        *(undefined8 *)(pBVar28 + -8) = *(undefined8 *)pBVar17;
        *(undefined8 *)(pBVar28 + -0x10) = uVar32;
        *(undefined8 *)(pBVar28 + 8) = uVar34;
        *(undefined8 *)pBVar28 = uVar33;
        pBVar28 = pBVar28 + 0x20;
        pBVar17 = pBVar1;
      } while (lVar30 != 0);
      while (pBVar31 = pBVar29, uVar13 != 0) {
LAB_003b3458:
        pBVar29 = pBVar31 + 1;
        *pBVar31 = *pBVar17;
        uVar14 = uVar14 - 1;
        pBVar17 = pBVar17 + 1;
        uVar13 = uVar14;
      }
      pBVar17 = pBVar16 + uVar11 + 1;
      if (9 < uVar19) goto LAB_003b3580;
      goto LAB_003b3588;
    }
    if ((uVar13 >> 6 & 1) == 0) goto code_r0x003b3528;
    if ((uVar13 >> 5 & 1) != 0) {
      uVar20 = z->avail_in;
      iVar10 = 1;
      goto LAB_003b35d4;
    }
    uVar4 = z->avail_in - uVar19;
    uVar21 = uVar23 >> 3;
    if (uVar4 <= uVar23 >> 3) {
      uVar21 = uVar4;
    }
    uVar19 = uVar21 + uVar19;
    iVar10 = -3;
    z->msg = "invalid literal/length code";
    goto LAB_003b3614;
  }
  bVar5 = (piVar12->word).what.Bits;
  piVar12 = tl + uVar14;
  uVar15 = uVar15 >> ((ulong)bVar5 & 0x3f);
  uVar23 = uVar23 - bVar5;
  goto LAB_003b356c;
code_r0x003b3528:
  piVar12 = piVar12 + (ulong)piVar12->base + (ulong)(inflate_mask[uVar13] & uVar14);
  uVar13 = (uint)(piVar12->word).what.Exop;
  if (uVar13 == 0) goto code_r0x003b3544;
  goto LAB_003b3514;
code_r0x003b3544:
  bVar5 = (piVar12->word).what.Bits;
  uVar15 = uVar15 >> ((ulong)bVar5 & 0x3f);
  uVar23 = uVar23 - bVar5;
LAB_003b356c:
  iVar10 = -1;
  pBVar17 = pBVar16 + 1;
  *pBVar16 = (Bytef)piVar12->base;
  if (uVar19 < 10) goto LAB_003b3588;
LAB_003b3580:
  uVar13 = (int)pBVar22 + iVar10;
  pBVar22 = (Bytef *)(ulong)uVar13;
  pBVar16 = pBVar17;
  if (uVar13 < 0x102) {
LAB_003b3588:
    uVar20 = z->avail_in;
    iVar10 = 0;
    pBVar16 = pBVar17;
LAB_003b35d4:
    uVar21 = uVar23 >> 3;
    if (uVar20 - uVar19 <= uVar23 >> 3) {
      uVar21 = uVar20 - uVar19;
    }
    uVar19 = uVar21 + uVar19;
LAB_003b3614:
    s->bitb = uVar15;
    s->bitk = uVar23 + uVar21 * -8;
    pBVar22 = z->next_in;
    z->next_in = pbVar18 + -(ulong)uVar21;
    z->avail_in = uVar19;
    z->total_in = (uLong)(pbVar18 + -(ulong)uVar21 + (z->total_in - (long)pBVar22));
    s->write = pBVar16;
    return iVar10;
  }
  goto LAB_003b34b0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b3178` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x3b3178` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x3b3178` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b3178` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4020, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b317c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 5 | `0x3b317c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b3180` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3b3180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b3184` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3b3184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b3188` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x3b3188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b318c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48700, 8), (unique, 0x48400, 8)` | Unsigned integer less-than (<) |
| 13 | `0x3b3190` | **CBRANCH** | `` | `(ram, 0x3b31a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3b3194` | **INT_NEGATE** | `(register, 0x4060, 8)` | `(unique, 0x10000570, 8)` | Bitwise NOT (one's complement) |
| 15 | `0x3b3194` | **CAST** | `(unique, 0x10000570, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 16 | `0x3b3198` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3b31a0` | **BRANCH** | `` | `(ram, 0x3b31b0, 1)` | Unconditional jump to target address |
| 18 | `0x3b31a8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 19 | `0x3b31a8` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4020, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3b31ac` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x10000040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3b31ac` | **INT_2COMP** | `(unique, 0x10000040, 8)` | `(unique, 0x10000568, 8)` | Two's complement negation (unary minus) |
| 22 | `0x3b31ac` | **CAST** | `(unique, 0x10000568, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 23 | `0x3b31b0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3b31b0` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x4020, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3b31c0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x3b31c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x3b31c0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(const, 0x0, 8), (const, 0x95bd7c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3b31c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000019b, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3b31c4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x3b31c4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x3b31c4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0x95bd7c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b31c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a3, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3b31c8` | **BRANCH** | `` | `(ram, 0x3b34b0, 1)` | Unconditional jump to target address |
| 34 | `0x3b31c8` | **COPY** | `(unique, 0x100004dc, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 35 | `0x3b31cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Bitwise AND |
| 36 | `0x3b31cc` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x3b31d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x3b31d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3b31d4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x3b31d4` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0x95bd7c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3b31d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ab, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3b31d8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 43 | `0x3b31e0` | **INT_RIGHT** | `(register, 0x4008, 8)` | `(register, 0x4030, 8), (register, 0x4098, 8)` | Unsigned (logical) right bit shift |
| 44 | `0x3b31e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (const, 0xf, 4)` | Unsigned integer less-than (<) |
| 45 | `0x3b31e4` | **CBRANCH** | `` | `(ram, 0x3b3238, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3b31e8` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x3b31ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0xe, 4)` | Integer addition |
| 48 | `0x3b31f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 49 | `0x3b31f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x79a00, 4)` | Integer subtraction |
| 50 | `0x3b31f8` | **INT_SUB** | `(register, 0x40a8, 8)` | `(const, 0xe, 8), (register, 0x4038, 8)` | Integer subtraction |
| 51 | `0x3b31fc` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x3b31fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x7f00, 4)` | Integer subtraction |
| 53 | `0x3b3200` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x8, 4)` | Integer addition |
| 54 | `0x3b3200` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x3b3204` | **INT_RIGHT** | `(register, 0x4098, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 56 | `0x3b3208` | **INT_AND** | `(register, 0x4090, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 57 | `0x3b3210` | **COPY** | `(unique, 0x1000051c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 58 | `0x3b3214` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3b3214` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 60 | `0x3b3214` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3b3214` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3b3214` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4038, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3b3214` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000051c, 8), (unique, 0x10000524, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3b3218` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40a8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 65 | `0x3b3218` | **INT_LEFT** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 66 | `0x3b321c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 67 | `0x3b3220` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0xf, 8)` | Unsigned integer less-than (<) |
| 68 | `0x3b3224` | **INT_OR** | `(register, 0x4008, 8)` | `(register, 0x40b8, 8), (register, 0x4008, 8)` | Bitwise OR |
| 69 | `0x3b3228` | **CBRANCH** | `` | `(ram, 0x3b3214, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3b3228` | **COPY** | `(unique, 0x10000524, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 71 | `0x3b3230` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (unique, 0x1000022b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3b3230` | **INT_ADD** | `(unique, 0x1000022b, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 73 | `0x3b3234` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (unique, 0x79a00, 4)` | Integer addition |
| 74 | `0x3b3238` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Bitwise AND |
| 75 | `0x3b3238` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x3b3238` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3b3238` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3b3238` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3b3238` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3b323c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x3b323c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4018, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3b3240` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x3b3240` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3b3240` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3b3240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000588, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3b3240` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x3b3244` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000450, 8)` | Load value from memory address |
| 88 | `0x3b3244` | **INT_ZEXT** | `(unique, 0x10000183, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x3b3244` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3b3244` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3b3244` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x3b3248` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4090, 8), (const, 0x3f, 8)` | Bitwise AND |
| 93 | `0x3b3248` | **INT_RIGHT** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 94 | `0x3b324c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (register, 0x4090, 4)` | Integer subtraction |
| 95 | `0x3b324c` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x3b3250` | **INT_EQUAL** | `(unique, 0x10000182, 1)` | `(unique, 0x10000187, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 97 | `0x3b3250` | **CBRANCH** | `` | `(ram, 0x3b3284, 1), (unique, 0x10000182, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3b3250` | **INT_RIGHT** | `(unique, 0x10000188, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x3b3250` | **INT_AND** | `(unique, 0x10000187, 1)` | `(unique, 0x10000188, 1), (const, 0x1, 1)` | Bitwise AND |
| 100 | `0x3b3250` | **MULTIEQUAL** | `(unique, 0x1000016e, 8)` | `(unique, 0x22800, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3b3250` | **MULTIEQUAL** | `(unique, 0x10000176, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3b3250` | **MULTIEQUAL** | `(unique, 0x1000017e, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3b3250` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3b3254` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000018a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x3b3254` | **CBRANCH** | `` | `(ram, 0x3b35e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3b3254` | **INT_RIGHT** | `(unique, 0x10000189, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x3b3254` | **INT_AND** | `(unique, 0x1000018a, 1)` | `(unique, 0x10000189, 1), (const, 0x1, 1)` | Bitwise AND |
| 108 | `0x3b3258` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x10000183, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x3b325c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x3b325c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x3b325c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3b3260` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x3b3260` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0x95bd7c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3b3260` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b3, 8), (register, 0x4038, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3b3268` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Bitwise AND |
| 116 | `0x3b3268` | **SUBPIECE** | `(register, 0x4008, 4)` | `(unique, 0x10000176, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x3b326c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x3b326c` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(register, 0x40a8, 8), (unique, 0xab00, 8)` | Integer addition |
| 119 | `0x3b326c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000016e, 8), (unique, 0x1000026b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3b3270` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x3b3270` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x3b3270` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3b3270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000598, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3b3270` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x3b3274` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000460, 8)` | Load value from memory address |
| 126 | `0x3b3274` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3b3274` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x100005a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3b3274` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x3b3278` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x40a8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 130 | `0x3b3278` | **INT_RIGHT** | `(register, 0x4008, 8)` | `(unique, 0x10000176, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 131 | `0x3b327c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000017e, 4), (register, 0x40a8, 4)` | Integer subtraction |
| 132 | `0x3b327c` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 133 | `0x3b3284` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000183, 4), (const, 0xf, 4)` | Bitwise AND |
| 134 | `0x3b3284` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x3b3288` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000017e, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 136 | `0x3b328c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x4030, 4)` | Bitwise AND |
| 137 | `0x3b3290` | **CBRANCH** | `` | `(ram, 0x3b32e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3b3294` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x1000017e, 4)` | Zero-extend integer to a larger bit-width |
| 139 | `0x3b3298` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 140 | `0x3b329c` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x4038, 8), (const, 0x1, 8)` | Integer subtraction |
| 141 | `0x3b32a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 142 | `0x3b32a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x1000017e, 4)` | Integer subtraction |
| 143 | `0x3b32a8` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x4030, 8)` | Integer subtraction |
| 144 | `0x3b32ac` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 145 | `0x3b32ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x7f00, 4)` | Integer subtraction |
| 146 | `0x3b32b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Integer addition |
| 147 | `0x3b32b0` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x3b32b4` | **INT_RIGHT** | `(register, 0x40a8, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 149 | `0x3b32b8` | **INT_AND** | `(register, 0x4090, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 150 | `0x3b32c0` | **COPY** | `(unique, 0x1000052c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 151 | `0x3b32c4` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3b32c4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 153 | `0x3b32c4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 154 | `0x3b32c4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000176, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3b32c4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4030, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3b32c4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000052c, 8), (unique, 0x10000534, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3b32c8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40b0, 8), (const, 0x3f, 8)` | Bitwise AND |
| 158 | `0x3b32c8` | **INT_LEFT** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 159 | `0x3b32cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 160 | `0x3b32d0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4038, 8)` | Unsigned integer less-than (<) |
| 161 | `0x3b32d4` | **INT_OR** | `(register, 0x4008, 8)` | `(register, 0x40c0, 8), (register, 0x4008, 8)` | Bitwise OR |
| 162 | `0x3b32d8` | **CBRANCH** | `` | `(ram, 0x3b32c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3b32d8` | **COPY** | `(unique, 0x10000534, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 164 | `0x3b32e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (unique, 0x10000293, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x3b32e0` | **INT_ADD** | `(unique, 0x10000293, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 166 | `0x3b32e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (unique, 0x1000017e, 4)` | Integer addition |
| 167 | `0x3b32e8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 168 | `0x3b32e8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000176, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3b32e8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3b32e8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3b32e8` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x1000017e, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3b32e8` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0x95bd7c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3b32e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bb, 8), (register, 0x4038, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3b32ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x3b32ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3b32f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8)` | Load value from memory address |
| 177 | `0x3b32f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3b32f0` | **CAST** | `(unique, 0x100005a8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 179 | `0x3b32f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24900, 4), (unique, 0x48f00, 4)` | Integer addition |
| 180 | `0x3b32f8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Bitwise AND |
| 181 | `0x3b32f8` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x3b32fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24900, 4), (unique, 0x48f00, 4)` | Integer addition |
| 183 | `0x3b3300` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 184 | `0x3b3300` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x3b3304` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 186 | `0x3b3304` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x23d00, 4), (unique, 0x79a00, 4)` | Integer subtraction |
| 187 | `0x3b3304` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 188 | `0x3b3304` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x7b600, 4)` | Zero-extend integer to a larger bit-width |
| 189 | `0x3b3308` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 190 | `0x3b3308` | **CBRANCH** | `` | `(ram, 0x3b333c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3b330c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 192 | `0x3b3310` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x7b600, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 193 | `0x3b3310` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x23d00, 4), (unique, 0x7b600, 4)` | Integer subtraction |
| 194 | `0x3b3310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 195 | `0x3b3314` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x40c8, 8), (unique, 0x1000009a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3b3314` | **INT_2COMP** | `(unique, 0x1000009a, 8)` | `(register, 0x4030, 8)` | Two's complement negation (unary minus) |
| 197 | `0x3b3318` | **CBRANCH** | `` | `(ram, 0x3b3360, 1), (unique, 0x10000439, 1)` | Conditional branch based on boolean condition |
| 198 | `0x3b3318` | **BOOL_AND** | `(unique, 0x10000439, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 199 | `0x3b3318` | **COPY** | `(unique, 0x10000544, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 200 | `0x3b331c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x24900, 4)` | Integer addition |
| 201 | `0x3b3320` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 202 | `0x3b3324` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | Integer subtraction |
| 203 | `0x3b3324` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 204 | `0x3b3328` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 205 | `0x3b332c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 206 | `0x3b3330` | **CBRANCH** | `` | `(ram, 0x3b3368, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 207 | `0x3b3330` | **COPY** | `(unique, 0x10000514, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 208 | `0x3b333c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 209 | `0x3b333c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100000aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3b333c` | **INT_2COMP** | `(unique, 0x100000aa, 8)` | `(unique, 0xab00, 8)` | Two's complement negation (unary minus) |
| 211 | `0x3b3340` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 212 | `0x3b3344` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3b3348` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 214 | `0x3b334c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x3b334c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x3b3350` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer subtraction |
| 217 | `0x3b3354` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x3b3354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 219 | `0x3b3358` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3b335c` | **BRANCH** | `` | `(ram, 0x3b3408, 1)` | Unconditional jump to target address |
| 221 | `0x3b335c` | **COPY** | `(unique, 0x10000540, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 222 | `0x3b3368` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 223 | `0x3b336c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 224 | `0x3b336c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 225 | `0x3b3370` | **INT_SUB** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 226 | `0x3b3374` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x3b3374` | **CBRANCH** | `` | `(ram, 0x3b33e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 228 | `0x3b3378` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x24900, 4)` | Integer addition |
| 229 | `0x3b337c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 230 | `0x3b3380` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | Integer subtraction |
| 231 | `0x3b3380` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x3b3384` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x40b0, 8), (register, 0x4030, 8)` | Integer subtraction |
| 233 | `0x3b338c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (unique, 0x100002b3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x3b338c` | **INT_ADD** | `(unique, 0x100002b3, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 235 | `0x3b3390` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 236 | `0x3b3394` | **CBRANCH** | `` | `(ram, 0x3b33ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 237 | `0x3b339c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x100002bb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x3b339c` | **INT_ADD** | `(unique, 0x100002bb, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 239 | `0x3b33a0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | Unsigned integer less-than-or-equal (<=) |
| 240 | `0x3b33a8` | **CBRANCH** | `` | `(ram, 0x3b33ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3b33b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3b33b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7b600, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 243 | `0x3b33b8` | **INT_ZEXT** | `(unique, 0x10000413, 8)` | `(unique, 0x1000043c, 4)` | Zero-extend integer to a larger bit-width |
| 244 | `0x3b33b8` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x3b33bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3b33c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (unique, 0x100002c3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x3b33c0` | **INT_SUB** | `(unique, 0x100002c3, 8)` | `(const, 0x10, 8), (register, 0x4030, 8)` | Integer subtraction |
| 248 | `0x3b33c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3b33c8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8)` | Load value from memory address |
| 250 | `0x3b33c8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8)` | Load value from memory address |
| 251 | `0x3b33c8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c0, 8)` | Load value from memory address |
| 252 | `0x3b33c8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8)` | Load value from memory address |
| 253 | `0x3b33c8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3b33c8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3b33c8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3b33c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3b33c8` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x3b33c8` | **PTRADD** | `(unique, 0x10000020, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x3b33c8` | **CAST** | `(unique, 0x100005b0, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 260 | `0x3b33c8` | **CAST** | `(unique, 0x100005b8, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 261 | `0x3b33c8` | **CAST** | `(unique, 0x100005c0, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 262 | `0x3b33c8` | **CAST** | `(unique, 0x100005c8, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 263 | `0x3b33cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x3b33d0` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 265 | `0x3b33d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3b33d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 267 | `0x3b33d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d8, 8), (register, 0x5000, 8)` | Store value to memory address |
| 268 | `0x3b33d4` | **PTRADD** | `(unique, 0x10000018, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x3b33d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e0, 8), (register, 0x5028, 8)` | Store value to memory address |
| 270 | `0x3b33d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e8, 8), (register, 0x5020, 8)` | Store value to memory address |
| 271 | `0x3b33d4` | **PTRADD** | `(unique, 0x10000038, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3b33d4` | **CAST** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 273 | `0x3b33d4` | **CAST** | `(unique, 0x100005d8, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 274 | `0x3b33d4` | **CAST** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 275 | `0x3b33d4` | **CAST** | `(unique, 0x100005e8, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 276 | `0x3b33d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x3b33dc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 278 | `0x3b33dc` | **CBRANCH** | `` | `(ram, 0x3b33c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 279 | `0x3b33e0` | **INT_NOTEQUAL** | `(unique, 0x10000423, 1)` | `(unique, 0x10000440, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 280 | `0x3b33e0` | **CBRANCH** | `` | `(ram, 0x3b33ec, 1), (unique, 0x10000423, 1)` | Conditional branch based on boolean condition |
| 281 | `0x3b33e0` | **MULTIEQUAL** | `(unique, 0x1000040b, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3b33e0` | **MULTIEQUAL** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000548, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3b33e0` | **MULTIEQUAL** | `(unique, 0x1000043c, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3b33e0` | **MULTIEQUAL** | `(unique, 0x10000440, 4)` | `(unique, 0x10000560, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3b33e0` | **COPY** | `(unique, 0x100004fc, 8)` | `(unique, 0x1000040b, 8)` | Direct copy/assignment of a value |
| 286 | `0x3b33ec` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3b33ec` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 288 | `0x3b33ec` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(unique, 0x10000413, 8), (register, 0x4030, 8), (register, 0x4030, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3b33ec` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000041b, 8), (register, 0x4098, 8), (register, 0x4098, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3b33ec` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100004fc, 8), (unique, 0x10000514, 8), (unique, 0x10000514...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3b33f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4030, 4), (const, 0x1, 4)` | Integer subtraction |
| 292 | `0x3b33f0` | **SUBPIECE** | `(register, 0x4030, 4)` | `(register, 0x4030, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x3b33f4` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x3b33f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 295 | `0x3b33f8` | **COPY** | `(unique, 0x10000548, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 296 | `0x3b33f8` | **COPY** | `(unique, 0x10000560, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 297 | `0x3b33fc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x3b33fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3b3404` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x100002f3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x3b3404` | **INT_ADD** | `(unique, 0x100002f3, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 301 | `0x3b3404` | **COPY** | `(unique, 0x1000053c, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 302 | `0x3b3408` | **INT_RIGHT** | `(register, 0x4030, 8)` | `(register, 0x4008, 8), (register, 0x4038, 8)` | Unsigned (logical) right bit shift |
| 303 | `0x3b3408` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3b3408` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3b3408` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000053c, 4), (unique, 0x10000540, 4), (unique, 0x10000544...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3b340c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 307 | `0x3b340c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 308 | `0x3b3410` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4090, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 309 | `0x3b3414` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 310 | `0x3b3418` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 311 | `0x3b341c` | **INT_2COMP** | `(unique, 0x100000e6, 4)` | `(unique, 0x23d00, 4)` | Two's complement negation (unary minus) |
| 312 | `0x3b3420` | **CBRANCH** | `` | `(ram, 0x3b3450, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 313 | `0x3b3420` | **COPY** | `(unique, 0x100004bc, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 314 | `0x3b3424` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 315 | `0x3b3424` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 316 | `0x3b3428` | **INT_SUB** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 317 | `0x3b342c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 318 | `0x3b342c` | **CBRANCH** | `` | `(ram, 0x3b3450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 319 | `0x3b3434` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (unique, 0x100002fb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x3b3434` | **INT_ADD** | `(unique, 0x100002fb, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 321 | `0x3b3438` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 322 | `0x3b343c` | **CBRANCH** | `` | `(ram, 0x3b347c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 323 | `0x3b3444` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x10000303, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x3b3444` | **INT_ADD** | `(unique, 0x10000303, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 325 | `0x3b3448` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 326 | `0x3b344c` | **CBRANCH** | `` | `(ram, 0x3b347c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 327 | `0x3b3458` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x3b3458` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 329 | `0x3b3458` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x100004b4, 8), (unique, 0x100004bc, 8), (unique, 0x100004bc...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3b3458` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000430, 8), (register, 0x4098, 8), (register, 0x4098, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3b3458` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000042c, 4), (register, 0x4000, 4), (register, 0x4000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x3b345c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 333 | `0x3b3460` | **PTRADD** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x3b3460` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 335 | `0x3b3464` | **COPY** | `(unique, 0x10000550, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 336 | `0x3b3464` | **COPY** | `(unique, 0x10000564, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 337 | `0x3b346c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x1000030b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x3b346c` | **INT_ADD** | `(unique, 0x1000030b, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 339 | `0x3b3470` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 340 | `0x3b3474` | **CBRANCH** | `` | `(ram, 0x3b3580, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 341 | `0x3b347c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x3b3480` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 343 | `0x3b3480` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x3b3484` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x3b3488` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x3b348c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x3b3490` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x3b3490` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8)` | Load value from memory address |
| 349 | `0x3b3490` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f8, 8)` | Load value from memory address |
| 350 | `0x3b3490` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x3b3490` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000600, 8)` | Load value from memory address |
| 352 | `0x3b3490` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000608, 8)` | Load value from memory address |
| 353 | `0x3b3490` | **PTRADD** | `(unique, 0x10000028, 8)` | `(register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x3b3490` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3b3490` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3b3490` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3b3490` | **CAST** | `(unique, 0x100005f0, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 358 | `0x3b3490` | **CAST** | `(unique, 0x100005f8, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 359 | `0x3b3490` | **CAST** | `(unique, 0x10000600, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 360 | `0x3b3490` | **CAST** | `(unique, 0x10000608, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 361 | `0x3b3494` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x3b3498` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 363 | `0x3b349c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x3b349c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000610, 8), (register, 0x5008, 8)` | Store value to memory address |
| 365 | `0x3b349c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000618, 8), (register, 0x5000, 8)` | Store value to memory address |
| 366 | `0x3b349c` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x3b349c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000620, 8), (register, 0x5028, 8)` | Store value to memory address |
| 368 | `0x3b349c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000628, 8), (register, 0x5020, 8)` | Store value to memory address |
| 369 | `0x3b349c` | **PTRADD** | `(unique, 0x10000030, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x3b349c` | **CAST** | `(unique, 0x10000610, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 371 | `0x3b349c` | **CAST** | `(unique, 0x10000618, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 372 | `0x3b349c` | **CAST** | `(unique, 0x10000620, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 373 | `0x3b349c` | **CAST** | `(unique, 0x10000628, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 374 | `0x3b34a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x3b34a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 376 | `0x3b34a4` | **CBRANCH** | `` | `(ram, 0x3b3490, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 377 | `0x3b34a4` | **COPY** | `(unique, 0x10000558, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 378 | `0x3b34a8` | **INT_NOTEQUAL** | `(unique, 0x10000438, 1)` | `(unique, 0x10000444, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 379 | `0x3b34a8` | **CBRANCH** | `` | `(ram, 0x3b3458, 1), (unique, 0x10000438, 1)` | Conditional branch based on boolean condition |
| 380 | `0x3b34a8` | **MULTIEQUAL** | `(unique, 0x10000424, 8)` | `(register, 0x4038, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3b34a8` | **MULTIEQUAL** | `(unique, 0x1000042c, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3b34a8` | **MULTIEQUAL** | `(unique, 0x10000430, 8)` | `(unique, 0x10000550, 8), (unique, 0x10000558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3b34a8` | **MULTIEQUAL** | `(unique, 0x10000444, 4)` | `(unique, 0x10000564, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3b34a8` | **COPY** | `(unique, 0x100004b4, 8)` | `(unique, 0x10000424, 8)` | Direct copy/assignment of a value |
| 385 | `0x3b34b0` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3b34b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100004dc, 8), (unique, 0x100004e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x3b34b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x3b34b0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x3b34b0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x3b34b0` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x48f00, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x3b34b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4090, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| 392 | `0x3b34b4` | **CBRANCH** | `` | `(ram, 0x3b3504, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 393 | `0x3b34b8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 394 | `0x3b34bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 395 | `0x3b34c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x13, 4), (register, 0x4090, 4)` | Integer subtraction |
| 396 | `0x3b34c4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 397 | `0x3b34c4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x7f00, 4)` | Integer subtraction |
| 398 | `0x3b34c8` | **INT_SUB** | `(register, 0x4090, 8)` | `(const, 0x13, 8), (register, 0x4000, 8)` | Integer subtraction |
| 399 | `0x3b34cc` | **INT_RIGHT** | `(register, 0x4008, 8)` | `(register, 0x4090, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 400 | `0x3b34d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x8, 4)` | Integer addition |
| 401 | `0x3b34d0` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 402 | `0x3b34d4` | **INT_AND** | `(register, 0x4090, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 403 | `0x3b34dc` | **COPY** | `(unique, 0x100004ec, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 404 | `0x3b34e0` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x3b34e0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 406 | `0x3b34e0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 407 | `0x3b34e0` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3b34e0` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x3b34e0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100004ec, 8), (unique, 0x100004f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x3b34e4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4038, 8), (const, 0x3f, 8)` | Bitwise AND |
| 411 | `0x3b34e4` | **INT_LEFT** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 412 | `0x3b34e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4038, 8), (const, 0x8, 8)` | Integer addition |
| 413 | `0x3b34ec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x14, 8)` | Unsigned integer less-than (<) |
| 414 | `0x3b34f0` | **INT_OR** | `(register, 0x4030, 8)` | `(register, 0x40a0, 8), (register, 0x4030, 8)` | Bitwise OR |
| 415 | `0x3b34f4` | **CBRANCH** | `` | `(ram, 0x3b34e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 416 | `0x3b34f4` | **COPY** | `(unique, 0x100004f4, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 417 | `0x3b34fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (unique, 0x10000313, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x3b34fc` | **INT_ADD** | `(unique, 0x10000313, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 419 | `0x3b3500` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (register, 0x4090, 4)` | Integer addition |
| 420 | `0x3b3504` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x4030, 4)` | Bitwise AND |
| 421 | `0x3b3504` | **SUBPIECE** | `(register, 0x4030, 4)` | `(register, 0x4030, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 422 | `0x3b3504` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x3b3504` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3b3504` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3b3504` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3b3504` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 427 | `0x3b3504` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 428 | `0x3b3508` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4010, 8), (register, 0x4038, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x3b350c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000468, 8)` | Load value from memory address |
| 430 | `0x3b350c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 431 | `0x3b350c` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x3b350c` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x3b350c` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 434 | `0x3b3510` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 435 | `0x3b3510` | **CBRANCH** | `` | `(ram, 0x3b3558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 436 | `0x3b3510` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 437 | `0x3b3514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 438 | `0x3b3514` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 439 | `0x3b3514` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x22800, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x3b3514` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x3b3514` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x3b3514` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3b3514` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x3b3514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000580, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x3b3514` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 446 | `0x3b3518` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4038, 8), (const, 0x3f, 8)` | Bitwise AND |
| 447 | `0x3b3518` | **INT_RIGHT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 448 | `0x3b351c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4090, 4), (register, 0x4038, 4)` | Integer subtraction |
| 449 | `0x3b351c` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 450 | `0x3b3520` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 451 | `0x3b3520` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 452 | `0x3b3520` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 453 | `0x3b3520` | **CBRANCH** | `` | `(ram, 0x3b31cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 454 | `0x3b3520` | **SUBPIECE** | `(register, 0x4030, 4)` | `(register, 0x4030, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 455 | `0x3b3524` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 456 | `0x3b3524` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 457 | `0x3b3524` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 458 | `0x3b3524` | **CBRANCH** | `` | `(ram, 0x3b3598, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 459 | `0x3b3528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 460 | `0x3b3528` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 461 | `0x3b3528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x3b352c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 463 | `0x3b352c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 464 | `0x3b352c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(const, 0x0, 8), (const, 0x95bd7c, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x3b352c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c3, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x3b3534` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x4030, 4)` | Bitwise AND |
| 467 | `0x3b3538` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 468 | `0x3b3538` | **INT_ADD** | `(unique, 0x10000353, 8)` | `(register, 0x4038, 8), (unique, 0xab00, 8)` | Integer addition |
| 469 | `0x3b3538` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0x10000353, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x3b353c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000478, 8)` | Load value from memory address |
| 471 | `0x3b353c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 472 | `0x3b353c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x3b353c` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x3b353c` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 475 | `0x3b3540` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 476 | `0x3b3540` | **CBRANCH** | `` | `(ram, 0x3b3514, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 477 | `0x3b3544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 478 | `0x3b3544` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 479 | `0x3b3544` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x3b3544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000638, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x3b3544` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 482 | `0x3b3548` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000158, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x3b354c` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4008, 8), (const, 0x3f, 8)` | Bitwise AND |
| 484 | `0x3b354c` | **INT_RIGHT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 485 | `0x3b3550` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (register, 0x4008, 4)` | Integer subtraction |
| 486 | `0x3b3550` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 487 | `0x3b3554` | **BRANCH** | `` | `(ram, 0x3b356c, 1)` | Unconditional jump to target address |
| 488 | `0x3b3558` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 489 | `0x3b3558` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 490 | `0x3b3558` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x3b3558` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000640, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x3b3558` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 493 | `0x3b355c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4038, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x3b3560` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4000, 8), (const, 0x3f, 8)` | Bitwise AND |
| 495 | `0x3b3560` | **INT_RIGHT** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 496 | `0x3b3564` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4090, 4), (register, 0x4000, 4)` | Integer subtraction |
| 497 | `0x3b3564` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 498 | `0x3b356c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 499 | `0x3b356c` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3b356c` | **MULTIEQUAL** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x3b356c` | **MULTIEQUAL** | `(unique, 0x10000158, 8)` | `(unique, 0x22800, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x3b3570` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(register, 0x4060, 4), (unique, 0x10000132, 4)` | Integer addition |
| 503 | `0x3b3570` | **INT_ZEXT** | `(unique, 0x10000648, 8)` | `(unique, 0x1000012e, 4)` | Zero-extend integer to a larger bit-width |
| 504 | `0x3b3570` | **COPY** | `(unique, 0x10000126, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 505 | `0x3b3570` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000648, 8)` | Type cast without changing bit representation |
| 506 | `0x3b3574` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x3b3574` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 508 | `0x3b3574` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 509 | `0x3b3578` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 510 | `0x3b357c` | **CBRANCH** | `` | `(ram, 0x3b3588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 511 | `0x3b3580` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x3b3580` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x3b3580` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x3b3580` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x3b3580` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x3b3580` | **MULTIEQUAL** | `(unique, 0x10000132, 4)` | `(unique, 0x10000126, 4), (unique, 0x100000e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x3b3584` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000012e, 4), (const, 0x102, 4)` | Unsigned integer less-than (<) |
| 518 | `0x3b3584` | **CBRANCH** | `` | `(ram, 0x3b34b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 519 | `0x3b3584` | **COPY** | `(unique, 0x100004e4, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 520 | `0x3b3588` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x3b3588` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x3b3588` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x3b3588` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3b3588` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x3b3588` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x79a00, 4), (register, 0x4090, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3b3588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x3b358c` | **INT_RIGHT** | `(register, 0x4060, 4)` | `(register, 0x4090, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 528 | `0x3b3590` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 529 | `0x3b3594` | **BRANCH** | `` | `(ram, 0x3b35d4, 1)` | Unconditional jump to target address |
| 530 | `0x3b3594` | **COPY** | `(unique, 0x100004d4, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 531 | `0x3b3598` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4008, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 532 | `0x3b3598` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 533 | `0x3b3598` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 534 | `0x3b3598` | **CBRANCH** | `` | `(ram, 0x3b35c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 535 | `0x3b359c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 536 | `0x3b359c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x3b35a0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 538 | `0x3b35ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 539 | `0x3b35b0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 540 | `0x3b35b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 541 | `0x3b35b4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004a4, 4), (unique, 0x100004a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x3b35b4` | **COPY** | `(unique, 0x100004a4, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 543 | `0x3b35b4` | **COPY** | `(unique, 0x100004a8, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 544 | `0x3b35b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4050, 4)` | Integer addition |
| 545 | `0x3b35bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 546 | `0x3b35c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018b, 8)` | Store value to memory address |
| 547 | `0x3b35c0` | **COPY** | `(unique, 0x1000018b, 8)` | `(const, 0x819358, 8)` | Direct copy/assignment of a value |
| 548 | `0x3b35c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x3b35c4` | **BRANCH** | `` | `(ram, 0x3b3614, 1)` | Unconditional jump to target address |
| 550 | `0x3b35c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 551 | `0x3b35c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x3b35d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 553 | `0x3b35d4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer subtraction |
| 554 | `0x3b35d4` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x3b35d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100004d4, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x3b35d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x3b35d4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x3b35d4` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x3b35d4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x3b35d4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x3b35d8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 562 | `0x3b35dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 563 | `0x3b35dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004ac, 4), (unique, 0x100004b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x3b35dc` | **COPY** | `(unique, 0x100004ac, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 565 | `0x3b35dc` | **COPY** | `(unique, 0x100004b0, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 566 | `0x3b35e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4050, 4)` | Integer addition |
| 567 | `0x3b35e4` | **BRANCH** | `` | `(ram, 0x3b3614, 1)` | Unconditional jump to target address |
| 568 | `0x3b35e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 569 | `0x3b35e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x3b35ec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000017e, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 571 | `0x3b35f8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 572 | `0x3b35fc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 573 | `0x3b3600` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 574 | `0x3b3600` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000049c, 4), (unique, 0x100004a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x3b3600` | **COPY** | `(unique, 0x1000049c, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 576 | `0x3b3600` | **COPY** | `(unique, 0x100004a0, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 577 | `0x3b3604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000193, 8)` | Store value to memory address |
| 578 | `0x3b3604` | **COPY** | `(unique, 0x10000193, 8)` | `(const, 0x819374, 8)` | Direct copy/assignment of a value |
| 579 | `0x3b3604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x3b3608` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4050, 4)` | Integer addition |
| 581 | `0x3b360c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 582 | `0x3b3614` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 583 | `0x3b3614` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x10000142, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x3b3614` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8), (unique, 0x10000176, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x3b3614` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x3b3614` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x3b3614` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (unique, 0x79a00, 4), (unique, 0x1000017e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3b3614` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x3b3614` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3b3614` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x3b3614` | **INT_2COMP** | `(unique, 0x10000142, 8)` | `(unique, 0xab00, 8)` | Two's complement negation (unary minus) |
| 592 | `0x3b3618` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(register, 0x4090, 4), (unique, 0x1000014a, 4)` | Integer addition |
| 593 | `0x3b3618` | **INT_MULT** | `(unique, 0x1000014a, 4)` | `(register, 0x4058, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| 594 | `0x3b361c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4030, 8)` | Store value to memory address |
| 595 | `0x3b361c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x3b3620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 597 | `0x3b3620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x3b3624` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100003db, 8)` | Load value from memory address |
| 599 | `0x3b3624` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x3b3628` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 601 | `0x3b3628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x3b362c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8), (register, 0x4048, 8)` | Store value to memory address |
| 603 | `0x3b362c` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x3b3630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 605 | `0x3b3630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x3b3638` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x10000490, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x3b3638` | **INT_SUB** | `(unique, 0x10000490, 8)` | `(register, 0x4060, 8), (unique, 0x10000650, 8)` | Integer subtraction |
| 608 | `0x3b3638` | **CAST** | `(unique, 0x10000650, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 609 | `0x3b363c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000658, 8)` | Store value to memory address |
| 610 | `0x3b363c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x3b363c` | **CAST** | `(unique, 0x10000658, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 612 | `0x3b3640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 613 | `0x3b3640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x3b3658` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 615 | `0x3b3658` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NEGATE | Bitwise NOT (one's complement) |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 722 | 1017 | 295 |
| uVar6 | (unique, 0x4f500, 8) | ? | — | 652 | 653 | 1 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 182 | 184 | 2 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 187 | 2159 | 1972 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 546 | 2314 | 1768 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 550 | 2816 | 2266 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 549 | 2814 | 2265 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 600 | 2814 | 2214 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 597 | 2394 | 1797 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 238 | 2114 | 1876 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 1219 | 2092 | 873 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 86 | 533 | 447 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 1189 | 2929 | 1740 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 396 | 2931 | 2535 |
| uVar3 | (unique, 0x24900, 4) | ? | — | 713 | 1011 | 298 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 790 | 2957 | 2167 |
| uVar3 | (unique, 0x79a00, 4) | ? | — | 1085 | 2909 | 1824 |
| uVar3 | (unique, 0x1000043c, 4) | ? | — | 1086 | 2909 | 1823 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 1003 | 2910 | 1907 |
| uVar2 | (unique, 0x10000440, 4) | ? | — | 1137 | 2910 | 1773 |
| uVar2 | (unique, 0x10000560, 4) | ? | — | 2910 | 2957 | 47 |
| pBVar1 | (unique, 0x24100, 8) | ? | — | 946 | 2956 | 2010 |
| pBVar1 | (unique, 0x10000000, 8) | ? | — | 2859 | 2968 | 109 |
| bl | (register, 0x4000, 4) | ? | — | 76 | 76 | 0 |
| bd | (register, 0x4008, 4) | ? | — | 82 | 82 | 0 |
| tl | (register, 0x4010, 8) | ? | — | 2868 | 2883 | 15 |
| td | (register, 0x4018, 8) | ? | — | 2839 | 2839 | 0 |
| uVar23 | (unique, 0x23d00, 4) | ? | — | 165 | 2619 | 2454 |
| uVar23 | (unique, 0x23d00, 4) | ? | — | 690 | 2627 | 1937 |
| uVar23 | (unique, 0x48f00, 4) | ? | — | 41 | 2618 | 2577 |
| uVar23 | (unique, 0x79a00, 4) | ? | — | 191 | 2623 | 2432 |
| uVar23 | (unique, 0x79a00, 4) | ? | — | 2630 | 2752 | 122 |
| uVar23 | (unique, 0x79a00, 4) | ? | — | 818 | 2636 | 1818 |
| uVar23 | (unique, 0x79a00, 4) | ? | — | 249 | 2752 | 2503 |
| uVar23 | (unique, 0x79a00, 4) | ? | — | 1231 | 2752 | 1521 |
| uVar23 | (unique, 0x79a00, 4) | ? | — | 553 | 2810 | 2257 |
| uVar23 | (unique, 0x79a00, 4) | ? | — | 604 | 2810 | 2206 |
| uVar23 | (unique, 0x1000017e, 4) | ? | — | 604 | 2810 | 2206 |
| uVar23 | (register, 0x4090, 4) | ? | — | 818 | 2627 | 1809 |
| uVar23 | (register, 0x4090, 4) | ? | — | 323 | 2623 | 2300 |
| uVar23 | (register, 0x4090, 4) | ? | — | 289 | 2623 | 2334 |
| uVar23 | (register, 0x4090, 4) | ? | — | 2622 | 2630 | 8 |
| uVar23 | (register, 0x4090, 4) | ? | — | 191 | 2620 | 2429 |
| uVar23 | (register, 0x4090, 4) | ? | — | 1231 | 2620 | 1389 |
| uVar23 | (register, 0x4090, 4) | ? | — | 100 | 2619 | 2519 |
| uVar23 | (register, 0x4090, 4) | ? | — | 2618 | 2636 | 18 |
| pBVar22 | (unique, 0x24100, 8) | ? | — | 57 | 2276 | 2219 |
| pBVar22 | (register, 0x4058, 8) | ? | — | 330 | 2988 | 2658 |
| pBVar22 | (register, 0x4060, 8) | ? | — | 2275 | 2726 | 451 |
| pBVar22 | (register, 0x4060, 8) | ? | — | 2275 | 2276 | 1 |
| pBVar22 | (register, 0x4060, 8) | ? | — | 2275 | 2987 | 712 |
| pBVar22 | (register, 0x4060, 8) | ? | — | 1243 | 2276 | 1033 |
| s | (register, 0x4020, 8) | ? | — | 2826 | 2897 | 71 |
| uVar21 | (unique, 0x3b200, 4) | ? | — | 313 | 2774 | 2461 |
| uVar21 | (unique, 0x3b200, 4) | ? | — | 415 | 2774 | 2359 |
| uVar21 | (unique, 0x3b200, 4) | ? | — | 1210 | 2774 | 1564 |
| uVar21 | (unique, 0x49a00, 4) | ? | — | 80 | 169 | 89 |
| uVar21 | (unique, 0x1000049c, 4) | ? | — | 1735 | 2928 | 1193 |
| uVar21 | (unique, 0x100004a0, 4) | ? | — | 1735 | 2929 | 1194 |
| uVar21 | (unique, 0x100004a4, 4) | ? | — | 1737 | 2930 | 1193 |
| uVar21 | (unique, 0x100004a8, 4) | ? | — | 1737 | 2931 | 1194 |
| uVar21 | (unique, 0x100004ac, 4) | ? | — | 1738 | 2932 | 1194 |
| uVar21 | (unique, 0x100004b0, 4) | ? | — | 1738 | 2933 | 1195 |
| uVar21 | (register, 0x4058, 4) | ? | — | 318 | 2788 | 2470 |
| z | (register, 0x4028, 8) | ? | — | 2828 | 2896 | 68 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 701 | 1011 | 310 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 287 | 2758 | 2471 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 426 | 2758 | 2332 |
| uVar20 | (register, 0x4058, 4) | ? | — | 294 | 2758 | 2464 |
| uVar19 | (unique, 0x23d00, 4) | ? | — | 313 | 2778 | 2465 |
| uVar19 | (unique, 0x23d00, 4) | ? | — | 415 | 2778 | 2363 |
| uVar19 | (unique, 0x23d00, 4) | ? | — | 1210 | 2778 | 1568 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 36 | 2607 | 2571 |
| uVar19 | (unique, 0x79a00, 4) | ? | — | 108 | 2608 | 2500 |
| uVar19 | (unique, 0x79a00, 4) | ? | — | 473 | 2609 | 2136 |
| uVar19 | (unique, 0x79a00, 4) | ? | — | 635 | 2612 | 1977 |
| uVar19 | (register, 0x4050, 4) | ? | — | 336 | 2778 | 2442 |
| uVar19 | (register, 0x4050, 4) | ? | — | 294 | 2610 | 2316 |
| uVar19 | (register, 0x4050, 4) | ? | — | 2610 | 2611 | 1 |
| uVar19 | (register, 0x4050, 4) | ? | — | 629 | 2612 | 1983 |
| uVar19 | (register, 0x4050, 4) | ? | — | 262 | 2616 | 2354 |
| uVar19 | (register, 0x4050, 4) | ? | — | 103 | 2608 | 2505 |
| uVar19 | (register, 0x4050, 4) | ? | — | 2607 | 2616 | 9 |
| uVar19 | (register, 0x4050, 4) | ? | — | 923 | 2616 | 1693 |
| pbVar18 | (unique, 0x23700, 8) | ? | — | 683 | 2197 | 1514 |
| pbVar18 | (unique, 0x23700, 8) | ? | — | 522 | 2200 | 1678 |
| pbVar18 | (unique, 0x23700, 8) | ? | — | 158 | 2202 | 2044 |
| pbVar18 | (register, 0x4048, 8) | ? | — | 321 | 2201 | 1880 |
| pbVar18 | (register, 0x4048, 8) | ? | — | 2201 | 2203 | 2 |
| pbVar18 | (register, 0x4048, 8) | ? | — | 2199 | 2203 | 4 |
| pbVar18 | (register, 0x4048, 8) | ? | — | 2198 | 2204 | 6 |
| pbVar18 | (register, 0x4048, 8) | ? | — | 522 | 2947 | 2425 |
| pbVar18 | (register, 0x4048, 8) | ? | — | 2197 | 2199 | 2 |
| pbVar18 | (register, 0x4048, 8) | ? | — | 683 | 2949 | 2266 |
| pbVar18 | (register, 0x4048, 8) | ? | — | 158 | 2941 | 2783 |
| pbVar18 | (register, 0x4048, 8) | ? | — | 34 | 2204 | 2170 |
| pBVar17 | (unique, 0x23700, 8) | ? | — | 1153 | 2356 | 1203 |
| pBVar17 | (unique, 0x23700, 8) | ? | — | 918 | 2193 | 1275 |
| pBVar17 | (unique, 0x24100, 8) | ? | — | 1090 | 2900 | 1810 |
| pBVar17 | (unique, 0x10000008, 8) | ? | — | 1251 | 2976 | 1725 |
| pBVar17 | (unique, 0x1000041b, 8) | ? | — | 2354 | 2900 | 546 |
| pBVar17 | (unique, 0x10000430, 8) | ? | — | 2377 | 2904 | 527 |
| pBVar17 | (unique, 0x10000548, 8) | ? | — | 2900 | 2954 | 54 |
| pBVar17 | (unique, 0x10000550, 8) | ? | — | 2904 | 2955 | 51 |
| pBVar17 | (unique, 0x10000558, 8) | ? | — | 2904 | 2956 | 52 |
| pBVar17 | (register, 0x4040, 8) | ? | — | 2193 | 2938 | 745 |
| pBVar17 | (register, 0x4040, 8) | ? | — | 2192 | 2940 | 748 |
| pBVar17 | (register, 0x4040, 8) | ? | — | 259 | 2193 | 1934 |
| pBVar17 | (register, 0x4098, 8) | ? | — | 856 | 2377 | 1521 |
| pBVar17 | (register, 0x4098, 8) | ? | — | 799 | 2356 | 1557 |
| pBVar17 | (register, 0x4098, 8) | ? | — | 787 | 2354 | 1567 |
| pBVar17 | (register, 0x4098, 8) | ? | — | 751 | 2356 | 1605 |
| pBVar17 | (register, 0x40a0, 8) | ? | — | 897 | 2377 | 1480 |
| pBVar16 | (unique, 0x23700, 8) | ? | — | 810 | 2191 | 1381 |
| pBVar16 | (unique, 0x23700, 8) | ? | — | 1171 | 2191 | 1020 |
| pBVar16 | (unique, 0x48700, 8) | ? | — | 30 | 2960 | 2930 |
| pBVar16 | (unique, 0x100004d4, 8) | ? | — | 2194 | 2938 | 744 |
| pBVar16 | (unique, 0x100004dc, 8) | ? | — | 2196 | 2939 | 743 |
| pBVar16 | (unique, 0x100004e4, 8) | ? | — | 2196 | 2940 | 744 |
| pBVar16 | (register, 0x4040, 8) | ? | — | 348 | 2195 | 1847 |
| pBVar16 | (register, 0x4040, 8) | ? | — | 2194 | 2195 | 1 |
| pBVar16 | (register, 0x4040, 8) | ? | — | 860 | 2935 | 2075 |
| pBVar16 | (register, 0x4040, 8) | ? | — | 259 | 2946 | 2687 |
| uVar15 | (unique, 0x10000176, 8) | ? | — | 603 | 2809 | 2206 |
| uVar15 | (register, 0x4008, 8) | ? | — | 552 | 2129 | 1577 |
| uVar15 | (register, 0x4008, 8) | ? | — | 509 | 2128 | 1619 |
| uVar15 | (register, 0x4008, 8) | ? | — | 455 | 2129 | 1674 |
| uVar15 | (register, 0x4008, 8) | ? | — | 509 | 2129 | 1620 |
| uVar15 | (register, 0x4008, 8) | ? | — | 815 | 2123 | 1308 |
| uVar15 | (register, 0x4008, 8) | ? | — | 670 | 2122 | 1452 |
| uVar15 | (register, 0x4008, 8) | ? | — | 670 | 2123 | 1453 |
| uVar15 | (register, 0x4008, 8) | ? | — | 552 | 2809 | 2257 |
| uVar15 | (register, 0x4008, 8) | ? | — | 603 | 2809 | 2206 |
| uVar15 | (register, 0x4030, 8) | ? | — | 145 | 2156 | 2011 |
| uVar15 | (register, 0x4030, 8) | ? | — | 190 | 2155 | 1965 |
| uVar15 | (register, 0x4030, 8) | ? | — | 1230 | 2157 | 927 |
| uVar15 | (register, 0x4030, 8) | ? | — | 2154 | 2157 | 3 |
| uVar15 | (register, 0x4030, 8) | ? | — | 39 | 2154 | 2115 |
| uVar15 | (register, 0x4030, 8) | ? | — | 326 | 2148 | 1822 |
| uVar15 | (register, 0x4030, 8) | ? | — | 2148 | 2153 | 5 |
| uVar15 | (register, 0x4030, 8) | ? | — | 190 | 2668 | 2478 |
| uVar15 | (register, 0x4030, 8) | ? | — | 2150 | 2153 | 3 |
| uVar15 | (register, 0x4030, 8) | ? | — | 2149 | 2154 | 5 |
| uVar15 | (register, 0x4030, 8) | ? | — | 2149 | 2152 | 3 |
| uVar15 | (register, 0x4030, 8) | ? | — | 815 | 2150 | 1335 |
| uVar15 | (register, 0x4030, 8) | ? | — | 248 | 2152 | 1904 |
| uVar15 | (register, 0x4030, 8) | ? | — | 1230 | 2152 | 922 |
| uVar15 | (register, 0x4030, 8) | ? | — | 145 | 2157 | 2012 |
| uVar14 | (unique, 0x23d00, 4) | ? | — | 718 | 1143 | 425 |
| uVar14 | (unique, 0x24900, 4) | ? | — | 169 | 2927 | 2758 |
| uVar14 | (unique, 0x78c00, 4) | ? | — | 900 | 2958 | 2058 |
| uVar14 | (unique, 0x79a00, 4) | ? | — | 941 | 2903 | 1962 |
| uVar14 | (unique, 0x79a00, 4) | ? | — | 764 | 999 | 235 |
| uVar14 | (unique, 0x1000042c, 4) | ? | — | 2692 | 2903 | 211 |
| uVar14 | (unique, 0x1000053c, 4) | ? | — | 2691 | 2951 | 260 |
| uVar14 | (unique, 0x10000540, 4) | ? | — | 2691 | 2952 | 261 |
| uVar14 | (unique, 0x10000544, 4) | ? | — | 2691 | 2953 | 262 |
| uVar14 | (register, 0x4000, 4) | ? | — | 900 | 2692 | 1792 |
| uVar14 | (register, 0x4000, 4) | ? | — | 816 | 2692 | 1876 |
| uVar14 | (register, 0x4030, 4) | ? | — | 220 | 2668 | 2448 |
| uVar13 | (unique, 0x23d00, 4) | ? | — | 709 | 2953 | 2244 |
| uVar13 | (unique, 0x24300, 4) | ? | — | 431 | 463 | 32 |
| uVar13 | (unique, 0x24300, 4) | ? | — | 841 | 2911 | 2070 |
| uVar13 | (unique, 0x1000012e, 4) | ? | — | 255 | 284 | 29 |
| uVar13 | (unique, 0x10000444, 4) | ? | — | 993 | 2911 | 1918 |
| uVar13 | (unique, 0x10000564, 4) | ? | — | 2911 | 2958 | 47 |
| uVar13 | (register, 0x4008, 4) | ? | — | 193 | 2746 | 2553 |
| uVar13 | (register, 0x4008, 4) | ? | — | 183 | 2746 | 2563 |
| uVar13 | (register, 0x4008, 4) | ? | — | 234 | 2746 | 2512 |
| piVar12 | (unique, 0x22800, 8) | ? | — | 2102 | 2881 | 779 |
| piVar12 | (unique, 0x22800, 8) | ? | — | 2102 | 2878 | 776 |
| piVar12 | (unique, 0x24100, 8) | ? | — | 2793 | 2883 | 90 |
| piVar12 | (unique, 0x10000158, 8) | ? | — | 2793 | 2880 | 87 |
| piVar12 | (register, 0x4000, 8) | ? | — | 2102 | 2876 | 774 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 131 | 2188 | 2057 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 495 | 2414 | 1919 |
| uVar11 | (register, 0x4000, 8) | ? | — | 102 | 2188 | 2086 |
| uVar11 | (register, 0x4008, 8) | ? | — | 817 | 2866 | 2049 |
| uVar11 | (register, 0x4038, 8) | ? | — | 126 | 2188 | 2062 |
| uVar11 | (register, 0x4038, 8) | ? | — | 459 | 2414 | 1955 |
| uVar11 | (register, 0x4038, 8) | ? | — | 612 | 2852 | 2240 |
| uVar11 | (register, 0x40a8, 8) | ? | — | 490 | 2414 | 1924 |
| iVar10 | (unique, 0x100000e6, 4) | ? | — | 2725 | 2756 | 31 |
| iVar10 | (unique, 0x10000126, 4) | ? | — | 2753 | 2756 | 3 |
| iVar10 | (unique, 0x10000132, 4) | ? | — | 255 | 2756 | 2501 |
| iVar10 | (register, 0x4000, 4) | ? | — | 2093 | 2765 | 672 |
| iVar10 | (register, 0x4000, 4) | ? | — | 2764 | 2765 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 2763 | 2764 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 2764 | 2768 | 4 |
| iVar10 | (register, 0x4000, 4) | ? | — | 2765 | 2767 | 2 |
| iVar10 | (register, 0x4000, 4) | ? | — | 2765 | 2766 | 1 |
| piVar9 | (unique, 0x22800, 8) | ? | — | 2808 | 2842 | 34 |
| piVar9 | (unique, 0x22800, 8) | ? | — | 2808 | 2850 | 42 |
| piVar9 | (unique, 0x1000016e, 8) | ? | — | 2808 | 2853 | 45 |
| uVar8 | (unique, 0x7b600, 4) | ? | — | 727 | 1085 | 358 |
| uVar34 | (register, 0x5028, 8) | ? | — | 1258 | 1267 | 9 |
| uVar34 | (register, 0x5028, 8) | ? | — | 1261 | 1264 | 3 |
| uVar33 | (register, 0x5020, 8) | ? | — | 1259 | 1268 | 9 |
| uVar33 | (register, 0x5020, 8) | ? | — | 1262 | 1265 | 3 |
| uVar32 | (register, 0x5000, 8) | ? | — | 1247 | 1256 | 9 |
| uVar32 | (register, 0x5000, 8) | ? | — | 1250 | 1253 | 3 |
| pBVar31 | (unique, 0x23700, 8) | ? | — | 1097 | 2477 | 1380 |
| pBVar31 | (unique, 0x23700, 8) | ? | — | 2477 | 2861 | 384 |
| pBVar31 | (unique, 0x23700, 8) | ? | — | 953 | 2351 | 1398 |
| pBVar31 | (unique, 0x23700, 8) | ? | — | 975 | 2351 | 1376 |
| pBVar31 | (unique, 0x100004b4, 8) | ? | — | 2174 | 2934 | 760 |
| pBVar31 | (unique, 0x100004bc, 8) | ? | — | 2174 | 2935 | 761 |
| pBVar31 | (register, 0x4000, 8) | ? | — | 1146 | 1160 | 14 |
| pBVar31 | (register, 0x4038, 8) | ? | — | 904 | 2174 | 1270 |
| pBVar31 | (register, 0x4098, 8) | ? | — | 964 | 2979 | 2015 |
| pBVar31 | (register, 0x40c8, 8) | ? | — | 2477 | 2971 | 494 |
| pBVar31 | (register, 0x40c8, 8) | ? | — | 739 | 1097 | 358 |
| lVar30 | (register, 0x40b0, 8) | ? | — | 979 | 2430 | 1451 |
| lVar30 | (register, 0x40b0, 8) | ? | — | 843 | 2430 | 1587 |
| lVar30 | (register, 0x40b0, 8) | ? | — | 979 | 2430 | 1451 |
| lVar30 | (register, 0x40c0, 8) | ? | — | 1123 | 2466 | 1343 |
| lVar30 | (register, 0x40c0, 8) | ? | — | 1005 | 2466 | 1461 |
| lVar30 | (register, 0x40c0, 8) | ? | — | 1123 | 2466 | 1343 |
| pBVar29 | (unique, 0x24100, 8) | ? | — | 1081 | 2898 | 1817 |
| pBVar29 | (unique, 0x24100, 8) | ? | — | 937 | 2902 | 1965 |
| pBVar29 | (unique, 0x1000040b, 8) | ? | — | 2898 | 2943 | 45 |
| pBVar29 | (unique, 0x10000424, 8) | ? | — | 2902 | 2934 | 32 |
| pBVar29 | (register, 0x4038, 8) | ? | — | 904 | 2902 | 1998 |
| pBVar29 | (register, 0x40b0, 8) | ? | — | 794 | 2898 | 2104 |
| pBVar28 | (unique, 0x23700, 8) | ? | — | 1104 | 2489 | 1385 |
| pBVar28 | (unique, 0x23700, 8) | ? | — | 1131 | 2489 | 1358 |
| pBVar28 | (unique, 0x23700, 8) | ? | — | 960 | 2450 | 1490 |
| pBVar28 | (unique, 0x23700, 8) | ? | — | 987 | 2450 | 1463 |
| pBVar28 | (unique, 0x100004fc, 8) | ? | — | 2433 | 2943 | 510 |
| pBVar28 | (unique, 0x10000514, 8) | ? | — | 2433 | 2946 | 513 |
| pBVar28 | (register, 0x40b0, 8) | ? | — | 794 | 2433 | 1639 |
| pBVar28 | (register, 0x40b8, 8) | ? | — | 980 | 2983 | 2003 |
| pBVar28 | (register, 0x40d0, 8) | ? | — | 1124 | 2975 | 1851 |
| uVar27 | (unique, 0x23700, 8) | ? | — | 769 | 1005 | 236 |
| uVar27 | (unique, 0x4f500, 8) | ? | — | 126 | 127 | 1 |
| uVar27 | (unique, 0x4f500, 8) | ? | — | 490 | 491 | 1 |
| uVar27 | (register, 0x40b0, 8) | ? | — | 633 | 2419 | 1786 |
| uVar27 | (register, 0x40b0, 8) | ? | — | 1018 | 2856 | 1838 |
| uVar26 | (unique, 0x23d00, 4) | ? | — | 529 | 2644 | 2115 |
| uVar26 | (unique, 0x24300, 4) | ? | — | 611 | 818 | 207 |
| uVar26 | (unique, 0x79a00, 4) | ? | — | 442 | 2644 | 2202 |
| uVar26 | (register, 0x40a8, 4) | ? | — | 553 | 2644 | 2091 |
| pbVar25 | (unique, 0x100004ec, 8) | ? | — | 2365 | 2941 | 576 |
| pbVar25 | (unique, 0x100004f4, 8) | ? | — | 2365 | 2942 | 577 |
| pbVar25 | (unique, 0x1000051c, 8) | ? | — | 2442 | 2947 | 505 |
| pbVar25 | (unique, 0x10000524, 8) | ? | — | 2442 | 2948 | 506 |
| pbVar25 | (unique, 0x1000052c, 8) | ? | — | 2458 | 2949 | 491 |
| pbVar25 | (unique, 0x10000534, 8) | ? | — | 2458 | 2950 | 492 |
| pbVar25 | (register, 0x4098, 8) | ? | — | 123 | 2365 | 2242 |
| pbVar25 | (register, 0x40b0, 8) | ? | — | 487 | 2442 | 1955 |
| pbVar25 | (register, 0x40b8, 8) | ? | — | 649 | 2458 | 1809 |
| uVar24 | (unique, 0x23700, 8) | ? | — | 657 | 2440 | 1783 |
| uVar24 | (unique, 0x10000413, 8) | ? | — | 1086 | 2145 | 1059 |
| uVar24 | (register, 0x4030, 8) | ? | — | 625 | 2440 | 1815 |
| uVar24 | (register, 0x4030, 8) | ? | — | 2140 | 2145 | 5 |
| uVar24 | (register, 0x4030, 8) | ? | — | 730 | 2857 | 2127 |
| uVar24 | (register, 0x4090, 8) | ? | — | 110 | 2297 | 2187 |
| uVar24 | (register, 0x40a8, 8) | ? | — | 471 | 2392 | 1921 |
| uVar24 | (register, 0x40b0, 8) | ? | — | 652 | 2440 | 1788 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bl | typedef uInt uint | 1 |
| bd | typedef uInt uint | 1 |
| tl | inflate_huft * | 1 |
| td | inflate_huft * | 1 |
| s | inflate_blocks_statef * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bl | typedef uInt uint | (register, 0x4000, 4) |
| uVar14 | uint | (register, 0x4000, 4) |
| uVar14 | uint | (register, 0x4000, 4) |
| iVar10 | int | (register, 0x4000, 4) |
| iVar10 | int | (register, 0x4000, 4) |
| iVar10 | int | (register, 0x4000, 4) |
| iVar10 | int | (register, 0x4000, 4) |
| iVar10 | int | (register, 0x4000, 4) |
| iVar10 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (unique, 0x4a100, 1) | 0x3b3250 | INT_RIGHT@0x3b3250, INT_ZEXT@0x3b3244, INT_RIGHT@0x3b3254 |
| uVar3 | (unique, 0x1000043c, 4) | 0x3b33e0 | INT_ZEXT@0x3b33b8 |
| uVar2 | (unique, 0x10000440, 4) | 0x3b33e0 | INT_NOTEQUAL@0x3b33e0 |
| uVar23 | (unique, 0x79a00, 4) | 0x3b356c | MULTIEQUAL@0x3b3580, MULTIEQUAL@0x3b3588 |
| uVar23 | (unique, 0x1000017e, 4) | 0x3b3250 | INT_RIGHT@0x3b35ec, INT_SUB@0x3b327c, INT_LESS@0x3b3288, INT_ZEXT@0x3b3294, INT_SUB@0x3... |
| uVar23 | (register, 0x4090, 4) | 0x3b32e8 | INT_SUB@0x3b3410 |
| uVar23 | (register, 0x4090, 4) | 0x3b3614 | INT_ADD@0x3b3618 |
| uVar23 | (register, 0x4090, 4) | 0x3b35d4 | INT_RIGHT@0x3b358c, MULTIEQUAL@0x3b3614 |
| uVar23 | (register, 0x4090, 4) | 0x3b3588 | MULTIEQUAL@0x3b35d4 |
| uVar23 | (register, 0x4090, 4) | 0x3b3514 | INT_SUB@0x3b351c |
| uVar23 | (register, 0x4090, 4) | 0x3b3504 | MULTIEQUAL@0x3b3514, INT_SUB@0x3b3564 |
| uVar23 | (register, 0x4090, 4) | 0x3b34b0 | INT_LESS@0x3b34b4, INT_ZEXT@0x3b34b8, INT_SUB@0x3b34c0, INT_ADD@0x3b3500, MULTIEQUAL@0x... |
| uVar23 | (register, 0x4090, 4) | 0x3b3580 | MULTIEQUAL@0x3b34b0, MULTIEQUAL@0x3b3588 |
| pBVar22 | (register, 0x4060, 8) | 0x3b34b0 | SUBPIECE@0x3b3510 |
| pBVar22 | (register, 0x4060, 8) | 0x3b31b0 | MULTIEQUAL@0x3b34b0 |
| uVar21 | (unique, 0x3b200, 4) | 0x3b35dc | INT_ADD@0x3b35e0, MULTIEQUAL@0x3b3614 |
| uVar21 | (unique, 0x3b200, 4) | 0x3b35b4 | INT_ADD@0x3b35b8, MULTIEQUAL@0x3b3614 |
| uVar21 | (unique, 0x3b200, 4) | 0x3b3600 | INT_ADD@0x3b3608, MULTIEQUAL@0x3b3614 |
| uVar21 | (register, 0x4058, 4) | 0x3b3614 | INT_ZEXT@0x3b3614, INT_MULT@0x3b3618 |
| uVar20 | (register, 0x4058, 4) | 0x3b35d4 | INT_SUB@0x3b35d4 |
| uVar19 | (register, 0x4050, 4) | 0x3b3614 | STORE@0x3b3630 |
| uVar19 | (register, 0x4050, 4) | 0x3b35d4 | INT_SUB@0x3b35d4, INT_ADD@0x3b35e0 |
| uVar19 | (register, 0x4050, 4) | 0x3b3588 | MULTIEQUAL@0x3b35d4 |
| uVar19 | (register, 0x4050, 4) | 0x3b3238 | INT_SUB@0x3b35f8, INT_ADD@0x3b3608, INT_SUB@0x3b32a0, MULTIEQUAL@0x3b32e8 |
| uVar19 | (register, 0x4050, 4) | 0x3b3504 | INT_SUB@0x3b31f0, MULTIEQUAL@0x3b3238, INT_SUB@0x3b35ac, INT_ADD@0x3b35b8, INT_LESS@0x3... |
| uVar19 | (register, 0x4050, 4) | 0x3b34b0 | INT_SUB@0x3b34bc, MULTIEQUAL@0x3b3504 |
| uVar19 | (register, 0x4050, 4) | 0x3b3580 | MULTIEQUAL@0x3b34b0, MULTIEQUAL@0x3b3588 |
| uVar19 | (register, 0x4050, 4) | 0x3b32e8 | INT_LESS@0x3b3470, MULTIEQUAL@0x3b3580, MULTIEQUAL@0x3b3588 |
| pbVar18 | (register, 0x4048, 8) | 0x3b3614 | PTRADD@0x3b3614 |
| pbVar18 | (register, 0x4048, 8) | 0x3b35d4 | MULTIEQUAL@0x3b3614 |
| pbVar18 | (register, 0x4048, 8) | 0x3b3588 | MULTIEQUAL@0x3b35d4 |
| pbVar18 | (register, 0x4048, 8) | 0x3b3580 | MULTIEQUAL@0x3b34b0, MULTIEQUAL@0x3b3588 |
| pbVar18 | (register, 0x4048, 8) | 0x3b3504 | COPY@0x3b3210, PTRADD@0x3b3230, MULTIEQUAL@0x3b3238, MULTIEQUAL@0x3b3580, MULTIEQUAL@0x... |
| pbVar18 | (register, 0x4048, 8) | 0x3b32e8 | MULTIEQUAL@0x3b3580, MULTIEQUAL@0x3b3588 |
| pbVar18 | (register, 0x4048, 8) | 0x3b3238 | COPY@0x3b32c0, PTRADD@0x3b32e0, MULTIEQUAL@0x3b32e8, MULTIEQUAL@0x3b3614 |
| pbVar18 | (register, 0x4048, 8) | 0x3b34b0 | COPY@0x3b34dc, PTRADD@0x3b34fc, MULTIEQUAL@0x3b3504 |
| pBVar17 | (unique, 0x1000041b, 8) | 0x3b33e0 | MULTIEQUAL@0x3b33ec |
| pBVar17 | (unique, 0x10000430, 8) | 0x3b34a8 | MULTIEQUAL@0x3b3458 |
| pBVar17 | (register, 0x4040, 8) | 0x3b3588 | COPY@0x3b3594 |
| pBVar17 | (register, 0x4040, 8) | 0x3b3580 | COPY@0x3b3584, MULTIEQUAL@0x3b3588 |
| pBVar17 | (register, 0x4098, 8) | 0x3b3408 | PTRADD@0x3b3434, INT_LESS@0x3b3448, PTRADD@0x3b3484, PTRADD@0x3b3488, MULTIEQUAL@0x3b34... |
| pBVar17 | (register, 0x4098, 8) | 0x3b33ec | PTRADD@0x3b33ec, LOAD@0x3b33ec |
| pBVar17 | (register, 0x40a0, 8) | 0x3b3458 | PTRADD@0x3b3458, LOAD@0x3b3458 |
| pBVar16 | (register, 0x4040, 8) | 0x3b3614 | STORE@0x3b3640 |
| pBVar16 | (register, 0x4040, 8) | 0x3b35d4 | MULTIEQUAL@0x3b3614 |
| pBVar16 | (register, 0x4040, 8) | 0x3b3408 | COPY@0x3b3420, INT_LESS@0x3b3438, PTRADD@0x3b3444, PTRADD@0x3b347c, PTRADD@0x3b348c, PT... |
| pBVar16 | (register, 0x4040, 8) | 0x3b34b0 | SUBPIECE@0x3b3300, PTRADD@0x3b333c, STORE@0x3b3348, PTRADD@0x3b3354, PTRADD@0x3b3358, C... |
| uVar15 | (unique, 0x10000176, 8) | 0x3b3250 | SUBPIECE@0x3b3268, INT_RIGHT@0x3b3278, MULTIEQUAL@0x3b32c4, MULTIEQUAL@0x3b32e8, MULTIE... |
| uVar15 | (register, 0x4008, 8) | 0x3b3238 | SUBPIECE@0x3b3238, INT_RIGHT@0x3b3248 |
| uVar15 | (register, 0x4008, 8) | 0x3b3214 | INT_OR@0x3b3224 |
| uVar15 | (register, 0x4008, 8) | 0x3b32e8 | SUBPIECE@0x3b32f8, INT_RIGHT@0x3b3408 |
| uVar15 | (register, 0x4008, 8) | 0x3b32c4 | INT_OR@0x3b32d4 |
| uVar15 | (register, 0x4030, 8) | 0x3b34e0 | INT_OR@0x3b34f0 |
| uVar15 | (register, 0x4030, 8) | 0x3b3514 | INT_RIGHT@0x3b3518 |
| uVar15 | (register, 0x4030, 8) | 0x3b3504 | SUBPIECE@0x3b3504, MULTIEQUAL@0x3b3514, INT_RIGHT@0x3b3560 |
| uVar15 | (register, 0x4030, 8) | 0x3b34b0 | MULTIEQUAL@0x3b34e0, MULTIEQUAL@0x3b3504 |
| uVar15 | (register, 0x4030, 8) | 0x3b3614 | STORE@0x3b361c |
| uVar15 | (register, 0x4030, 8) | 0x3b35d4 | MULTIEQUAL@0x3b3614 |
| uVar15 | (register, 0x4030, 8) | 0x3b3588 | MULTIEQUAL@0x3b35d4 |
| uVar15 | (register, 0x4030, 8) | 0x3b3580 | MULTIEQUAL@0x3b34b0, MULTIEQUAL@0x3b3588 |
| uVar15 | (register, 0x4030, 8) | 0x3b356c | MULTIEQUAL@0x3b3580, MULTIEQUAL@0x3b3588 |
| uVar14 | (unique, 0x1000042c, 4) | 0x3b34a8 | MULTIEQUAL@0x3b3458 |
| uVar14 | (register, 0x4000, 4) | 0x3b3458 | INT_SUB@0x3b345c |
| uVar14 | (register, 0x4000, 4) | 0x3b3408 | INT_SUB@0x3b340c, INT_AND@0x3b3424, INT_SUB@0x3b3480, MULTIEQUAL@0x3b3458, MULTIEQUAL@0... |
| uVar13 | (unique, 0x10000444, 4) | 0x3b34a8 | INT_NOTEQUAL@0x3b34a8 |
| uVar13 | (register, 0x4008, 4) | 0x3b3514 | INT_RIGHT@0x3b3520, INT_AND@0x3b31cc, INT_RIGHT@0x3b3524, INT_ZEXT@0x3b352c, INT_RIGHT@... |
| piVar12 | (unique, 0x10000158, 8) | 0x3b356c | PTRSUB@0x3b3548 |
| piVar12 | (register, 0x4000, 8) | 0x3b3514 | PTRSUB@0x3b3514, PTRSUB@0x3b31d0, PTRSUB@0x3b3528, PTRADD@0x3b3538 |
| uVar11 | (register, 0x4038, 8) | 0x3b34e0 | INT_AND@0x3b34e4, INT_ADD@0x3b34e8 |
| uVar11 | (register, 0x40a8, 8) | 0x3b3214 | INT_AND@0x3b3218, INT_ADD@0x3b321c |
| iVar10 | (unique, 0x10000132, 4) | 0x3b3580 | INT_ADD@0x3b3570 |
| iVar10 | (register, 0x4000, 4) | 0x3b3614 | COPY@0x3b3658 |
| iVar10 | (register, 0x4000, 4) | 0x3b35d4 | MULTIEQUAL@0x3b3614 |
| piVar9 | (unique, 0x1000016e, 8) | 0x3b3250 | PTRSUB@0x3b325c, PTRADD@0x3b326c, PTRSUB@0x3b32ec |
| pBVar31 | (register, 0x4038, 8) | 0x3b3458 | PTRADD@0x3b3460, STORE@0x3b3460 |
| pBVar31 | (register, 0x4098, 8) | 0x3b3490 | PTRADD@0x3b3490, PTRADD@0x3b3490, PTRADD@0x3b3490, CAST@0x3b3490, PTRADD@0x3b3494 |
| pBVar31 | (register, 0x40c8, 8) | 0x3b33c8 | PTRADD@0x3b33c8, PTRADD@0x3b33c8, PTRADD@0x3b33c8, CAST@0x3b33c8, PTRADD@0x3b33cc |
| lVar30 | (register, 0x40b0, 8) | 0x3b3490 | INT_ADD@0x3b3498 |
| lVar30 | (register, 0x40c0, 8) | 0x3b33c8 | INT_ADD@0x3b33d0 |
| pBVar29 | (unique, 0x1000040b, 8) | 0x3b33e0 | COPY@0x3b33e0 |
| pBVar29 | (unique, 0x10000424, 8) | 0x3b34a8 | COPY@0x3b34a8 |
| pBVar28 | (register, 0x40b0, 8) | 0x3b33ec | PTRADD@0x3b33f4, STORE@0x3b33f4 |
| pBVar28 | (register, 0x40b8, 8) | 0x3b3490 | PTRADD@0x3b349c, PTRADD@0x3b349c, PTRADD@0x3b349c, CAST@0x3b349c, PTRADD@0x3b34a0 |
| pBVar28 | (register, 0x40d0, 8) | 0x3b33c8 | PTRADD@0x3b33d4, PTRADD@0x3b33d4, PTRADD@0x3b33d4, CAST@0x3b33d4, PTRADD@0x3b33d8 |
| uVar26 | (register, 0x40a8, 4) | 0x3b3238 | INT_SUB@0x3b324c |
| pbVar25 | (register, 0x4098, 8) | 0x3b34e0 | PTRADD@0x3b34e0, LOAD@0x3b34e0 |
| pbVar25 | (register, 0x40b0, 8) | 0x3b3214 | PTRADD@0x3b3214, LOAD@0x3b3214 |
| pbVar25 | (register, 0x40b8, 8) | 0x3b32c4 | PTRADD@0x3b32c4, LOAD@0x3b32c4 |
| uVar24 | (register, 0x4030, 8) | 0x3b33ec | SUBPIECE@0x3b33f0 |
| uVar24 | (register, 0x40b0, 8) | 0x3b32c4 | INT_AND@0x3b32c8, INT_ADD@0x3b32cc |

### SSA Def-Use Graph

Nodes: 259 | Edges: 781

## Decompiler AST

Nodes: 1295 | Edges: 1294

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b3164 | — |
| block_1 | BlockNode | B1 | 0x3b31a4 | — |
| block_2 | BlockNode | B2 | 0x3b3194 | — |
| block_3 | BlockNode | B3 | 0x3b31b0 | — |
| block_4 | BlockNode | B4 | 0x3b34b0 | — |
| block_5 | BlockNode | B5 | 0x3b34b8 | — |
| block_6 | BlockNode | B6 | 0x3b34e0 | — |
| block_7 | BlockNode | B7 | 0x3b34f8 | — |
| block_8 | BlockNode | B8 | 0x3b3504 | — |
| block_9 | BlockNode | B9 | 0x3b3514 | — |
| block_10 | BlockNode | B10 | 0x3b31cc | — |
| block_11 | BlockNode | B11 | 0x3b31e8 | — |
| block_12 | BlockNode | B12 | 0x3b3214 | — |
| block_13 | BlockNode | B13 | 0x3b322c | — |
| block_14 | BlockNode | B14 | 0x3b3238 | — |
| block_15 | BlockNode | B15 | 0x3b3250 | — |
| block_16 | BlockNode | B16 | 0x3b3254 | — |
| block_17 | BlockNode | B17 | 0x3b35e8 | — |
| block_18 | BlockNode | B18 | 0x3b3600 | — |
| block_19 | BlockNode | B19 | 0x3b3600 | — |
| block_20 | BlockNode | B20 | 0x3b3258 | — |
| block_21 | BlockNode | B21 | 0x3b3284 | — |
| block_22 | BlockNode | B22 | 0x3b3294 | — |
| block_23 | BlockNode | B23 | 0x3b32c4 | — |
| block_24 | BlockNode | B24 | 0x3b32dc | — |
| block_25 | BlockNode | B25 | 0x3b32e8 | — |
| block_26 | BlockNode | B26 | 0x3b333c | — |
| block_27 | BlockNode | B27 | 0x3b330c | — |
| block_28 | BlockNode | B28 | 0x3b331c | — |
| block_29 | BlockNode | B29 | 0x3b3368 | — |
| block_30 | BlockNode | B30 | 0x3b3378 | — |
| block_31 | BlockNode | B31 | 0x3b3398 | — |
| block_32 | BlockNode | B32 | 0x3b33ac | — |
| block_33 | BlockNode | B33 | 0x3b33c8 | — |
| block_34 | BlockNode | B34 | 0x3b33ec | — |
| block_35 | BlockNode | B35 | 0x3b33e0 | — |
| block_36 | BlockNode | B36 | 0x3b33fc | — |
| block_37 | BlockNode | B37 | 0x3b3408 | — |
| block_38 | BlockNode | B38 | 0x3b3424 | — |
| block_39 | BlockNode | B39 | 0x3b3430 | — |
| block_40 | BlockNode | B40 | 0x3b3440 | — |
| block_41 | BlockNode | B41 | 0x3b347c | — |
| block_42 | BlockNode | B42 | 0x3b3490 | — |
| block_43 | BlockNode | B43 | 0x3b34a8 | — |
| block_44 | BlockNode | B44 | 0x3b3458 | — |
| block_45 | BlockNode | B45 | 0x3b3468 | — |
| block_46 | BlockNode | B46 | 0x3b3524 | — |
| block_47 | BlockNode | B47 | 0x3b3528 | — |
| block_48 | BlockNode | B48 | 0x3b3544 | — |
| block_49 | BlockNode | B49 | 0x3b3598 | — |
| block_50 | BlockNode | B50 | 0x3b35c8 | — |
| block_51 | BlockNode | B51 | 0x3b359c | — |
| block_52 | BlockNode | B52 | 0x3b35b4 | — |
| block_53 | BlockNode | B53 | 0x3b35b4 | — |
| block_54 | BlockNode | B54 | 0x3b3558 | — |
| block_55 | BlockNode | B55 | 0x3b356c | — |
| block_56 | BlockNode | B56 | 0x3b3580 | — |
| block_57 | BlockNode | B57 | 0x3b3588 | — |
| block_58 | BlockNode | B58 | 0x3b35d4 | — |
| block_59 | BlockNode | B59 | 0x3b35dc | — |
| block_60 | BlockNode | B60 | 0x3b35dc | — |
| block_61 | BlockNode | B61 | 0x3b3614 | — |
| stmt_0 | StmtNode | load | 0x3b3178 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3b3178 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b3178 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0x50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b3178 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4020, 8), (const, 0x58, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3b317c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b317c | 5 |
| expr_11 | ExprNode | (unique, 0x100001db, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3b3180 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b3180 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4028, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3b3184 | 8 |
| expr_17 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b3184 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4020, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3b3188 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b3188 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b318c | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3b3190 | 13 |
| expr_27 | ExprNode | None (ram, 0x3b31a4, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b3194 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (unique, 0x10000570, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b3194 | 15 |
| expr_31 | ExprNode | (unique, 0x10000570, 8) (unique, 0x48700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b3198 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (unique, 0x48400, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | branch | 0x3b31a0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3b31b0, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3b31a8 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b31a8 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (register, 0x4020, 8), (const, 0x48, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b31ac | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x10000040, 8), (const,... | — | — |
| stmt_42 | StmtNode | assignment | 0x3b31ac | 21 |
| expr_43 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000568, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b31ac | 22 |
| expr_45 | ExprNode | (unique, 0x10000568, 8) (unique, 0x48700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b31b0 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (unique, 0x24100, 8), (register, 0x4060, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b31b0 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (register, 0x4020, 8), (const, 0x48, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b31c0 | 25 |
| expr_51 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | load | 0x3b31c0 | 26 |
| expr_53 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b31c0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000019b, 8) (const, 0x0, 8), (const, 0x95bd7c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b31c0 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019b, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x3b31c4 | 29 |
| expr_59 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | load | 0x3b31c4 | 30 |
| expr_61 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b31c4 | 31 |
| expr_63 | ExprNode | (unique, 0x100001a3, 8) (const, 0x0, 8), (const, 0x95bd7c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b31c4 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a3, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_66 | StmtNode | branch | 0x3b31c8 | 33 |
| expr_67 | ExprNode | None (ram, 0x3b34b0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b31c8 | 34 |
| expr_69 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x48700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b31cc | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xf, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b31cc | 36 |
| expr_73 | ExprNode | (register, 0x4098, 8) (unique, 0x24300, 4) | — | — |
| stmt_74 | StmtNode | load | 0x3b31d0 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b31d0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3b31d4 | 39 |
| expr_79 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b31d4 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ab, 8) (const, 0x0, 8), (const, 0x95bd7c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b31d4 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ab, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x3b31d8 | 42 |
| expr_85 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (unique, 0x24300, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b31e0 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 8) (register, 0x4030, 8), (register, 0x4098, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b31e4 | 44 |
| expr_89 | ExprNode | (unique, 0x1d00, 1) (unique, 0x79a00, 4), (const, 0xf, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3b31e4 | 45 |
| expr_91 | ExprNode | None (ram, 0x3b3238, 1), (unique, 0x1d00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b31e8 | 46 |
| expr_93 | ExprNode | (register, 0x4038, 8) (unique, 0x79a00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b31ec | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0xe, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b31f0 | 48 |
| expr_97 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b31f4 | 49 |
| expr_99 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b31f8 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (const, 0xe, 8), (register, 0x4038, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b31fc | 51 |
| expr_103 | ExprNode | (unique, 0x7f00, 4) (unique, 0x79a00, 4), (const, 0x3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b31fc | 52 |
| expr_105 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (unique, 0x7f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b3200 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b3200 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b3204 | 55 |
| expr_111 | ExprNode | (register, 0x4098, 8) (register, 0x40a8, 8), (const, 0x3, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b3208 | 56 |
| expr_113 | ExprNode | (register, 0x4090, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b3210 | 57 |
| expr_115 | ExprNode | (unique, 0x1000051c, 8) (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b3214 | 58 |
| expr_117 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3b3214 | 59 |
| expr_119 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b3214 | 60 |
| expr_121 | ExprNode | (register, 0x40b8, 8) (unique, 0x49f00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b3214 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b3214 | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 8) (register, 0x4038, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b3214 | 63 |
| expr_127 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000051c, 8), (unique, 0x10000524, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b3218 | 64 |
| expr_129 | ExprNode | (unique, 0x4f500, 8) (register, 0x40a8, 8), (const, 0x3f, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b3218 | 65 |
| expr_131 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x4f500, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b321c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b3220 | 67 |
| expr_135 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0xf, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b3224 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 8) (register, 0x40b8, 8), (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x3b3228 | 69 |
| expr_139 | ExprNode | None (ram, 0x3b3214, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b3228 | 70 |
| expr_141 | ExprNode | (unique, 0x10000524, 8) (register, 0x40b0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b3230 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (unique, 0x1000022b, 8), (const, ... | — | — |
| stmt_144 | StmtNode | assignment | 0x3b3230 | 72 |
| expr_145 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b3234 | 73 |
| expr_147 | ExprNode | (unique, 0x23d00, 4) (register, 0x4090, 4), (unique, 0x79a00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b3238 | 74 |
| expr_149 | ExprNode | (unique, 0x24900, 4) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b3238 | 75 |
| expr_151 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b3238 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b3238 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b3238 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x79a00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b3238 | 79 |
| expr_159 | ExprNode | (register, 0x40a8, 4) (unique, 0x79a00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b323c | 80 |
| expr_161 | ExprNode | (unique, 0xab00, 8) (unique, 0x24900, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b323c | 81 |
| expr_163 | ExprNode | (unique, 0x22800, 8) (register, 0x4018, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3b3240 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b3240 | 83 |
| expr_167 | ExprNode | (register, 0x4090, 8) (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b3240 | 84 |
| expr_169 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b3240 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000588, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b3240 | 86 |
| expr_173 | ExprNode | (unique, 0x10000588, 8) (unique, 0x1000023b, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x3b3244 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000450, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b3244 | 88 |
| expr_177 | ExprNode | (unique, 0x10000183, 4) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b3244 | 89 |
| expr_179 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b3244 | 90 |
| expr_181 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000590, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b3244 | 91 |
| expr_183 | ExprNode | (unique, 0x10000590, 8) (unique, 0x1000024b, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b3248 | 92 |
| expr_185 | ExprNode | (unique, 0x50700, 8) (register, 0x4090, 8), (const, 0x3f, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b3248 | 93 |
| expr_187 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x50700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b324c | 94 |
| expr_189 | ExprNode | (unique, 0x79a00, 4) (register, 0x40a8, 4), (register, 0x4090, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b324c | 95 |
| expr_191 | ExprNode | (register, 0x4090, 4) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b3250 | 96 |
| expr_193 | ExprNode | (unique, 0x10000182, 1) (unique, 0x10000187, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x3b3250 | 97 |
| expr_195 | ExprNode | None (ram, 0x3b3284, 1), (unique, 0x10000182, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b3250 | 98 |
| expr_197 | ExprNode | (unique, 0x10000188, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b3250 | 99 |
| expr_199 | ExprNode | (unique, 0x10000187, 1) (unique, 0x10000188, 1), (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b3250 | 100 |
| expr_201 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x22800, 8), (unique, 0x22800, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b3250 | 101 |
| expr_203 | ExprNode | (unique, 0x10000176, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b3250 | 102 |
| expr_205 | ExprNode | (unique, 0x1000017e, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b3250 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b3254 | 104 |
| expr_209 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000018a, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x3b3254 | 105 |
| expr_211 | ExprNode | None (ram, 0x3b35e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b3254 | 106 |
| expr_213 | ExprNode | (unique, 0x10000189, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b3254 | 107 |
| expr_215 | ExprNode | (unique, 0x1000018a, 1) (unique, 0x10000189, 1), (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b3258 | 108 |
| expr_217 | ExprNode | (register, 0x4038, 8) (unique, 0x10000183, 4) | — | — |
| stmt_218 | StmtNode | load | 0x3b325c | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b325c | 110 |
| expr_221 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b325c | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016e, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x3b3260 | 112 |
| expr_225 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b3260 | 113 |
| expr_227 | ExprNode | (unique, 0x100001b3, 8) (const, 0x0, 8), (const, 0x95bd7c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b3260 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b3, 8), (register, 0x4038, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x3b3268 | 115 |
| expr_231 | ExprNode | (unique, 0x24900, 4) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b3268 | 116 |
| expr_233 | ExprNode | (register, 0x4008, 4) (unique, 0x10000176, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b326c | 117 |
| expr_235 | ExprNode | (unique, 0xab00, 8) (unique, 0x24900, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b326c | 118 |
| expr_237 | ExprNode | (unique, 0x1000026b, 8) (register, 0x40a8, 8), (unique, 0xab00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b326c | 119 |
| expr_239 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000016e, 8), (unique, 0x1000026b, 8), (const... | — | — |
| stmt_240 | StmtNode | load | 0x3b3270 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b3270 | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 8) (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b3270 | 122 |
| expr_245 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b3270 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000598, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b3270 | 124 |
| expr_249 | ExprNode | (unique, 0x10000598, 8) (unique, 0x1000027b, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | load | 0x3b3274 | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000460, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b3274 | 126 |
| expr_253 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b3274 | 127 |
| expr_255 | ExprNode | (unique, 0x10000460, 8) (unique, 0x100005a0, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b3274 | 128 |
| expr_257 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x1000028b, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b3278 | 129 |
| expr_259 | ExprNode | (unique, 0x50700, 8) (register, 0x40a8, 8), (const, 0x3f, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b3278 | 130 |
| expr_261 | ExprNode | (register, 0x4008, 8) (unique, 0x10000176, 8), (unique, 0x50700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b327c | 131 |
| expr_263 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000017e, 4), (register, 0x40a8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b327c | 132 |
| expr_265 | ExprNode | (register, 0x40a8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b3284 | 133 |
| expr_267 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000183, 4), (const, 0xf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b3284 | 134 |
| expr_269 | ExprNode | (register, 0x4038, 8) (unique, 0x24300, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b3288 | 135 |
| expr_271 | ExprNode | (register, 0x105, 1) (unique, 0x1000017e, 4), (unique, 0x24300, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b328c | 136 |
| expr_273 | ExprNode | (unique, 0x24900, 4) (unique, 0x49a00, 4), (register, 0x4030, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x3b3290 | 137 |
| expr_275 | ExprNode | None (ram, 0x3b32e8, 1), (register, 0x105, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b3294 | 138 |
| expr_277 | ExprNode | (register, 0x4030, 8) (unique, 0x1000017e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b3298 | 139 |
| expr_279 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b329c | 140 |
| expr_281 | ExprNode | (register, 0x40b0, 8) (register, 0x4038, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b32a0 | 141 |
| expr_283 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b32a4 | 142 |
| expr_285 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (unique, 0x1000017e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b32a8 | 143 |
| expr_287 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x4030, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b32ac | 144 |
| expr_289 | ExprNode | (unique, 0x7f00, 4) (unique, 0x79a00, 4), (const, 0x3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b32ac | 145 |
| expr_291 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (unique, 0x7f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b32b0 | 146 |
| expr_293 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b32b0 | 147 |
| expr_295 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b32b4 | 148 |
| expr_297 | ExprNode | (register, 0x40a8, 8) (register, 0x40b0, 8), (const, 0x3, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b32b8 | 149 |
| expr_299 | ExprNode | (register, 0x4090, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b32c0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000052c, 8) (register, 0x4048, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b32c4 | 151 |
| expr_303 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_304 | StmtNode | load | 0x3b32c4 | 152 |
| expr_305 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b32c4 | 153 |
| expr_307 | ExprNode | (register, 0x40c0, 8) (unique, 0x49f00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b32c4 | 154 |
| expr_309 | ExprNode | (register, 0x4008, 8) (unique, 0x10000176, 8), (register, 0x4008, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b32c4 | 155 |
| expr_311 | ExprNode | (register, 0x40b0, 8) (register, 0x4030, 8), (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b32c4 | 156 |
| expr_313 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000052c, 8), (unique, 0x10000534, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b32c8 | 157 |
| expr_315 | ExprNode | (unique, 0x4f500, 8) (register, 0x40b0, 8), (const, 0x3f, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b32c8 | 158 |
| expr_317 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x4f500, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b32cc | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b32d0 | 160 |
| expr_321 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4038, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b32d4 | 161 |
| expr_323 | ExprNode | (register, 0x4008, 8) (register, 0x40c0, 8), (register, 0x4008, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x3b32d8 | 162 |
| expr_325 | ExprNode | None (ram, 0x3b32c4, 1), (register, 0x105, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b32d8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000534, 8) (register, 0x40b8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b32e0 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (unique, 0x10000293, 8), (const, ... | — | — |
| stmt_330 | StmtNode | assignment | 0x3b32e0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000293, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b32e4 | 166 |
| expr_333 | ExprNode | (unique, 0x23d00, 4) (register, 0x4090, 4), (unique, 0x1000017e, 4) | — | — |
| stmt_334 | StmtNode | load | 0x3b32e8 | 167 |
| expr_335 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b32e8 | 168 |
| expr_337 | ExprNode | (register, 0x4008, 8) (unique, 0x10000176, 8), (register, 0x4008, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b32e8 | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b32e8 | 170 |
| expr_341 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x79a00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b32e8 | 171 |
| expr_343 | ExprNode | (register, 0x4090, 4) (unique, 0x1000017e, 4), (unique, 0x23d00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b32e8 | 172 |
| expr_345 | ExprNode | (unique, 0x100001bb, 8) (const, 0x0, 8), (const, 0x95bd7c, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b32e8 | 173 |
| expr_347 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001bb, 8), (register, 0x4038, 8), (const, 0... | — | — |
| stmt_348 | StmtNode | load | 0x3b32ec | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b32ec | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016e, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | load | 0x3b32f0 | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005a8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b32f0 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x40, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b32f0 | 178 |
| expr_357 | ExprNode | (unique, 0x100005a8, 8) (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b32f4 | 179 |
| expr_359 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24900, 4), (unique, 0x48f00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b32f8 | 180 |
| expr_361 | ExprNode | (unique, 0x24900, 4) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b32f8 | 181 |
| expr_363 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b32fc | 182 |
| expr_365 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24900, 4), (unique, 0x48f00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b3300 | 183 |
| expr_367 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b3300 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b3304 | 185 |
| expr_371 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b3304 | 186 |
| expr_373 | ExprNode | (unique, 0x7b600, 4) (unique, 0x23d00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b3304 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b3304 | 188 |
| expr_377 | ExprNode | (register, 0x4030, 8) (unique, 0x7b600, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b3308 | 189 |
| expr_379 | ExprNode | (unique, 0x2000, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x3b3308 | 190 |
| expr_381 | ExprNode | None (ram, 0x3b333c, 1), (unique, 0x2000, 1) | — | — |
| stmt_382 | StmtNode | load | 0x3b330c | 191 |
| expr_383 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b3310 | 192 |
| expr_385 | ExprNode | (register, 0x105, 1) (unique, 0x7b600, 4), (unique, 0x23d00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b3310 | 193 |
| expr_387 | ExprNode | (unique, 0x7b600, 4) (unique, 0x23d00, 4), (unique, 0x7b600, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b3310 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b3314 | 195 |
| expr_391 | ExprNode | (register, 0x4098, 8) (register, 0x40c8, 8), (unique, 0x1000009a, 8), (const,... | — | — |
| stmt_392 | StmtNode | assignment | 0x3b3314 | 196 |
| expr_393 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4030, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x3b3318 | 197 |
| expr_395 | ExprNode | None (ram, 0x3b3360, 1), (unique, 0x10000439, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b3318 | 198 |
| expr_397 | ExprNode | (unique, 0x10000439, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b3318 | 199 |
| expr_399 | ExprNode | (unique, 0x10000544, 4) (unique, 0x23d00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b331c | 200 |
| expr_401 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x24900, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b3320 | 201 |
| expr_403 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b3324 | 202 |
| expr_405 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b3324 | 203 |
| expr_407 | ExprNode | (register, 0x40a8, 8) (unique, 0x79a00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b3328 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3b332c | 205 |
| expr_411 | ExprNode | (register, 0x105, 1) (const, 0x1f, 8), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x3b3330 | 206 |
| expr_413 | ExprNode | None (ram, 0x3b3368, 1), (register, 0x105, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b3330 | 207 |
| expr_415 | ExprNode | (unique, 0x10000514, 8) (register, 0x4040, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b333c | 208 |
| expr_417 | ExprNode | (unique, 0xab00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b333c | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100000aa, 8), (const,... | — | — |
| stmt_420 | StmtNode | assignment | 0x3b333c | 210 |
| expr_421 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xab00, 8) | — | — |
| stmt_422 | StmtNode | load | 0x3b3340 | 211 |
| expr_423 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b3344 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | store | 0x3b3348 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x3b334c | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_430 | StmtNode | load | 0x3b334c | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3b3350 | 216 |
| expr_433 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3b3354 | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_436 | StmtNode | store | 0x3b3354 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b3178 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x3b3178 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x3b3178 | (unique, 0xef00, 8) = ptrsub((register, 0x4020, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0x50, 8) | inferred |
| 3 | 0x3b3178 | (unique, 0x48500, 8) = ptrsub((register, 0x4020, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4020, 8), (const, 0x58, 8) | inferred |
| 4 | 0x3b317c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 5 | 0x3b317c | (unique, 0x100001db, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3b3180 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3b3180 | (unique, 0xc000, 8) = ptrsub((register, 0x4028, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4028, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3b3184 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3b3184 | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x30, 8) | inferred |
| 10 | 0x3b3188 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x3b3188 | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x3b318c | (register, 0x105, 1) = int_less((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x105, 1) | (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 13 | 0x3b3190 | if ((register, 0x105, 1)) goto (ram, 0x3b31a4, 1) |  | (ram, 0x3b31a4, 1), (register, 0x105, 1) | inferred |
| 14 | 0x3b3194 | (register, 0x4060, 8) = int_negate((unique, 0x10000570, 8)) | (register, 0x4060, 8) | (unique, 0x10000570, 8) | inferred |
| 15 | 0x3b3194 | (unique, 0x10000570, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000570, 8) | (unique, 0x48700, 8) | inferred |
| 16 | 0x3b3198 | (unique, 0x24100, 8) = ptradd((unique, 0x48400, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x48400, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3b31a0 | branch((ram, 0x3b31b0, 1)) |  | (ram, 0x3b31b0, 1) | inferred |
| 18 | 0x3b31a8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 19 | 0x3b31a8 | (register, 0x4058, 8) = ptrsub((register, 0x4020, 8), (const, 0x48, 8)) | (register, 0x4058, 8) | (register, 0x4020, 8), (const, 0x48, 8) | inferred |
| 20 | 0x3b31ac | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (unique, 0x10000040, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x10000040, 8), (const, 0x1, 8) | inferred |
| 21 | 0x3b31ac | (unique, 0x10000040, 8) = int_2comp((unique, 0x10000568, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000568, 8) | inferred |
| 22 | 0x3b31ac | (unique, 0x10000568, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000568, 8) | (unique, 0x48700, 8) | inferred |
| 23 | 0x3b31b0 | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (register, 0x4060, 8) | inferred |
| 24 | 0x3b31b0 | (register, 0x4058, 8) = ptrsub((register, 0x4020, 8), (const, 0x48, 8)) | (register, 0x4058, 8) | (register, 0x4020, 8), (const, 0x48, 8) | inferred |
| 25 | 0x3b31c0 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 26 | 0x3b31c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x3b31c0 | (unique, 0x1000019b, 8) = ptrsub((const, 0x0, 8), (const, 0x95bd7c, 8)) | (unique, 0x1000019b, 8) | (const, 0x0, 8), (const, 0x95bd7c, 8) | inferred |
| 28 | 0x3b31c0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000019b, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019b, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3b31c4 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 30 | 0x3b31c4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x3b31c4 | (unique, 0x100001a3, 8) = ptrsub((const, 0x0, 8), (const, 0x95bd7c, 8)) | (unique, 0x100001a3, 8) | (const, 0x0, 8), (const, 0x95bd7c, 8) | inferred |
| 32 | 0x3b31c4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a3, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a3, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 33 | 0x3b31c8 | branch((ram, 0x3b34b0, 1)) |  | (ram, 0x3b34b0, 1) | inferred |
| 34 | 0x3b31c8 | (unique, 0x100004dc, 8) = copy((unique, 0x48700, 8)) | (unique, 0x100004dc, 8) | (unique, 0x48700, 8) | inferred |
| 35 | 0x3b31cc | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xf, 4) | inferred |
| 36 | 0x3b31cc | (register, 0x4098, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4098, 8) | (unique, 0x24300, 4) | inferred |
| 37 | 0x3b31d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x3b31d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 39 | 0x3b31d4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x3b31d4 | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0x95bd7c, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0x95bd7c, 8) | inferred |
| 41 | 0x3b31d4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ab, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ab, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 42 | 0x3b31d8 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x24300, 4) | exact |
| 43 | 0x3b31e0 | (register, 0x4008, 8) = int_right((register, 0x4030, 8), (register, 0x4098, 8)) | (register, 0x4008, 8) | (register, 0x4030, 8), (register, 0x4098, 8) | inferred |
| 44 | 0x3b31e4 | (unique, 0x1d00, 1) = int_less((unique, 0x79a00, 4), (const, 0xf, 4)) | (unique, 0x1d00, 1) | (unique, 0x79a00, 4), (const, 0xf, 4) | inferred |
| 45 | 0x3b31e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3b3238, 1) |  | (ram, 0x3b3238, 1), (unique, 0x1d00, 1) | inferred |
| 46 | 0x3b31e8 | (register, 0x4038, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4038, 8) | (unique, 0x79a00, 4) | inferred |
| 47 | 0x3b31ec | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0xe, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0xe, 4) | exact |
| 48 | 0x3b31f0 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 49 | 0x3b31f4 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x79a00, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x79a00, 4) | exact |
| 50 | 0x3b31f8 | (register, 0x40a8, 8) = (const, 0xe, 8) - (register, 0x4038, 8) | (register, 0x40a8, 8) | (const, 0xe, 8), (register, 0x4038, 8) | exact |
| 51 | 0x3b31fc | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x3, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x3, 4) | inferred |
| 52 | 0x3b31fc | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x7f00, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x7f00, 4) | exact |
| 53 | 0x3b3200 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x8, 4) | exact |
| 54 | 0x3b3200 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 55 | 0x3b3204 | (register, 0x4098, 8) = int_right((register, 0x40a8, 8), (const, 0x3, 8)) | (register, 0x4098, 8) | (register, 0x40a8, 8), (const, 0x3, 8) | inferred |
| 56 | 0x3b3208 | (register, 0x4090, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (register, 0x4090, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 57 | 0x3b3210 | (unique, 0x1000051c, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000051c, 8) | (register, 0x4048, 8) | inferred |
| 58 | 0x3b3214 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3b3214 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 60 | 0x3b3214 | (register, 0x40b8, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x40b8, 8) | (unique, 0x49f00, 1) | inferred |
| 61 | 0x3b3214 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 62 | 0x3b3214 | (register, 0x40a8, 8) = phi((register, 0x4038, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x4038, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x3b3214 | (register, 0x40b0, 8) = phi((unique, 0x1000051c, 8), (unique, 0x10000524, 8)) | (register, 0x40b0, 8) | (unique, 0x1000051c, 8), (unique, 0x10000524, 8) | inferred |
| 64 | 0x3b3218 | (unique, 0x4f500, 8) = int_and((register, 0x40a8, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x40a8, 8), (const, 0x3f, 8) | inferred |
| 65 | 0x3b3218 | (register, 0x40b8, 8) = int_left((register, 0x40b8, 8), (unique, 0x4f500, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x4f500, 8) | inferred |
| 66 | 0x3b321c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 67 | 0x3b3220 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0xf, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0xf, 8) | inferred |
| 68 | 0x3b3224 | (register, 0x4008, 8) = int_or((register, 0x40b8, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x40b8, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x3b3228 | if ((register, 0x105, 1)) goto (ram, 0x3b3214, 1) |  | (ram, 0x3b3214, 1), (register, 0x105, 1) | inferred |
| 70 | 0x3b3228 | (unique, 0x10000524, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000524, 8) | (register, 0x40b0, 8) | inferred |
| 71 | 0x3b3230 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000022b, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (unique, 0x1000022b, 8), (const, 0x1, 8) | inferred |
| 72 | 0x3b3230 | (unique, 0x1000022b, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x1000022b, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 73 | 0x3b3234 | (unique, 0x23d00, 4) = (register, 0x4090, 4) + (unique, 0x79a00, 4) | (unique, 0x23d00, 4) | (register, 0x4090, 4), (unique, 0x79a00, 4) | exact |
| 74 | 0x3b3238 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x4008, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 75 | 0x3b3238 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 76 | 0x3b3238 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 77 | 0x3b3238 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x3b3238 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x79a00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x79a00, 4) | inferred |
| 79 | 0x3b3238 | (register, 0x40a8, 4) = phi((unique, 0x79a00, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (unique, 0x79a00, 4), (unique, 0x23d00, 4) | inferred |
| 80 | 0x3b323c | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 81 | 0x3b323c | (unique, 0x22800, 8) = ptradd((register, 0x4018, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4018, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3b3240 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x3b3240 | (register, 0x4090, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 8) | (unique, 0x4a100, 1) | inferred |
| 84 | 0x3b3240 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3b3240 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000588, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3b3240 | (unique, 0x10000588, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 4)) | (unique, 0x10000588, 8) | (unique, 0x1000023b, 8), (const, 0x0, 4) | inferred |
| 87 | 0x3b3244 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000450, 8) | exact |
| 88 | 0x3b3244 | (unique, 0x10000183, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000183, 4) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x3b3244 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3b3244 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3b3244 | (unique, 0x10000590, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 4)) | (unique, 0x10000590, 8) | (unique, 0x1000024b, 8), (const, 0x0, 4) | inferred |
| 92 | 0x3b3248 | (unique, 0x50700, 8) = int_and((register, 0x4090, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4090, 8), (const, 0x3f, 8) | inferred |
| 93 | 0x3b3248 | (register, 0x4008, 8) = int_right((register, 0x4008, 8), (unique, 0x50700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x50700, 8) | inferred |
| 94 | 0x3b324c | (unique, 0x79a00, 4) = (register, 0x40a8, 4) - (register, 0x4090, 4) | (unique, 0x79a00, 4) | (register, 0x40a8, 4), (register, 0x4090, 4) | exact |
| 95 | 0x3b324c | (register, 0x4090, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4090, 4) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x3b3250 | (unique, 0x10000182, 1) = int_equal((unique, 0x10000187, 1), (const, 0x0, 1)) | (unique, 0x10000182, 1) | (unique, 0x10000187, 1), (const, 0x0, 1) | inferred |
| 97 | 0x3b3250 | if ((unique, 0x10000182, 1)) goto (ram, 0x3b3284, 1) |  | (ram, 0x3b3284, 1), (unique, 0x10000182, 1) | inferred |
| 98 | 0x3b3250 | (unique, 0x10000188, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000188, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 99 | 0x3b3250 | (unique, 0x10000187, 1) = int_and((unique, 0x10000188, 1), (const, 0x1, 1)) | (unique, 0x10000187, 1) | (unique, 0x10000188, 1), (const, 0x1, 1) | inferred |
| 100 | 0x3b3250 | (unique, 0x1000016e, 8) = phi((unique, 0x22800, 8), (unique, 0x22800, 8)) | (unique, 0x1000016e, 8) | (unique, 0x22800, 8), (unique, 0x22800, 8) | inferred |
| 101 | 0x3b3250 | (unique, 0x10000176, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x10000176, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 102 | 0x3b3250 | (unique, 0x1000017e, 4) = phi((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (unique, 0x1000017e, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 103 | 0x3b3250 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 104 | 0x3b3254 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000018a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000018a, 1), (const, 0x0, 1) | inferred |
| 105 | 0x3b3254 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b35e8, 1) |  | (ram, 0x3b35e8, 1), (unique, 0x30c00, 1) | inferred |
| 106 | 0x3b3254 | (unique, 0x10000189, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000189, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 107 | 0x3b3254 | (unique, 0x1000018a, 1) = int_and((unique, 0x10000189, 1), (const, 0x1, 1)) | (unique, 0x1000018a, 1) | (unique, 0x10000189, 1), (const, 0x1, 1) | inferred |
| 108 | 0x3b3258 | (register, 0x4038, 8) = int_zext((unique, 0x10000183, 4)) | (register, 0x4038, 8) | (unique, 0x10000183, 4) | inferred |
| 109 | 0x3b325c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x3b325c | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 111 | 0x3b325c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016e, 8), (const, 0x4, 8) | inferred |
| 112 | 0x3b3260 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x3b3260 | (unique, 0x100001b3, 8) = ptrsub((const, 0x0, 8), (const, 0x95bd7c, 8)) | (unique, 0x100001b3, 8) | (const, 0x0, 8), (const, 0x95bd7c, 8) | inferred |
| 114 | 0x3b3260 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b3, 8), (register, 0x4038, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b3, 8), (register, 0x4038, 8), (const, 0x4, 8) | inferred |
| 115 | 0x3b3268 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x4008, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 116 | 0x3b3268 | (register, 0x4008, 4) = subpiece((unique, 0x10000176, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (unique, 0x10000176, 8), (const, 0x0, 4) | inferred |
| 117 | 0x3b326c | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 118 | 0x3b326c | (unique, 0x1000026b, 8) = (register, 0x40a8, 8) + (unique, 0xab00, 8) | (unique, 0x1000026b, 8) | (register, 0x40a8, 8), (unique, 0xab00, 8) | exact |
| 119 | 0x3b326c | (unique, 0x22800, 8) = ptradd((unique, 0x1000016e, 8), (unique, 0x1000026b, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x1000016e, 8), (unique, 0x1000026b, 8), (const, 0x8, 8) | inferred |
| 120 | 0x3b3270 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x3b3270 | (register, 0x40a8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 8) | (unique, 0x4a100, 1) | inferred |
| 122 | 0x3b3270 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 123 | 0x3b3270 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000598, 8), (const, 0x1, 8) | inferred |
| 124 | 0x3b3270 | (unique, 0x10000598, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 4)) | (unique, 0x10000598, 8) | (unique, 0x1000027b, 8), (const, 0x0, 4) | inferred |
| 125 | 0x3b3274 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000460, 8) | exact |
| 126 | 0x3b3274 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 127 | 0x3b3274 | (unique, 0x10000460, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x100005a0, 8), (const, 0x0, 8) | inferred |
| 128 | 0x3b3274 | (unique, 0x100005a0, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 4)) | (unique, 0x100005a0, 8) | (unique, 0x1000028b, 8), (const, 0x0, 4) | inferred |
| 129 | 0x3b3278 | (unique, 0x50700, 8) = int_and((register, 0x40a8, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x40a8, 8), (const, 0x3f, 8) | inferred |
| 130 | 0x3b3278 | (register, 0x4008, 8) = int_right((unique, 0x10000176, 8), (unique, 0x50700, 8)) | (register, 0x4008, 8) | (unique, 0x10000176, 8), (unique, 0x50700, 8) | inferred |
| 131 | 0x3b327c | (unique, 0x79a00, 4) = (unique, 0x1000017e, 4) - (register, 0x40a8, 4) | (unique, 0x79a00, 4) | (unique, 0x1000017e, 4), (register, 0x40a8, 4) | exact |
| 132 | 0x3b327c | (register, 0x40a8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 4) | (unique, 0x4a100, 1) | inferred |
| 133 | 0x3b3284 | (unique, 0x24300, 4) = int_and((unique, 0x10000183, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x10000183, 4), (const, 0xf, 4) | inferred |
| 134 | 0x3b3284 | (register, 0x4038, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4038, 8) | (unique, 0x24300, 4) | inferred |
| 135 | 0x3b3288 | (register, 0x105, 1) = int_less((unique, 0x1000017e, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (unique, 0x1000017e, 4), (unique, 0x24300, 4) | inferred |
| 136 | 0x3b328c | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x4030, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x4030, 4) | inferred |
| 137 | 0x3b3290 | if ((register, 0x105, 1)) goto (ram, 0x3b32e8, 1) |  | (ram, 0x3b32e8, 1), (register, 0x105, 1) | inferred |
| 138 | 0x3b3294 | (register, 0x4030, 8) = int_zext((unique, 0x1000017e, 4)) | (register, 0x4030, 8) | (unique, 0x1000017e, 4) | inferred |
| 139 | 0x3b3298 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 140 | 0x3b329c | (register, 0x40b0, 8) = (register, 0x4038, 8) - (const, 0x1, 8) | (register, 0x40b0, 8) | (register, 0x4038, 8), (const, 0x1, 8) | exact |
| 141 | 0x3b32a0 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 142 | 0x3b32a4 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x1000017e, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x1000017e, 4) | exact |
| 143 | 0x3b32a8 | (register, 0x40b0, 8) = (register, 0x40b0, 8) - (register, 0x4030, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x4030, 8) | exact |
| 144 | 0x3b32ac | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x3, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x3, 4) | inferred |
| 145 | 0x3b32ac | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x7f00, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x7f00, 4) | exact |
| 146 | 0x3b32b0 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x8, 4) | exact |
| 147 | 0x3b32b0 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 148 | 0x3b32b4 | (register, 0x40a8, 8) = int_right((register, 0x40b0, 8), (const, 0x3, 8)) | (register, 0x40a8, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | inferred |
| 149 | 0x3b32b8 | (register, 0x4090, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (register, 0x4090, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 150 | 0x3b32c0 | (unique, 0x1000052c, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000052c, 8) | (register, 0x4048, 8) | inferred |
| 151 | 0x3b32c4 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 152 | 0x3b32c4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 153 | 0x3b32c4 | (register, 0x40c0, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x40c0, 8) | (unique, 0x49f00, 1) | inferred |
| 154 | 0x3b32c4 | (register, 0x4008, 8) = phi((unique, 0x10000176, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x10000176, 8), (register, 0x4008, 8) | inferred |
| 155 | 0x3b32c4 | (register, 0x40b0, 8) = phi((register, 0x4030, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x4030, 8), (unique, 0x23700, 8) | inferred |
| 156 | 0x3b32c4 | (register, 0x40b8, 8) = phi((unique, 0x1000052c, 8), (unique, 0x10000534, 8)) | (register, 0x40b8, 8) | (unique, 0x1000052c, 8), (unique, 0x10000534, 8) | inferred |
| 157 | 0x3b32c8 | (unique, 0x4f500, 8) = int_and((register, 0x40b0, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x40b0, 8), (const, 0x3f, 8) | inferred |
| 158 | 0x3b32c8 | (register, 0x40c0, 8) = int_left((register, 0x40c0, 8), (unique, 0x4f500, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x4f500, 8) | inferred |
| 159 | 0x3b32cc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 160 | 0x3b32d0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4038, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4038, 8) | inferred |
| 161 | 0x3b32d4 | (register, 0x4008, 8) = int_or((register, 0x40c0, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x40c0, 8), (register, 0x4008, 8) | inferred |
| 162 | 0x3b32d8 | if ((register, 0x105, 1)) goto (ram, 0x3b32c4, 1) |  | (ram, 0x3b32c4, 1), (register, 0x105, 1) | inferred |
| 163 | 0x3b32d8 | (unique, 0x10000534, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000534, 8) | (register, 0x40b8, 8) | inferred |
| 164 | 0x3b32e0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000293, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (unique, 0x10000293, 8), (const, 0x1, 8) | inferred |
| 165 | 0x3b32e0 | (unique, 0x10000293, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x10000293, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 166 | 0x3b32e4 | (unique, 0x23d00, 4) = (register, 0x4090, 4) + (unique, 0x1000017e, 4) | (unique, 0x23d00, 4) | (register, 0x4090, 4), (unique, 0x1000017e, 4) | exact |
| 167 | 0x3b32e8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 168 | 0x3b32e8 | (register, 0x4008, 8) = phi((unique, 0x10000176, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x10000176, 8), (register, 0x4008, 8) | inferred |
| 169 | 0x3b32e8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x3b32e8 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x79a00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x79a00, 4) | inferred |
| 171 | 0x3b32e8 | (register, 0x4090, 4) = phi((unique, 0x1000017e, 4), (unique, 0x23d00, 4)) | (register, 0x4090, 4) | (unique, 0x1000017e, 4), (unique, 0x23d00, 4) | inferred |
| 172 | 0x3b32e8 | (unique, 0x100001bb, 8) = ptrsub((const, 0x0, 8), (const, 0x95bd7c, 8)) | (unique, 0x100001bb, 8) | (const, 0x0, 8), (const, 0x95bd7c, 8) | inferred |
| 173 | 0x3b32e8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001bb, 8), (register, 0x4038, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bb, 8), (register, 0x4038, 8), (const, 0x4, 8) | inferred |
| 174 | 0x3b32ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x3b32ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016e, 8), (const, 0x4, 8) | inferred |
| 176 | 0x3b32f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005a8, 8) | exact |
| 177 | 0x3b32f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x40, 8) | inferred |
| 178 | 0x3b32f0 | (unique, 0x100005a8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005a8, 8) | (unique, 0xc000, 8) | inferred |
| 179 | 0x3b32f4 | (unique, 0x23d00, 4) = (unique, 0x24900, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x24900, 4), (unique, 0x48f00, 4) | exact |
| 180 | 0x3b32f8 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x4008, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 181 | 0x3b32f8 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 182 | 0x3b32fc | (unique, 0x23d00, 4) = (unique, 0x24900, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x24900, 4), (unique, 0x48f00, 4) | exact |
| 183 | 0x3b3300 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | exact |
| 184 | 0x3b3300 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 185 | 0x3b3304 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x79a00, 4) | inferred |
| 186 | 0x3b3304 | (unique, 0x7b600, 4) = (unique, 0x23d00, 4) - (unique, 0x79a00, 4) | (unique, 0x7b600, 4) | (unique, 0x23d00, 4), (unique, 0x79a00, 4) | exact |
| 187 | 0x3b3304 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 188 | 0x3b3304 | (register, 0x4030, 8) = int_zext((unique, 0x7b600, 4)) | (register, 0x4030, 8) | (unique, 0x7b600, 4) | inferred |
| 189 | 0x3b3308 | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 190 | 0x3b3308 | if ((unique, 0x2000, 1)) goto (ram, 0x3b333c, 1) |  | (ram, 0x3b333c, 1), (unique, 0x2000, 1) | inferred |
| 191 | 0x3b330c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 192 | 0x3b3310 | (register, 0x105, 1) = int_lessequal((unique, 0x7b600, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (unique, 0x7b600, 4), (unique, 0x23d00, 4) | inferred |
| 193 | 0x3b3310 | (unique, 0x7b600, 4) = (unique, 0x23d00, 4) - (unique, 0x7b600, 4) | (unique, 0x7b600, 4) | (unique, 0x23d00, 4), (unique, 0x7b600, 4) | exact |
| 194 | 0x3b3310 | (register, 0x108, 1) = int_notequal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 195 | 0x3b3314 | (register, 0x4098, 8) = ptradd((register, 0x40c8, 8), (unique, 0x1000009a, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (register, 0x40c8, 8), (unique, 0x1000009a, 8), (const, 0x1, 8) | inferred |
| 196 | 0x3b3314 | (unique, 0x1000009a, 8) = int_2comp((register, 0x4030, 8)) | (unique, 0x1000009a, 8) | (register, 0x4030, 8) | inferred |
| 197 | 0x3b3318 | if ((unique, 0x10000439, 1)) goto (ram, 0x3b3360, 1) |  | (ram, 0x3b3360, 1), (unique, 0x10000439, 1) | inferred |
| 198 | 0x3b3318 | (unique, 0x10000439, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x10000439, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 199 | 0x3b3318 | (unique, 0x10000544, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000544, 4) | (unique, 0x23d00, 4) | inferred |
| 200 | 0x3b331c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x24900, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x24900, 4) | exact |
| 201 | 0x3b3320 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 202 | 0x3b3324 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x79a00, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | exact |
| 203 | 0x3b3324 | (register, 0x40a8, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x40a8, 8) | (unique, 0x79a00, 4) | inferred |
| 204 | 0x3b3328 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 205 | 0x3b332c | (register, 0x105, 1) = int_less((const, 0x1f, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x1f, 8), (unique, 0x23700, 8) | inferred |
| 206 | 0x3b3330 | if ((register, 0x105, 1)) goto (ram, 0x3b3368, 1) |  | (ram, 0x3b3368, 1), (register, 0x105, 1) | inferred |
| 207 | 0x3b3330 | (unique, 0x10000514, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000514, 8) | (register, 0x4040, 8) | inferred |
| 208 | 0x3b333c | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 209 | 0x3b333c | (register, 0x4000, 8) = ptradd((register, 0x4040, 8), (unique, 0x100000aa, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100000aa, 8), (const, 0x1, 8) | inferred |
| 210 | 0x3b333c | (unique, 0x100000aa, 8) = int_2comp((unique, 0xab00, 8)) | (unique, 0x100000aa, 8) | (unique, 0xab00, 8) | inferred |
| 211 | 0x3b3340 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 212 | 0x3b3344 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 213 | 0x3b3348 | *((register, 0x4040, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x4a100, 1) | exact |
| 214 | 0x3b334c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 215 | 0x3b334c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x3b3350 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | exact |
| 217 | 0x3b3354 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 218 | 0x3b3354 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 219 | 0x3b3358 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 220 | 0x3b335c | branch((ram, 0x3b3408, 1)) |  | (ram, 0x3b3408, 1) | inferred |
| 221 | 0x3b335c | (unique, 0x10000540, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000540, 4) | (unique, 0x78c00, 4) | inferred |
| 222 | 0x3b3368 | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 223 | 0x3b336c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 224 | 0x3b336c | (register, 0x40b8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b8, 8) | (unique, 0x24300, 4) | inferred |
| 225 | 0x3b3370 | (register, 0x40c0, 8) = (unique, 0x23700, 8) - (register, 0x40b8, 8) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (register, 0x40b8, 8) | exact |
| 226 | 0x3b3374 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 227 | 0x3b3374 | if ((unique, 0x31600, 1)) goto (ram, 0x3b33e8, 1) |  | (ram, 0x3b33e8, 1), (unique, 0x31600, 1) | inferred |
| 228 | 0x3b3378 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x24900, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x24900, 4) | exact |
| 229 | 0x3b337c | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 230 | 0x3b3380 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x79a00, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | exact |
| 231 | 0x3b3380 | (register, 0x40b0, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x40b0, 8) | (unique, 0x79a00, 4) | inferred |
| 232 | 0x3b3384 | (register, 0x40d0, 8) = (register, 0x40b0, 8) - (register, 0x4030, 8) | (register, 0x40d0, 8) | (register, 0x40b0, 8), (register, 0x4030, 8) | exact |
| 233 | 0x3b338c | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (unique, 0x100002b3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (unique, 0x100002b3, 8), (const, 0x1, 8) | inferred |
| 234 | 0x3b338c | (unique, 0x100002b3, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x100002b3, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 235 | 0x3b3390 | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 236 | 0x3b3394 | if ((register, 0x105, 1)) goto (ram, 0x3b33ac, 1) |  | (ram, 0x3b33ac, 1), (register, 0x105, 1) | inferred |
| 237 | 0x3b339c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002bb, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x100002bb, 8), (const, 0x1, 8) | inferred |
| 238 | 0x3b339c | (unique, 0x100002bb, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x100002bb, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 239 | 0x3b33a0 | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4098, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4098, 8) | inferred |
| 240 | 0x3b33a8 | if ((register, 0x105, 1)) goto (ram, 0x3b33ec, 1) |  | (ram, 0x3b33ec, 1), (register, 0x105, 1) | inferred |
| 241 | 0x3b33b4 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 242 | 0x3b33b8 | (unique, 0x79a00, 4) = (unique, 0x7b600, 4) - (register, 0x40c0, 4) | (unique, 0x79a00, 4) | (unique, 0x7b600, 4), (register, 0x40c0, 4) | exact |
| 243 | 0x3b33b8 | (unique, 0x10000413, 8) = int_zext((unique, 0x1000043c, 4)) | (unique, 0x10000413, 8) | (unique, 0x1000043c, 4) | inferred |
| 244 | 0x3b33b8 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 245 | 0x3b33bc | (unique, 0x24100, 8) = ptradd((register, 0x4098, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 246 | 0x3b33c0 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (unique, 0x100002c3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (unique, 0x100002c3, 8), (const, 0x1, 8) | inferred |
| 247 | 0x3b33c0 | (unique, 0x100002c3, 8) = (const, 0x10, 8) - (register, 0x4030, 8) | (unique, 0x100002c3, 8) | (const, 0x10, 8), (register, 0x4030, 8) | exact |
| 248 | 0x3b33c4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 249 | 0x3b33c8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005b0, 8) | exact |
| 250 | 0x3b33c8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100005b8, 8) | exact |
| 251 | 0x3b33c8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100005c0, 8) | exact |
| 252 | 0x3b33c8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100005c8, 8) | exact |
| 253 | 0x3b33c8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 254 | 0x3b33c8 | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 255 | 0x3b33c8 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 256 | 0x3b33c8 | (unique, 0xef00, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 257 | 0x3b33c8 | (unique, 0x10000000, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000000, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 258 | 0x3b33c8 | (unique, 0x10000020, 8) = ptradd((register, 0x40c8, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000020, 8) | (register, 0x40c8, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 259 | 0x3b33c8 | (unique, 0x100005b0, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100005b0, 8) | (unique, 0x10000000, 8) | inferred |
| 260 | 0x3b33c8 | (unique, 0x100005b8, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005b8, 8) | (unique, 0xef00, 8) | inferred |
| 261 | 0x3b33c8 | (unique, 0x100005c0, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x100005c0, 8) | (unique, 0x10000020, 8) | inferred |
| 262 | 0x3b33c8 | (unique, 0x100005c8, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100005c8, 8) | (register, 0x40c8, 8) | inferred |
| 263 | 0x3b33cc | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 264 | 0x3b33d0 | (register, 0x40c0, 8) = (register, 0x40c0, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 265 | 0x3b33d4 | (unique, 0xef00, 8) = ptradd((register, 0x40d0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 266 | 0x3b33d4 | *((unique, 0x100005d0, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005d0, 8), (register, 0x5008, 8) | exact |
| 267 | 0x3b33d4 | *((unique, 0x100005d8, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100005d8, 8), (register, 0x5000, 8) | exact |
| 268 | 0x3b33d4 | (unique, 0x10000018, 8) = ptradd((register, 0x40d0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000018, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 269 | 0x3b33d4 | *((unique, 0x100005e0, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100005e0, 8), (register, 0x5028, 8) | exact |
| 270 | 0x3b33d4 | *((unique, 0x100005e8, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100005e8, 8), (register, 0x5020, 8) | exact |
| 271 | 0x3b33d4 | (unique, 0x10000038, 8) = ptradd((register, 0x40d0, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000038, 8) | (register, 0x40d0, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 272 | 0x3b33d4 | (unique, 0x100005d0, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x100005d0, 8) | (unique, 0x10000018, 8) | inferred |
| 273 | 0x3b33d4 | (unique, 0x100005d8, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005d8, 8) | (unique, 0xef00, 8) | inferred |
| 274 | 0x3b33d4 | (unique, 0x100005e0, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x100005e0, 8) | (unique, 0x10000038, 8) | inferred |
| 275 | 0x3b33d4 | (unique, 0x100005e8, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100005e8, 8) | (register, 0x40d0, 8) | inferred |
| 276 | 0x3b33d8 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 277 | 0x3b33dc | (unique, 0x31400, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 278 | 0x3b33dc | if ((unique, 0x31400, 1)) goto (ram, 0x3b33c8, 1) |  | (ram, 0x3b33c8, 1), (unique, 0x31400, 1) | inferred |
| 279 | 0x3b33e0 | (unique, 0x10000423, 1) = int_notequal((unique, 0x10000440, 4), (const, 0x0, 4)) | (unique, 0x10000423, 1) | (unique, 0x10000440, 4), (const, 0x0, 4) | inferred |
| 280 | 0x3b33e0 | if ((unique, 0x10000423, 1)) goto (ram, 0x3b33ec, 1) |  | (ram, 0x3b33ec, 1), (unique, 0x10000423, 1) | inferred |
| 281 | 0x3b33e0 | (unique, 0x1000040b, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (unique, 0x1000040b, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 282 | 0x3b33e0 | (unique, 0x1000041b, 8) = phi((unique, 0x10000548, 8), (unique, 0x24100, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000548, 8), (unique, 0x24100, 8) | inferred |
| 283 | 0x3b33e0 | (unique, 0x1000043c, 4) = phi((unique, 0x78c00, 4), (unique, 0x79a00, 4)) | (unique, 0x1000043c, 4) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | inferred |
| 284 | 0x3b33e0 | (unique, 0x10000440, 4) = phi((unique, 0x10000560, 4), (unique, 0x24300, 4)) | (unique, 0x10000440, 4) | (unique, 0x10000560, 4), (unique, 0x24300, 4) | inferred |
| 285 | 0x3b33e0 | (unique, 0x100004fc, 8) = copy((unique, 0x1000040b, 8)) | (unique, 0x100004fc, 8) | (unique, 0x1000040b, 8) | inferred |
| 286 | 0x3b33ec | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 287 | 0x3b33ec | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 288 | 0x3b33ec | (register, 0x4030, 8) = phi((unique, 0x10000413, 8), (register, 0x4030, 8), (register, 0x4030, 8), (register, 0x4030, 8)) | (register, 0x4030, 8) | (unique, 0x10000413, 8), (register, 0x4030, 8), (register, 0x4030, ... | inferred |
| 289 | 0x3b33ec | (register, 0x4098, 8) = phi((unique, 0x1000041b, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x1000041b, 8), (register, 0x4098, 8), (register, 0x4098, ... | inferred |
| 290 | 0x3b33ec | (register, 0x40b0, 8) = phi((unique, 0x100004fc, 8), (unique, 0x10000514, 8), (unique, 0x10000514, 8), (unique, 0x10000514, 8)) | (register, 0x40b0, 8) | (unique, 0x100004fc, 8), (unique, 0x10000514, 8), (unique, 0x100005... | inferred |
| 291 | 0x3b33f0 | (unique, 0x78c00, 4) = (register, 0x4030, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4030, 4), (const, 0x1, 4) | exact |
| 292 | 0x3b33f0 | (register, 0x4030, 4) = subpiece((register, 0x4030, 8), (const, 0x0, 4)) | (register, 0x4030, 4) | (register, 0x4030, 8), (const, 0x0, 4) | inferred |
| 293 | 0x3b33f4 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 294 | 0x3b33f4 | *((register, 0x40b0, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x49f00, 1) | exact |
| 295 | 0x3b33f8 | (unique, 0x10000548, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000548, 8) | (register, 0x4098, 8) | inferred |
| 296 | 0x3b33f8 | (unique, 0x10000560, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000560, 4) | (unique, 0x78c00, 4) | inferred |
| 297 | 0x3b33fc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x3b33fc | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x40, 8) | inferred |
| 299 | 0x3b3404 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002f3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x100002f3, 8), (const, 0x1, 8) | inferred |
| 300 | 0x3b3404 | (unique, 0x100002f3, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x100002f3, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 301 | 0x3b3404 | (unique, 0x1000053c, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x1000053c, 4) | (unique, 0x7b600, 4) | inferred |
| 302 | 0x3b3408 | (register, 0x4030, 8) = int_right((register, 0x4008, 8), (register, 0x4038, 8)) | (register, 0x4030, 8) | (register, 0x4008, 8), (register, 0x4038, 8) | inferred |
| 303 | 0x3b3408 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 304 | 0x3b3408 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8), (register, 0x4098, 8) | inferred |
| 305 | 0x3b3408 | (register, 0x4000, 4) = phi((unique, 0x1000053c, 4), (unique, 0x10000540, 4), (unique, 0x10000544, 4)) | (register, 0x4000, 4) | (unique, 0x1000053c, 4), (unique, 0x10000540, 4), (unique, 0x100005... | inferred |
| 306 | 0x3b340c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 307 | 0x3b340c | (register, 0x4008, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4008, 8) | (unique, 0x78c00, 4) | inferred |
| 308 | 0x3b3410 | (unique, 0x79a00, 4) = (register, 0x4090, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (register, 0x4090, 4), (unique, 0x24300, 4) | exact |
| 309 | 0x3b3414 | (unique, 0x23700, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 310 | 0x3b3418 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 311 | 0x3b341c | (unique, 0x100000e6, 4) = int_2comp((unique, 0x23d00, 4)) | (unique, 0x100000e6, 4) | (unique, 0x23d00, 4) | inferred |
| 312 | 0x3b3420 | if ((register, 0x105, 1)) goto (ram, 0x3b3450, 1) |  | (ram, 0x3b3450, 1), (register, 0x105, 1) | inferred |
| 313 | 0x3b3420 | (unique, 0x100004bc, 8) = copy((register, 0x4040, 8)) | (unique, 0x100004bc, 8) | (register, 0x4040, 8) | inferred |
| 314 | 0x3b3424 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 315 | 0x3b3424 | (register, 0x40a8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40a8, 8) | (unique, 0x24300, 4) | inferred |
| 316 | 0x3b3428 | (register, 0x40b0, 8) = (unique, 0x23700, 8) - (register, 0x40a8, 8) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (register, 0x40a8, 8) | exact |
| 317 | 0x3b342c | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 318 | 0x3b342c | if ((unique, 0x31600, 1)) goto (ram, 0x3b3450, 1) |  | (ram, 0x3b3450, 1), (unique, 0x31600, 1) | inferred |
| 319 | 0x3b3434 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (unique, 0x100002fb, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (unique, 0x100002fb, 8), (const, 0x1, 8) | inferred |
| 320 | 0x3b3434 | (unique, 0x100002fb, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x100002fb, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 321 | 0x3b3438 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 322 | 0x3b343c | if ((register, 0x105, 1)) goto (ram, 0x3b347c, 1) |  | (ram, 0x3b347c, 1), (register, 0x105, 1) | inferred |
| 323 | 0x3b3444 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000303, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x10000303, 8), (const, 0x1, 8) | inferred |
| 324 | 0x3b3444 | (unique, 0x10000303, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x10000303, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 325 | 0x3b3448 | (register, 0x105, 1) = int_less((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 326 | 0x3b344c | if ((register, 0x105, 1)) goto (ram, 0x3b347c, 1) |  | (ram, 0x3b347c, 1), (register, 0x105, 1) | inferred |
| 327 | 0x3b3458 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 328 | 0x3b3458 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 329 | 0x3b3458 | (register, 0x4038, 8) = phi((unique, 0x100004b4, 8), (unique, 0x100004bc, 8), (unique, 0x100004bc, 8), (unique, 0x100004bc, 8)) | (register, 0x4038, 8) | (unique, 0x100004b4, 8), (unique, 0x100004bc, 8), (unique, 0x100004... | inferred |
| 330 | 0x3b3458 | (register, 0x40a0, 8) = phi((unique, 0x10000430, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x40a0, 8) | (unique, 0x10000430, 8), (register, 0x4098, 8), (register, 0x4098, ... | inferred |
| 331 | 0x3b3458 | (register, 0x4000, 4) = phi((unique, 0x1000042c, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x1000042c, 4), (register, 0x4000, 4), (register, 0x4000, ... | inferred |
| 332 | 0x3b345c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 333 | 0x3b3460 | (register, 0x4038, 8) = ptradd((register, 0x4038, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 334 | 0x3b3460 | *((register, 0x4038, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x49f00, 1) | exact |
| 335 | 0x3b3464 | (unique, 0x10000550, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000550, 8) | (register, 0x40a0, 8) | inferred |
| 336 | 0x3b3464 | (unique, 0x10000564, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000564, 4) | (unique, 0x78c00, 4) | inferred |
| 337 | 0x3b346c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000030b, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x1000030b, 8), (const, 0x1, 8) | inferred |
| 338 | 0x3b346c | (unique, 0x1000030b, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x1000030b, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 339 | 0x3b3470 | (register, 0x105, 1) = int_less((const, 0x9, 4), (register, 0x4050, 4)) | (register, 0x105, 1) | (const, 0x9, 4), (register, 0x4050, 4) | inferred |
| 340 | 0x3b3474 | if ((register, 0x105, 1)) goto (ram, 0x3b3580, 1) |  | (ram, 0x3b3580, 1), (register, 0x105, 1) | inferred |
| 341 | 0x3b347c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 342 | 0x3b3480 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | exact |
| 343 | 0x3b3480 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 344 | 0x3b3484 | (unique, 0x24100, 8) = ptradd((register, 0x4098, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4098, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 345 | 0x3b3488 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 346 | 0x3b348c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 347 | 0x3b3490 | (unique, 0xef00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 348 | 0x3b3490 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005f0, 8) | exact |
| 349 | 0x3b3490 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100005f8, 8) | exact |
| 350 | 0x3b3490 | (unique, 0x10000008, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 351 | 0x3b3490 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000600, 8) | exact |
| 352 | 0x3b3490 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000608, 8) | exact |
| 353 | 0x3b3490 | (unique, 0x10000028, 8) = ptradd((register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000028, 8) | (register, 0x4098, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 354 | 0x3b3490 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 355 | 0x3b3490 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 356 | 0x3b3490 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 357 | 0x3b3490 | (unique, 0x100005f0, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x100005f0, 8) | (unique, 0x10000008, 8) | inferred |
| 358 | 0x3b3490 | (unique, 0x100005f8, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005f8, 8) | (unique, 0xef00, 8) | inferred |
| 359 | 0x3b3490 | (unique, 0x10000600, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x10000600, 8) | (unique, 0x10000028, 8) | inferred |
| 360 | 0x3b3490 | (unique, 0x10000608, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000608, 8) | (register, 0x4098, 8) | inferred |
| 361 | 0x3b3494 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 362 | 0x3b3498 | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 363 | 0x3b349c | (unique, 0xef00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 364 | 0x3b349c | *((unique, 0x10000610, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000610, 8), (register, 0x5008, 8) | exact |
| 365 | 0x3b349c | *((unique, 0x10000618, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000618, 8), (register, 0x5000, 8) | exact |
| 366 | 0x3b349c | (unique, 0x10000010, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0x10000010, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 367 | 0x3b349c | *((unique, 0x10000620, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000620, 8), (register, 0x5028, 8) | exact |
| 368 | 0x3b349c | *((unique, 0x10000628, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000628, 8), (register, 0x5020, 8) | exact |
| 369 | 0x3b349c | (unique, 0x10000030, 8) = ptradd((register, 0x40b8, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000030, 8) | (register, 0x40b8, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 370 | 0x3b349c | (unique, 0x10000610, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000010, 8) | inferred |
| 371 | 0x3b349c | (unique, 0x10000618, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000618, 8) | (unique, 0xef00, 8) | inferred |
| 372 | 0x3b349c | (unique, 0x10000620, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000030, 8) | inferred |
| 373 | 0x3b349c | (unique, 0x10000628, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000628, 8) | (register, 0x40b8, 8) | inferred |
| 374 | 0x3b34a0 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 375 | 0x3b34a4 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 376 | 0x3b34a4 | if ((unique, 0x31400, 1)) goto (ram, 0x3b3490, 1) |  | (ram, 0x3b3490, 1), (unique, 0x31400, 1) | inferred |
| 377 | 0x3b34a4 | (unique, 0x10000558, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000558, 8) | (unique, 0x24100, 8) | inferred |
| 378 | 0x3b34a8 | (unique, 0x10000438, 1) = int_notequal((unique, 0x10000444, 4), (const, 0x0, 4)) | (unique, 0x10000438, 1) | (unique, 0x10000444, 4), (const, 0x0, 4) | inferred |
| 379 | 0x3b34a8 | if ((unique, 0x10000438, 1)) goto (ram, 0x3b3458, 1) |  | (ram, 0x3b3458, 1), (unique, 0x10000438, 1) | inferred |
| 380 | 0x3b34a8 | (unique, 0x10000424, 8) = phi((register, 0x4038, 8), (unique, 0x24100, 8)) | (unique, 0x10000424, 8) | (register, 0x4038, 8), (unique, 0x24100, 8) | inferred |
| 381 | 0x3b34a8 | (unique, 0x1000042c, 4) = phi((unique, 0x78c00, 4), (unique, 0x79a00, 4)) | (unique, 0x1000042c, 4) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | inferred |
| 382 | 0x3b34a8 | (unique, 0x10000430, 8) = phi((unique, 0x10000550, 8), (unique, 0x10000558, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000550, 8), (unique, 0x10000558, 8) | inferred |
| 383 | 0x3b34a8 | (unique, 0x10000444, 4) = phi((unique, 0x10000564, 4), (unique, 0x24300, 4)) | (unique, 0x10000444, 4) | (unique, 0x10000564, 4), (unique, 0x24300, 4) | inferred |
| 384 | 0x3b34a8 | (unique, 0x100004b4, 8) = copy((unique, 0x10000424, 8)) | (unique, 0x100004b4, 8) | (unique, 0x10000424, 8) | inferred |
| 385 | 0x3b34b0 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (register, 0x4030, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (register, 0x4030, 8) | inferred |
| 386 | 0x3b34b0 | (register, 0x4040, 8) = phi((unique, 0x100004dc, 8), (unique, 0x100004e4, 8)) | (register, 0x4040, 8) | (unique, 0x100004dc, 8), (unique, 0x100004e4, 8) | inferred |
| 387 | 0x3b34b0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 388 | 0x3b34b0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 389 | 0x3b34b0 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 390 | 0x3b34b0 | (register, 0x4090, 4) = phi((unique, 0x48f00, 4), (register, 0x4090, 4)) | (register, 0x4090, 4) | (unique, 0x48f00, 4), (register, 0x4090, 4) | inferred |
| 391 | 0x3b34b4 | (unique, 0x1d00, 1) = int_less((register, 0x4090, 4), (const, 0x14, 4)) | (unique, 0x1d00, 1) | (register, 0x4090, 4), (const, 0x14, 4) | inferred |
| 392 | 0x3b34b4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3b3504, 1) |  | (ram, 0x3b3504, 1), (unique, 0x1d00, 1) | inferred |
| 393 | 0x3b34b8 | (register, 0x4000, 8) = int_zext((register, 0x4090, 4)) | (register, 0x4000, 8) | (register, 0x4090, 4) | inferred |
| 394 | 0x3b34bc | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 395 | 0x3b34c0 | (unique, 0x79a00, 4) = (const, 0x13, 4) - (register, 0x4090, 4) | (unique, 0x79a00, 4) | (const, 0x13, 4), (register, 0x4090, 4) | exact |
| 396 | 0x3b34c4 | (unique, 0x7f00, 4) = int_right((unique, 0x79a00, 4), (const, 0x3, 4)) | (unique, 0x7f00, 4) | (unique, 0x79a00, 4), (const, 0x3, 4) | inferred |
| 397 | 0x3b34c4 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x7f00, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x7f00, 4) | exact |
| 398 | 0x3b34c8 | (register, 0x4090, 8) = (const, 0x13, 8) - (register, 0x4000, 8) | (register, 0x4090, 8) | (const, 0x13, 8), (register, 0x4000, 8) | exact |
| 399 | 0x3b34cc | (register, 0x4008, 8) = int_right((register, 0x4090, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4090, 8), (const, 0x3, 8) | inferred |
| 400 | 0x3b34d0 | (unique, 0x22f00, 4) = (register, 0x4090, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4090, 4), (const, 0x8, 4) | exact |
| 401 | 0x3b34d0 | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 402 | 0x3b34d4 | (register, 0x4090, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (register, 0x4090, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 403 | 0x3b34dc | (unique, 0x100004ec, 8) = copy((register, 0x4048, 8)) | (unique, 0x100004ec, 8) | (register, 0x4048, 8) | inferred |
| 404 | 0x3b34e0 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 405 | 0x3b34e0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 406 | 0x3b34e0 | (register, 0x40a0, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x40a0, 8) | (unique, 0x49f00, 1) | inferred |
| 407 | 0x3b34e0 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (register, 0x4030, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (register, 0x4030, 8) | inferred |
| 408 | 0x3b34e0 | (register, 0x4038, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4038, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 409 | 0x3b34e0 | (register, 0x4098, 8) = phi((unique, 0x100004ec, 8), (unique, 0x100004f4, 8)) | (register, 0x4098, 8) | (unique, 0x100004ec, 8), (unique, 0x100004f4, 8) | inferred |
| 410 | 0x3b34e4 | (unique, 0x4f500, 8) = int_and((register, 0x4038, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4038, 8), (const, 0x3f, 8) | inferred |
| 411 | 0x3b34e4 | (register, 0x40a0, 8) = int_left((register, 0x40a0, 8), (unique, 0x4f500, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x4f500, 8) | inferred |
| 412 | 0x3b34e8 | (unique, 0x23700, 8) = (register, 0x4038, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4038, 8), (const, 0x8, 8) | exact |
| 413 | 0x3b34ec | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x14, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x14, 8) | inferred |
| 414 | 0x3b34f0 | (register, 0x4030, 8) = int_or((register, 0x40a0, 8), (register, 0x4030, 8)) | (register, 0x4030, 8) | (register, 0x40a0, 8), (register, 0x4030, 8) | inferred |
| 415 | 0x3b34f4 | if ((register, 0x105, 1)) goto (ram, 0x3b34e0, 1) |  | (ram, 0x3b34e0, 1), (register, 0x105, 1) | inferred |
| 416 | 0x3b34f4 | (unique, 0x100004f4, 8) = copy((register, 0x4098, 8)) | (unique, 0x100004f4, 8) | (register, 0x4098, 8) | inferred |
| 417 | 0x3b34fc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000313, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (unique, 0x10000313, 8), (const, 0x1, 8) | inferred |
| 418 | 0x3b34fc | (unique, 0x10000313, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x10000313, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 419 | 0x3b3500 | (unique, 0x23d00, 4) = (register, 0x4090, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (register, 0x4090, 4), (register, 0x4090, 4) | exact |
| 420 | 0x3b3504 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x4030, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x4030, 4) | inferred |
| 421 | 0x3b3504 | (register, 0x4030, 4) = subpiece((register, 0x4030, 8), (const, 0x0, 4)) | (register, 0x4030, 4) | (register, 0x4030, 8), (const, 0x0, 4) | inferred |
| 422 | 0x3b3504 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (register, 0x4030, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (register, 0x4030, 8) | inferred |
| 423 | 0x3b3504 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 424 | 0x3b3504 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x79a00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x79a00, 4) | inferred |
| 425 | 0x3b3504 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (unique, 0x23d00, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (unique, 0x23d00, 4) | inferred |
| 426 | 0x3b3504 | (register, 0x4038, 8) = int_zext((unique, 0x24900, 4)) | (register, 0x4038, 8) | (unique, 0x24900, 4) | inferred |
| 427 | 0x3b3504 | (register, 0x4038, 8) = int_zext((unique, 0x24900, 4)) | (register, 0x4038, 8) | (unique, 0x24900, 4) | inferred |
| 428 | 0x3b3508 | (unique, 0x22800, 8) = ptradd((register, 0x4010, 8), (register, 0x4038, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4010, 8), (register, 0x4038, 8), (const, 0x8, 8) | inferred |
| 429 | 0x3b350c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000468, 8) | exact |
| 430 | 0x3b350c | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 431 | 0x3b350c | (unique, 0x10000323, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 432 | 0x3b350c | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000578, 8), (const, 0x0, 8) | inferred |
| 433 | 0x3b350c | (unique, 0x10000578, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 4)) | (unique, 0x10000578, 8) | (unique, 0x10000323, 8), (const, 0x0, 4) | inferred |
| 434 | 0x3b3510 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 435 | 0x3b3510 | if ((unique, 0x31500, 1)) goto (ram, 0x3b3558, 1) |  | (ram, 0x3b3558, 1), (unique, 0x31500, 1) | inferred |
| 436 | 0x3b3510 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 437 | 0x3b3514 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 438 | 0x3b3514 | (register, 0x4038, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4038, 8) | (unique, 0x4a100, 1) | inferred |
| 439 | 0x3b3514 | (register, 0x4000, 8) = phi((unique, 0x22800, 8), (unique, 0x22800, 8)) | (register, 0x4000, 8) | (unique, 0x22800, 8), (unique, 0x22800, 8) | inferred |
| 440 | 0x3b3514 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (register, 0x4030, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (register, 0x4030, 8) | inferred |
| 441 | 0x3b3514 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (unique, 0x79a00, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (unique, 0x79a00, 4) | inferred |
| 442 | 0x3b3514 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 443 | 0x3b3514 | (unique, 0x1000032b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x3b3514 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000580, 8), (const, 0x1, 8) | inferred |
| 445 | 0x3b3514 | (unique, 0x10000580, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 4)) | (unique, 0x10000580, 8) | (unique, 0x1000032b, 8), (const, 0x0, 4) | inferred |
| 446 | 0x3b3518 | (unique, 0x50700, 8) = int_and((register, 0x4038, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4038, 8), (const, 0x3f, 8) | inferred |
| 447 | 0x3b3518 | (register, 0x4030, 8) = int_right((register, 0x4030, 8), (unique, 0x50700, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (unique, 0x50700, 8) | inferred |
| 448 | 0x3b351c | (unique, 0x79a00, 4) = (register, 0x4090, 4) - (register, 0x4038, 4) | (unique, 0x79a00, 4) | (register, 0x4090, 4), (register, 0x4038, 4) | exact |
| 449 | 0x3b351c | (register, 0x4038, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4038, 4) | (unique, 0x4a100, 1) | inferred |
| 450 | 0x3b3520 | (unique, 0x30900, 4) = int_right((register, 0x4008, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 451 | 0x3b3520 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 452 | 0x3b3520 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 453 | 0x3b3520 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b31cc, 1) |  | (ram, 0x3b31cc, 1), (unique, 0x30c00, 1) | inferred |
| 454 | 0x3b3520 | (register, 0x4030, 4) = subpiece((register, 0x4030, 8), (const, 0x0, 4)) | (register, 0x4030, 4) | (register, 0x4030, 8), (const, 0x0, 4) | inferred |
| 455 | 0x3b3524 | (unique, 0x30900, 4) = int_right((register, 0x4008, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4008, 4), (const, 0x6, 4) | inferred |
| 456 | 0x3b3524 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 457 | 0x3b3524 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 458 | 0x3b3524 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b3598, 1) |  | (ram, 0x3b3598, 1), (unique, 0x30c00, 1) | inferred |
| 459 | 0x3b3528 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 460 | 0x3b3528 | (register, 0x4038, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4038, 8) | (unique, 0x48f00, 4) | inferred |
| 461 | 0x3b3528 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 462 | 0x3b352c | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 463 | 0x3b352c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 464 | 0x3b352c | (unique, 0x100001c3, 8) = ptrsub((const, 0x0, 8), (const, 0x95bd7c, 8)) | (unique, 0x100001c3, 8) | (const, 0x0, 8), (const, 0x95bd7c, 8) | inferred |
| 465 | 0x3b352c | (unique, 0xe300, 8) = ptradd((unique, 0x100001c3, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c3, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 466 | 0x3b3534 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x4030, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x4030, 4) | inferred |
| 467 | 0x3b3538 | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 468 | 0x3b3538 | (unique, 0x10000353, 8) = (register, 0x4038, 8) + (unique, 0xab00, 8) | (unique, 0x10000353, 8) | (register, 0x4038, 8), (unique, 0xab00, 8) | exact |
| 469 | 0x3b3538 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000353, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0x10000353, 8), (const, 0x8, 8) | inferred |
| 470 | 0x3b353c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000478, 8) | exact |
| 471 | 0x3b353c | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 472 | 0x3b353c | (unique, 0x10000363, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 473 | 0x3b353c | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000630, 8), (const, 0x0, 8) | inferred |
| 474 | 0x3b353c | (unique, 0x10000630, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 4)) | (unique, 0x10000630, 8) | (unique, 0x10000363, 8), (const, 0x0, 4) | inferred |
| 475 | 0x3b3540 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 476 | 0x3b3540 | if ((unique, 0x31300, 1)) goto (ram, 0x3b3514, 1) |  | (ram, 0x3b3514, 1), (unique, 0x31300, 1) | inferred |
| 477 | 0x3b3544 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 478 | 0x3b3544 | (register, 0x4008, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 8) | (unique, 0x4a100, 1) | inferred |
| 479 | 0x3b3544 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 480 | 0x3b3544 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000638, 8), (const, 0x1, 8) | inferred |
| 481 | 0x3b3544 | (unique, 0x10000638, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 4)) | (unique, 0x10000638, 8) | (unique, 0x1000036b, 8), (const, 0x0, 4) | inferred |
| 482 | 0x3b3548 | (register, 0x4000, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (unique, 0x10000158, 8), (const, 0x4, 8) | inferred |
| 483 | 0x3b354c | (unique, 0x50700, 8) = int_and((register, 0x4008, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4008, 8), (const, 0x3f, 8) | inferred |
| 484 | 0x3b354c | (register, 0x4030, 8) = int_right((register, 0x4030, 8), (unique, 0x50700, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (unique, 0x50700, 8) | inferred |
| 485 | 0x3b3550 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (register, 0x4008, 4) | exact |
| 486 | 0x3b3550 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 487 | 0x3b3554 | branch((ram, 0x3b356c, 1)) |  | (ram, 0x3b356c, 1) | inferred |
| 488 | 0x3b3558 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 489 | 0x3b3558 | (register, 0x4000, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 8) | (unique, 0x4a100, 1) | inferred |
| 490 | 0x3b3558 | (unique, 0x10000383, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 491 | 0x3b3558 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000640, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000640, 8), (const, 0x1, 8) | inferred |
| 492 | 0x3b3558 | (unique, 0x10000640, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 4)) | (unique, 0x10000640, 8) | (unique, 0x10000383, 8), (const, 0x0, 4) | inferred |
| 493 | 0x3b355c | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4038, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4038, 8), (const, 0x8, 8) | inferred |
| 494 | 0x3b3560 | (unique, 0x50700, 8) = int_and((register, 0x4000, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4000, 8), (const, 0x3f, 8) | inferred |
| 495 | 0x3b3560 | (register, 0x4030, 8) = int_right((register, 0x4030, 8), (unique, 0x50700, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (unique, 0x50700, 8) | inferred |
| 496 | 0x3b3564 | (unique, 0x79a00, 4) = (register, 0x4090, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x4090, 4), (register, 0x4000, 4) | exact |
| 497 | 0x3b3564 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 498 | 0x3b356c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 499 | 0x3b356c | (register, 0x4030, 8) = phi((register, 0x4030, 8), (register, 0x4030, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (register, 0x4030, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x3b3164\n0x3b3190"]
    BB1["Block 1\n0x3b31a4\n0x3b31ac"]
    BB2["Block 2\n0x3b3194\n0x3b31a0"]
    BB3["Block 3\n0x3b31b0\n0x3b31c8"]
    BB4["Block 4\n0x3b34b0\n0x3b34b4"]
    BB5["Block 5\n0x3b34b8\n0x3b34dc"]
    BB6["Block 6\n0x3b34e0\n0x3b34f4"]
    BB7["Block 7\n0x3b34f8\n0x3b3500"]
    BB8["Block 8\n0x3b3504\n0x3b3510"]
    BB9["Block 9\n0x3b3514\n0x3b3520"]
    BB10["Block 10\n0x3b31cc\n0x3b31e4"]
    BB11["Block 11\n0x3b31e8\n0x3b3210"]
    BB12["Block 12\n0x3b3214\n0x3b3228"]
    BB13["Block 13\n0x3b322c\n0x3b3234"]
    BB14["Block 14\n0x3b3238\n0x3b3250"]
    BB15["Block 15\n0x3b3250\n0x3b3250"]
    BB16["Block 16\n0x3b3254\n0x3b3254"]
    BB17["Block 17\n0x3b35e8\n0x3b3600"]
    BB18["Block 18\n0x3b3600\n0x3b3600"]
    BB19["Block 19\n0x3b3600\n0x3b3610"]
    BB20["Block 20\n0x3b3258\n0x3b3280"]
    BB21["Block 21\n0x3b3284\n0x3b3290"]
    BB22["Block 22\n0x3b3294\n0x3b32c0"]
    BB23["Block 23\n0x3b32c4\n0x3b32d8"]
    BB24["Block 24\n0x3b32dc\n0x3b32e4"]
    BB25["Block 25\n0x3b32e8\n0x3b3308"]
    BB26["Block 26\n0x3b333c\n0x3b335c"]
    BB27["Block 27\n0x3b330c\n0x3b3318"]
    BB28["Block 28\n0x3b331c\n0x3b3330"]
    BB29["Block 29\n0x3b3368\n0x3b3374"]
    BB30["Block 30\n0x3b3378\n0x3b3394"]
    BB31["Block 31\n0x3b3398\n0x3b33a8"]
    BB32["Block 32\n0x3b33ac\n0x3b33c4"]
    BB33["Block 33\n0x3b33c8\n0x3b33dc"]
    BB34["Block 34\n0x3b33ec\n0x3b33f8"]
    BB35["Block 35\n0x3b33e0\n0x3b33e0"]
    BB36["Block 36\n0x3b33fc\n0x3b3404"]
    BB37["Block 37\n0x3b3408\n0x3b3420"]
    BB38["Block 38\n0x3b3424\n0x3b342c"]
    BB39["Block 39\n0x3b3430\n0x3b343c"]
    BB40["Block 40\n0x3b3440\n0x3b344c"]
    BB41["Block 41\n0x3b347c\n0x3b348c"]
    BB42["Block 42\n0x3b3490\n0x3b34a4"]
    BB43["Block 43\n0x3b34a8\n0x3b34a8"]
    BB44["Block 44\n0x3b3458\n0x3b3464"]
    BB45["Block 45\n0x3b3468\n0x3b3474"]
    BB46["Block 46\n0x3b3524\n0x3b3524"]
    BB47["Block 47\n0x3b3528\n0x3b3540"]
    BB48["Block 48\n0x3b3544\n0x3b3554"]
    BB49["Block 49\n0x3b3598\n0x3b3598"]
    BB50["Block 50\n0x3b35c8\n0x3b35d0"]
    BB51["Block 51\n0x3b359c\n0x3b35b4"]
    BB52["Block 52\n0x3b35b4\n0x3b35b4"]
    BB53["Block 53\n0x3b35b4\n0x3b35c4"]
    BB54["Block 54\n0x3b3558\n0x3b3568"]
    BB55["Block 55\n0x3b356c\n0x3b357c"]
    BB56["Block 56\n0x3b3580\n0x3b3584"]
    BB57["Block 57\n0x3b3588\n0x3b3594"]
    BB58["Block 58\n0x3b35d4\n0x3b35dc"]
    BB59["Block 59\n0x3b35dc\n0x3b35dc"]
    BB60["Block 60\n0x3b35dc\n0x3b35e4"]
    BB61["Block 61\n0x3b3614\n0x3b3658"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB54
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB46
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB61
    BB20 -->|"fallthrough"| BB15
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB37
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB33
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB34
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB44
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB44
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB43
    BB45 -->|"branch false"| BB57
    BB45 -->|"branch true"| BB56
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB9
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB55
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB58
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB61
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB4
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b3164 | 0x3b3190 | 0 | 2 |
| 1 | 0x3b31a4 | 0x3b31ac | 1 | 1 |
| 2 | 0x3b3194 | 0x3b31a0 | 1 | 1 |
| 3 | 0x3b31b0 | 0x3b31c8 | 2 | 1 |
| 4 | 0x3b34b0 | 0x3b34b4 | 2 | 2 |
| 5 | 0x3b34b8 | 0x3b34dc | 1 | 1 |
| 6 | 0x3b34e0 | 0x3b34f4 | 2 | 2 |
| 7 | 0x3b34f8 | 0x3b3500 | 1 | 1 |
| 8 | 0x3b3504 | 0x3b3510 | 2 | 2 |
| 9 | 0x3b3514 | 0x3b3520 | 2 | 2 |
| 10 | 0x3b31cc | 0x3b31e4 | 1 | 2 |
| 11 | 0x3b31e8 | 0x3b3210 | 1 | 1 |
| 12 | 0x3b3214 | 0x3b3228 | 2 | 2 |
| 13 | 0x3b322c | 0x3b3234 | 1 | 1 |
| 14 | 0x3b3238 | 0x3b3250 | 2 | 1 |
| 15 | 0x3b3250 | 0x3b3250 | 2 | 2 |
| 16 | 0x3b3254 | 0x3b3254 | 1 | 2 |
| 17 | 0x3b35e8 | 0x3b3600 | 1 | 2 |
| 18 | 0x3b3600 | 0x3b3600 | 1 | 1 |
| 19 | 0x3b3600 | 0x3b3610 | 2 | 1 |
| 20 | 0x3b3258 | 0x3b3280 | 1 | 1 |
| 21 | 0x3b3284 | 0x3b3290 | 1 | 2 |
| 22 | 0x3b3294 | 0x3b32c0 | 1 | 1 |
| 23 | 0x3b32c4 | 0x3b32d8 | 2 | 2 |
| 24 | 0x3b32dc | 0x3b32e4 | 1 | 1 |
| 25 | 0x3b32e8 | 0x3b3308 | 2 | 2 |
| 26 | 0x3b333c | 0x3b335c | 1 | 1 |
| 27 | 0x3b330c | 0x3b3318 | 1 | 2 |
| 28 | 0x3b331c | 0x3b3330 | 1 | 2 |
| 29 | 0x3b3368 | 0x3b3374 | 1 | 2 |
| 30 | 0x3b3378 | 0x3b3394 | 1 | 2 |
| 31 | 0x3b3398 | 0x3b33a8 | 1 | 2 |
| 32 | 0x3b33ac | 0x3b33c4 | 2 | 1 |
| 33 | 0x3b33c8 | 0x3b33dc | 2 | 2 |
| 34 | 0x3b33ec | 0x3b33f8 | 4 | 1 |
| 35 | 0x3b33e0 | 0x3b33e0 | 2 | 2 |
| 36 | 0x3b33fc | 0x3b3404 | 1 | 1 |
| 37 | 0x3b3408 | 0x3b3420 | 3 | 2 |
| 38 | 0x3b3424 | 0x3b342c | 1 | 2 |
| 39 | 0x3b3430 | 0x3b343c | 1 | 2 |
| 40 | 0x3b3440 | 0x3b344c | 1 | 2 |
| 41 | 0x3b347c | 0x3b348c | 2 | 1 |
| 42 | 0x3b3490 | 0x3b34a4 | 2 | 2 |
| 43 | 0x3b34a8 | 0x3b34a8 | 2 | 2 |
| 44 | 0x3b3458 | 0x3b3464 | 4 | 1 |
| 45 | 0x3b3468 | 0x3b3474 | 1 | 2 |
| 46 | 0x3b3524 | 0x3b3524 | 1 | 2 |
| 47 | 0x3b3528 | 0x3b3540 | 1 | 2 |
| 48 | 0x3b3544 | 0x3b3554 | 1 | 1 |
| 49 | 0x3b3598 | 0x3b3598 | 1 | 2 |
| 50 | 0x3b35c8 | 0x3b35d0 | 1 | 1 |
| 51 | 0x3b359c | 0x3b35b4 | 1 | 2 |
| 52 | 0x3b35b4 | 0x3b35b4 | 1 | 1 |
| 53 | 0x3b35b4 | 0x3b35c4 | 2 | 1 |
| 54 | 0x3b3558 | 0x3b3568 | 1 | 1 |
| 55 | 0x3b356c | 0x3b357c | 2 | 2 |
| 56 | 0x3b3580 | 0x3b3584 | 2 | 2 |
| 57 | 0x3b3588 | 0x3b3594 | 3 | 1 |
| 58 | 0x3b35d4 | 0x3b35dc | 2 | 2 |
| 59 | 0x3b35dc | 0x3b35dc | 1 | 1 |
| 60 | 0x3b35dc | 0x3b35e4 | 2 | 1 |
| 61 | 0x3b3614 | 0x3b3658 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x3b3164\n0x3b3193"]
    BB1["Block 1\n0x3b3194\n0x3b31a3"]
    BB2["Block 2\n0x3b31a4\n0x3b31af"]
    BB3["Block 3\n0x3b31b0\n0x3b31cb"]
    BB4["Block 4\n0x3b31cc\n0x3b31e7"]
    BB5["Block 5\n0x3b31e8\n0x3b3213"]
    BB6["Block 6\n0x3b3214\n0x3b322b"]
    BB7["Block 7\n0x3b322c\n0x3b3237"]
    BB8["Block 8\n0x3b3238\n0x3b3253"]
    BB9["Block 9\n0x3b3254\n0x3b3257"]
    BB10["Block 10\n0x3b3258\n0x3b3283"]
    BB11["Block 11\n0x3b3284\n0x3b3293"]
    BB12["Block 12\n0x3b3294\n0x3b32c3"]
    BB13["Block 13\n0x3b32c4\n0x3b32db"]
    BB14["Block 14\n0x3b32dc\n0x3b32e7"]
    BB15["Block 15\n0x3b32e8\n0x3b330b"]
    BB16["Block 16\n0x3b330c\n0x3b331b"]
    BB17["Block 17\n0x3b331c\n0x3b3333"]
    BB18["Block 18\n0x3b3334\n0x3b333b"]
    BB19["Block 19\n0x3b333c\n0x3b335f"]
    BB20["Block 20\n0x3b3360\n0x3b3367"]
    BB21["Block 21\n0x3b3368\n0x3b3377"]
    BB22["Block 22\n0x3b3378\n0x3b3397"]
    BB23["Block 23\n0x3b3398\n0x3b33ab"]
    BB24["Block 24\n0x3b33ac\n0x3b33c7"]
    BB25["Block 25\n0x3b33c8\n0x3b33df"]
    BB26["Block 26\n0x3b33e0\n0x3b33e3"]
    BB27["Block 27\n0x3b33e4\n0x3b33e7"]
    BB28["Block 28\n0x3b33e8\n0x3b33eb"]
    BB29["Block 29\n0x3b33ec\n0x3b33fb"]
    BB30["Block 30\n0x3b33fc\n0x3b3407"]
    BB31["Block 31\n0x3b3408\n0x3b3423"]
    BB32["Block 32\n0x3b3424\n0x3b342f"]
    BB33["Block 33\n0x3b3430\n0x3b343f"]
    BB34["Block 34\n0x3b3440\n0x3b344f"]
    BB35["Block 35\n0x3b3450\n0x3b3457"]
    BB36["Block 36\n0x3b3458\n0x3b3467"]
    BB37["Block 37\n0x3b3468\n0x3b3477"]
    BB38["Block 38\n0x3b3478\n0x3b347b"]
    BB39["Block 39\n0x3b347c\n0x3b348f"]
    BB40["Block 40\n0x3b3490\n0x3b34a7"]
    BB41["Block 41\n0x3b34a8\n0x3b34ab"]
    BB42["Block 42\n0x3b34ac\n0x3b34af"]
    BB43["Block 43\n0x3b34b0\n0x3b34b7"]
    BB44["Block 44\n0x3b34b8\n0x3b34df"]
    BB45["Block 45\n0x3b34e0\n0x3b34f7"]
    BB46["Block 46\n0x3b34f8\n0x3b3503"]
    BB47["Block 47\n0x3b3504\n0x3b3513"]
    BB48["Block 48\n0x3b3514\n0x3b3523"]
    BB49["Block 49\n0x3b3524\n0x3b3527"]
    BB50["Block 50\n0x3b3528\n0x3b3543"]
    BB51["Block 51\n0x3b3544\n0x3b3557"]
    BB52["Block 52\n0x3b3558\n0x3b356b"]
    BB53["Block 53\n0x3b356c\n0x3b357f"]
    BB54["Block 54\n0x3b3580\n0x3b3587"]
    BB55["Block 55\n0x3b3588\n0x3b3597"]
    BB56["Block 56\n0x3b3598\n0x3b359b"]
    BB57["Block 57\n0x3b359c\n0x3b35c7"]
    BB58["Block 58\n0x3b35c8\n0x3b35d3"]
    BB59["Block 59\n0x3b35d4\n0x3b35e7"]
    BB60["Block 60\n0x3b35e8\n0x3b3613"]
    BB61["Block 61\n0x3b3614\n0x3b365b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB43
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB60
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB29
    BB19 -->|"UNCONDITIONAL JUMP"| BB31
    BB20 -->|"UNCONDITIONAL JUMP"| BB31
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB54
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB55
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB36
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB37
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB4
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB56
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB48
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB43
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB59
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b3164 | 0x3b3193 | 12 |
| 1 | 0x3b3194 | 0x3b31a3 | 4 |
| 2 | 0x3b31a4 | 0x3b31af | 3 |
| 3 | 0x3b31b0 | 0x3b31cb | 7 |
| 4 | 0x3b31cc | 0x3b31e7 | 7 |
| 5 | 0x3b31e8 | 0x3b3213 | 11 |
| 6 | 0x3b3214 | 0x3b322b | 6 |
| 7 | 0x3b322c | 0x3b3237 | 3 |
| 8 | 0x3b3238 | 0x3b3253 | 7 |
| 9 | 0x3b3254 | 0x3b3257 | 1 |
| 10 | 0x3b3258 | 0x3b3283 | 11 |
| 11 | 0x3b3284 | 0x3b3293 | 4 |
| 12 | 0x3b3294 | 0x3b32c3 | 12 |
| 13 | 0x3b32c4 | 0x3b32db | 6 |
| 14 | 0x3b32dc | 0x3b32e7 | 3 |
| 15 | 0x3b32e8 | 0x3b330b | 9 |
| 16 | 0x3b330c | 0x3b331b | 4 |
| 17 | 0x3b331c | 0x3b3333 | 6 |
| 18 | 0x3b3334 | 0x3b333b | 2 |
| 19 | 0x3b333c | 0x3b335f | 9 |
| 20 | 0x3b3360 | 0x3b3367 | 2 |
| 21 | 0x3b3368 | 0x3b3377 | 4 |
| 22 | 0x3b3378 | 0x3b3397 | 8 |
| 23 | 0x3b3398 | 0x3b33ab | 5 |
| 24 | 0x3b33ac | 0x3b33c7 | 7 |
| 25 | 0x3b33c8 | 0x3b33df | 6 |
| 26 | 0x3b33e0 | 0x3b33e3 | 1 |
| 27 | 0x3b33e4 | 0x3b33e7 | 1 |
| 28 | 0x3b33e8 | 0x3b33eb | 1 |
| 29 | 0x3b33ec | 0x3b33fb | 4 |
| 30 | 0x3b33fc | 0x3b3407 | 3 |
| 31 | 0x3b3408 | 0x3b3423 | 7 |
| 32 | 0x3b3424 | 0x3b342f | 3 |
| 33 | 0x3b3430 | 0x3b343f | 4 |
| 34 | 0x3b3440 | 0x3b344f | 4 |
| 35 | 0x3b3450 | 0x3b3457 | 2 |
| 36 | 0x3b3458 | 0x3b3467 | 4 |
| 37 | 0x3b3468 | 0x3b3477 | 4 |
| 38 | 0x3b3478 | 0x3b347b | 1 |
| 39 | 0x3b347c | 0x3b348f | 5 |
| 40 | 0x3b3490 | 0x3b34a7 | 6 |
| 41 | 0x3b34a8 | 0x3b34ab | 1 |
| 42 | 0x3b34ac | 0x3b34af | 1 |
| 43 | 0x3b34b0 | 0x3b34b7 | 2 |
| 44 | 0x3b34b8 | 0x3b34df | 10 |
| 45 | 0x3b34e0 | 0x3b34f7 | 6 |
| 46 | 0x3b34f8 | 0x3b3503 | 3 |
| 47 | 0x3b3504 | 0x3b3513 | 4 |
| 48 | 0x3b3514 | 0x3b3523 | 4 |
| 49 | 0x3b3524 | 0x3b3527 | 1 |
| 50 | 0x3b3528 | 0x3b3543 | 7 |
| 51 | 0x3b3544 | 0x3b3557 | 5 |
| 52 | 0x3b3558 | 0x3b356b | 5 |
| 53 | 0x3b356c | 0x3b357f | 5 |
| 54 | 0x3b3580 | 0x3b3587 | 2 |
| 55 | 0x3b3588 | 0x3b3597 | 4 |
| 56 | 0x3b3598 | 0x3b359b | 1 |
| 57 | 0x3b359c | 0x3b35c7 | 11 |
| 58 | 0x3b35c8 | 0x3b35d3 | 3 |
| 59 | 0x3b35d4 | 0x3b35e7 | 5 |
| 60 | 0x3b35e8 | 0x3b3613 | 11 |
| 61 | 0x3b3614 | 0x3b365b | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 20 |
| 15 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 28 | 34 |
| 28 | 35 |
| 35 | 36 |
| 25 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 37 | 43 |
| 37 | 44 |
| 43 | 45 |
| 9 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 49 | 50 |
| 49 | 51 |
| 8 | 54 |
| 8 | 55 |
| 8 | 56 |
| 8 | 57 |
| 8 | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bl | typedef uInt uint |
| parameter | bd | typedef uInt uint |
| parameter | tl | inflate_huft * |
| parameter | td | inflate_huft * |
| parameter | s | inflate_blocks_statef * |
| parameter | z | typedef z_streamp.conflict z_stream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100005d0, 8) |
| global_write | addr: (unique, 0x100005d8, 8) |
| global_write | addr: (unique, 0x100005e0, 8) |
| global_write | addr: (unique, 0x100005e8, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (register, 0x4038, 8) |
| global_write | addr: (unique, 0x10000610, 8) |
| global_write | addr: (unique, 0x10000618, 8) |
| global_write | addr: (unique, 0x10000620, 8) |
| global_write | addr: (unique, 0x10000628, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003eb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate_fast["inflate_fast"]
    inflate_fast_caller["inflate_fast"]
    inflate_fast_caller --> inflate_fast
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_fast` | `—` | `0x325790` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c78` | — | — | DATA | No | Yes |
| `0x32579c` | inflate_fast | — | COMPUTED_CALL | Yes | Yes |
| `0x86aac0` | — | — | INDIRECTION | No | Yes |
| `0x8975a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | inflate_fast | — | WRITE | Yes | Yes |
