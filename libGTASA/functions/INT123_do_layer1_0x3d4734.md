# Function: `INT123_do_layer1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d4734` |
| **Signature** | `int INT123_do_layer1(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 570 |
| **Body Range** | `0x3d4734` .. `0x3d501b` |

## Function Metadata

**Comment:**

layer1.c:126
DWARF DIE: 1f201b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d4734
 * Signature: int INT123_do_layer1(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int * | int
 * TYPE: ulong | ulong
 * TYPE: uint * | uint
 * TYPE: uchar | uchar
 * TYPE: long | long
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: bool | bool
 */

/* layer1.c:126
   DWARF DIE: 1f201b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_do_layer1(mpg123_handle *fr)

{
  bool bVar1;
  uint uVar2;
  double *pdVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uchar uVar8;
  uchar uVar9;
  uchar uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  long lVar14;
  double *pdVar15;
  ulong uVar16;
  uint *puVar17;
  int *piVar18;
  int *piVar19;
  uint *puVar20;
  ulong uVar21;
  int iVar22;
  ulong uVar23;
  double *pdVar24;
  uchar *puVar25;
  double *pdVar26;
  int iVar27;
  uchar **ppuVar28;
  int *piVar29;
  double dVar30;
  double dVar31;
  uint auStack_360 [64];
  uint local_260 [64];
  int aiStack_160 [64];
  
                    /* Unresolved local var: uint[64] balloc@[DW_OP_breg31(sp): +336]
                       Unresolved local var: uint[2][32] scale_index@[DW_OP_breg31(sp): +80]
                       Unresolved local var: int clip@[???]
                       Unresolved local var: double[32] * fraction@[???]
                       Unresolved local var: int stereo@[???]
                       Unresolved local var: int single@[???]
                       Unresolved local var: int i@[???] */
  pdVar26 = *(fr->layer1).fraction;
  iVar27 = fr->stereo;
  if (fr->mode == 1) {
    iVar12 = fr->mode_ext * 4 + 4;
  }
  else {
    iVar12 = 0x20;
  }
  iVar4 = 0;
  if (fr->single != 3 && iVar27 != 1) {
    iVar4 = fr->single;
  }
                    /* Begin: inline void I_step_one(uint * balloc, uint[32] * scale_index,
                       mpg123_handle * fr)
                       Unresolved local var: uint * ba@[???]
                       Unresolved local var: uint * sca@[???] */
  fr->jsbound = iVar12;
  if (iVar27 != 2) {
    lVar14 = 0;
    ppuVar28 = &fr->wordpointer;
    piVar29 = &fr->bitindex;
    do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int i@[???]
                       Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
      uVar6 = *piVar29;
      puVar25 = *ppuVar28;
      uVar2 = uVar6 + 4;
      uVar8 = *puVar25;
      uVar9 = puVar25[1];
      uVar10 = puVar25[2];
      *ppuVar28 = puVar25 + ((int)uVar2 >> 3);
      *piVar29 = uVar2 & 7;
      *(uint *)((long)local_260 + lVar14) =
           ((uint)CONCAT21(CONCAT11(uVar8,uVar9),uVar10) << ((ulong)uVar6 & 0x3f)) >> 0x14 & 0xf;
      lVar14 = lVar14 + 4;
    } while ((int)lVar14 != 0x80);
    lVar14 = 0;
    puVar17 = auStack_360;
    do {
      puVar13 = puVar17;
      if (*(int *)((long)local_260 + lVar14) != 0) {
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
        uVar6 = *piVar29;
        puVar25 = *ppuVar28;
        uVar2 = uVar6 + 6;
        uVar8 = *puVar25;
        uVar9 = puVar25[1];
        uVar10 = puVar25[2];
        *ppuVar28 = puVar25 + ((int)uVar2 >> 3);
        *piVar29 = uVar2 & 7;
        puVar13 = puVar17 + 1;
        *puVar17 = ((uint)CONCAT21(CONCAT11(uVar8,uVar9),uVar10) << ((ulong)uVar6 & 0x3f)) >> 0x12 &
                   0x3f;
      }
      lVar14 = lVar14 + 4;
      puVar17 = puVar13;
    } while ((int)lVar14 != 0x80);
    goto LAB_003d4b38;
  }
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int jsbound@[???]
                       Unresolved local var: int i@[???] */
  uVar16 = (ulong)(iVar12 - 1);
  ppuVar28 = &fr->wordpointer;
  piVar29 = &fr->bitindex;
  if (iVar12 < 1) {
    puVar17 = local_260;
LAB_003d495c:
    do {
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
      uVar7 = *piVar29;
      puVar25 = *ppuVar28;
      uVar2 = (int)uVar16 + 1;
      uVar16 = (ulong)uVar2;
      uVar6 = uVar7 + 4;
      uVar8 = *puVar25;
      uVar9 = puVar25[1];
      uVar10 = puVar25[2];
      *ppuVar28 = puVar25 + ((int)uVar6 >> 3);
      *piVar29 = uVar6 & 7;
      *puVar17 = ((uint)CONCAT21(CONCAT11(uVar8,uVar9),uVar10) << ((ulong)uVar7 & 0x3f)) >> 0x14 &
                 0xf;
      puVar17 = puVar17 + 1;
    } while ((int)uVar2 < 0x1f);
    bVar1 = true;
  }
  else {
    puVar17 = local_260;
    iVar27 = iVar12;
    do {
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
      uVar6 = *piVar29;
      puVar25 = *ppuVar28;
      iVar27 = iVar27 + -1;
      uVar2 = uVar6 + 4;
      uVar8 = *puVar25;
      uVar9 = puVar25[1];
      uVar10 = puVar25[2];
      *ppuVar28 = puVar25 + ((int)uVar2 >> 3);
      *piVar29 = uVar2 & 7;
      *puVar17 = ((uint)CONCAT21(CONCAT11(uVar8,uVar9),uVar10) << ((ulong)uVar6 & 0x3f)) >> 0x14 &
                 0xf;
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
      uVar6 = *piVar29;
      puVar25 = *ppuVar28;
      uVar2 = uVar6 + 4;
      uVar8 = *puVar25;
      uVar9 = puVar25[1];
      uVar10 = puVar25[2];
      *ppuVar28 = puVar25 + ((int)uVar2 >> 3);
      *piVar29 = uVar2 & 7;
      puVar17[1] = ((uint)CONCAT21(CONCAT11(uVar8,uVar9),uVar10) << ((ulong)uVar6 & 0x3f)) >> 0x14 &
                   0xf;
      puVar17 = puVar17 + 2;
    } while (iVar27 != 0);
    if (iVar12 < 0x20) {
      puVar17 = local_260 + uVar16 * 2 + 2;
      goto LAB_003d495c;
    }
    bVar1 = false;
  }
  puVar17 = auStack_360;
  uVar16 = (ulong)(iVar12 - 1);
  if (iVar12 < 1) {
    puVar13 = local_260;
  }
  else {
    puVar13 = local_260;
    ppuVar28 = &fr->wordpointer;
    piVar29 = &fr->bitindex;
    do {
      puVar20 = puVar17;
      if (*puVar13 != 0) {
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
        uVar6 = *piVar29;
        puVar25 = *ppuVar28;
        uVar2 = uVar6 + 6;
        uVar8 = *puVar25;
        uVar9 = puVar25[1];
        uVar10 = puVar25[2];
        *ppuVar28 = puVar25 + ((int)uVar2 >> 3);
        *piVar29 = uVar2 & 7;
        puVar20 = puVar17 + 1;
        *puVar17 = ((uint)CONCAT21(CONCAT11(uVar8,uVar9),uVar10) << ((ulong)uVar6 & 0x3f)) >> 0x12 &
                   0x3f;
      }
      puVar17 = puVar20;
      if (puVar13[1] != 0) {
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
        uVar6 = *piVar29;
        puVar25 = *ppuVar28;
        uVar2 = uVar6 + 6;
        uVar8 = *puVar25;
        uVar9 = puVar25[1];
        uVar10 = puVar25[2];
        *ppuVar28 = puVar25 + ((int)uVar2 >> 3);
        *piVar29 = uVar2 & 7;
        puVar17 = puVar20 + 1;
        *puVar20 = ((uint)CONCAT21(CONCAT11(uVar8,uVar9),uVar10) << ((ulong)uVar6 & 0x3f)) >> 0x12 &
                   0x3f;
      }
      iVar12 = iVar12 + -1;
      puVar13 = puVar13 + 2;
    } while (iVar12 != 0);
    puVar13 = local_260 + uVar16 * 2 + 2;
  }
  ppuVar28 = &fr->wordpointer;
  piVar29 = &fr->bitindex;
  if (bVar1) {
    do {
      puVar20 = puVar17;
      if (*puVar13 != 0) {
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
        uVar6 = *piVar29;
        puVar25 = *ppuVar28;
        uVar2 = uVar6 + 6;
        uVar8 = *puVar25;
        uVar9 = puVar25[1];
        uVar10 = puVar25[2];
        *ppuVar28 = puVar25 + ((int)uVar2 >> 3);
        *piVar29 = uVar2 & 7;
        *puVar17 = ((uint)CONCAT21(CONCAT11(uVar8,uVar9),uVar10) << ((ulong)uVar6 & 0x3f)) >> 0x12 &
                   0x3f;
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
        uVar6 = *piVar29;
        puVar25 = *ppuVar28;
        uVar2 = uVar6 + 6;
        uVar8 = *puVar25;
        uVar9 = puVar25[1];
        uVar10 = puVar25[2];
        *ppuVar28 = puVar25 + ((int)uVar2 >> 3);
        puVar20 = puVar17 + 2;
        *piVar29 = uVar2 & 7;
        puVar17[1] = ((uint)CONCAT21(CONCAT11(uVar8,uVar9),uVar10) << ((ulong)uVar6 & 0x3f)) >> 0x12
                     & 0x3f;
      }
      uVar2 = (int)uVar16 + 1;
      uVar16 = (ulong)uVar2;
      puVar13 = puVar13 + 1;
      puVar17 = puVar20;
    } while ((int)uVar2 < 0x1f);
  }
LAB_003d4b38:
  piVar29 = &fr->bitindex;
  ppuVar28 = &fr->wordpointer;
  pdVar3 = pdVar26 + 0x20;
  iVar12 = 0;
  iVar27 = 0;
  do {
    if (fr->stereo == 2) {
      piVar18 = aiStack_160;
      iVar11 = fr->jsbound;
      if (iVar11 < 1) {
        puVar17 = local_260;
LAB_003d4d98:
        iVar22 = iVar11 + -1;
        do {
          uVar2 = *puVar17;
          piVar19 = piVar18;
          if (uVar2 != 0) {
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
            puVar25 = *ppuVar28;
            uVar7 = *piVar29;
            uVar8 = *puVar25;
            uVar9 = puVar25[1];
            uVar6 = uVar2 + uVar7 + 1;
            uVar10 = puVar25[2];
            *ppuVar28 = puVar25 + ((int)uVar6 >> 3);
            *piVar29 = uVar6 & 7;
            piVar19 = piVar18 + 1;
            *piVar18 = (int)(((ulong)CONCAT21(CONCAT11(uVar8,uVar9),uVar10) << ((ulong)uVar7 & 0x3f)
                             & 0xffffff) >> ((ulong)(0x17 - uVar2) & 0x3f));
          }
          iVar22 = iVar22 + 1;
          piVar18 = piVar19;
          puVar17 = puVar17 + 1;
        } while (iVar22 < 0x1f);
        bVar1 = true;
      }
      else {
        puVar17 = local_260;
        iVar22 = iVar11;
        do {
          uVar2 = *puVar17;
          piVar19 = piVar18;
          if (uVar2 != 0) {
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
            puVar25 = *ppuVar28;
            uVar7 = *piVar29;
            uVar8 = *puVar25;
            uVar9 = puVar25[1];
            uVar6 = uVar2 + uVar7 + 1;
            uVar10 = puVar25[2];
            *ppuVar28 = puVar25 + ((int)uVar6 >> 3);
            *piVar29 = uVar6 & 7;
            piVar19 = piVar18 + 1;
            *piVar18 = (int)(((ulong)CONCAT21(CONCAT11(uVar8,uVar9),uVar10) << ((ulong)uVar7 & 0x3f)
                             & 0xffffff) >> ((ulong)(0x17 - uVar2) & 0x3f));
          }
          uVar2 = puVar17[1];
          piVar18 = piVar19;
          if (uVar2 != 0) {
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
            puVar25 = *ppuVar28;
            uVar7 = *piVar29;
            uVar8 = *puVar25;
            uVar9 = puVar25[1];
            uVar6 = uVar2 + uVar7 + 1;
            uVar10 = puVar25[2];
            *ppuVar28 = puVar25 + ((int)uVar6 >> 3);
            *piVar29 = uVar6 & 7;
            piVar18 = piVar19 + 1;
            *piVar19 = (int)(((ulong)CONCAT21(CONCAT11(uVar8,uVar9),uVar10) << ((ulong)uVar7 & 0x3f)
                             & 0xffffff) >> ((ulong)(0x17 - uVar2) & 0x3f));
          }
          iVar22 = iVar22 + -1;
          puVar17 = puVar17 + 2;
        } while (iVar22 != 0);
        if (iVar11 < 0x20) {
          puVar17 = local_260 + (ulong)(iVar11 - 1) * 2 + 2;
          goto LAB_003d4d98;
        }
        bVar1 = false;
      }
      piVar18 = aiStack_160;
      puVar17 = auStack_360;
      uVar16 = (ulong)(iVar11 - 1);
      if (iVar11 < 1) {
        puVar13 = local_260;
        pdVar24 = pdVar26;
        pdVar15 = pdVar3;
      }
      else {
        puVar13 = local_260;
        pdVar15 = pdVar3;
        do {
          uVar2 = *puVar13;
          dVar30 = 0.0;
          if (uVar2 == 0) {
            dVar31 = 0.0;
            piVar19 = piVar18;
            puVar20 = puVar17;
          }
          else {
            dVar31 = fr->muls[(long)(int)uVar2 + 1][*puVar17] *
                     (double)((-1 << (ulong)(uVar2 & 0x1f)) + *piVar18 + 1);
            piVar19 = piVar18 + 1;
            puVar20 = puVar17 + 1;
          }
          pdVar15[-0x20] = dVar31;
          uVar2 = puVar13[1];
          piVar18 = piVar19;
          puVar17 = puVar20;
          if (uVar2 != 0) {
            piVar18 = piVar19 + 1;
            puVar17 = puVar20 + 1;
            dVar30 = fr->muls[(long)(int)uVar2 + 1][*puVar20] *
                     (double)((-1 << (ulong)(uVar2 & 0x1f)) + *piVar19 + 1);
          }
          *pdVar15 = dVar30;
          iVar11 = iVar11 + -1;
          puVar13 = puVar13 + 2;
          pdVar15 = pdVar15 + 1;
        } while (iVar11 != 0);
        puVar13 = local_260 + uVar16 * 2 + 2;
        pdVar24 = pdVar26 + uVar16 + 1;
        pdVar15 = (double *)((long)(pdVar26 + 0x20) + (uVar16 + 1) * 8);
      }
                    /* Begin: inline void I_step_two(double[32] * fraction, uint * balloc, uint[32]
                       * scale_index, mpg123_handle * fr)
                       Unresolved local var: int[64] smpb@[DW_OP_breg31(sp): +592]
                       Unresolved local var: int i@[???]
                       Unresolved local var: uint * ba@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int * sample@[???]
                       Unresolved local var: uint * sca@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: double * f1@[???]
                       Unresolved local var: int jsbound@[???]
                       Unresolved local var: double * f0@[???] */
      if (bVar1) {
        do {
          uVar2 = *puVar13;
          if (uVar2 == 0) {
            *pdVar15 = 0.0;
            *pdVar24 = 0.0;
          }
          else {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: double samp@[???] */
            dVar30 = (double)((-1 << (ulong)(uVar2 & 0x1f)) + *piVar18 + 1);
            *pdVar24 = fr->muls[(long)(int)uVar2 + 1][*puVar17] * dVar30;
            puVar20 = puVar17 + 1;
            puVar17 = puVar17 + 2;
            *pdVar15 = fr->muls[(long)(int)uVar2 + 1][*puVar20] * dVar30;
            piVar18 = piVar18 + 1;
          }
          uVar2 = (int)uVar16 + 1;
          uVar16 = (ulong)uVar2;
          pdVar15 = pdVar15 + 1;
          pdVar24 = pdVar24 + 1;
          puVar13 = puVar13 + 1;
        } while ((int)uVar2 < 0x1f);
      }
      iVar11 = fr->down_sample_sblimit;
      lVar14 = (long)iVar11;
      if (iVar11 < 0x20) {
        lVar5 = lVar14;
        if (lVar14 < 0x20) {
          lVar5 = 0x1f;
        }
        uVar16 = (lVar5 + 1) - lVar14;
        if ((3 < uVar16) && (uVar21 = uVar16 & 0xfffffffffffffffc, uVar21 != 0)) {
          pdVar15 = pdVar3 + lVar14;
          uVar23 = uVar21;
          do {
            pdVar15[1] = 0.0;
            *pdVar15 = 0.0;
            pdVar15[3] = 0.0;
            pdVar15[2] = 0.0;
            pdVar15[-0x1f] = 0.0;
            pdVar15[-0x20] = 0.0;
            pdVar15[-0x1d] = 0.0;
            pdVar15[-0x1e] = 0.0;
            uVar23 = uVar23 - 4;
            pdVar15 = pdVar15 + 4;
          } while (uVar23 != 0);
          lVar14 = uVar21 + lVar14;
          if (uVar16 == uVar21) goto LAB_003d4fac;
        }
        do {
          (pdVar26 + lVar14)[0x20] = 0.0;
          pdVar26[lVar14] = 0.0;
          bVar1 = lVar14 < 0x1f;
          lVar14 = lVar14 + 1;
        } while (bVar1);
      }
    }
    else {
      lVar14 = 0;
      piVar18 = aiStack_160;
      do {
        iVar11 = *(int *)((long)local_260 + lVar14);
        piVar19 = piVar18;
        if (iVar11 != 0) {
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
          puVar25 = *ppuVar28;
          uVar6 = *piVar29;
          uVar8 = *puVar25;
          uVar9 = puVar25[1];
          uVar2 = iVar11 + uVar6 + 1;
          uVar10 = puVar25[2];
          *ppuVar28 = puVar25 + ((int)uVar2 >> 3);
          *piVar29 = uVar2 & 7;
          piVar19 = piVar18 + 1;
          *piVar18 = (int)(((ulong)CONCAT21(CONCAT11(uVar8,uVar9),uVar10) << ((ulong)uVar6 & 0x3f) &
                           0xffffff) >> ((ulong)(0x17 - iVar11) & 0x3f));
        }
        lVar14 = lVar14 + 4;
        piVar18 = piVar19;
      } while ((int)lVar14 != 0x80);
      lVar14 = 0;
      piVar18 = aiStack_160;
      puVar17 = auStack_360;
      do {
        uVar2 = local_260[lVar14];
        if (uVar2 == 0) {
          dVar30 = 0.0;
        }
        else {
          dVar30 = fr->muls[(long)(int)uVar2 + 1][*puVar17] *
                   (double)((-1 << (ulong)(uVar2 & 0x1f)) + *piVar18 + 1);
          piVar18 = piVar18 + 1;
          puVar17 = puVar17 + 1;
        }
        pdVar26[lVar14] = dVar30;
        lVar14 = lVar14 + 1;
      } while ((int)lVar14 != 0x20);
      iVar11 = fr->down_sample_sblimit;
      if (iVar11 < 0x20) {
        memset(pdVar26 + iVar11,0,(ulong)(0x1f - iVar11) * 8 + 8);
      }
    }
LAB_003d4fac:
    if (iVar4 == -1) {
      iVar11 = (*fr->synth_stereo)(pdVar26,pdVar3,fr);
    }
    else {
      iVar11 = (*fr->synth_mono)(pdVar26 + (long)iVar4 * 0x20,fr);
    }
    iVar27 = iVar27 + 1;
    iVar12 = iVar11 + iVar12;
    if (iVar27 == 0xc) {
      return iVar12;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d4764` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9410, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3d4768` | **LOAD** | `(unique, 0x10000d2b, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8)` | Load value from memory address |
| 2 | `0x3d4768` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb7f0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d4768` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d4768` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000d2b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d476c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3d476c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9454, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d4778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3d477c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3d477c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9418, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3d4780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x3d4784` | **CBRANCH** | `` | `(ram, 0x3d479c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3d478c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x3d478c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9458, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3d4790` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x3d4794` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x3d4798` | **BRANCH** | `` | `(ram, 0x3d47a0, 1)` | Unconditional jump to target address |
| 17 | `0x3d479c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 18 | `0x3d47a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 19 | `0x3d47a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3d47a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 21 | `0x3d47ac` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9414, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3d47b0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x3d47b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100004b9, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3d47b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000bc3, 4), (unique, 0x10000bc7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3d47b0` | **BOOL_AND** | `(unique, 0x100004b9, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 26 | `0x3d47b0` | **COPY** | `(unique, 0x10000bc3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 27 | `0x3d47b0` | **COPY** | `(unique, 0x10000bc7, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 28 | `0x3d47b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 29 | `0x3d47c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 4)` | Store value to memory address |
| 30 | `0x3d47c4` | **CBRANCH** | `` | `(ram, 0x3d4890, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3d47d0` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 32 | `0x3d47d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3d47d4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3d47d8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3d47dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 36 | `0x3d47dc` | **CBRANCH** | `` | `(ram, 0x3d4958, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3d47e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3d47e8` | **COPY** | `(unique, 0x10000d13, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 39 | `0x3d47ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 40 | `0x3d47ec` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x3d47ec` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3d47ec` | **MULTIEQUAL** | `(unique, 0x10000297, 4)` | `(unique, 0x10000d13, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3d47f0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 44 | `0x3d47f4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000297, 4), (const, 0xffffffff, 4)` | Integer addition |
| 45 | `0x3d47f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x3d47fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 47 | `0x3d4800` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3d4800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x3d4804` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000d5b, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 50 | `0x3d4804` | **CAST** | `(unique, 0x10000d5b, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 51 | `0x3d4808` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x3d4808` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3d480c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3d480c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x3d4810` | **PIECE** | `(unique, 0x10000453, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 56 | `0x3d4814` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 57 | `0x3d4818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 58 | `0x3d481c` | **PIECE** | `(unique, 0x10000455, 3)` | `(unique, 0x10000453, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 59 | `0x3d4820` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 60 | `0x3d4820` | **INT_LEFT** | `(register, 0x4078, 4)` | `(unique, 0x10000458, 4), (unique, 0x4f500, 8)` | Left bit shift |
| 61 | `0x3d4824` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4078, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x3d4824` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 63 | `0x3d4824` | **INT_ZEXT** | `(unique, 0x10000458, 4)` | `(unique, 0x10000455, 3)` | Zero-extend integer to a larger bit-width |
| 64 | `0x3d4828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 65 | `0x3d482c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 66 | `0x3d4830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 67 | `0x3d4830` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x3d4834` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 69 | `0x3d4838` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 70 | `0x3d483c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 71 | `0x3d4840` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3d4840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x3d4844` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000d5f, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 74 | `0x3d4844` | **CAST** | `(unique, 0x10000d5f, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 75 | `0x3d4848` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x3d4848` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3d484c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3d484c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x3d4850` | **PIECE** | `(unique, 0x1000045c, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 80 | `0x3d4854` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 81 | `0x3d4858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 82 | `0x3d485c` | **PIECE** | `(unique, 0x1000045e, 3)` | `(unique, 0x1000045c, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 83 | `0x3d4860` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4080, 8), (const, 0x3f, 8)` | Bitwise AND |
| 84 | `0x3d4860` | **INT_LEFT** | `(register, 0x4078, 4)` | `(unique, 0x10000461, 4), (unique, 0x4f500, 8)` | Left bit shift |
| 85 | `0x3d4864` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4078, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x3d4864` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 87 | `0x3d4864` | **INT_ZEXT** | `(unique, 0x10000461, 4)` | `(unique, 0x1000045e, 3)` | Zero-extend integer to a larger bit-width |
| 88 | `0x3d4868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 89 | `0x3d486c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 90 | `0x3d486c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3d4870` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3d4874` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x3d4874` | **CBRANCH** | `` | `(ram, 0x3d47ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3d487c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 95 | `0x3d487c` | **CBRANCH** | `` | `(ram, 0x3d49b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3d4888` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3d4888` | **INT_MULT** | `(unique, 0x10000b53, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 98 | `0x3d4888` | **INT_ADD** | `(unique, 0x10000b5b, 8)` | `(unique, 0x10000b53, 8), (const, 0x2, 8)` | Integer addition |
| 99 | `0x3d4888` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009eb, 8), (unique, 0x10000b5b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3d488c` | **BRANCH** | `` | `(ram, 0x3d495c, 1)` | Unconditional jump to target address |
| 101 | `0x3d488c` | **COPY** | `(unique, 0x10000cf3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 102 | `0x3d4898` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x3d489c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3d48a0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3d48a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 106 | `0x3d48a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x3d48a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3d48ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 109 | `0x3d48b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 110 | `0x3d48b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 111 | `0x3d48b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3d48b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x3d48bc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000d33, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 114 | `0x3d48bc` | **CAST** | `(unique, 0x10000d33, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 115 | `0x3d48c0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x3d48c0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3d48c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3d48c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x3d48c8` | **PIECE** | `(unique, 0x10000465, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 120 | `0x3d48cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 121 | `0x3d48d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 122 | `0x3d48d4` | **PIECE** | `(unique, 0x10000467, 3)` | `(unique, 0x10000465, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 123 | `0x3d48d8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4058, 8), (const, 0x3f, 8)` | Bitwise AND |
| 124 | `0x3d48d8` | **INT_LEFT** | `(register, 0x4050, 4)` | `(unique, 0x1000046a, 4), (unique, 0x4f500, 8)` | Left bit shift |
| 125 | `0x3d48dc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4050, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x3d48dc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 127 | `0x3d48dc` | **INT_ZEXT** | `(unique, 0x1000046a, 4)` | `(unique, 0x10000467, 3)` | Zero-extend integer to a larger bit-width |
| 128 | `0x3d48e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 129 | `0x3d48e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 130 | `0x3d48e4` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3d48e4` | **INT_ADD** | `(unique, 0x10000d3f, 8)` | `(unique, 0x10000d37, 8), (register, 0x4040, 8)` | Integer addition |
| 132 | `0x3d48e4` | **CAST** | `(unique, 0x10000d37, 8)` | `(unique, 0x1000055b, 8)` | Type cast without changing bit representation |
| 133 | `0x3d48e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000d3f, 8)` | Type cast without changing bit representation |
| 134 | `0x3d48e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 135 | `0x3d48ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x80, 4)` | Integer inequality comparison (!=) |
| 136 | `0x3d48ec` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x3d48f0` | **CBRANCH** | `` | `(ram, 0x3d48a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3d48f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 139 | `0x3d48f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffca0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3d48fc` | **COPY** | `(unique, 0x10000c63, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 141 | `0x3d4900` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 142 | `0x3d4900` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3d4900` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000c63, 8), (unique, 0x10000c6b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3d4900` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3d4900` | **INT_ADD** | `(unique, 0x10000d4f, 8)` | `(unique, 0x10000d47, 8), (register, 0x4040, 8)` | Integer addition |
| 146 | `0x3d4900` | **CAST** | `(unique, 0x10000d47, 8)` | `(unique, 0x10000583, 8)` | Type cast without changing bit representation |
| 147 | `0x3d4900` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000d4f, 8)` | Type cast without changing bit representation |
| 148 | `0x3d4904` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x3d4904` | **CBRANCH** | `` | `(ram, 0x3d4948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3d4904` | **COPY** | `(unique, 0x10000c5b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 151 | `0x3d4908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 152 | `0x3d4908` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x3d490c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 154 | `0x3d4910` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer addition |
| 155 | `0x3d4914` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 156 | `0x3d4918` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3d4918` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 158 | `0x3d491c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000d57, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 159 | `0x3d491c` | **CAST** | `(unique, 0x10000d57, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 160 | `0x3d4920` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 161 | `0x3d4920` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3d4924` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x3d4924` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x3d4928` | **PIECE** | `(unique, 0x1000046e, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 165 | `0x3d492c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 166 | `0x3d4930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 167 | `0x3d4934` | **PIECE** | `(unique, 0x10000470, 3)` | `(unique, 0x1000046e, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 168 | `0x3d4938` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 169 | `0x3d4938` | **INT_LEFT** | `(register, 0x4058, 4)` | `(unique, 0x10000473, 4), (unique, 0x4f500, 8)` | Left bit shift |
| 170 | `0x3d493c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4058, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x3d493c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3f, 4)` | Bitwise AND |
| 172 | `0x3d493c` | **INT_ZEXT** | `(unique, 0x10000473, 4)` | `(unique, 0x10000470, 3)` | Zero-extend integer to a larger bit-width |
| 173 | `0x3d4940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 174 | `0x3d4944` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 175 | `0x3d4944` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3d4948` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 177 | `0x3d4948` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000c5b, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3d494c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x80, 4)` | Integer inequality comparison (!=) |
| 179 | `0x3d494c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x3d4950` | **CBRANCH** | `` | `(ram, 0x3d4900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x3d4950` | **COPY** | `(unique, 0x10000c6b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 182 | `0x3d4958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3d495c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 184 | `0x3d495c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 185 | `0x3d495c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3d495c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000cf3, 8), (unique, 0x10000cfb, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3d4960` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 188 | `0x3d4964` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 189 | `0x3d4964` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x3d4964` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x3d496c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 192 | `0x3d4970` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 193 | `0x3d4974` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3d4974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x3d4978` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000d63, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 196 | `0x3d4978` | **CAST** | `(unique, 0x10000d63, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 197 | `0x3d497c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 198 | `0x3d497c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3d4980` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3d4980` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x3d4984` | **PIECE** | `(unique, 0x10000477, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 202 | `0x3d4988` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 203 | `0x3d498c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 204 | `0x3d4990` | **PIECE** | `(unique, 0x10000479, 3)` | `(unique, 0x10000477, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 205 | `0x3d4994` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4070, 8), (const, 0x3f, 8)` | Bitwise AND |
| 206 | `0x3d4994` | **INT_LEFT** | `(register, 0x4068, 4)` | `(unique, 0x1000047c, 4), (unique, 0x4f500, 8)` | Left bit shift |
| 207 | `0x3d4998` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4068, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x3d4998` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 209 | `0x3d4998` | **INT_ZEXT** | `(unique, 0x1000047c, 4)` | `(unique, 0x10000479, 3)` | Zero-extend integer to a larger bit-width |
| 210 | `0x3d499c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 211 | `0x3d49a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 212 | `0x3d49a0` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3d49a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d67, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 214 | `0x3d49a4` | **CBRANCH** | `` | `(ram, 0x3d495c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3d49a4` | **COPY** | `(unique, 0x10000cfb, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 216 | `0x3d49a4` | **CAST** | `(unique, 0x10000d67, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 217 | `0x3d49a8` | **COPY** | `(unique, 0x100004c3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 218 | `0x3d49ac` | **BRANCH** | `` | `(ram, 0x3d49b4, 1)` | Unconditional jump to target address |
| 219 | `0x3d49b0` | **COPY** | `(unique, 0x100004c2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 220 | `0x3d49b4` | **MULTIEQUAL** | `(unique, 0x100004c0, 1)` | `(unique, 0x100004c3, 1), (unique, 0x100004c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3d49b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffca0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3d49b8` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 223 | `0x3d49b8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 224 | `0x3d49bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 225 | `0x3d49bc` | **CBRANCH** | `` | `(ram, 0x3d4a84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 226 | `0x3d49c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3d49cc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3d49d0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3d49d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 230 | `0x3d49d8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3d49d8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3d49d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3d49dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 234 | `0x3d49dc` | **CBRANCH** | `` | `(ram, 0x3d4a20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3d49dc` | **COPY** | `(unique, 0x10000ccb, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 236 | `0x3d49e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 237 | `0x3d49e0` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 238 | `0x3d49e4` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 239 | `0x3d49e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer addition |
| 240 | `0x3d49ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 241 | `0x3d49f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3d49f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 243 | `0x3d49f4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000d6b, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 244 | `0x3d49f4` | **CAST** | `(unique, 0x10000d6b, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 245 | `0x3d49f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 246 | `0x3d49f8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4080, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x3d49fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x3d49fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 249 | `0x3d4a00` | **PIECE** | `(unique, 0x10000480, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 250 | `0x3d4a04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 251 | `0x3d4a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 252 | `0x3d4a0c` | **PIECE** | `(unique, 0x10000482, 3)` | `(unique, 0x10000480, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 253 | `0x3d4a10` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4088, 8), (const, 0x3f, 8)` | Bitwise AND |
| 254 | `0x3d4a10` | **INT_LEFT** | `(register, 0x4080, 4)` | `(unique, 0x10000485, 4), (unique, 0x4f500, 8)` | Left bit shift |
| 255 | `0x3d4a14` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4080, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 256 | `0x3d4a14` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3f, 4)` | Bitwise AND |
| 257 | `0x3d4a14` | **INT_ZEXT** | `(unique, 0x10000485, 4)` | `(unique, 0x10000482, 3)` | Zero-extend integer to a larger bit-width |
| 258 | `0x3d4a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 259 | `0x3d4a1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 260 | `0x3d4a1c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3d4a20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x3d4a20` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000ccb, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3d4a20` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x3d4a24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 265 | `0x3d4a24` | **CBRANCH** | `` | `(ram, 0x3d4a68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 266 | `0x3d4a24` | **COPY** | `(unique, 0x10000c9b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 267 | `0x3d4a28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 268 | `0x3d4a28` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 269 | `0x3d4a2c` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 270 | `0x3d4a30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer addition |
| 271 | `0x3d4a34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 272 | `0x3d4a38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3d4a38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 274 | `0x3d4a3c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000d6f, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 275 | `0x3d4a3c` | **CAST** | `(unique, 0x10000d6f, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 276 | `0x3d4a40` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 277 | `0x3d4a40` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4080, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x3d4a44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x3d4a44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 280 | `0x3d4a48` | **PIECE** | `(unique, 0x10000489, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 281 | `0x3d4a4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 282 | `0x3d4a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 283 | `0x3d4a54` | **PIECE** | `(unique, 0x1000048b, 3)` | `(unique, 0x10000489, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 284 | `0x3d4a58` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4088, 8), (const, 0x3f, 8)` | Bitwise AND |
| 285 | `0x3d4a58` | **INT_LEFT** | `(register, 0x4080, 4)` | `(unique, 0x1000048e, 4), (unique, 0x4f500, 8)` | Left bit shift |
| 286 | `0x3d4a5c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4080, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x3d4a5c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3f, 4)` | Bitwise AND |
| 288 | `0x3d4a5c` | **INT_ZEXT** | `(unique, 0x1000048e, 4)` | `(unique, 0x1000048b, 3)` | Zero-extend integer to a larger bit-width |
| 289 | `0x3d4a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 290 | `0x3d4a64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 291 | `0x3d4a64` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x3d4a68` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 293 | `0x3d4a68` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000c9b, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3d4a6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x3d4a70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 296 | `0x3d4a70` | **CBRANCH** | `` | `(ram, 0x3d49d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 297 | `0x3d4a7c` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3d4a7c` | **INT_MULT** | `(unique, 0x10000b6b, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 299 | `0x3d4a7c` | **INT_ADD** | `(unique, 0x10000b73, 8)` | `(unique, 0x10000b6b, 8), (const, 0x2, 8)` | Integer addition |
| 300 | `0x3d4a7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a0b, 8), (unique, 0x10000b73, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x3d4a80` | **BRANCH** | `` | `(ram, 0x3d4a88, 1)` | Unconditional jump to target address |
| 302 | `0x3d4a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3d4a88` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3d4a88` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3d4a90` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3d4a94` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3d4a98` | **CBRANCH** | `` | `(ram, 0x3d4b38, 1), (unique, 0x100004c0, 1)` | Conditional branch based on boolean condition |
| 308 | `0x3d4a98` | **COPY** | `(unique, 0x10000c03, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 309 | `0x3d4a98` | **COPY** | `(unique, 0x10000cbb, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 310 | `0x3d4a9c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 311 | `0x3d4a9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000c03, 8), (unique, 0x10000c0b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3d4a9c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3d4a9c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000cbb, 8), (unique, 0x10000cc3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3d4a9c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x3d4aa0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 316 | `0x3d4aa0` | **CBRANCH** | `` | `(ram, 0x3d4b2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 317 | `0x3d4aa0` | **COPY** | `(unique, 0x10000cb3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 318 | `0x3d4aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 319 | `0x3d4aa4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 320 | `0x3d4aa8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 321 | `0x3d4aac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer addition |
| 322 | `0x3d4ab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 323 | `0x3d4ab4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x3d4ab4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 325 | `0x3d4ab8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000d73, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 326 | `0x3d4ab8` | **CAST** | `(unique, 0x10000d73, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 327 | `0x3d4abc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 328 | `0x3d4abc` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3d4ac0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x3d4ac0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 331 | `0x3d4ac4` | **PIECE** | `(unique, 0x10000492, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 332 | `0x3d4ac8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 333 | `0x3d4acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 334 | `0x3d4ad0` | **PIECE** | `(unique, 0x10000494, 3)` | `(unique, 0x10000492, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 335 | `0x3d4ad4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 336 | `0x3d4ad4` | **INT_LEFT** | `(register, 0x4058, 4)` | `(unique, 0x10000497, 4), (unique, 0x4f500, 8)` | Left bit shift |
| 337 | `0x3d4ad8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4058, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 338 | `0x3d4ad8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3f, 4)` | Bitwise AND |
| 339 | `0x3d4ad8` | **INT_ZEXT** | `(unique, 0x10000497, 4)` | `(unique, 0x10000494, 3)` | Zero-extend integer to a larger bit-width |
| 340 | `0x3d4adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 341 | `0x3d4ae0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 342 | `0x3d4ae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 343 | `0x3d4ae4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 344 | `0x3d4ae8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 345 | `0x3d4aec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer addition |
| 346 | `0x3d4af0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 347 | `0x3d4af4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x3d4af4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 349 | `0x3d4af8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000d77, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 350 | `0x3d4af8` | **CAST** | `(unique, 0x10000d77, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 351 | `0x3d4afc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 352 | `0x3d4afc` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x3d4b00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x3d4b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 355 | `0x3d4b04` | **PIECE** | `(unique, 0x1000049b, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 356 | `0x3d4b08` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 357 | `0x3d4b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 358 | `0x3d4b10` | **PIECE** | `(unique, 0x1000049d, 3)` | `(unique, 0x1000049b, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 359 | `0x3d4b14` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 360 | `0x3d4b14` | **INT_LEFT** | `(register, 0x4058, 4)` | `(unique, 0x100004a0, 4), (unique, 0x4f500, 8)` | Left bit shift |
| 361 | `0x3d4b18` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4058, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 362 | `0x3d4b18` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3f, 4)` | Bitwise AND |
| 363 | `0x3d4b18` | **INT_ZEXT** | `(unique, 0x100004a0, 4)` | `(unique, 0x1000049d, 3)` | Zero-extend integer to a larger bit-width |
| 364 | `0x3d4b1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x3d4b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 366 | `0x3d4b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 367 | `0x3d4b24` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x3d4b2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 369 | `0x3d4b2c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 370 | `0x3d4b2c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x3d4b2c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000cb3, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3d4b34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d7b, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 373 | `0x3d4b34` | **CBRANCH** | `` | `(ram, 0x3d4a9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 374 | `0x3d4b34` | **COPY** | `(unique, 0x10000c0b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 375 | `0x3d4b34` | **COPY** | `(unique, 0x10000cc3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 376 | `0x3d4b34` | **CAST** | `(unique, 0x10000d7b, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 377 | `0x3d4b38` | **PTRSUB** | `(register, 0x40d8, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3d4b38` | **PTRSUB** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x3d4b38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x3d4b4c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9420, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x3d4b58` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x93f8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x3d4b5c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 383 | `0x3d4b64` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9400, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x3d4b68` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 385 | `0x3d4b6c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 386 | `0x3d4b84` | **INT_MULT** | `(unique, 0x10000a23, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Integer multiplication |
| 387 | `0x3d4b84` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (unique, 0x10000a23, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x3d4b90` | **BRANCH** | `` | `(ram, 0x3d4ba8, 1)` | Unconditional jump to target address |
| 389 | `0x3d4b98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3d4ba0` | **CBRANCH** | `` | `(ram, 0x3d4ec4, 1), (unique, 0x10000185, 1)` | Conditional branch based on boolean condition |
| 391 | `0x3d4ba0` | **MULTIEQUAL** | `(unique, 0x100009ab, 8)` | `(unique, 0x10000d1b, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x3d4ba0` | **MULTIEQUAL** | `(unique, 0x100009b3, 8)` | `(unique, 0x10000d23, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3d4ba0` | **MULTIEQUAL** | `(unique, 0x100009bb, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x3d4ba0` | **MULTIEQUAL** | `(unique, 0x100009c3, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x3d4ba0` | **MULTIEQUAL** | `(unique, 0x100009cb, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3d4ba0` | **COPY** | `(unique, 0x10000bf3, 8)` | `(unique, 0x100009cb, 8)` | Direct copy/assignment of a value |
| 397 | `0x3d4ba0` | **COPY** | `(unique, 0x10000d1b, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 398 | `0x3d4ba0` | **COPY** | `(unique, 0x10000d23, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 399 | `0x3d4ba8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3d4ba8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x3d4bac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 402 | `0x3d4bb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 403 | `0x3d4bb4` | **CBRANCH** | `` | `(ram, 0x3d4ca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 404 | `0x3d4bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x3d4bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 406 | `0x3d4bc8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 407 | `0x3d4bc8` | **CBRANCH** | `` | `(ram, 0x3d4d94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 408 | `0x3d4bcc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 409 | `0x3d4bcc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 410 | `0x3d4bd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x3d4bd8` | **COPY** | `(unique, 0x10000d17, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 412 | `0x3d4bdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 413 | `0x3d4bdc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x3d4bdc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x3d4bdc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000d17, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x3d4be0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 417 | `0x3d4be0` | **CBRANCH** | `` | `(ram, 0x3d4c30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 418 | `0x3d4be0` | **COPY** | `(unique, 0x10000c3b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 419 | `0x3d4be4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 420 | `0x3d4be8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 421 | `0x3d4be8` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 422 | `0x3d4bec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 423 | `0x3d4bf0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x3d4bf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 425 | `0x3d4bf4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 426 | `0x3d4bf8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 427 | `0x3d4bfc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x17, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 428 | `0x3d4bfc` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 429 | `0x3d4c00` | **PIECE** | `(unique, 0x100004a4, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 430 | `0x3d4c04` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000d97, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 431 | `0x3d4c04` | **CAST** | `(unique, 0x10000d97, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 432 | `0x3d4c08` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 433 | `0x3d4c08` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x3d4c0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x3d4c0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 436 | `0x3d4c10` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 437 | `0x3d4c14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 438 | `0x3d4c18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 439 | `0x3d4c1c` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100004a6, 3)` | Zero-extend integer to a larger bit-width |
| 440 | `0x3d4c1c` | **PIECE** | `(unique, 0x100004a6, 3)` | `(unique, 0x100004a4, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 441 | `0x3d4c20` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 442 | `0x3d4c20` | **INT_LEFT** | `(register, 0x4070, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 443 | `0x3d4c24` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 444 | `0x3d4c28` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4068, 8), (const, 0x3f, 8)` | Bitwise AND |
| 445 | `0x3d4c28` | **INT_RIGHT** | `(register, 0x4068, 8)` | `(register, 0x4070, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 446 | `0x3d4c2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4068, 4)` | Store value to memory address |
| 447 | `0x3d4c2c` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 448 | `0x3d4c2c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x3d4c30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 450 | `0x3d4c30` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000c3b, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x3d4c30` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x3d4c34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 453 | `0x3d4c34` | **CBRANCH** | `` | `(ram, 0x3d4c84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 454 | `0x3d4c34` | **COPY** | `(unique, 0x10000c1b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 455 | `0x3d4c38` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 456 | `0x3d4c3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 457 | `0x3d4c3c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 458 | `0x3d4c40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 459 | `0x3d4c44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x3d4c44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 461 | `0x3d4c48` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 462 | `0x3d4c4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 463 | `0x3d4c50` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x17, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 464 | `0x3d4c50` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 465 | `0x3d4c54` | **PIECE** | `(unique, 0x100004a9, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 466 | `0x3d4c58` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000d9b, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 467 | `0x3d4c58` | **CAST** | `(unique, 0x10000d9b, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 468 | `0x3d4c5c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 469 | `0x3d4c5c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x3d4c60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x3d4c60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 472 | `0x3d4c64` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 473 | `0x3d4c68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 474 | `0x3d4c6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 475 | `0x3d4c70` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100004ab, 3)` | Zero-extend integer to a larger bit-width |
| 476 | `0x3d4c70` | **PIECE** | `(unique, 0x100004ab, 3)` | `(unique, 0x100004a9, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 477 | `0x3d4c74` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 478 | `0x3d4c74` | **INT_LEFT** | `(register, 0x4070, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 479 | `0x3d4c78` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 480 | `0x3d4c7c` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4068, 8), (const, 0x3f, 8)` | Bitwise AND |
| 481 | `0x3d4c7c` | **INT_RIGHT** | `(register, 0x4068, 8)` | `(register, 0x4070, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 482 | `0x3d4c80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4068, 4)` | Store value to memory address |
| 483 | `0x3d4c80` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 484 | `0x3d4c80` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x3d4c84` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 486 | `0x3d4c84` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000c1b, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3d4c88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x3d4c8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 489 | `0x3d4c8c` | **CBRANCH** | `` | `(ram, 0x3d4bdc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 490 | `0x3d4c94` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 491 | `0x3d4c94` | **CBRANCH** | `` | `(ram, 0x3d4e04, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 492 | `0x3d4c9c` | **PTRSUB** | `(unique, 0x10000a43, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x3d4c9c` | **INT_MULT** | `(unique, 0x10000b83, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 494 | `0x3d4c9c` | **INT_ADD** | `(unique, 0x10000b8b, 8)` | `(unique, 0x10000b83, 8), (const, 0x2, 8)` | Integer addition |
| 495 | `0x3d4c9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a43, 8), (unique, 0x10000b8b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x3d4ca0` | **BRANCH** | `` | `(ram, 0x3d4d98, 1)` | Unconditional jump to target address |
| 497 | `0x3d4ca4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 498 | `0x3d4ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x3d4ca8` | **COPY** | `(unique, 0x10000c4b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 500 | `0x3d4cac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 501 | `0x3d4cac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x3d4cac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000c4b, 8), (unique, 0x10000c53, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x3d4cac` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x3d4cac` | **INT_ADD** | `(unique, 0x10000d87, 8)` | `(unique, 0x10000d7f, 8), (register, 0x4040, 8)` | Integer addition |
| 505 | `0x3d4cac` | **CAST** | `(unique, 0x10000d7f, 8)` | `(unique, 0x100006c3, 8)` | Type cast without changing bit representation |
| 506 | `0x3d4cac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000d87, 8)` | Type cast without changing bit representation |
| 507 | `0x3d4cb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 508 | `0x3d4cb0` | **CBRANCH** | `` | `(ram, 0x3d4d00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 509 | `0x3d4cb0` | **COPY** | `(unique, 0x10000c43, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 510 | `0x3d4cb4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 511 | `0x3d4cb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 512 | `0x3d4cb8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 513 | `0x3d4cbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 514 | `0x3d4cc0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x3d4cc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 516 | `0x3d4cc4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 517 | `0x3d4cc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 518 | `0x3d4ccc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x17, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 519 | `0x3d4ccc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 520 | `0x3d4cd0` | **PIECE** | `(unique, 0x100004ae, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 521 | `0x3d4cd4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000d8f, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 522 | `0x3d4cd4` | **CAST** | `(unique, 0x10000d8f, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 523 | `0x3d4cd8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 524 | `0x3d4cd8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x3d4cdc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x3d4cdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 527 | `0x3d4ce0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 528 | `0x3d4ce4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 529 | `0x3d4ce8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 530 | `0x3d4cec` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100004b0, 3)` | Zero-extend integer to a larger bit-width |
| 531 | `0x3d4cec` | **PIECE** | `(unique, 0x100004b0, 3)` | `(unique, 0x100004ae, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 532 | `0x3d4cf0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 533 | `0x3d4cf0` | **INT_LEFT** | `(register, 0x4058, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 534 | `0x3d4cf4` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 535 | `0x3d4cf8` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 536 | `0x3d4cf8` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 537 | `0x3d4cfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 4)` | Store value to memory address |
| 538 | `0x3d4cfc` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 539 | `0x3d4cfc` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x3d4d00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 541 | `0x3d4d00` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000c43, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x3d4d04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x80, 4)` | Integer inequality comparison (!=) |
| 543 | `0x3d4d04` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 544 | `0x3d4d08` | **CBRANCH** | `` | `(ram, 0x3d4cac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 545 | `0x3d4d08` | **COPY** | `(unique, 0x10000c53, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 546 | `0x3d4d0c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 547 | `0x3d4d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x3d4d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffca0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x3d4d18` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 550 | `0x3d4d18` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000d93, 4)` | Sign-extend integer to a larger bit-width |
| 551 | `0x3d4d18` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x3d4d18` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x3d4d18` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x3d4d18` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x3d4d18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006f3, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x3d4d18` | **CAST** | `(unique, 0x10000d93, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 557 | `0x3d4d1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 558 | `0x3d4d1c` | **CBRANCH** | `` | `(ram, 0x3d4d50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 559 | `0x3d4d20` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 560 | `0x3d4d20` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x3d4d24` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 562 | `0x3d4d24` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 563 | `0x3d4d24` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x3d4d30` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x4d100, 4), (const, 0x1f, 4)` | Bitwise AND |
| 565 | `0x3d4d30` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 566 | `0x3d4d30` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0xffffffff, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 567 | `0x3d4d38` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 568 | `0x3d4d38` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x3d4d38` | **INT_ADD** | `(unique, 0x10000a5b, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 570 | `0x3d4d38` | **PTRADD** | `(unique, 0x10000a63, 8)` | `(unique, 0x1000072b, 8), (unique, 0x10000a5b, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x3d4d38` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(unique, 0x10000a63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x3d4d38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a6b, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x3d4d3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4f200, 4), (unique, 0x49300, 4)` | Integer addition |
| 574 | `0x3d4d40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 575 | `0x3d4d44` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x22f00, 4)` | P-code operation |
| 576 | `0x3d4d48` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 577 | `0x3d4d4c` | **BRANCH** | `` | `(ram, 0x3d4d54, 1)` | Unconditional jump to target address |
| 578 | `0x3d4d4c` | **COPY** | `(unique, 0x10000c13, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 579 | `0x3d4d4c` | **COPY** | `(unique, 0x10000c7b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 580 | `0x3d4d50` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 581 | `0x3d4d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 582 | `0x3d4d54` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000c13, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x3d4d54` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000c7b, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x3d4d54` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x3d4d54` | **PTRADD** | `(unique, 0x284b00, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x3d4d58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 587 | `0x3d4d5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 588 | `0x3d4d5c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 589 | `0x3d4d60` | **CBRANCH** | `` | `(ram, 0x3d4d18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 590 | `0x3d4d68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 591 | `0x3d4d68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 592 | `0x3d4d70` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 593 | `0x3d4d70` | **CBRANCH** | `` | `(ram, 0x3d4fac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 594 | `0x3d4d78` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x3d4d7c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1f, 4), (unique, 0x4cd00, 4)` | Integer subtraction |
| 596 | `0x3d4d7c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 597 | `0x3d4d80` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 598 | `0x3d4d84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 599 | `0x3d4d8c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 600 | `0x3d4d90` | **BRANCH** | `` | `(ram, 0x3d4fac, 1)` | Unconditional jump to target address |
| 601 | `0x3d4d94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x3d4d98` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 603 | `0x3d4d98` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x3d4d98` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3d4d98` | **COPY** | `(unique, 0x10000c2b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 606 | `0x3d4d98` | **COPY** | `(unique, 0x10000ca3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 607 | `0x3d4d9c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 608 | `0x3d4d9c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000c2b, 8), (unique, 0x10000c33, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3d4d9c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000ca3, 8), (unique, 0x10000cab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3d4d9c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x3d4d9c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x3d4da0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 613 | `0x3d4da0` | **CBRANCH** | `` | `(ram, 0x3d4df0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 614 | `0x3d4da0` | **COPY** | `(unique, 0x10000c23, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 615 | `0x3d4da4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 616 | `0x3d4da8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 617 | `0x3d4da8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 618 | `0x3d4dac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 619 | `0x3d4db0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x3d4db0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 621 | `0x3d4db4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | Integer addition |
| 622 | `0x3d4db8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 623 | `0x3d4dbc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x17, 4), (unique, 0x49300, 4)` | Integer subtraction |
| 624 | `0x3d4dbc` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 625 | `0x3d4dc0` | **PIECE** | `(unique, 0x100004b3, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 626 | `0x3d4dc4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000d9f, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 627 | `0x3d4dc4` | **CAST** | `(unique, 0x10000d9f, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 628 | `0x3d4dc8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 629 | `0x3d4dc8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x3d4dcc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x3d4dcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 632 | `0x3d4dd0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 633 | `0x3d4dd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 634 | `0x3d4dd8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 635 | `0x3d4ddc` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100004b5, 3)` | Zero-extend integer to a larger bit-width |
| 636 | `0x3d4ddc` | **PIECE** | `(unique, 0x100004b5, 3)` | `(unique, 0x100004b3, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 637 | `0x3d4de0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4070, 8), (const, 0x3f, 8)` | Bitwise AND |
| 638 | `0x3d4de0` | **INT_LEFT** | `(register, 0x4068, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 639 | `0x3d4de4` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 640 | `0x3d4de8` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 641 | `0x3d4de8` | **INT_RIGHT** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 642 | `0x3d4dec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4060, 4)` | Store value to memory address |
| 643 | `0x3d4dec` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 644 | `0x3d4dec` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x3d4df0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 646 | `0x3d4df0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000c23, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x3d4df8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 648 | `0x3d4df8` | **CBRANCH** | `` | `(ram, 0x3d4d9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 649 | `0x3d4df8` | **COPY** | `(unique, 0x10000c33, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 650 | `0x3d4df8` | **COPY** | `(unique, 0x10000cab, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 651 | `0x3d4dfc` | **COPY** | `(unique, 0x1000018a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 652 | `0x3d4e00` | **BRANCH** | `` | `(ram, 0x3d4e08, 1)` | Unconditional jump to target address |
| 653 | `0x3d4e04` | **COPY** | `(unique, 0x10000188, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 654 | `0x3d4e08` | **MULTIEQUAL** | `(unique, 0x10000185, 1)` | `(unique, 0x1000018a, 1), (unique, 0x10000188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x3d4e08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x3d4e0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffca0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x3d4e10` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 658 | `0x3d4e10` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 659 | `0x3d4e14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 660 | `0x3d4e14` | **CBRANCH** | `` | `(ram, 0x3d4b94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 661 | `0x3d4e1c` | **INT_MULT** | `(register, 0x4070, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 662 | `0x3d4e20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x3d4e24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer addition |
| 664 | `0x3d4e24` | **COPY** | `(unique, 0x10000d03, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 665 | `0x3d4e28` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 666 | `0x3d4e28` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x10000da3, 4)` | Sign-extend integer to a larger bit-width |
| 667 | `0x3d4e28` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x3d4e28` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x3d4e28` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x3d4e28` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000d03, 8), (unique, 0x10000d0b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x3d4e28` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x3d4e28` | **CAST** | `(unique, 0x10000da3, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 673 | `0x3d4e2c` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 674 | `0x3d4e30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 675 | `0x3d4e30` | **CBRANCH** | `` | `(ram, 0x3d4e64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 676 | `0x3d4e34` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 677 | `0x3d4e34` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x3d4e38` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 679 | `0x3d4e38` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 680 | `0x3d4e38` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x3d4e44` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 682 | `0x3d4e44` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 683 | `0x3d4e44` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0xffffffff, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 684 | `0x3d4e4c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 685 | `0x3d4e4c` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x3d4e4c` | **INT_ADD** | `(unique, 0x10000a8b, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 687 | `0x3d4e4c` | **PTRADD** | `(unique, 0x10000a93, 8)` | `(unique, 0x100007b3, 8), (unique, 0x10000a8b, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x3d4e4c` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(unique, 0x10000a93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x3d4e4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a9b, 8), (register, 0x4090, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x3d4e50` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4f200, 4), (unique, 0x49300, 4)` | Integer addition |
| 691 | `0x3d4e54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 692 | `0x3d4e58` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x22f00, 4)` | P-code operation |
| 693 | `0x3d4e5c` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 694 | `0x3d4e60` | **BRANCH** | `` | `(ram, 0x3d4e68, 1)` | Unconditional jump to target address |
| 695 | `0x3d4e60` | **COPY** | `(unique, 0x10000c83, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 696 | `0x3d4e60` | **COPY** | `(unique, 0x10000cdb, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 697 | `0x3d4e64` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 698 | `0x3d4e64` | **COPY** | `(unique, 0x10000c8b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 699 | `0x3d4e64` | **COPY** | `(unique, 0x10000ce3, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 700 | `0x3d4e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 701 | `0x3d4e68` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000c83, 8), (unique, 0x10000c8b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x3d4e68` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000cdb, 8), (unique, 0x10000ce3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x3d4e68` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x3d4e68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffe0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x3d4e6c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 706 | `0x3d4e6c` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x10000da7, 4)` | Sign-extend integer to a larger bit-width |
| 707 | `0x3d4e6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x3d4e6c` | **CAST** | `(unique, 0x10000da7, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 709 | `0x3d4e70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 710 | `0x3d4e70` | **CBRANCH** | `` | `(ram, 0x3d4ea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 711 | `0x3d4e70` | **COPY** | `(unique, 0x10000c73, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 712 | `0x3d4e70` | **COPY** | `(unique, 0x10000cd3, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 713 | `0x3d4e74` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 714 | `0x3d4e74` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x3d4e78` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 716 | `0x3d4e78` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 717 | `0x3d4e78` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x3d4e84` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 719 | `0x3d4e84` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 720 | `0x3d4e84` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0xffffffff, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 721 | `0x3d4e8c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 722 | `0x3d4e8c` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x3d4e8c` | **INT_ADD** | `(unique, 0x10000aab, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 724 | `0x3d4e8c` | **PTRADD** | `(unique, 0x10000ab3, 8)` | `(unique, 0x10000803, 8), (unique, 0x10000aab, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 725 | `0x3d4e8c` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(unique, 0x10000ab3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x3d4e8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000abb, 8), (register, 0x4090, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x3d4e90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4f200, 4), (unique, 0x49300, 4)` | Integer addition |
| 728 | `0x3d4e94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 729 | `0x3d4e98` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x22f00, 4)` | P-code operation |
| 730 | `0x3d4e9c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 731 | `0x3d4ea0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (register, 0x5000, 8)` | Store value to memory address |
| 732 | `0x3d4ea0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000c73, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x3d4ea0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000cd3, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x3d4ea0` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x3d4ea0` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x3d4ea4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 737 | `0x3d4ea8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x3d4eac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 739 | `0x3d4eac` | **CBRANCH** | `` | `(ram, 0x3d4e28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 740 | `0x3d4eac` | **COPY** | `(unique, 0x10000d0b, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 741 | `0x3d4eb0` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x3d4eb0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000082b, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x3d4eb8` | **INT_ADD** | `(unique, 0x10000adb, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 744 | `0x3d4eb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (unique, 0x10000adb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 745 | `0x3d4ebc` | **PTRADD** | `(unique, 0x10000873, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x3d4ebc` | **INT_ADD** | `(unique, 0x10000af3, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 747 | `0x3d4ebc` | **INT_ADD** | `(unique, 0x10000db3, 8)` | `(unique, 0x10000dab, 8), (unique, 0x10000b4b, 8)` | Integer addition |
| 748 | `0x3d4ebc` | **INT_MULT** | `(unique, 0x10000b4b, 8)` | `(unique, 0x10000af3, 8), (const, 0x8, 8)` | Integer multiplication |
| 749 | `0x3d4ebc` | **CAST** | `(unique, 0x10000dab, 8)` | `(unique, 0x10000873, 8)` | Type cast without changing bit representation |
| 750 | `0x3d4ebc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000db3, 8)` | Type cast without changing bit representation |
| 751 | `0x3d4ec4` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 752 | `0x3d4ec4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000bf3, 8), (unique, 0x10000bfb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x3d4ec4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x3d4ec4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100009bb, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x3d4ec4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100009c3, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x3d4ec4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100009ab, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x3d4ec4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100009b3, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x3d4ec4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x3d4ec4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000dbb, 4)` | Sign-extend integer to a larger bit-width |
| 760 | `0x3d4ec4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000dbf, 4)` | Sign-extend integer to a larger bit-width |
| 761 | `0x3d4ec4` | **CAST** | `(unique, 0x10000dbb, 4)` | `(unique, 0x4cb00, 4)` | Type cast without changing bit representation |
| 762 | `0x3d4ec4` | **CAST** | `(unique, 0x10000dbf, 4)` | `(unique, 0x4cb00, 4)` | Type cast without changing bit representation |
| 763 | `0x3d4ec8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cb00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 764 | `0x3d4ec8` | **CBRANCH** | `` | `(ram, 0x3d4f14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 765 | `0x3d4ecc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 766 | `0x3d4ecc` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x3d4ed0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 768 | `0x3d4ed0` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 769 | `0x3d4ee0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 770 | `0x3d4ee0` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x3d4ee0` | **INT_ADD** | `(unique, 0x10000b03, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 772 | `0x3d4ee0` | **PTRADD** | `(unique, 0x10000b0b, 8)` | `(unique, 0x100008bb, 8), (unique, 0x10000b03, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 773 | `0x3d4ee0` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(unique, 0x10000b0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x3d4ee0` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000b13, 8), (register, 0x4080, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 775 | `0x3d4ee4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x4cb00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 776 | `0x3d4ee4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 777 | `0x3d4ee4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0xffffffff, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 778 | `0x3d4ee8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4f200, 4), (unique, 0x49300, 4)` | Integer addition |
| 779 | `0x3d4eec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 780 | `0x3d4ef0` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x22f00, 4)` | P-code operation |
| 781 | `0x3d4ef4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 782 | `0x3d4ef8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5000, 8)` | Store value to memory address |
| 783 | `0x3d4efc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 784 | `0x3d4efc` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 785 | `0x3d4efc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x3d4f00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 787 | `0x3d4f04` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 788 | `0x3d4f04` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x3d4f04` | **INT_ADD** | `(unique, 0x10000b23, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 790 | `0x3d4f04` | **PTRADD** | `(unique, 0x10000b2b, 8)` | `(unique, 0x100008e3, 8), (unique, 0x10000b23, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x3d4f04` | **PTRSUB** | `(unique, 0x10000b33, 8)` | `(unique, 0x10000b2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x3d4f04` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000b33, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 793 | `0x3d4f08` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 794 | `0x3d4f0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5000, 8)` | Store value to memory address |
| 795 | `0x3d4f10` | **BRANCH** | `` | `(ram, 0x3d4f1c, 1)` | Unconditional jump to target address |
| 796 | `0x3d4f10` | **COPY** | `(unique, 0x10000c93, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 797 | `0x3d4f14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (const, 0x0, 8)` | Store value to memory address |
| 798 | `0x3d4f18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x0, 8)` | Store value to memory address |
| 799 | `0x3d4f1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 800 | `0x3d4f1c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 801 | `0x3d4f1c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 802 | `0x3d4f1c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000c93, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x3d4f1c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x3d4f20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x3d4f28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x3d4f2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000dc3, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 807 | `0x3d4f2c` | **CBRANCH** | `` | `(ram, 0x3d4ec4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 808 | `0x3d4f2c` | **COPY** | `(unique, 0x10000bfb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 809 | `0x3d4f2c` | **CAST** | `(unique, 0x10000dc3, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 810 | `0x3d4f34` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 811 | `0x3d4f34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 812 | `0x3d4f3c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 813 | `0x3d4f3c` | **CBRANCH** | `` | `(ram, 0x3d4fac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 814 | `0x3d4f48` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Signed integer less-than (<) |
| 815 | `0x3d4f48` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 816 | `0x3d4f48` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x1f, 8)` | Direct copy/assignment of a value |
| 817 | `0x3d4f48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bcb, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x3d4f48` | **COPY** | `(unique, 0x10000bcb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 819 | `0x3d4f4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8)` | Integer addition |
| 820 | `0x3d4f50` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer subtraction |
| 821 | `0x3d4f54` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 822 | `0x3d4f58` | **CBRANCH** | `` | `(ram, 0x3d4f94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 823 | `0x3d4f58` | **COPY** | `(unique, 0x10000bd3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 824 | `0x3d4f5c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)` | Bitwise AND |
| 825 | `0x3d4f60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 826 | `0x3d4f60` | **CBRANCH** | `` | `(ram, 0x3d4f94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 827 | `0x3d4f60` | **COPY** | `(unique, 0x10000bdb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 828 | `0x3d4f68` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer addition |
| 829 | `0x3d4f6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x3d4f70` | **COPY** | `(unique, 0x10000ceb, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 831 | `0x3d4f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8), (const, 0x0, 8)` | Store value to memory address |
| 832 | `0x3d4f74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 833 | `0x3d4f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8)` | Store value to memory address |
| 834 | `0x3d4f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 835 | `0x3d4f74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x3d4f74` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000ceb, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x3d4f74` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x3d4f74` | **PTRADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 839 | `0x3d4f74` | **PTRADD** | `(unique, 0x10000023, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 840 | `0x3d4f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (const, 0x0, 8)` | Store value to memory address |
| 841 | `0x3d4f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 842 | `0x3d4f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0x0, 8)` | Store value to memory address |
| 843 | `0x3d4f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 844 | `0x3d4f78` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 845 | `0x3d4f78` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 846 | `0x3d4f78` | **PTRADD** | `(unique, 0x1000002b, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 847 | `0x3d4f78` | **PTRADD** | `(unique, 0x10000033, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 848 | `0x3d4f7c` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer subtraction |
| 849 | `0x3d4f80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 850 | `0x3d4f84` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 851 | `0x3d4f84` | **CBRANCH** | `` | `(ram, 0x3d4f74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 852 | `0x3d4f88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 853 | `0x3d4f90` | **CBRANCH** | `` | `(ram, 0x3d4fac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 854 | `0x3d4f90` | **COPY** | `(unique, 0x10000be3, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 855 | `0x3d4f94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000bd3, 8), (unique, 0x10000bdb, 8), (unique, 0x10000be3...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x3d4f94` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 857 | `0x3d4f9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 858 | `0x3d4fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 859 | `0x3d4fa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x3d4fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 861 | `0x3d4fa8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 862 | `0x3d4fa8` | **CBRANCH** | `` | `(ram, 0x3d4f94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 863 | `0x3d4fa8` | **COPY** | `(unique, 0x10000beb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 864 | `0x3d4fb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 865 | `0x3d4fb4` | **CBRANCH** | `` | `(ram, 0x3d4fcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 866 | `0x3d4fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 867 | `0x3d4fc4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x24100, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 868 | `0x3d4fc8` | **BRANCH** | `` | `(ram, 0x3d4fe4, 1)` | Unconditional jump to target address |
| 869 | `0x3d4fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 870 | `0x3d4fe0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 871 | `0x3d4fe4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 872 | `0x3d4fe4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x3d4fec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 874 | `0x3d4ff0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | Integer addition |
| 875 | `0x3d4ff4` | **CBRANCH** | `` | `(ram, 0x3d4ba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 876 | `0x3d5018` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 877 | `0x3d5018` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar18 | (unique, 0x23700, 8) | ? | — | 4481 | 6790 | 2309 |
| piVar18 | (unique, 0x23700, 8) | ? | — | 4483 | 6778 | 2295 |
| piVar18 | (unique, 0x23700, 8) | ? | — | 4520 | 6882 | 2362 |
| piVar18 | (unique, 0x100009bb, 8) | ? | — | 4521 | 6882 | 2361 |
| piVar18 | (unique, 0x10000c13, 8) | ? | — | 4480 | 6960 | 2480 |
| piVar18 | (unique, 0x10000c1b, 8) | ? | — | 4482 | 6961 | 2479 |
| piVar18 | (unique, 0x10000c2b, 8) | ? | — | 4489 | 6963 | 2474 |
| piVar18 | (unique, 0x10000c33, 8) | ? | — | 4489 | 6964 | 2475 |
| piVar18 | (unique, 0x10000c4b, 8) | ? | — | 4492 | 6967 | 2475 |
| piVar18 | (unique, 0x10000c53, 8) | ? | — | 4492 | 6968 | 2476 |
| piVar18 | (unique, 0x10000c73, 8) | ? | — | 4519 | 6972 | 2453 |
| piVar18 | (unique, 0x10000c93, 8) | ? | — | 4526 | 6976 | 2450 |
| piVar18 | (register, 0x4048, 8) | ? | — | 2206 | 6966 | 4760 |
| piVar18 | (register, 0x4048, 8) | ? | — | 4480 | 4481 | 1 |
| piVar18 | (register, 0x4048, 8) | ? | — | 2251 | 6795 | 4544 |
| piVar18 | (register, 0x4048, 8) | ? | — | 1451 | 6962 | 5511 |
| piVar18 | (register, 0x4048, 8) | ? | — | 4485 | 6963 | 2478 |
| piVar18 | (register, 0x4048, 8) | ? | — | 1221 | 6965 | 5744 |
| piVar18 | (register, 0x4048, 8) | ? | — | 4482 | 4485 | 3 |
| piVar18 | (register, 0x4048, 8) | ? | — | 4482 | 6782 | 2300 |
| piVar18 | (register, 0x4050, 8) | ? | — | 1701 | 6845 | 5144 |
| piVar18 | (register, 0x4050, 8) | ? | — | 4521 | 4526 | 5 |
| piVar18 | (register, 0x4050, 8) | ? | — | 1529 | 6975 | 5446 |
| piVar18 | (register, 0x4050, 8) | ? | — | 4519 | 6882 | 2363 |
| piVar18 | (register, 0x4050, 8) | ? | — | 4519 | 6822 | 2303 |
| piVar19 | (unique, 0x10000c23, 8) | ? | — | 4488 | 6962 | 2474 |
| piVar19 | (unique, 0x10000c3b, 8) | ? | — | 4490 | 6965 | 2475 |
| piVar19 | (unique, 0x10000c43, 8) | ? | — | 4491 | 6966 | 2475 |
| piVar19 | (unique, 0x10000c83, 8) | ? | — | 4525 | 6974 | 2449 |
| piVar19 | (unique, 0x10000c8b, 8) | ? | — | 4525 | 6975 | 2450 |
| piVar19 | (register, 0x4048, 8) | ? | — | 4491 | 6968 | 2477 |
| piVar19 | (register, 0x4048, 8) | ? | — | 4491 | 6789 | 2298 |
| piVar19 | (register, 0x4048, 8) | ? | — | 1315 | 6961 | 5646 |
| piVar19 | (register, 0x4048, 8) | ? | — | 4490 | 6780 | 2290 |
| piVar19 | (register, 0x4048, 8) | ? | — | 4488 | 6964 | 2476 |
| piVar19 | (register, 0x4048, 8) | ? | — | 4488 | 6808 | 2320 |
| piVar19 | (register, 0x4050, 8) | ? | — | 1593 | 6972 | 5379 |
| uVar16 | (register, 0x4048, 8) | ? | — | 4458 | 4499 | 41 |
| uVar16 | (register, 0x4048, 8) | ? | — | 178 | 6933 | 6755 |
| uVar16 | (register, 0x4048, 8) | ? | — | 433 | 4499 | 4066 |
| uVar16 | (register, 0x4048, 8) | ? | — | 4464 | 4494 | 30 |
| uVar16 | (register, 0x4048, 8) | ? | — | 541 | 6936 | 6395 |
| uVar16 | (register, 0x4048, 8) | ? | — | 990 | 4494 | 3504 |
| uVar16 | (register, 0x4048, 8) | ? | — | 4470 | 4486 | 16 |
| uVar16 | (register, 0x4048, 8) | ? | — | 1493 | 6921 | 5428 |
| uVar16 | (register, 0x4048, 8) | ? | — | 1785 | 4486 | 2701 |
| uVar16 | (register, 0x4048, 8) | ? | — | 1858 | 1914 | 56 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 4648 | 6750 | 2102 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 4697 | 6734 | 2037 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 4697 | 6736 | 2039 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 4528 | 6752 | 2224 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 4524 | 6791 | 2267 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 4517 | 6941 | 2424 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 4517 | 6806 | 2289 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 4577 | 6779 | 2202 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 4577 | 6783 | 2206 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 4580 | 6853 | 2273 |
| puVar17 | (unique, 0x23700, 8) | ? | — | 4571 | 6883 | 2312 |
| puVar17 | (unique, 0x100009c3, 8) | ? | — | 4572 | 6883 | 2311 |
| puVar17 | (unique, 0x10000c63, 8) | ? | — | 4496 | 6970 | 2474 |
| puVar17 | (unique, 0x10000c6b, 8) | ? | — | 4496 | 6971 | 2475 |
| puVar17 | (unique, 0x10000c7b, 8) | ? | — | 4523 | 6973 | 2450 |
| puVar17 | (unique, 0x10000c9b, 8) | ? | — | 4527 | 6977 | 2450 |
| puVar17 | (unique, 0x10000ca3, 8) | ? | — | 4531 | 6978 | 2447 |
| puVar17 | (unique, 0x10000cab, 8) | ? | — | 4531 | 6979 | 2448 |
| puVar17 | (unique, 0x10000cbb, 8) | ? | — | 4536 | 6981 | 2445 |
| puVar17 | (unique, 0x10000cc3, 8) | ? | — | 4536 | 6982 | 2446 |
| puVar17 | (unique, 0x10000cd3, 8) | ? | — | 4570 | 6984 | 2414 |
| puVar17 | (unique, 0x10000cf3, 8) | ? | — | 4648 | 6988 | 2340 |
| puVar17 | (unique, 0x10000cfb, 8) | ? | — | 4648 | 6989 | 2341 |
| puVar17 | (register, 0x4048, 8) | ? | — | 2631 | 6969 | 4338 |
| puVar17 | (register, 0x4050, 8) | ? | — | 892 | 6980 | 6088 |
| puVar17 | (register, 0x4050, 8) | ? | — | 4529 | 6981 | 2452 |
| puVar17 | (register, 0x4050, 8) | ? | — | 661 | 6983 | 6322 |
| puVar17 | (register, 0x4050, 8) | ? | — | 4527 | 4529 | 2 |
| puVar17 | (register, 0x4050, 8) | ? | — | 4527 | 6758 | 2231 |
| puVar17 | (register, 0x4050, 8) | ? | — | 4523 | 4524 | 1 |
| puVar17 | (register, 0x4050, 8) | ? | — | 2255 | 6796 | 4541 |
| puVar17 | (register, 0x4050, 8) | ? | — | 1359 | 6807 | 5448 |
| puVar17 | (register, 0x4050, 8) | ? | — | 4517 | 6978 | 2461 |
| puVar17 | (register, 0x4058, 8) | ? | — | 1129 | 6783 | 5654 |
| puVar17 | (register, 0x4058, 8) | ? | — | 1704 | 6853 | 5149 |
| puVar17 | (register, 0x4058, 8) | ? | — | 4572 | 4580 | 8 |
| puVar17 | (register, 0x4058, 8) | ? | — | 1533 | 6986 | 5453 |
| puVar17 | (register, 0x4058, 8) | ? | — | 4570 | 6883 | 2313 |
| puVar17 | (register, 0x4058, 8) | ? | — | 4570 | 6823 | 2253 |
| puVar17 | (register, 0x4060, 8) | ? | — | 523 | 6751 | 6228 |
| puVar17 | (register, 0x4068, 8) | ? | — | 292 | 6736 | 6444 |
| iVar22 | (unique, 0x22f00, 4) | ? | — | 1455 | 5311 | 3856 |
| iVar22 | (unique, 0x78c00, 4) | ? | — | 1316 | 5364 | 4048 |
| iVar22 | (unique, 0x78c00, 4) | ? | — | 1355 | 5311 | 3956 |
| iVar22 | (unique, 0x10000d17, 4) | ? | — | 5364 | 6993 | 1629 |
| iVar22 | (register, 0x4058, 4) | ? | — | 1455 | 5311 | 3856 |
| iVar22 | (register, 0x4060, 4) | ? | — | 1316 | 5364 | 4048 |
| uVar23 | (unique, 0x10000ceb, 8) | ? | — | 4627 | 6987 | 2360 |
| uVar23 | (register, 0x4060, 8) | ? | — | 1900 | 4627 | 2727 |
| uVar23 | (register, 0x4060, 8) | ? | — | 1900 | 4627 | 2727 |
| puVar20 | (unique, 0xc000, 8) | ? | — | 1757 | 6852 | 5095 |
| puVar20 | (unique, 0x23700, 8) | ? | — | 4534 | 6765 | 2231 |
| puVar20 | (unique, 0x10000cb3, 8) | ? | — | 4534 | 6980 | 2446 |
| puVar20 | (unique, 0x10000ccb, 8) | ? | — | 4537 | 6983 | 2446 |
| puVar20 | (unique, 0x10000cdb, 8) | ? | — | 4576 | 6985 | 2409 |
| puVar20 | (unique, 0x10000ce3, 8) | ? | — | 4576 | 6986 | 2410 |
| puVar20 | (register, 0x4050, 8) | ? | — | 751 | 6977 | 6226 |
| puVar20 | (register, 0x4050, 8) | ? | — | 4537 | 6756 | 2219 |
| puVar20 | (register, 0x4050, 8) | ? | — | 4534 | 6982 | 2448 |
| puVar20 | (register, 0x4058, 8) | ? | — | 1597 | 6984 | 5387 |
| uVar21 | (register, 0x4050, 8) | ? | — | 1871 | 6987 | 5116 |
| uVar10 | (unique, 0x4a100, 1) | ? | — | 2449 | 5430 | 2981 |
| uVar10 | (unique, 0x4a100, 1) | ? | — | 2578 | 5433 | 2855 |
| uVar10 | (unique, 0x4a100, 1) | ? | — | 241 | 5424 | 5183 |
| uVar10 | (unique, 0x4a100, 1) | ? | — | 324 | 5427 | 5103 |
| uVar10 | (unique, 0x4a100, 1) | ? | — | 470 | 5436 | 4966 |
| uVar10 | (unique, 0x4a100, 1) | ? | — | 608 | 5439 | 4831 |
| uVar10 | (unique, 0x4a100, 1) | ? | — | 698 | 5442 | 4744 |
| uVar10 | (unique, 0x4a100, 1) | ? | — | 841 | 5445 | 4604 |
| uVar10 | (unique, 0x4a100, 1) | ? | — | 924 | 5448 | 4524 |
| uVar10 | (unique, 0x4a100, 1) | ? | — | 2174 | 5455 | 3281 |
| uVar10 | (unique, 0x4a100, 1) | ? | — | 1189 | 5451 | 4262 |
| uVar10 | (unique, 0x4a100, 1) | ? | — | 1283 | 5453 | 4170 |
| uVar10 | (unique, 0x4a100, 1) | ? | — | 1419 | 5457 | 4038 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 1102 | 6993 | 5891 |
| iVar11 | (unique, 0x49a00, 4) | ? | — | 2114 | 2143 | 29 |
| iVar11 | (unique, 0x4cd00, 4) | ? | — | 2331 | 2358 | 27 |
| iVar11 | (unique, 0x4cd00, 4) | ? | — | 1815 | 1829 | 14 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 1650 | 5260 | 3610 |
| iVar11 | (register, 0x4000, 4) | ? | — | 2005 | 5360 | 3355 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1978 | 5360 | 3382 |
| iVar11 | (register, 0x4000, 4) | ? | — | 2068 | 5360 | 3292 |
| iVar11 | (register, 0x4040, 4) | ? | — | 1650 | 5260 | 3610 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 2431 | 5429 | 2998 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 2560 | 5432 | 2872 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 223 | 5423 | 5200 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 306 | 5426 | 5120 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 452 | 5435 | 4983 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 590 | 5438 | 4848 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 680 | 5441 | 4761 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 823 | 5444 | 4621 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 906 | 5447 | 4541 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 2124 | 5454 | 3330 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 1139 | 5450 | 4311 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 1233 | 5452 | 4219 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 1369 | 5456 | 4087 |
| uVar9 | (unique, 0x4a100, 1) | ? | — | 2434 | 5429 | 2995 |
| uVar9 | (unique, 0x4a100, 1) | ? | — | 2563 | 5432 | 2869 |
| uVar9 | (unique, 0x4a100, 1) | ? | — | 226 | 5423 | 5197 |
| uVar9 | (unique, 0x4a100, 1) | ? | — | 309 | 5426 | 5117 |
| uVar9 | (unique, 0x4a100, 1) | ? | — | 455 | 5435 | 4980 |
| uVar9 | (unique, 0x4a100, 1) | ? | — | 593 | 5438 | 4845 |
| uVar9 | (unique, 0x4a100, 1) | ? | — | 683 | 5441 | 4758 |
| uVar9 | (unique, 0x4a100, 1) | ? | — | 826 | 5444 | 4618 |
| uVar9 | (unique, 0x4a100, 1) | ? | — | 909 | 5447 | 4538 |
| uVar9 | (unique, 0x4a100, 1) | ? | — | 2127 | 5454 | 3327 |
| uVar9 | (unique, 0x4a100, 1) | ? | — | 1142 | 5450 | 4308 |
| uVar9 | (unique, 0x4a100, 1) | ? | — | 1236 | 5452 | 4216 |
| uVar9 | (unique, 0x4a100, 1) | ? | — | 1372 | 5456 | 4084 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 2508 | 4448 | 1940 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 2635 | 4443 | 1808 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 2210 | 4442 | 2232 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 2312 | 4439 | 2127 |
| lVar14 | (unique, 0x10000bd3, 8) | ? | — | 4434 | 6952 | 2518 |
| lVar14 | (unique, 0x10000bdb, 8) | ? | — | 4434 | 6953 | 2519 |
| lVar14 | (unique, 0x10000be3, 8) | ? | — | 4434 | 6954 | 2520 |
| lVar14 | (unique, 0x10000beb, 8) | ? | — | 4434 | 6955 | 2521 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2508 | 6743 | 4235 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2396 | 4448 | 2052 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2635 | 6748 | 4113 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2524 | 4443 | 1919 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2210 | 6788 | 4578 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2102 | 4442 | 2340 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2312 | 6906 | 4594 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2226 | 4439 | 2213 |
| lVar14 | (register, 0x4040, 8) | ? | — | 1942 | 6931 | 4989 |
| lVar14 | (register, 0x4040, 8) | ? | — | 1816 | 6953 | 5137 |
| pdVar15 | (unique, 0x23700, 8) | ? | — | 4717 | 6857 | 2140 |
| pdVar15 | (unique, 0x23700, 8) | ? | — | 6881 | 7022 | 141 |
| pdVar15 | (unique, 0x23700, 8) | ? | — | 4435 | 6867 | 2432 |
| pdVar15 | (unique, 0x24100, 8) | ? | — | 4435 | 6859 | 2424 |
| pdVar15 | (unique, 0x100009b3, 8) | ? | — | 4717 | 6881 | 2164 |
| pdVar15 | (unique, 0x10000d03, 8) | ? | — | 4768 | 6990 | 2222 |
| pdVar15 | (unique, 0x10000d0b, 8) | ? | — | 4768 | 6991 | 2223 |
| pdVar15 | (unique, 0x10000d23, 8) | ? | — | 6881 | 6995 | 114 |
| pdVar15 | (register, 0x4040, 8) | ? | — | 2660 | 6867 | 4207 |
| pdVar15 | (register, 0x4070, 8) | ? | — | 1777 | 6857 | 5080 |
| pdVar15 | (register, 0x4078, 8) | ? | — | 1649 | 6829 | 5180 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 102 | 5138 | 5036 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 2005 | 5240 | 3235 |
| iVar12 | (unique, 0x78c00, 4) | ? | — | 752 | 5139 | 4387 |
| iVar12 | (register, 0x4040, 4) | ? | — | 752 | 5139 | 4387 |
| iVar12 | (register, 0x4040, 4) | ? | — | 167 | 6992 | 6825 |
| iVar12 | (register, 0x4040, 4) | ? | — | 5138 | 5141 | 3 |
| iVar12 | (register, 0x40a8, 4) | ? | — | 2005 | 5240 | 3235 |
| iVar12 | (register, 0x40a8, 4) | ? | — | 5239 | 5240 | 1 |
| puVar13 | (unique, 0x23700, 8) | ? | — | 4440 | 6938 | 2498 |
| puVar13 | (unique, 0x23700, 8) | ? | — | 4440 | 6761 | 2321 |
| puVar13 | (unique, 0x23700, 8) | ? | — | 4639 | 6753 | 2114 |
| puVar13 | (unique, 0x23700, 8) | ? | — | 4639 | 6759 | 2120 |
| puVar13 | (unique, 0x23700, 8) | ? | — | 6777 | 6884 | 107 |
| puVar13 | (unique, 0x23700, 8) | ? | — | 4676 | 6811 | 2135 |
| puVar13 | (unique, 0x23700, 8) | ? | — | 4676 | 6830 | 2154 |
| puVar13 | (unique, 0x24100, 8) | ? | — | 6884 | 6916 | 32 |
| puVar13 | (unique, 0x100009cb, 8) | ? | — | 6884 | 6956 | 72 |
| puVar13 | (unique, 0x10000bf3, 8) | ? | — | 4436 | 6956 | 2520 |
| puVar13 | (unique, 0x10000bfb, 8) | ? | — | 4436 | 6957 | 2521 |
| puVar13 | (unique, 0x10000c03, 8) | ? | — | 4447 | 6958 | 2511 |
| puVar13 | (unique, 0x10000c0b, 8) | ? | — | 4447 | 6959 | 2512 |
| puVar13 | (unique, 0x10000c5b, 8) | ? | — | 4495 | 6969 | 2474 |
| puVar13 | (register, 0x4040, 8) | ? | — | 806 | 6764 | 5958 |
| puVar13 | (register, 0x4040, 8) | ? | — | 4440 | 6958 | 2518 |
| puVar13 | (register, 0x4040, 8) | ? | — | 1695 | 6844 | 5149 |
| puVar13 | (register, 0x4048, 8) | ? | — | 4495 | 6971 | 2476 |
| puVar13 | (register, 0x4048, 8) | ? | — | 4495 | 6749 | 2254 |
| puVar13 | (register, 0x4060, 8) | ? | — | 573 | 6759 | 6186 |
| puVar13 | (register, 0x4068, 8) | ? | — | 1518 | 6830 | 5312 |
| fr | (register, 0x4000, 8) | ? | — | 1978 | 6855 | 4877 |
| pdVar26 | (register, 0x40a0, 8) | ? | — | 2068 | 6996 | 4928 |
| iVar27 | (unique, 0x22f00, 4) | ? | — | 1983 | 5243 | 3260 |
| iVar27 | (unique, 0x48f00, 4) | ? | — | 70 | 5361 | 5291 |
| iVar27 | (unique, 0x78c00, 4) | ? | — | 213 | 5362 | 5149 |
| iVar27 | (unique, 0x10000297, 4) | ? | — | 213 | 5362 | 5149 |
| iVar27 | (unique, 0x10000d13, 4) | ? | — | 5362 | 6992 | 1630 |
| iVar27 | (register, 0x40c8, 4) | ? | — | 1983 | 5243 | 3260 |
| iVar27 | (register, 0x40c8, 4) | ? | — | 5242 | 5243 | 1 |
| pdVar24 | (unique, 0x23700, 8) | ? | — | 4674 | 6858 | 2184 |
| pdVar24 | (unique, 0x23700, 8) | ? | — | 6880 | 6919 | 39 |
| pdVar24 | (unique, 0x100009ab, 8) | ? | — | 4674 | 6880 | 2206 |
| pdVar24 | (unique, 0x10000d1b, 8) | ? | — | 6880 | 6994 | 114 |
| pdVar24 | (register, 0x4068, 8) | ? | — | 1755 | 6858 | 5103 |
| puVar25 | (register, 0x4050, 8) | ? | — | 2422 | 2448 | 26 |
| puVar25 | (register, 0x4058, 8) | ? | — | 2551 | 2577 | 26 |
| puVar25 | (register, 0x4058, 8) | ? | — | 814 | 840 | 26 |
| puVar25 | (register, 0x4058, 8) | ? | — | 897 | 923 | 26 |
| puVar25 | (register, 0x4058, 8) | ? | — | 2119 | 2173 | 54 |
| puVar25 | (register, 0x4068, 8) | ? | — | 426 | 469 | 43 |
| puVar25 | (register, 0x4068, 8) | ? | — | 1364 | 1418 | 54 |
| puVar25 | (register, 0x4070, 8) | ? | — | 1134 | 1188 | 54 |
| puVar25 | (register, 0x4070, 8) | ? | — | 1228 | 1282 | 54 |
| puVar25 | (register, 0x4078, 8) | ? | — | 212 | 240 | 28 |
| puVar25 | (register, 0x4078, 8) | ? | — | 297 | 323 | 26 |
| puVar25 | (register, 0x4080, 8) | ? | — | 581 | 607 | 26 |
| puVar25 | (register, 0x4080, 8) | ? | — | 671 | 697 | 26 |
| dVar30 | (register, 0x5000, 8) | ? | — | 2308 | 4965 | 2657 |
| dVar30 | (register, 0x5000, 8) | ? | — | 2301 | 4965 | 2664 |
| dVar30 | (register, 0x5000, 8) | ? | — | 2374 | 4965 | 2591 |
| dVar30 | (register, 0x5000, 8) | ? | — | 1649 | 4961 | 3312 |
| dVar30 | (register, 0x5000, 8) | ? | — | 1521 | 4961 | 3440 |
| dVar30 | (register, 0x5000, 8) | ? | — | 1643 | 4961 | 3318 |
| dVar30 | (register, 0x5020, 8) | ? | — | 1746 | 1772 | 26 |
| dVar31 | (register, 0x5020, 8) | ? | — | 1585 | 5019 | 3434 |
| dVar31 | (register, 0x5020, 8) | ? | — | 1579 | 5019 | 3440 |
| dVar31 | (register, 0x5020, 8) | ? | — | 2076 | 5019 | 2943 |
| ppuVar28 | (unique, 0x24100, 8) | ? | — | 2422 | 6738 | 4316 |
| ppuVar28 | (unique, 0x24100, 8) | ? | — | 212 | 6732 | 6520 |
| ppuVar28 | (unique, 0x24100, 8) | ? | — | 581 | 6754 | 6173 |
| ppuVar28 | (unique, 0x24100, 8) | ? | — | 814 | 6762 | 5948 |
| ppuVar28 | (register, 0x40d8, 8) | ? | — | 1134 | 6768 | 5634 |
| piVar29 | (unique, 0x24100, 8) | ? | — | 2419 | 6739 | 4320 |
| piVar29 | (unique, 0x24100, 8) | ? | — | 209 | 6733 | 6524 |
| piVar29 | (unique, 0x24100, 8) | ? | — | 578 | 6755 | 6177 |
| piVar29 | (unique, 0x24100, 8) | ? | — | 811 | 6763 | 5952 |
| piVar29 | (register, 0x40e0, 8) | ? | — | 1136 | 6769 | 5633 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 2426 | 6997 | 4571 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 2555 | 7002 | 4447 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 218 | 7003 | 6785 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 301 | 7004 | 6703 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 430 | 7006 | 6576 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 585 | 7007 | 6422 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 675 | 7008 | 6333 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 818 | 7009 | 6191 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 901 | 7010 | 6109 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 987 | 7011 | 6024 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 2139 | 7014 | 4875 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 1782 | 7025 | 5243 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 1129 | 1158 | 29 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 1223 | 1252 | 29 |
| uVar2 | (unique, 0x49300, 4) | ? | — | 1359 | 1388 | 29 |
| uVar2 | (unique, 0x4cb00, 4) | ? | — | 1695 | 7024 | 5329 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1518 | 7019 | 5501 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 1587 | 7020 | 5433 |
| uVar2 | (unique, 0x4d100, 4) | ? | — | 2245 | 7015 | 4770 |
| pdVar3 | (unique, 0x23700, 8) | ? | — | 2068 | 6995 | 4927 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1952 | 1953 | 1 |
| bVar1 | (unique, 0x10000185, 1) | ? | — | 2091 | 5249 | 3158 |
| bVar1 | (unique, 0x10000188, 1) | ? | — | 5249 | 5252 | 3 |
| bVar1 | (unique, 0x1000018a, 1) | ? | — | 5249 | 5254 | 5 |
| bVar1 | (unique, 0x100004c0, 1) | ? | — | 803 | 6706 | 5903 |
| bVar1 | (unique, 0x100004c2, 1) | ? | — | 6706 | 6708 | 2 |
| bVar1 | (unique, 0x100004c3, 1) | ? | — | 6706 | 6709 | 3 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 447 | 7005 | 6558 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 1154 | 7016 | 5862 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 1248 | 7017 | 5769 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 1384 | 7018 | 5634 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 2419 | 2426 | 7 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 2548 | 2555 | 7 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 209 | 218 | 9 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 294 | 301 | 7 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 578 | 585 | 7 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 668 | 675 | 7 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 811 | 818 | 7 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 894 | 901 | 7 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 2121 | 2132 | 11 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 423 | 447 | 24 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 1136 | 1147 | 11 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 1230 | 1241 | 11 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 1366 | 1377 | 11 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 1033 | 3725 | 2692 |
| iVar4 | (unique, 0x10000bc3, 4) | ? | — | 3725 | 6949 | 3224 |
| iVar4 | (unique, 0x10000bc7, 4) | ? | — | 3725 | 6950 | 3225 |
| lVar5 | (unique, 0x3b500, 8) | ? | — | 1854 | 3726 | 1872 |
| lVar5 | (unique, 0x3b500, 8) | ? | — | 1849 | 3726 | 1877 |
| lVar5 | (unique, 0x10000bcb, 8) | ? | — | 3726 | 6951 | 3225 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar11 | int | (register, 0x4000, 4) |
| iVar11 | int | (register, 0x4000, 4) |
| iVar11 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar18 | (unique, 0x100009bb, 8) | 0x3d4ba0 | MULTIEQUAL@0x3d4ec4 |
| piVar18 | (register, 0x4048, 8) | 0x3d4cac | COPY@0x3d4cb0, PTRADD@0x3d4cfc, STORE@0x3d4cfc |
| piVar18 | (register, 0x4048, 8) | 0x3d4d54 | MULTIEQUAL@0x3d4d18 |
| piVar18 | (register, 0x4048, 8) | 0x3d4d18 | PTRADD@0x3d4d20, LOAD@0x3d4d20, MULTIEQUAL@0x3d4d54 |
| piVar18 | (register, 0x4048, 8) | 0x3d4d9c | COPY@0x3d4da0, PTRADD@0x3d4dec, STORE@0x3d4dec |
| piVar18 | (register, 0x4048, 8) | 0x3d4d98 | COPY@0x3d4d98 |
| piVar18 | (register, 0x4048, 8) | 0x3d4bdc | COPY@0x3d4be0, PTRADD@0x3d4c2c, STORE@0x3d4c2c |
| piVar18 | (register, 0x4048, 8) | 0x3d4c84 | MULTIEQUAL@0x3d4bdc, MULTIEQUAL@0x3d4d98 |
| piVar18 | (register, 0x4050, 8) | 0x3d4ec4 | PTRADD@0x3d4ecc, LOAD@0x3d4ecc, MULTIEQUAL@0x3d4f1c |
| piVar18 | (register, 0x4050, 8) | 0x3d4f1c | MULTIEQUAL@0x3d4ec4 |
| piVar18 | (register, 0x4050, 8) | 0x3d4e28 | COPY@0x3d4e64, PTRADD@0x3d4e34, LOAD@0x3d4e34 |
| piVar18 | (register, 0x4050, 8) | 0x3d4ea0 | MULTIEQUAL@0x3d4e28, MULTIEQUAL@0x3d4ba0 |
| piVar19 | (register, 0x4048, 8) | 0x3d4d00 | COPY@0x3d4d08 |
| piVar19 | (register, 0x4048, 8) | 0x3d4c30 | COPY@0x3d4c34, PTRADD@0x3d4c80, STORE@0x3d4c80 |
| piVar19 | (register, 0x4048, 8) | 0x3d4df0 | COPY@0x3d4df8 |
| piVar19 | (register, 0x4050, 8) | 0x3d4e68 | COPY@0x3d4e70, PTRADD@0x3d4e74, LOAD@0x3d4e74 |
| uVar16 | (register, 0x4048, 8) | 0x3d495c | SUBPIECE@0x3d4964 |
| uVar16 | (register, 0x4048, 8) | 0x3d4a9c | SUBPIECE@0x3d4b2c |
| uVar16 | (register, 0x4048, 8) | 0x3d4ec4 | SUBPIECE@0x3d4f1c |
| puVar17 | (unique, 0x100009c3, 8) | 0x3d4ba0 | MULTIEQUAL@0x3d4ec4 |
| puVar17 | (register, 0x4048, 8) | 0x3d4900 | COPY@0x3d4904, PTRADD@0x3d4944, STORE@0x3d4944 |
| puVar17 | (register, 0x4050, 8) | 0x3d4a9c | COPY@0x3d4aa0, STORE@0x3d4ae0, PTRADD@0x3d4b1c, PTRADD@0x3d4b24 |
| puVar17 | (register, 0x4050, 8) | 0x3d4a88 | COPY@0x3d4a98 |
| puVar17 | (register, 0x4050, 8) | 0x3d49d8 | COPY@0x3d49dc, PTRADD@0x3d4a1c, STORE@0x3d4a1c |
| puVar17 | (register, 0x4050, 8) | 0x3d4a68 | MULTIEQUAL@0x3d49d8, MULTIEQUAL@0x3d4a88 |
| puVar17 | (register, 0x4050, 8) | 0x3d4d54 | MULTIEQUAL@0x3d4d18 |
| puVar17 | (register, 0x4050, 8) | 0x3d4d18 | PTRADD@0x3d4d24, LOAD@0x3d4d24, MULTIEQUAL@0x3d4d54 |
| puVar17 | (register, 0x4050, 8) | 0x3d4d9c | PTRADD@0x3d4d9c, LOAD@0x3d4d9c |
| puVar17 | (register, 0x4050, 8) | 0x3d4d98 | COPY@0x3d4d98 |
| puVar17 | (register, 0x4058, 8) | 0x3d4bdc | LOAD@0x3d4bdc, PTRADD@0x3d4c30, PTRADD@0x3d4c88 |
| puVar17 | (register, 0x4058, 8) | 0x3d4ec4 | LOAD@0x3d4ed0, PTRADD@0x3d4efc, PTRADD@0x3d4f00, MULTIEQUAL@0x3d4f1c |
| puVar17 | (register, 0x4058, 8) | 0x3d4f1c | MULTIEQUAL@0x3d4ec4 |
| puVar17 | (register, 0x4058, 8) | 0x3d4e28 | COPY@0x3d4e64, PTRADD@0x3d4e38, LOAD@0x3d4e38 |
| puVar17 | (register, 0x4058, 8) | 0x3d4ea0 | MULTIEQUAL@0x3d4e28, MULTIEQUAL@0x3d4ba0 |
| puVar17 | (register, 0x4060, 8) | 0x3d495c | PTRADD@0x3d49a0, STORE@0x3d49a0 |
| puVar17 | (register, 0x4068, 8) | 0x3d47ec | STORE@0x3d482c, PTRADD@0x3d486c, PTRADD@0x3d4870 |
| iVar22 | (register, 0x4058, 4) | 0x3d4d9c | INT_ADD@0x3d4df0 |
| iVar22 | (register, 0x4060, 4) | 0x3d4bdc | INT_ADD@0x3d4c84 |
| uVar23 | (register, 0x4060, 8) | 0x3d4f74 | INT_SUB@0x3d4f7c |
| puVar20 | (register, 0x4050, 8) | 0x3d4a20 | COPY@0x3d4a24, PTRADD@0x3d4a64, STORE@0x3d4a64 |
| puVar20 | (register, 0x4050, 8) | 0x3d4b2c | COPY@0x3d4b34 |
| puVar20 | (register, 0x4058, 8) | 0x3d4e68 | COPY@0x3d4e70, PTRADD@0x3d4e78, LOAD@0x3d4e78 |
| iVar11 | (register, 0x4000, 4) | 0x3d4fe4 | INT_ADD@0x3d4ff0 |
| iVar11 | (register, 0x4040, 4) | 0x3d4e28 | INT_ADD@0x3d4ea4 |
| lVar14 | (register, 0x4040, 8) | 0x3d48a8 | INT_ADD@0x3d48e4, INT_ADD@0x3d48e8 |
| lVar14 | (register, 0x4040, 8) | 0x3d4900 | INT_ADD@0x3d4900, INT_ADD@0x3d4948 |
| lVar14 | (register, 0x4040, 8) | 0x3d4cac | INT_ADD@0x3d4cac, INT_ADD@0x3d4d00 |
| lVar14 | (register, 0x4040, 8) | 0x3d4d18 | PTRADD@0x3d4d18, PTRADD@0x3d4d54, INT_ADD@0x3d4d58 |
| lVar14 | (register, 0x4040, 8) | 0x3d4f94 | PTRADD@0x3d4f94, INT_ADD@0x3d4f9c, INT_SLESS@0x3d4fa8 |
| pdVar15 | (unique, 0x100009b3, 8) | 0x3d4ba0 | MULTIEQUAL@0x3d4ec4 |
| pdVar15 | (register, 0x4040, 8) | 0x3d4f74 | PTRADD@0x3d4f74, STORE@0x3d4f74, PTRADD@0x3d4f74, PTRADD@0x3d4f74, PTRADD@0x3d4f78, PTR... |
| pdVar15 | (register, 0x4070, 8) | 0x3d4ec4 | STORE@0x3d4f14, STORE@0x3d4f0c, PTRADD@0x3d4f20 |
| pdVar15 | (register, 0x4078, 8) | 0x3d4e28 | PTRADD@0x3d4e68, PTRADD@0x3d4ea0, STORE@0x3d4ea0 |
| iVar12 | (register, 0x4040, 4) | 0x3d49d8 | INT_ADD@0x3d4a68 |
| iVar12 | (register, 0x4040, 4) | 0x3d47a0 | STORE@0x3d47c0, INT_SUB@0x3d47d0, INT_SLESS@0x3d47dc, COPY@0x3d47e8, INT_SLESS@0x3d487c... |
| iVar12 | (register, 0x40a8, 4) | 0x3d4ba8 | INT_ADD@0x3d4ff0 |
| puVar13 | (unique, 0x100009cb, 8) | 0x3d4ba0 | COPY@0x3d4ba0 |
| puVar13 | (register, 0x4040, 8) | 0x3d4a9c | PTRADD@0x3d4a9c, LOAD@0x3d4a9c |
| puVar13 | (register, 0x4040, 8) | 0x3d4a88 | COPY@0x3d4a98 |
| puVar13 | (register, 0x4040, 8) | 0x3d4ec4 | PTRADD@0x3d4ec4, LOAD@0x3d4ec4 |
| puVar13 | (register, 0x4048, 8) | 0x3d4948 | COPY@0x3d4950 |
| puVar13 | (register, 0x4060, 8) | 0x3d49d8 | LOAD@0x3d49d8, PTRADD@0x3d4a20, PTRADD@0x3d4a6c |
| puVar13 | (register, 0x4068, 8) | 0x3d4e28 | LOAD@0x3d4e28, PTRADD@0x3d4e6c, PTRADD@0x3d4ea8 |
| iVar27 | (unique, 0x10000297, 4) | 0x3d47ec | INT_ADD@0x3d47f4 |
| iVar27 | (register, 0x40c8, 4) | 0x3d4ba8 | INT_ADD@0x3d4fe4 |
| pdVar24 | (unique, 0x100009ab, 8) | 0x3d4ba0 | MULTIEQUAL@0x3d4ec4 |
| pdVar24 | (register, 0x4068, 8) | 0x3d4ec4 | STORE@0x3d4f18, STORE@0x3d4ef8, PTRADD@0x3d4f28 |
| dVar30 | (register, 0x5000, 8) | 0x3d4d54 | STORE@0x3d4d54 |
| dVar30 | (register, 0x5000, 8) | 0x3d4ea0 | STORE@0x3d4ea0 |
| dVar31 | (register, 0x5020, 8) | 0x3d4e68 | STORE@0x3d4e68 |
| bVar1 | (unique, 0x10000185, 1) | 0x3d4e08 | CBRANCH@0x3d4ba0 |
| bVar1 | (unique, 0x100004c0, 1) | 0x3d49b4 | CBRANCH@0x3d4a98 |
| iVar4 | (unique, 0x3b200, 4) | 0x3d47b0 | INT_SEXT@0x3d4b5c, INT_EQUAL@0x3d4fb0 |
| lVar5 | (unique, 0x3b500, 8) | 0x3d4f48 | INT_ADD@0x3d4f4c |

### SSA Def-Use Graph

Nodes: 311 | Edges: 908

## Decompiler AST

Nodes: 1849 | Edges: 1848

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d4734 | — |
| block_1 | BlockNode | B1 | 0x3d479c | — |
| block_2 | BlockNode | B2 | 0x3d4788 | — |
| block_3 | BlockNode | B3 | 0x3d47a0 | — |
| block_4 | BlockNode | B4 | 0x3d47b0 | — |
| block_5 | BlockNode | B5 | 0x3d47b0 | — |
| block_6 | BlockNode | B6 | 0x3d4890 | — |
| block_7 | BlockNode | B7 | 0x3d48a8 | — |
| block_8 | BlockNode | B8 | 0x3d48f4 | — |
| block_9 | BlockNode | B9 | 0x3d4900 | — |
| block_10 | BlockNode | B10 | 0x3d4908 | — |
| block_11 | BlockNode | B11 | 0x3d4948 | — |
| block_12 | BlockNode | B12 | 0x3d47c8 | — |
| block_13 | BlockNode | B13 | 0x3d4958 | — |
| block_14 | BlockNode | B14 | 0x3d47e0 | — |
| block_15 | BlockNode | B15 | 0x3d47ec | — |
| block_16 | BlockNode | B16 | 0x3d4878 | — |
| block_17 | BlockNode | B17 | 0x3d4880 | — |
| block_18 | BlockNode | B18 | 0x3d495c | — |
| block_19 | BlockNode | B19 | 0x3d49a8 | — |
| block_20 | BlockNode | B20 | 0x3d49b0 | — |
| block_21 | BlockNode | B21 | 0x3d49b4 | — |
| block_22 | BlockNode | B22 | 0x3d4a84 | — |
| block_23 | BlockNode | B23 | 0x3d49c0 | — |
| block_24 | BlockNode | B24 | 0x3d49d8 | — |
| block_25 | BlockNode | B25 | 0x3d49e0 | — |
| block_26 | BlockNode | B26 | 0x3d4a20 | — |
| block_27 | BlockNode | B27 | 0x3d4a28 | — |
| block_28 | BlockNode | B28 | 0x3d4a68 | — |
| block_29 | BlockNode | B29 | 0x3d4a74 | — |
| block_30 | BlockNode | B30 | 0x3d4a88 | — |
| block_31 | BlockNode | B31 | 0x3d4a9c | — |
| block_32 | BlockNode | B32 | 0x3d4aa4 | — |
| block_33 | BlockNode | B33 | 0x3d4b2c | — |
| block_34 | BlockNode | B34 | 0x3d4b38 | — |
| block_35 | BlockNode | B35 | 0x3d4ba8 | — |
| block_36 | BlockNode | B36 | 0x3d4ca4 | — |
| block_37 | BlockNode | B37 | 0x3d4cac | — |
| block_38 | BlockNode | B38 | 0x3d4cb4 | — |
| block_39 | BlockNode | B39 | 0x3d4d00 | — |
| block_40 | BlockNode | B40 | 0x3d4d0c | — |
| block_41 | BlockNode | B41 | 0x3d4d18 | — |
| block_42 | BlockNode | B42 | 0x3d4d50 | — |
| block_43 | BlockNode | B43 | 0x3d4d20 | — |
| block_44 | BlockNode | B44 | 0x3d4d54 | — |
| block_45 | BlockNode | B45 | 0x3d4d64 | — |
| block_46 | BlockNode | B46 | 0x3d4d74 | — |
| block_47 | BlockNode | B47 | 0x3d4bb8 | — |
| block_48 | BlockNode | B48 | 0x3d4d94 | — |
| block_49 | BlockNode | B49 | 0x3d4bcc | — |
| block_50 | BlockNode | B50 | 0x3d4bdc | — |
| block_51 | BlockNode | B51 | 0x3d4be4 | — |
| block_52 | BlockNode | B52 | 0x3d4c30 | — |
| block_53 | BlockNode | B53 | 0x3d4c38 | — |
| block_54 | BlockNode | B54 | 0x3d4c84 | — |
| block_55 | BlockNode | B55 | 0x3d4c90 | — |
| block_56 | BlockNode | B56 | 0x3d4c98 | — |
| block_57 | BlockNode | B57 | 0x3d4d98 | — |
| block_58 | BlockNode | B58 | 0x3d4d9c | — |
| block_59 | BlockNode | B59 | 0x3d4da4 | — |
| block_60 | BlockNode | B60 | 0x3d4df0 | — |
| block_61 | BlockNode | B61 | 0x3d4dfc | — |
| block_62 | BlockNode | B62 | 0x3d4e04 | — |
| block_63 | BlockNode | B63 | 0x3d4e08 | — |
| block_64 | BlockNode | B64 | 0x3d4b94 | — |
| block_65 | BlockNode | B65 | 0x3d4e18 | — |
| block_66 | BlockNode | B66 | 0x3d4e28 | — |
| block_67 | BlockNode | B67 | 0x3d4e64 | — |
| block_68 | BlockNode | B68 | 0x3d4e34 | — |
| block_69 | BlockNode | B69 | 0x3d4e68 | — |
| block_70 | BlockNode | B70 | 0x3d4e74 | — |
| block_71 | BlockNode | B71 | 0x3d4ea0 | — |
| block_72 | BlockNode | B72 | 0x3d4eb0 | — |
| block_73 | BlockNode | B73 | 0x3d4ba0 | — |
| block_74 | BlockNode | B74 | 0x3d4ec4 | — |
| block_75 | BlockNode | B75 | 0x3d4f14 | — |
| block_76 | BlockNode | B76 | 0x3d4ecc | — |
| block_77 | BlockNode | B77 | 0x3d4f1c | — |
| block_78 | BlockNode | B78 | 0x3d4f30 | — |
| block_79 | BlockNode | B79 | 0x3d4f40 | — |
| block_80 | BlockNode | B80 | 0x3d4f48 | — |
| block_81 | BlockNode | B81 | 0x3d4f48 | — |
| block_82 | BlockNode | B82 | 0x3d4f5c | — |
| block_83 | BlockNode | B83 | 0x3d4f64 | — |
| block_84 | BlockNode | B84 | 0x3d4f74 | — |
| block_85 | BlockNode | B85 | 0x3d4f88 | — |
| block_86 | BlockNode | B86 | 0x3d4f94 | — |
| block_87 | BlockNode | B87 | 0x3d4fac | — |
| block_88 | BlockNode | B88 | 0x3d4fcc | — |
| block_89 | BlockNode | B89 | 0x3d4fb8 | — |
| block_90 | BlockNode | B90 | 0x3d4fe4 | — |
| block_91 | BlockNode | B91 | 0x3d4ff8 | — |
| stmt_0 | StmtNode | assignment | 0x3d4764 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9410, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3d4768 | 1 |
| expr_3 | ExprNode | (unique, 0x10000d2b, 8) (const, 0x1b1, 4), (unique, 0x100004e3, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d4768 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb7f0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d4768 | 3 |
| expr_7 | ExprNode | (unique, 0x100004e3, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d4768 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000d2b, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x3d476c | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d476c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9454, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3d4778 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3d477c | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d477c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9418, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d4780 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3d4784 | 11 |
| expr_23 | ExprNode | None (ram, 0x3d479c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3d478c | 12 |
| expr_25 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d478c | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9458, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d4790 | 14 |
| expr_29 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x49a00, 4), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d4794 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3d4798 | 16 |
| expr_33 | ExprNode | None (ram, 0x3d47a0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d479c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d47a0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d47a0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d47a8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d47ac | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9414, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d47b0 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3d47b0 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (unique, 0x100004b9, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d47b0 | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000bc3, 4), (unique, 0x10000bc7, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d47b0 | 25 |
| expr_51 | ExprNode | (unique, 0x100004b9, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d47b0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000bc3, 4) (unique, 0x3b200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d47b0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000bc7, 4) (unique, 0x49a00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d47b4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | store | 0x3d47c0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3d47c4 | 30 |
| expr_61 | ExprNode | None (ram, 0x3d4890, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d47d0 | 31 |
| expr_63 | ExprNode | (unique, 0x7a800, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d47d0 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x7a800, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d47d4 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d47d8 | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d47dc | 35 |
| expr_71 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3d47dc | 36 |
| expr_73 | ExprNode | None (ram, 0x3d4958, 1), (unique, 0x2400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d47e0 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d47e8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000d13, 4) (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | load | 0x3d47ec | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d47ec | 40 |
| expr_81 | ExprNode | (register, 0x4080, 8) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d47ec | 41 |
| expr_83 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d47ec | 42 |
| expr_85 | ExprNode | (unique, 0x10000297, 4) (unique, 0x10000d13, 4), (unique, 0x78c00, 4) | — | — |
| stmt_86 | StmtNode | load | 0x3d47f0 | 43 |
| expr_87 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d47f4 | 44 |
| expr_89 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000297, 4), (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d47f8 | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | load | 0x3d47fc | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d4800 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3d4800 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d4804 | 49 |
| expr_99 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000d5b, 4), (const, 0x3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d4804 | 50 |
| expr_101 | ExprNode | (unique, 0x10000d5b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d4808 | 51 |
| expr_103 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d4808 | 52 |
| expr_105 | ExprNode | (unique, 0x22800, 8) (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d480c | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3d480c | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d4810 | 55 |
| expr_111 | ExprNode | (unique, 0x10000453, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d4814 | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_114 | StmtNode | store | 0x3d4818 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3d481c | 58 |
| expr_117 | ExprNode | (unique, 0x10000455, 3) (unique, 0x10000453, 2), (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d4820 | 59 |
| expr_119 | ExprNode | (unique, 0x4f500, 8) (register, 0x4080, 8), (const, 0x3f, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d4820 | 60 |
| expr_121 | ExprNode | (register, 0x4078, 4) (unique, 0x10000458, 4), (unique, 0x4f500, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d4824 | 61 |
| expr_123 | ExprNode | (unique, 0x81900, 4) (register, 0x4078, 4), (const, 0x14, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d4824 | 62 |
| expr_125 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3d4824 | 63 |
| expr_127 | ExprNode | (unique, 0x10000458, 4) (unique, 0x10000455, 3) | — | — |
| stmt_128 | StmtNode | store | 0x3d4828 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | — | — |
| stmt_130 | StmtNode | store | 0x3d482c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x81f00, 4) | — | — |
| stmt_132 | StmtNode | load | 0x3d4830 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3d4830 | 67 |
| expr_135 | ExprNode | (register, 0x4080, 8) (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | load | 0x3d4834 | 68 |
| expr_137 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3d4838 | 69 |
| expr_139 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_140 | StmtNode | load | 0x3d483c | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d4840 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3d4840 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3d4844 | 73 |
| expr_147 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000d5f, 4), (const, 0x3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d4844 | 74 |
| expr_149 | ExprNode | (unique, 0x10000d5f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3d4848 | 75 |
| expr_151 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3d4848 | 76 |
| expr_153 | ExprNode | (unique, 0x22800, 8) (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d484c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3d484c | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d4850 | 79 |
| expr_159 | ExprNode | (unique, 0x1000045c, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d4854 | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_162 | StmtNode | store | 0x3d4858 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d485c | 82 |
| expr_165 | ExprNode | (unique, 0x1000045e, 3) (unique, 0x1000045c, 2), (unique, 0x4a100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d4860 | 83 |
| expr_167 | ExprNode | (unique, 0x4f500, 8) (register, 0x4080, 8), (const, 0x3f, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d4860 | 84 |
| expr_169 | ExprNode | (register, 0x4078, 4) (unique, 0x10000461, 4), (unique, 0x4f500, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d4864 | 85 |
| expr_171 | ExprNode | (unique, 0x81900, 4) (register, 0x4078, 4), (const, 0x14, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d4864 | 86 |
| expr_173 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d4864 | 87 |
| expr_175 | ExprNode | (unique, 0x10000461, 4) (unique, 0x1000045e, 3) | — | — |
| stmt_176 | StmtNode | store | 0x3d4868 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | — | — |
| stmt_178 | StmtNode | store | 0x3d486c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d486c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3d4870 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d4874 | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x3d4874 | 93 |
| expr_187 | ExprNode | None (ram, 0x3d47ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3d487c | 94 |
| expr_189 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x20, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x3d487c | 95 |
| expr_191 | ExprNode | None (ram, 0x3d49b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3d4888 | 96 |
| expr_193 | ExprNode | (unique, 0x100009eb, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3d4888 | 97 |
| expr_195 | ExprNode | (unique, 0x10000b53, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3d4888 | 98 |
| expr_197 | ExprNode | (unique, 0x10000b5b, 8) (unique, 0x10000b53, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3d4888 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009eb, 8), (unique, 0x10000b5b, 8), (const... | — | — |
| stmt_200 | StmtNode | branch | 0x3d488c | 100 |
| expr_201 | ExprNode | None (ram, 0x3d495c, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3d488c | 101 |
| expr_203 | ExprNode | (unique, 0x10000cf3, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3d4898 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3d489c | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3d48a0 | 104 |
| expr_209 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x3d48a8 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d48a8 | 106 |
| expr_213 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3d48a8 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | load | 0x3d48ac | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3d48b0 | 109 |
| expr_219 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_220 | StmtNode | load | 0x3d48b4 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3d48b8 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | load | 0x3d48b8 | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3d48bc | 113 |
| expr_227 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000d33, 4), (const, 0x3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3d48bc | 114 |
| expr_229 | ExprNode | (unique, 0x10000d33, 4) (unique, 0x22f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3d48c0 | 115 |
| expr_231 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3d48c0 | 116 |
| expr_233 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3d48c4 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3d48c4 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3d48c8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000465, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3d48cc | 120 |
| expr_241 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_242 | StmtNode | store | 0x3d48d0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3d48d4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000467, 3) (unique, 0x10000465, 2), (unique, 0x4a100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3d48d8 | 123 |
| expr_247 | ExprNode | (unique, 0x4f500, 8) (register, 0x4058, 8), (const, 0x3f, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3d48d8 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 4) (unique, 0x1000046a, 4), (unique, 0x4f500, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3d48dc | 125 |
| expr_251 | ExprNode | (unique, 0x81900, 4) (register, 0x4050, 4), (const, 0x14, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3d48dc | 126 |
| expr_253 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3d48dc | 127 |
| expr_255 | ExprNode | (unique, 0x1000046a, 4) (unique, 0x10000467, 3) | — | — |
| stmt_256 | StmtNode | store | 0x3d48e0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | — | — |
| stmt_258 | StmtNode | store | 0x3d48e4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x81f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3d48e4 | 130 |
| expr_261 | ExprNode | (unique, 0x1000055b, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3d48e4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000d3f, 8) (unique, 0x10000d37, 8), (register, 0x4040, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3d48e4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000d37, 8) (unique, 0x1000055b, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3d48e4 | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000d3f, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3d48e8 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3d48ec | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x80, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3d48ec | 136 |
| expr_273 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x3d48f0 | 137 |
| expr_275 | ExprNode | None (ram, 0x3d48a8, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3d48f4 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3d48f8 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffca0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3d48fc | 140 |
| expr_281 | ExprNode | (unique, 0x10000c63, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | load | 0x3d4900 | 141 |
| expr_283 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3d4900 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3d4900 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (unique, 0x10000c63, 8), (unique, 0x10000c6b, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3d4900 | 144 |
| expr_289 | ExprNode | (unique, 0x10000583, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3d4900 | 145 |
| expr_291 | ExprNode | (unique, 0x10000d4f, 8) (unique, 0x10000d47, 8), (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3d4900 | 146 |
| expr_293 | ExprNode | (unique, 0x10000d47, 8) (unique, 0x10000583, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3d4900 | 147 |
| expr_295 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000d4f, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3d4904 | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x3d4904 | 149 |
| expr_299 | ExprNode | None (ram, 0x3d4948, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3d4904 | 150 |
| expr_301 | ExprNode | (unique, 0x10000c5b, 8) (register, 0x4048, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3d4908 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3d4908 | 152 |
| expr_305 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | load | 0x3d490c | 153 |
| expr_307 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3d4910 | 154 |
| expr_309 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_310 | StmtNode | load | 0x3d4914 | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3d4918 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | load | 0x3d4918 | 157 |
| expr_315 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3d491c | 158 |
| expr_317 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000d57, 4), (const, 0x3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3d491c | 159 |
| expr_319 | ExprNode | (unique, 0x10000d57, 4) (unique, 0x22f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3d4920 | 160 |
| expr_321 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3d4920 | 161 |
| expr_323 | ExprNode | (unique, 0x22800, 8) (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3d4924 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3d4924 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3d4928 | 164 |
| expr_329 | ExprNode | (unique, 0x1000046e, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3d492c | 165 |
| expr_331 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_332 | StmtNode | store | 0x3d4930 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3d4934 | 167 |
| expr_335 | ExprNode | (unique, 0x10000470, 3) (unique, 0x1000046e, 2), (unique, 0x4a100, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3d4938 | 168 |
| expr_337 | ExprNode | (unique, 0x4f500, 8) (register, 0x4060, 8), (const, 0x3f, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3d4938 | 169 |
| expr_339 | ExprNode | (register, 0x4058, 4) (unique, 0x10000473, 4), (unique, 0x4f500, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3d493c | 170 |
| expr_341 | ExprNode | (unique, 0x81900, 4) (register, 0x4058, 4), (const, 0x12, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3d493c | 171 |
| expr_343 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3d493c | 172 |
| expr_345 | ExprNode | (unique, 0x10000473, 4) (unique, 0x10000470, 3) | — | — |
| stmt_346 | StmtNode | store | 0x3d4940 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | — | — |
| stmt_348 | StmtNode | store | 0x3d4944 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x81f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3d4944 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3d4948 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3d4948 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 8) (unique, 0x10000c5b, 8), (register, 0x4048, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3d494c | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x80, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3d494c | 179 |
| expr_359 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x3d4950 | 180 |
| expr_361 | ExprNode | None (ram, 0x3d4900, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3d4950 | 181 |
| expr_363 | ExprNode | (unique, 0x10000c6b, 8) (register, 0x4048, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3d4958 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_366 | StmtNode | load | 0x3d495c | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3d495c | 184 |
| expr_369 | ExprNode | (register, 0x4070, 8) (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3d495c | 185 |
| expr_371 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_372 | StmtNode | assignment | 0x3d495c | 186 |
| expr_373 | ExprNode | (register, 0x4060, 8) (unique, 0x10000cf3, 8), (unique, 0x10000cfb, 8), (uniq... | — | — |
| stmt_374 | StmtNode | load | 0x3d4960 | 187 |
| expr_375 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3d4964 | 188 |
| expr_377 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3d4964 | 189 |
| expr_379 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3d4964 | 190 |
| expr_381 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3d496c | 191 |
| expr_383 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_384 | StmtNode | load | 0x3d4970 | 192 |
| expr_385 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3d4974 | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | load | 0x3d4974 | 194 |
| expr_389 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3d4978 | 195 |
| expr_391 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000d63, 4), (const, 0x3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3d4978 | 196 |
| expr_393 | ExprNode | (unique, 0x10000d63, 4) (unique, 0x22f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3d497c | 197 |
| expr_395 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3d497c | 198 |
| expr_397 | ExprNode | (unique, 0x22800, 8) (register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3d4980 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3d4980 | 200 |
| expr_401 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3d4984 | 201 |
| expr_403 | ExprNode | (unique, 0x10000477, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3d4988 | 202 |
| expr_405 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_406 | StmtNode | store | 0x3d498c | 203 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d4764 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9410, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9410, 8) | inferred |
| 1 | 0x3d4768 | (unique, 0x10000d2b, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000d2b, 8) | (const, 0x1b1, 4), (unique, 0x100004e3, 8) | exact |
| 2 | 0x3d4768 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7f0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb7f0, 8) | inferred |
| 3 | 0x3d4768 | (unique, 0x100004e3, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3d4768 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000d2b, 8), (const, 0x0, 4)) | (register, 0x40a0, 8) | (unique, 0x10000d2b, 8), (const, 0x0, 4) | inferred |
| 5 | 0x3d476c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3d476c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9454, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9454, 8) | inferred |
| 7 | 0x3d4778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3d477c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3d477c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9418, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9418, 8) | inferred |
| 10 | 0x3d4780 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 11 | 0x3d4784 | if ((register, 0x108, 1)) goto (ram, 0x3d479c, 1) |  | (ram, 0x3d479c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3d478c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x3d478c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9458, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9458, 8) | inferred |
| 14 | 0x3d4790 | (unique, 0x4fd00, 4) = int_mult((unique, 0x49a00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | inferred |
| 15 | 0x3d4794 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x4, 4) | exact |
| 16 | 0x3d4798 | branch((ram, 0x3d47a0, 1)) |  | (ram, 0x3d47a0, 1) | inferred |
| 17 | 0x3d479c | (register, 0x4040, 4) = copy((const, 0x20, 4)) | (register, 0x4040, 4) | (const, 0x20, 4) | inferred |
| 18 | 0x3d47a0 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 19 | 0x3d47a0 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 20 | 0x3d47a8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 21 | 0x3d47ac | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9414, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9414, 8) | inferred |
| 22 | 0x3d47b0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x3d47b0 | if ((unique, 0x100004b9, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100004b9, 1) | inferred |
| 24 | 0x3d47b0 | (unique, 0x3b200, 4) = phi((unique, 0x10000bc3, 4), (unique, 0x10000bc7, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000bc3, 4), (unique, 0x10000bc7, 4) | inferred |
| 25 | 0x3d47b0 | (unique, 0x100004b9, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100004b9, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 26 | 0x3d47b0 | (unique, 0x10000bc3, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000bc3, 4) | (unique, 0x3b200, 4) | inferred |
| 27 | 0x3d47b0 | (unique, 0x10000bc7, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x10000bc7, 4) | (unique, 0x49a00, 4) | inferred |
| 28 | 0x3d47b4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 29 | 0x3d47c0 | *((unique, 0x24100, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 4) | exact |
| 30 | 0x3d47c4 | if ((register, 0x108, 1)) goto (ram, 0x3d4890, 1) |  | (ram, 0x3d4890, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3d47d0 | (unique, 0x7a800, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 32 | 0x3d47d0 | (register, 0x4048, 8) = int_zext((unique, 0x7a800, 4)) | (register, 0x4048, 8) | (unique, 0x7a800, 4) | inferred |
| 33 | 0x3d47d4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 34 | 0x3d47d8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 35 | 0x3d47dc | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 36 | 0x3d47dc | if ((unique, 0x2400, 1)) goto (ram, 0x3d4958, 1) |  | (ram, 0x3d4958, 1), (unique, 0x2400, 1) | inferred |
| 37 | 0x3d47e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 38 | 0x3d47e8 | (unique, 0x10000d13, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000d13, 4) | (register, 0x4040, 4) | inferred |
| 39 | 0x3d47ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 40 | 0x3d47ec | (register, 0x4080, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4080, 8) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x3d47ec | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x3d47ec | (unique, 0x10000297, 4) = phi((unique, 0x10000d13, 4), (unique, 0x78c00, 4)) | (unique, 0x10000297, 4) | (unique, 0x10000d13, 4), (unique, 0x78c00, 4) | inferred |
| 43 | 0x3d47f0 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 44 | 0x3d47f4 | (unique, 0x78c00, 4) = (unique, 0x10000297, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x10000297, 4), (const, 0xffffffff, 4) | exact |
| 45 | 0x3d47f8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 46 | 0x3d47fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 47 | 0x3d4800 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3d4800 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x3d4804 | (unique, 0x26500, 4) = int_sright((unique, 0x10000d5b, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000d5b, 4), (const, 0x3, 4) | inferred |
| 50 | 0x3d4804 | (unique, 0x10000d5b, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d5b, 4) | (unique, 0x22f00, 4) | inferred |
| 51 | 0x3d4808 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 52 | 0x3d4808 | (unique, 0x22800, 8) = ptradd((register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 53 | 0x3d480c | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3d480c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x3d4810 | (unique, 0x10000453, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000453, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 56 | 0x3d4814 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 57 | 0x3d4818 | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 58 | 0x3d481c | (unique, 0x10000455, 3) = piece((unique, 0x10000453, 2), (unique, 0x4a100, 1)) | (unique, 0x10000455, 3) | (unique, 0x10000453, 2), (unique, 0x4a100, 1) | inferred |
| 59 | 0x3d4820 | (unique, 0x4f500, 8) = int_and((register, 0x4080, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4080, 8), (const, 0x3f, 8) | inferred |
| 60 | 0x3d4820 | (register, 0x4078, 4) = int_left((unique, 0x10000458, 4), (unique, 0x4f500, 8)) | (register, 0x4078, 4) | (unique, 0x10000458, 4), (unique, 0x4f500, 8) | inferred |
| 61 | 0x3d4824 | (unique, 0x81900, 4) = int_right((register, 0x4078, 4), (const, 0x14, 4)) | (unique, 0x81900, 4) | (register, 0x4078, 4), (const, 0x14, 4) | inferred |
| 62 | 0x3d4824 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 63 | 0x3d4824 | (unique, 0x10000458, 4) = int_zext((unique, 0x10000455, 3)) | (unique, 0x10000458, 4) | (unique, 0x10000455, 3) | inferred |
| 64 | 0x3d4828 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 65 | 0x3d482c | *((register, 0x4068, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x81f00, 4) | exact |
| 66 | 0x3d4830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 67 | 0x3d4830 | (register, 0x4080, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4080, 8) | (unique, 0x48f00, 4) | inferred |
| 68 | 0x3d4834 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 69 | 0x3d4838 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 70 | 0x3d483c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 71 | 0x3d4840 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 72 | 0x3d4840 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x3d4844 | (unique, 0x26500, 4) = int_sright((unique, 0x10000d5f, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000d5f, 4), (const, 0x3, 4) | inferred |
| 74 | 0x3d4844 | (unique, 0x10000d5f, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d5f, 4) | (unique, 0x22f00, 4) | inferred |
| 75 | 0x3d4848 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 76 | 0x3d4848 | (unique, 0x22800, 8) = ptradd((register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3d484c | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 78 | 0x3d484c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x3d4850 | (unique, 0x1000045c, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000045c, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 80 | 0x3d4854 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 81 | 0x3d4858 | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 82 | 0x3d485c | (unique, 0x1000045e, 3) = piece((unique, 0x1000045c, 2), (unique, 0x4a100, 1)) | (unique, 0x1000045e, 3) | (unique, 0x1000045c, 2), (unique, 0x4a100, 1) | inferred |
| 83 | 0x3d4860 | (unique, 0x4f500, 8) = int_and((register, 0x4080, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4080, 8), (const, 0x3f, 8) | inferred |
| 84 | 0x3d4860 | (register, 0x4078, 4) = int_left((unique, 0x10000461, 4), (unique, 0x4f500, 8)) | (register, 0x4078, 4) | (unique, 0x10000461, 4), (unique, 0x4f500, 8) | inferred |
| 85 | 0x3d4864 | (unique, 0x81900, 4) = int_right((register, 0x4078, 4), (const, 0x14, 4)) | (unique, 0x81900, 4) | (register, 0x4078, 4), (const, 0x14, 4) | inferred |
| 86 | 0x3d4864 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 87 | 0x3d4864 | (unique, 0x10000461, 4) = int_zext((unique, 0x1000045e, 3)) | (unique, 0x10000461, 4) | (unique, 0x1000045e, 3) | inferred |
| 88 | 0x3d4868 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 89 | 0x3d486c | *((unique, 0xc000, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | exact |
| 90 | 0x3d486c | (unique, 0xc000, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 91 | 0x3d4870 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 92 | 0x3d4874 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x3d4874 | if ((unique, 0x31300, 1)) goto (ram, 0x3d47ec, 1) |  | (ram, 0x3d47ec, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x3d487c | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x20, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x20, 4) | inferred |
| 95 | 0x3d487c | if ((unique, 0x2800, 1)) goto (ram, 0x3d49b0, 1) |  | (ram, 0x3d49b0, 1), (unique, 0x2800, 1) | inferred |
| 96 | 0x3d4888 | (unique, 0x100009eb, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x100009eb, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 97 | 0x3d4888 | (unique, 0x10000b53, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x10000b53, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 98 | 0x3d4888 | (unique, 0x10000b5b, 8) = (unique, 0x10000b53, 8) + (const, 0x2, 8) | (unique, 0x10000b5b, 8) | (unique, 0x10000b53, 8), (const, 0x2, 8) | exact |
| 99 | 0x3d4888 | (unique, 0x23700, 8) = ptradd((unique, 0x100009eb, 8), (unique, 0x10000b5b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100009eb, 8), (unique, 0x10000b5b, 8), (const, 0x4, 8) | inferred |
| 100 | 0x3d488c | branch((ram, 0x3d495c, 1)) |  | (ram, 0x3d495c, 1) | inferred |
| 101 | 0x3d488c | (unique, 0x10000cf3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000cf3, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x3d4898 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x3d489c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 104 | 0x3d48a0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 105 | 0x3d48a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 106 | 0x3d48a8 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 107 | 0x3d48a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x3d48ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 109 | 0x3d48b0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 110 | 0x3d48b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 111 | 0x3d48b8 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3d48b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x3d48bc | (unique, 0x26500, 4) = int_sright((unique, 0x10000d33, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000d33, 4), (const, 0x3, 4) | inferred |
| 114 | 0x3d48bc | (unique, 0x10000d33, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d33, 4) | (unique, 0x22f00, 4) | inferred |
| 115 | 0x3d48c0 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 116 | 0x3d48c0 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 117 | 0x3d48c4 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 118 | 0x3d48c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x3d48c8 | (unique, 0x10000465, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000465, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 120 | 0x3d48cc | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 121 | 0x3d48d0 | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 122 | 0x3d48d4 | (unique, 0x10000467, 3) = piece((unique, 0x10000465, 2), (unique, 0x4a100, 1)) | (unique, 0x10000467, 3) | (unique, 0x10000465, 2), (unique, 0x4a100, 1) | inferred |
| 123 | 0x3d48d8 | (unique, 0x4f500, 8) = int_and((register, 0x4058, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4058, 8), (const, 0x3f, 8) | inferred |
| 124 | 0x3d48d8 | (register, 0x4050, 4) = int_left((unique, 0x1000046a, 4), (unique, 0x4f500, 8)) | (register, 0x4050, 4) | (unique, 0x1000046a, 4), (unique, 0x4f500, 8) | inferred |
| 125 | 0x3d48dc | (unique, 0x81900, 4) = int_right((register, 0x4050, 4), (const, 0x14, 4)) | (unique, 0x81900, 4) | (register, 0x4050, 4), (const, 0x14, 4) | inferred |
| 126 | 0x3d48dc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 127 | 0x3d48dc | (unique, 0x1000046a, 4) = int_zext((unique, 0x10000467, 3)) | (unique, 0x1000046a, 4) | (unique, 0x10000467, 3) | inferred |
| 128 | 0x3d48e0 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 129 | 0x3d48e4 | *((unique, 0xe300, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x81f00, 4) | exact |
| 130 | 0x3d48e4 | (unique, 0x1000055b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x1000055b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 131 | 0x3d48e4 | (unique, 0x10000d3f, 8) = (unique, 0x10000d37, 8) + (register, 0x4040, 8) | (unique, 0x10000d3f, 8) | (unique, 0x10000d37, 8), (register, 0x4040, 8) | exact |
| 132 | 0x3d48e4 | (unique, 0x10000d37, 8) = cast((unique, 0x1000055b, 8)) | (unique, 0x10000d37, 8) | (unique, 0x1000055b, 8) | inferred |
| 133 | 0x3d48e4 | (unique, 0xe300, 8) = cast((unique, 0x10000d3f, 8)) | (unique, 0xe300, 8) | (unique, 0x10000d3f, 8) | inferred |
| 134 | 0x3d48e8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 135 | 0x3d48ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x80, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x80, 4) | inferred |
| 136 | 0x3d48ec | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 137 | 0x3d48f0 | if ((register, 0x108, 1)) goto (ram, 0x3d48a8, 1) |  | (ram, 0x3d48a8, 1), (register, 0x108, 1) | inferred |
| 138 | 0x3d48f4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 139 | 0x3d48f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffca0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffca0, 8) | inferred |
| 140 | 0x3d48fc | (unique, 0x10000c63, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c63, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x3d4900 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 142 | 0x3d4900 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 143 | 0x3d4900 | (register, 0x4048, 8) = phi((unique, 0x10000c63, 8), (unique, 0x10000c6b, 8)) | (register, 0x4048, 8) | (unique, 0x10000c63, 8), (unique, 0x10000c6b, 8) | inferred |
| 144 | 0x3d4900 | (unique, 0x10000583, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x10000583, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 145 | 0x3d4900 | (unique, 0x10000d4f, 8) = (unique, 0x10000d47, 8) + (register, 0x4040, 8) | (unique, 0x10000d4f, 8) | (unique, 0x10000d47, 8), (register, 0x4040, 8) | exact |
| 146 | 0x3d4900 | (unique, 0x10000d47, 8) = cast((unique, 0x10000583, 8)) | (unique, 0x10000d47, 8) | (unique, 0x10000583, 8) | inferred |
| 147 | 0x3d4900 | (unique, 0xe300, 8) = cast((unique, 0x10000d4f, 8)) | (unique, 0xe300, 8) | (unique, 0x10000d4f, 8) | inferred |
| 148 | 0x3d4904 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 149 | 0x3d4904 | if ((unique, 0x31500, 1)) goto (ram, 0x3d4948, 1) |  | (ram, 0x3d4948, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x3d4904 | (unique, 0x10000c5b, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000c5b, 8) | (register, 0x4048, 8) | inferred |
| 151 | 0x3d4908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 152 | 0x3d4908 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 153 | 0x3d490c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 154 | 0x3d4910 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 155 | 0x3d4914 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 156 | 0x3d4918 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 157 | 0x3d4918 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 158 | 0x3d491c | (unique, 0x26500, 4) = int_sright((unique, 0x10000d57, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000d57, 4), (const, 0x3, 4) | inferred |
| 159 | 0x3d491c | (unique, 0x10000d57, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d57, 4) | (unique, 0x22f00, 4) | inferred |
| 160 | 0x3d4920 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 161 | 0x3d4920 | (unique, 0x22800, 8) = ptradd((register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 162 | 0x3d4924 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 163 | 0x3d4924 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x3d4928 | (unique, 0x1000046e, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000046e, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 165 | 0x3d492c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 166 | 0x3d4930 | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 167 | 0x3d4934 | (unique, 0x10000470, 3) = piece((unique, 0x1000046e, 2), (unique, 0x4a100, 1)) | (unique, 0x10000470, 3) | (unique, 0x1000046e, 2), (unique, 0x4a100, 1) | inferred |
| 168 | 0x3d4938 | (unique, 0x4f500, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 169 | 0x3d4938 | (register, 0x4058, 4) = int_left((unique, 0x10000473, 4), (unique, 0x4f500, 8)) | (register, 0x4058, 4) | (unique, 0x10000473, 4), (unique, 0x4f500, 8) | inferred |
| 170 | 0x3d493c | (unique, 0x81900, 4) = int_right((register, 0x4058, 4), (const, 0x12, 4)) | (unique, 0x81900, 4) | (register, 0x4058, 4), (const, 0x12, 4) | inferred |
| 171 | 0x3d493c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3f, 4) | inferred |
| 172 | 0x3d493c | (unique, 0x10000473, 4) = int_zext((unique, 0x10000470, 3)) | (unique, 0x10000473, 4) | (unique, 0x10000470, 3) | inferred |
| 173 | 0x3d4940 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 174 | 0x3d4944 | *((register, 0x4048, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x81f00, 4) | exact |
| 175 | 0x3d4944 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 176 | 0x3d4948 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 177 | 0x3d4948 | (register, 0x4048, 8) = phi((unique, 0x10000c5b, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000c5b, 8), (register, 0x4048, 8) | inferred |
| 178 | 0x3d494c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x80, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x80, 4) | inferred |
| 179 | 0x3d494c | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 180 | 0x3d4950 | if ((register, 0x108, 1)) goto (ram, 0x3d4900, 1) |  | (ram, 0x3d4900, 1), (register, 0x108, 1) | inferred |
| 181 | 0x3d4950 | (unique, 0x10000c6b, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000c6b, 8) | (register, 0x4048, 8) | inferred |
| 182 | 0x3d4958 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 183 | 0x3d495c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 184 | 0x3d495c | (register, 0x4070, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4070, 8) | (unique, 0x48f00, 4) | inferred |
| 185 | 0x3d495c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 186 | 0x3d495c | (register, 0x4060, 8) = phi((unique, 0x10000cf3, 8), (unique, 0x10000cfb, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x10000cf3, 8), (unique, 0x10000cfb, 8), (unique, 0x23700, 8) | inferred |
| 187 | 0x3d4960 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 188 | 0x3d4964 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 189 | 0x3d4964 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 190 | 0x3d4964 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 191 | 0x3d496c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 192 | 0x3d4970 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 193 | 0x3d4974 | (unique, 0xbc00, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 194 | 0x3d4974 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x3d4978 | (unique, 0x26500, 4) = int_sright((unique, 0x10000d63, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000d63, 4), (const, 0x3, 4) | inferred |
| 196 | 0x3d4978 | (unique, 0x10000d63, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d63, 4) | (unique, 0x22f00, 4) | inferred |
| 197 | 0x3d497c | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 198 | 0x3d497c | (unique, 0x22800, 8) = ptradd((register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 199 | 0x3d4980 | (unique, 0xbc00, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 200 | 0x3d4980 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x3d4984 | (unique, 0x10000477, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000477, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 202 | 0x3d4988 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 203 | 0x3d498c | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 204 | 0x3d4990 | (unique, 0x10000479, 3) = piece((unique, 0x10000477, 2), (unique, 0x4a100, 1)) | (unique, 0x10000479, 3) | (unique, 0x10000477, 2), (unique, 0x4a100, 1) | inferred |
| 205 | 0x3d4994 | (unique, 0x4f500, 8) = int_and((register, 0x4070, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4070, 8), (const, 0x3f, 8) | inferred |
| 206 | 0x3d4994 | (register, 0x4068, 4) = int_left((unique, 0x1000047c, 4), (unique, 0x4f500, 8)) | (register, 0x4068, 4) | (unique, 0x1000047c, 4), (unique, 0x4f500, 8) | inferred |
| 207 | 0x3d4998 | (unique, 0x81900, 4) = int_right((register, 0x4068, 4), (const, 0x14, 4)) | (unique, 0x81900, 4) | (register, 0x4068, 4), (const, 0x14, 4) | inferred |
| 208 | 0x3d4998 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 209 | 0x3d4998 | (unique, 0x1000047c, 4) = int_zext((unique, 0x10000479, 3)) | (unique, 0x1000047c, 4) | (unique, 0x10000479, 3) | inferred |
| 210 | 0x3d499c | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 211 | 0x3d49a0 | *((register, 0x4060, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x81f00, 4) | exact |
| 212 | 0x3d49a0 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 213 | 0x3d49a4 | (unique, 0x2400, 1) = int_sless((unique, 0x10000d67, 4), (const, 0x1f, 4)) | (unique, 0x2400, 1) | (unique, 0x10000d67, 4), (const, 0x1f, 4) | inferred |
| 214 | 0x3d49a4 | if ((unique, 0x2400, 1)) goto (ram, 0x3d495c, 1) |  | (ram, 0x3d495c, 1), (unique, 0x2400, 1) | inferred |
| 215 | 0x3d49a4 | (unique, 0x10000cfb, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000cfb, 8) | (register, 0x4060, 8) | inferred |
| 216 | 0x3d49a4 | (unique, 0x10000d67, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d67, 4) | (unique, 0x22f00, 4) | inferred |
| 217 | 0x3d49a8 | (unique, 0x100004c3, 1) = copy((const, 0x1, 1)) | (unique, 0x100004c3, 1) | (const, 0x1, 1) | inferred |
| 218 | 0x3d49ac | branch((ram, 0x3d49b4, 1)) |  | (ram, 0x3d49b4, 1) | inferred |
| 219 | 0x3d49b0 | (unique, 0x100004c2, 1) = copy((const, 0x0, 1)) | (unique, 0x100004c2, 1) | (const, 0x0, 1) | inferred |
| 220 | 0x3d49b4 | (unique, 0x100004c0, 1) = phi((unique, 0x100004c3, 1), (unique, 0x100004c2, 1)) | (unique, 0x100004c0, 1) | (unique, 0x100004c3, 1), (unique, 0x100004c2, 1) | inferred |
| 221 | 0x3d49b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffca0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffca0, 8) | inferred |
| 222 | 0x3d49b8 | (unique, 0x7a800, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 223 | 0x3d49b8 | (register, 0x4048, 8) = int_zext((unique, 0x7a800, 4)) | (register, 0x4048, 8) | (unique, 0x7a800, 4) | inferred |
| 224 | 0x3d49bc | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 225 | 0x3d49bc | if ((unique, 0x2400, 1)) goto (ram, 0x3d4a84, 1) |  | (ram, 0x3d4a84, 1), (unique, 0x2400, 1) | inferred |
| 226 | 0x3d49c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 227 | 0x3d49cc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 228 | 0x3d49d0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 229 | 0x3d49d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 230 | 0x3d49d8 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 231 | 0x3d49d8 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 232 | 0x3d49d8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x78c00, 4) | inferred |
| 233 | 0x3d49dc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 234 | 0x3d49dc | if ((unique, 0x31500, 1)) goto (ram, 0x3d4a20, 1) |  | (ram, 0x3d4a20, 1), (unique, 0x31500, 1) | inferred |
| 235 | 0x3d49dc | (unique, 0x10000ccb, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000ccb, 8) | (register, 0x4050, 8) | inferred |
| 236 | 0x3d49e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 237 | 0x3d49e0 | (register, 0x4088, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4088, 8) | (unique, 0x48f00, 4) | inferred |
| 238 | 0x3d49e4 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 239 | 0x3d49e8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 240 | 0x3d49ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 241 | 0x3d49f0 | (unique, 0xbc00, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 242 | 0x3d49f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 243 | 0x3d49f4 | (unique, 0x26500, 4) = int_sright((unique, 0x10000d6b, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000d6b, 4), (const, 0x3, 4) | inferred |
| 244 | 0x3d49f4 | (unique, 0x10000d6b, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d6b, 4) | (unique, 0x22f00, 4) | inferred |
| 245 | 0x3d49f8 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 246 | 0x3d49f8 | (unique, 0x22800, 8) = ptradd((register, 0x4080, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4080, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 247 | 0x3d49fc | (unique, 0xbc00, 8) = ptradd((register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 248 | 0x3d49fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 249 | 0x3d4a00 | (unique, 0x10000480, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000480, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 250 | 0x3d4a04 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 251 | 0x3d4a08 | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 252 | 0x3d4a0c | (unique, 0x10000482, 3) = piece((unique, 0x10000480, 2), (unique, 0x4a100, 1)) | (unique, 0x10000482, 3) | (unique, 0x10000480, 2), (unique, 0x4a100, 1) | inferred |
| 253 | 0x3d4a10 | (unique, 0x4f500, 8) = int_and((register, 0x4088, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4088, 8), (const, 0x3f, 8) | inferred |
| 254 | 0x3d4a10 | (register, 0x4080, 4) = int_left((unique, 0x10000485, 4), (unique, 0x4f500, 8)) | (register, 0x4080, 4) | (unique, 0x10000485, 4), (unique, 0x4f500, 8) | inferred |
| 255 | 0x3d4a14 | (unique, 0x81900, 4) = int_right((register, 0x4080, 4), (const, 0x12, 4)) | (unique, 0x81900, 4) | (register, 0x4080, 4), (const, 0x12, 4) | inferred |
| 256 | 0x3d4a14 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3f, 4) | inferred |
| 257 | 0x3d4a14 | (unique, 0x10000485, 4) = int_zext((unique, 0x10000482, 3)) | (unique, 0x10000485, 4) | (unique, 0x10000482, 3) | inferred |
| 258 | 0x3d4a18 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 259 | 0x3d4a1c | *((register, 0x4050, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x81f00, 4) | exact |
| 260 | 0x3d4a1c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 261 | 0x3d4a20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x3d4a20 | (register, 0x4050, 8) = phi((unique, 0x10000ccb, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000ccb, 8), (register, 0x4050, 8) | inferred |
| 263 | 0x3d4a20 | (unique, 0xc000, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 264 | 0x3d4a24 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 265 | 0x3d4a24 | if ((unique, 0x31500, 1)) goto (ram, 0x3d4a68, 1) |  | (ram, 0x3d4a68, 1), (unique, 0x31500, 1) | inferred |
| 266 | 0x3d4a24 | (unique, 0x10000c9b, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000c9b, 8) | (register, 0x4050, 8) | inferred |
| 267 | 0x3d4a28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 268 | 0x3d4a28 | (register, 0x4088, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4088, 8) | (unique, 0x48f00, 4) | inferred |
| 269 | 0x3d4a2c | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 270 | 0x3d4a30 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 271 | 0x3d4a34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 272 | 0x3d4a38 | (unique, 0xbc00, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 273 | 0x3d4a38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 274 | 0x3d4a3c | (unique, 0x26500, 4) = int_sright((unique, 0x10000d6f, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000d6f, 4), (const, 0x3, 4) | inferred |
| 275 | 0x3d4a3c | (unique, 0x10000d6f, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d6f, 4) | (unique, 0x22f00, 4) | inferred |
| 276 | 0x3d4a40 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 277 | 0x3d4a40 | (unique, 0x22800, 8) = ptradd((register, 0x4080, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4080, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 278 | 0x3d4a44 | (unique, 0xbc00, 8) = ptradd((register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4080, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 279 | 0x3d4a44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 280 | 0x3d4a48 | (unique, 0x10000489, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000489, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 281 | 0x3d4a4c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 282 | 0x3d4a50 | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 283 | 0x3d4a54 | (unique, 0x1000048b, 3) = piece((unique, 0x10000489, 2), (unique, 0x4a100, 1)) | (unique, 0x1000048b, 3) | (unique, 0x10000489, 2), (unique, 0x4a100, 1) | inferred |
| 284 | 0x3d4a58 | (unique, 0x4f500, 8) = int_and((register, 0x4088, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4088, 8), (const, 0x3f, 8) | inferred |
| 285 | 0x3d4a58 | (register, 0x4080, 4) = int_left((unique, 0x1000048e, 4), (unique, 0x4f500, 8)) | (register, 0x4080, 4) | (unique, 0x1000048e, 4), (unique, 0x4f500, 8) | inferred |
| 286 | 0x3d4a5c | (unique, 0x81900, 4) = int_right((register, 0x4080, 4), (const, 0x12, 4)) | (unique, 0x81900, 4) | (register, 0x4080, 4), (const, 0x12, 4) | inferred |
| 287 | 0x3d4a5c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3f, 4) | inferred |
| 288 | 0x3d4a5c | (unique, 0x1000048e, 4) = int_zext((unique, 0x1000048b, 3)) | (unique, 0x1000048e, 4) | (unique, 0x1000048b, 3) | inferred |
| 289 | 0x3d4a60 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 290 | 0x3d4a64 | *((register, 0x4050, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x81f00, 4) | exact |
| 291 | 0x3d4a64 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 292 | 0x3d4a68 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 293 | 0x3d4a68 | (register, 0x4050, 8) = phi((unique, 0x10000c9b, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000c9b, 8), (register, 0x4050, 8) | inferred |
| 294 | 0x3d4a6c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 295 | 0x3d4a70 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 296 | 0x3d4a70 | if ((unique, 0x31300, 1)) goto (ram, 0x3d49d8, 1) |  | (ram, 0x3d49d8, 1), (unique, 0x31300, 1) | inferred |
| 297 | 0x3d4a7c | (unique, 0x10000a0b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x10000a0b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 298 | 0x3d4a7c | (unique, 0x10000b6b, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x10000b6b, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 299 | 0x3d4a7c | (unique, 0x10000b73, 8) = (unique, 0x10000b6b, 8) + (const, 0x2, 8) | (unique, 0x10000b73, 8) | (unique, 0x10000b6b, 8), (const, 0x2, 8) | exact |
| 300 | 0x3d4a7c | (unique, 0x23700, 8) = ptradd((unique, 0x10000a0b, 8), (unique, 0x10000b73, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a0b, 8), (unique, 0x10000b73, 8), (const, 0x4, 8) | inferred |
| 301 | 0x3d4a80 | branch((ram, 0x3d4a88, 1)) |  | (ram, 0x3d4a88, 1) | inferred |
| 302 | 0x3d4a84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 303 | 0x3d4a88 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 304 | 0x3d4a88 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 305 | 0x3d4a90 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 306 | 0x3d4a94 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 307 | 0x3d4a98 | if ((unique, 0x100004c0, 1)) goto (ram, 0x3d4b38, 1) |  | (ram, 0x3d4b38, 1), (unique, 0x100004c0, 1) | inferred |
| 308 | 0x3d4a98 | (unique, 0x10000c03, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c03, 8) | (register, 0x4040, 8) | inferred |
| 309 | 0x3d4a98 | (unique, 0x10000cbb, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000cbb, 8) | (register, 0x4050, 8) | inferred |
| 310 | 0x3d4a9c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 311 | 0x3d4a9c | (register, 0x4040, 8) = phi((unique, 0x10000c03, 8), (unique, 0x10000c0b, 8)) | (register, 0x4040, 8) | (unique, 0x10000c03, 8), (unique, 0x10000c0b, 8) | inferred |
| 312 | 0x3d4a9c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 313 | 0x3d4a9c | (register, 0x4050, 8) = phi((unique, 0x10000cbb, 8), (unique, 0x10000cc3, 8)) | (register, 0x4050, 8) | (unique, 0x10000cbb, 8), (unique, 0x10000cc3, 8) | inferred |
| 314 | 0x3d4a9c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 315 | 0x3d4aa0 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 316 | 0x3d4aa0 | if ((unique, 0x31500, 1)) goto (ram, 0x3d4b2c, 1) |  | (ram, 0x3d4b2c, 1), (unique, 0x31500, 1) | inferred |
| 317 | 0x3d4aa0 | (unique, 0x10000cb3, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000cb3, 8) | (register, 0x4050, 8) | inferred |
| 318 | 0x3d4aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 319 | 0x3d4aa4 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 320 | 0x3d4aa8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 321 | 0x3d4aac | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 322 | 0x3d4ab0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 323 | 0x3d4ab4 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 324 | 0x3d4ab4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 325 | 0x3d4ab8 | (unique, 0x26500, 4) = int_sright((unique, 0x10000d73, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000d73, 4), (const, 0x3, 4) | inferred |
| 326 | 0x3d4ab8 | (unique, 0x10000d73, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d73, 4) | (unique, 0x22f00, 4) | inferred |
| 327 | 0x3d4abc | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 328 | 0x3d4abc | (unique, 0x22800, 8) = ptradd((register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 329 | 0x3d4ac0 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 330 | 0x3d4ac0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 331 | 0x3d4ac4 | (unique, 0x10000492, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000492, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 332 | 0x3d4ac8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 333 | 0x3d4acc | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 334 | 0x3d4ad0 | (unique, 0x10000494, 3) = piece((unique, 0x10000492, 2), (unique, 0x4a100, 1)) | (unique, 0x10000494, 3) | (unique, 0x10000492, 2), (unique, 0x4a100, 1) | inferred |
| 335 | 0x3d4ad4 | (unique, 0x4f500, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 336 | 0x3d4ad4 | (register, 0x4058, 4) = int_left((unique, 0x10000497, 4), (unique, 0x4f500, 8)) | (register, 0x4058, 4) | (unique, 0x10000497, 4), (unique, 0x4f500, 8) | inferred |
| 337 | 0x3d4ad8 | (unique, 0x81900, 4) = int_right((register, 0x4058, 4), (const, 0x12, 4)) | (unique, 0x81900, 4) | (register, 0x4058, 4), (const, 0x12, 4) | inferred |
| 338 | 0x3d4ad8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3f, 4) | inferred |
| 339 | 0x3d4ad8 | (unique, 0x10000497, 4) = int_zext((unique, 0x10000494, 3)) | (unique, 0x10000497, 4) | (unique, 0x10000494, 3) | inferred |
| 340 | 0x3d4adc | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 341 | 0x3d4ae0 | *((register, 0x4050, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x81f00, 4) | exact |
| 342 | 0x3d4ae4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 343 | 0x3d4ae4 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 344 | 0x3d4ae8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 345 | 0x3d4aec | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 346 | 0x3d4af0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 347 | 0x3d4af4 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 348 | 0x3d4af4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 349 | 0x3d4af8 | (unique, 0x26500, 4) = int_sright((unique, 0x10000d77, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000d77, 4), (const, 0x3, 4) | inferred |
| 350 | 0x3d4af8 | (unique, 0x10000d77, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d77, 4) | (unique, 0x22f00, 4) | inferred |
| 351 | 0x3d4afc | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 352 | 0x3d4afc | (unique, 0x22800, 8) = ptradd((register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 353 | 0x3d4b00 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 354 | 0x3d4b00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 355 | 0x3d4b04 | (unique, 0x1000049b, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000049b, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 356 | 0x3d4b08 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 357 | 0x3d4b0c | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 358 | 0x3d4b10 | (unique, 0x1000049d, 3) = piece((unique, 0x1000049b, 2), (unique, 0x4a100, 1)) | (unique, 0x1000049d, 3) | (unique, 0x1000049b, 2), (unique, 0x4a100, 1) | inferred |
| 359 | 0x3d4b14 | (unique, 0x4f500, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 360 | 0x3d4b14 | (register, 0x4058, 4) = int_left((unique, 0x100004a0, 4), (unique, 0x4f500, 8)) | (register, 0x4058, 4) | (unique, 0x100004a0, 4), (unique, 0x4f500, 8) | inferred |
| 361 | 0x3d4b18 | (unique, 0x81900, 4) = int_right((register, 0x4058, 4), (const, 0x12, 4)) | (unique, 0x81900, 4) | (register, 0x4058, 4), (const, 0x12, 4) | inferred |
| 362 | 0x3d4b18 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3f, 4) | inferred |
| 363 | 0x3d4b18 | (unique, 0x100004a0, 4) = int_zext((unique, 0x1000049d, 3)) | (unique, 0x100004a0, 4) | (unique, 0x1000049d, 3) | inferred |
| 364 | 0x3d4b1c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 365 | 0x3d4b20 | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 366 | 0x3d4b24 | *((unique, 0xc000, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x81f00, 4) | exact |
| 367 | 0x3d4b24 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 368 | 0x3d4b2c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 369 | 0x3d4b2c | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 370 | 0x3d4b2c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 371 | 0x3d4b2c | (register, 0x4050, 8) = phi((unique, 0x10000cb3, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x10000cb3, 8), (unique, 0x23700, 8) | inferred |
| 372 | 0x3d4b34 | (unique, 0x2400, 1) = int_sless((unique, 0x10000d7b, 4), (const, 0x1f, 4)) | (unique, 0x2400, 1) | (unique, 0x10000d7b, 4), (const, 0x1f, 4) | inferred |
| 373 | 0x3d4b34 | if ((unique, 0x2400, 1)) goto (ram, 0x3d4a9c, 1) |  | (ram, 0x3d4a9c, 1), (unique, 0x2400, 1) | inferred |
| 374 | 0x3d4b34 | (unique, 0x10000c0b, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000c0b, 8) | (register, 0x4040, 8) | inferred |
| 375 | 0x3d4b34 | (unique, 0x10000cc3, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000cc3, 8) | (register, 0x4050, 8) | inferred |
| 376 | 0x3d4b34 | (unique, 0x10000d7b, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d7b, 4) | (unique, 0x22f00, 4) | inferred |
| 377 | 0x3d4b38 | (register, 0x40d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (register, 0x40d8, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 378 | 0x3d4b38 | (register, 0x40e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (register, 0x40e0, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 379 | 0x3d4b38 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 380 | 0x3d4b4c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9420, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9420, 8) | inferred |
| 381 | 0x3d4b58 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x93f8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x93f8, 8) | inferred |
| 382 | 0x3d4b5c | (register, 0x4058, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4058, 8) | (unique, 0x3b200, 4) | inferred |
| 383 | 0x3d4b64 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9400, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9400, 8) | inferred |
| 384 | 0x3d4b68 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 385 | 0x3d4b6c | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 386 | 0x3d4b84 | (unique, 0x10000a23, 8) = int_mult((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x10000a23, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 387 | 0x3d4b84 | (unique, 0x24100, 8) = ptradd((register, 0x40a0, 8), (unique, 0x10000a23, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (unique, 0x10000a23, 8), (const, 0x8, 8) | inferred |
| 388 | 0x3d4b90 | branch((ram, 0x3d4ba8, 1)) |  | (ram, 0x3d4ba8, 1) | inferred |
| 389 | 0x3d4b98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 390 | 0x3d4ba0 | if ((unique, 0x10000185, 1)) goto (ram, 0x3d4ec4, 1) |  | (ram, 0x3d4ec4, 1), (unique, 0x10000185, 1) | inferred |
| 391 | 0x3d4ba0 | (unique, 0x100009ab, 8) = phi((unique, 0x10000d1b, 8), (unique, 0x23700, 8)) | (unique, 0x100009ab, 8) | (unique, 0x10000d1b, 8), (unique, 0x23700, 8) | inferred |
| 392 | 0x3d4ba0 | (unique, 0x100009b3, 8) = phi((unique, 0x10000d23, 8), (unique, 0x23700, 8)) | (unique, 0x100009b3, 8) | (unique, 0x10000d23, 8), (unique, 0x23700, 8) | inferred |
| 393 | 0x3d4ba0 | (unique, 0x100009bb, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x100009bb, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 394 | 0x3d4ba0 | (unique, 0x100009c3, 8) = phi((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x100009c3, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 395 | 0x3d4ba0 | (unique, 0x100009cb, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (unique, 0x100009cb, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 396 | 0x3d4ba0 | (unique, 0x10000bf3, 8) = copy((unique, 0x100009cb, 8)) | (unique, 0x10000bf3, 8) | (unique, 0x100009cb, 8) | inferred |
| 397 | 0x3d4ba0 | (unique, 0x10000d1b, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000d1b, 8) | (register, 0x40a0, 8) | inferred |
| 398 | 0x3d4ba0 | (unique, 0x10000d23, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d23, 8) | (unique, 0x23700, 8) | inferred |
| 399 | 0x3d4ba8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x23d00, 4) | inferred |
| 400 | 0x3d4ba8 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 401 | 0x3d4bac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 402 | 0x3d4bb0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 403 | 0x3d4bb4 | if ((register, 0x108, 1)) goto (ram, 0x3d4ca4, 1) |  | (ram, 0x3d4ca4, 1), (register, 0x108, 1) | inferred |
| 404 | 0x3d4bbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 405 | 0x3d4bc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 406 | 0x3d4bc8 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 407 | 0x3d4bc8 | if ((unique, 0x2b00, 1)) goto (ram, 0x3d4d94, 1) |  | (ram, 0x3d4d94, 1), (unique, 0x2b00, 1) | inferred |
| 408 | 0x3d4bcc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 409 | 0x3d4bcc | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 410 | 0x3d4bd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 411 | 0x3d4bd8 | (unique, 0x10000d17, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000d17, 4) | (unique, 0x48f00, 4) | inferred |
| 412 | 0x3d4bdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 413 | 0x3d4bdc | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 414 | 0x3d4bdc | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 415 | 0x3d4bdc | (register, 0x4060, 4) = phi((unique, 0x10000d17, 4), (unique, 0x78c00, 4)) | (register, 0x4060, 4) | (unique, 0x10000d17, 4), (unique, 0x78c00, 4) | inferred |
| 416 | 0x3d4be0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 417 | 0x3d4be0 | if ((unique, 0x31500, 1)) goto (ram, 0x3d4c30, 1) |  | (ram, 0x3d4c30, 1), (unique, 0x31500, 1) | inferred |
| 418 | 0x3d4be0 | (unique, 0x10000c3b, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000c3b, 8) | (register, 0x4048, 8) | inferred |
| 419 | 0x3d4be4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 420 | 0x3d4be8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 421 | 0x3d4be8 | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 422 | 0x3d4bec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 423 | 0x3d4bf0 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 424 | 0x3d4bf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 425 | 0x3d4bf4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 426 | 0x3d4bf8 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 427 | 0x3d4bfc | (unique, 0x79a00, 4) = (const, 0x17, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x17, 4), (unique, 0x48f00, 4) | exact |
| 428 | 0x3d4bfc | (register, 0x4068, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4068, 8) | (unique, 0x79a00, 4) | inferred |
| 429 | 0x3d4c00 | (unique, 0x100004a4, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x100004a4, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 430 | 0x3d4c04 | (unique, 0x26500, 4) = int_sright((unique, 0x10000d97, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000d97, 4), (const, 0x3, 4) | inferred |
| 431 | 0x3d4c04 | (unique, 0x10000d97, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d97, 4) | (unique, 0x22f00, 4) | inferred |
| 432 | 0x3d4c08 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 433 | 0x3d4c08 | (unique, 0x22800, 8) = ptradd((register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 434 | 0x3d4c0c | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 435 | 0x3d4c0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 436 | 0x3d4c10 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 437 | 0x3d4c14 | *((register, 0x40d8, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x22800, 8) | exact |
| 438 | 0x3d4c18 | *((register, 0x40e0, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x24300, 4) | exact |
| 439 | 0x3d4c1c | (unique, 0x29600, 8) = int_zext((unique, 0x100004a6, 3)) | (unique, 0x29600, 8) | (unique, 0x100004a6, 3) | inferred |
| 440 | 0x3d4c1c | (unique, 0x100004a6, 3) = piece((unique, 0x100004a4, 2), (unique, 0x4a100, 1)) | (unique, 0x100004a6, 3) | (unique, 0x100004a4, 2), (unique, 0x4a100, 1) | inferred |
| 441 | 0x3d4c20 | (unique, 0x4f500, 8) = int_and((register, 0x4078, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4078, 8), (const, 0x3f, 8) | inferred |
| 442 | 0x3d4c20 | (register, 0x4070, 8) = int_left((unique, 0x29600, 8), (unique, 0x4f500, 8)) | (register, 0x4070, 8) | (unique, 0x29600, 8), (unique, 0x4f500, 8) | inferred |
| 443 | 0x3d4c24 | (register, 0x4070, 8) = int_and((register, 0x4070, 8), (const, 0xffffff, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xffffff, 8) | inferred |
| 444 | 0x3d4c28 | (unique, 0x50700, 8) = int_and((register, 0x4068, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4068, 8), (const, 0x3f, 8) | inferred |
| 445 | 0x3d4c28 | (register, 0x4068, 8) = int_right((register, 0x4070, 8), (unique, 0x50700, 8)) | (register, 0x4068, 8) | (register, 0x4070, 8), (unique, 0x50700, 8) | inferred |
| 446 | 0x3d4c2c | *((register, 0x4048, 8)) = (register, 0x4068, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4068, 4) | exact |
| 447 | 0x3d4c2c | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 448 | 0x3d4c2c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 449 | 0x3d4c30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 450 | 0x3d4c30 | (register, 0x4048, 8) = phi((unique, 0x10000c3b, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000c3b, 8), (register, 0x4048, 8) | inferred |
| 451 | 0x3d4c30 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 452 | 0x3d4c34 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 453 | 0x3d4c34 | if ((unique, 0x31500, 1)) goto (ram, 0x3d4c84, 1) |  | (ram, 0x3d4c84, 1), (unique, 0x31500, 1) | inferred |
| 454 | 0x3d4c34 | (unique, 0x10000c1b, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000c1b, 8) | (register, 0x4048, 8) | inferred |
| 455 | 0x3d4c38 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 456 | 0x3d4c3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 457 | 0x3d4c3c | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 458 | 0x3d4c40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 459 | 0x3d4c44 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 460 | 0x3d4c44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 461 | 0x3d4c48 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 462 | 0x3d4c4c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 463 | 0x3d4c50 | (unique, 0x79a00, 4) = (const, 0x17, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x17, 4), (unique, 0x48f00, 4) | exact |
| 464 | 0x3d4c50 | (register, 0x4068, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4068, 8) | (unique, 0x79a00, 4) | inferred |
| 465 | 0x3d4c54 | (unique, 0x100004a9, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x100004a9, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 466 | 0x3d4c58 | (unique, 0x26500, 4) = int_sright((unique, 0x10000d9b, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10000d9b, 4), (const, 0x3, 4) | inferred |
| 467 | 0x3d4c58 | (unique, 0x10000d9b, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d9b, 4) | (unique, 0x22f00, 4) | inferred |
| 468 | 0x3d4c5c | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 469 | 0x3d4c5c | (unique, 0x22800, 8) = ptradd((register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 470 | 0x3d4c60 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 471 | 0x3d4c60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 472 | 0x3d4c64 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 473 | 0x3d4c68 | *((register, 0x40d8, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x22800, 8) | exact |
| 474 | 0x3d4c6c | *((register, 0x40e0, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x24300, 4) | exact |
| 475 | 0x3d4c70 | (unique, 0x29600, 8) = int_zext((unique, 0x100004ab, 3)) | (unique, 0x29600, 8) | (unique, 0x100004ab, 3) | inferred |
| 476 | 0x3d4c70 | (unique, 0x100004ab, 3) = piece((unique, 0x100004a9, 2), (unique, 0x4a100, 1)) | (unique, 0x100004ab, 3) | (unique, 0x100004a9, 2), (unique, 0x4a100, 1) | inferred |
| 477 | 0x3d4c74 | (unique, 0x4f500, 8) = int_and((register, 0x4078, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4078, 8), (const, 0x3f, 8) | inferred |
| 478 | 0x3d4c74 | (register, 0x4070, 8) = int_left((unique, 0x29600, 8), (unique, 0x4f500, 8)) | (register, 0x4070, 8) | (unique, 0x29600, 8), (unique, 0x4f500, 8) | inferred |
| 479 | 0x3d4c78 | (register, 0x4070, 8) = int_and((register, 0x4070, 8), (const, 0xffffff, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xffffff, 8) | inferred |
| 480 | 0x3d4c7c | (unique, 0x50700, 8) = int_and((register, 0x4068, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4068, 8), (const, 0x3f, 8) | inferred |
| 481 | 0x3d4c7c | (register, 0x4068, 8) = int_right((register, 0x4070, 8), (unique, 0x50700, 8)) | (register, 0x4068, 8) | (register, 0x4070, 8), (unique, 0x50700, 8) | inferred |
| 482 | 0x3d4c80 | *((register, 0x4048, 8)) = (register, 0x4068, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4068, 4) | exact |
| 483 | 0x3d4c80 | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 484 | 0x3d4c80 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 485 | 0x3d4c84 | (unique, 0x78c00, 4) = (register, 0x4060, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0xffffffff, 4) | exact |
| 486 | 0x3d4c84 | (register, 0x4048, 8) = phi((unique, 0x10000c1b, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000c1b, 8), (register, 0x4048, 8) | inferred |
| 487 | 0x3d4c88 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 488 | 0x3d4c8c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 489 | 0x3d4c8c | if ((unique, 0x31300, 1)) goto (ram, 0x3d4bdc, 1) |  | (ram, 0x3d4bdc, 1), (unique, 0x31300, 1) | inferred |
| 490 | 0x3d4c94 | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (const, 0x20, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 491 | 0x3d4c94 | if ((unique, 0x2200, 1)) goto (ram, 0x3d4e04, 1) |  | (ram, 0x3d4e04, 1), (unique, 0x2200, 1) | inferred |
| 492 | 0x3d4c9c | (unique, 0x10000a43, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x10000a43, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 493 | 0x3d4c9c | (unique, 0x10000b83, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x10000b83, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 494 | 0x3d4c9c | (unique, 0x10000b8b, 8) = (unique, 0x10000b83, 8) + (const, 0x2, 8) | (unique, 0x10000b8b, 8) | (unique, 0x10000b83, 8), (const, 0x2, 8) | exact |
| 495 | 0x3d4c9c | (unique, 0x23700, 8) = ptradd((unique, 0x10000a43, 8), (unique, 0x10000b8b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a43, 8), (unique, 0x10000b8b, 8), (const, 0x4, 8) | inferred |
| 496 | 0x3d4ca0 | branch((ram, 0x3d4d98, 1)) |  | (ram, 0x3d4d98, 1) | inferred |
| 497 | 0x3d4ca4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 498 | 0x3d4ca8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 499 | 0x3d4ca8 | (unique, 0x10000c4b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c4b, 8) | (unique, 0x23700, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -928 | local_3a0 | undefined8 | local | 0 | 0 | 0 |
| -920 | local_398 | undefined8 | local | 0 | 0 | 0 |
| -912 | local_390 | undefined8 | local | 0 | 0 | 0 |
| -904 | local_388 | undefined8 | local | 0 | 0 | 0 |
| -896 | local_380 | undefined8 | local | 0 | 0 | 0 |
| -888 | local_378 | undefined8 | local | 0 | 0 | 0 |
| -880 | local_370 | undefined8 | local | 0 | 0 | 0 |
| -872 | local_368 | undefined8 | local | 0 | 0 | 0 |
| -856 | local_358 | undefined4 | local | 0 | 0 | 0 |
| -852 | local_354 | undefined4 | local | 0 | 0 | 0 |
| -608 | local_260 | undefined4 | local | 0 | 0 | 0 |
| -604 | local_25c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 92 | **Edges:** 137

```mermaid
flowchart TD
    BB0["Block 0\n0x3d4734\n0x3d4784"]
    BB1["Block 1\n0x3d479c\n0x3d479c"]
    BB2["Block 2\n0x3d4788\n0x3d4798"]
    BB3["Block 3\n0x3d47a0\n0x3d47b0"]
    BB4["Block 4\n0x3d47b0\n0x3d47b0"]
    BB5["Block 5\n0x3d47b0\n0x3d47c4"]
    BB6["Block 6\n0x3d4890\n0x3d48a4"]
    BB7["Block 7\n0x3d48a8\n0x3d48f0"]
    BB8["Block 8\n0x3d48f4\n0x3d48fc"]
    BB9["Block 9\n0x3d4900\n0x3d4904"]
    BB10["Block 10\n0x3d4908\n0x3d4944"]
    BB11["Block 11\n0x3d4948\n0x3d4950"]
    BB12["Block 12\n0x3d47c8\n0x3d47dc"]
    BB13["Block 13\n0x3d4958\n0x3d4958"]
    BB14["Block 14\n0x3d47e0\n0x3d47e8"]
    BB15["Block 15\n0x3d47ec\n0x3d4874"]
    BB16["Block 16\n0x3d4878\n0x3d487c"]
    BB17["Block 17\n0x3d4880\n0x3d488c"]
    BB18["Block 18\n0x3d495c\n0x3d49a4"]
    BB19["Block 19\n0x3d49a8\n0x3d49ac"]
    BB20["Block 20\n0x3d49b0\n0x3d49b0"]
    BB21["Block 21\n0x3d49b4\n0x3d49bc"]
    BB22["Block 22\n0x3d4a84\n0x3d4a84"]
    BB23["Block 23\n0x3d49c0\n0x3d49d4"]
    BB24["Block 24\n0x3d49d8\n0x3d49dc"]
    BB25["Block 25\n0x3d49e0\n0x3d4a1c"]
    BB26["Block 26\n0x3d4a20\n0x3d4a24"]
    BB27["Block 27\n0x3d4a28\n0x3d4a64"]
    BB28["Block 28\n0x3d4a68\n0x3d4a70"]
    BB29["Block 29\n0x3d4a74\n0x3d4a80"]
    BB30["Block 30\n0x3d4a88\n0x3d4a98"]
    BB31["Block 31\n0x3d4a9c\n0x3d4aa0"]
    BB32["Block 32\n0x3d4aa4\n0x3d4b28"]
    BB33["Block 33\n0x3d4b2c\n0x3d4b34"]
    BB34["Block 34\n0x3d4b38\n0x3d4b90"]
    BB35["Block 35\n0x3d4ba8\n0x3d4bb4"]
    BB36["Block 36\n0x3d4ca4\n0x3d4ca8"]
    BB37["Block 37\n0x3d4cac\n0x3d4cb0"]
    BB38["Block 38\n0x3d4cb4\n0x3d4cfc"]
    BB39["Block 39\n0x3d4d00\n0x3d4d08"]
    BB40["Block 40\n0x3d4d0c\n0x3d4d14"]
    BB41["Block 41\n0x3d4d18\n0x3d4d1c"]
    BB42["Block 42\n0x3d4d50\n0x3d4d50"]
    BB43["Block 43\n0x3d4d20\n0x3d4d4c"]
    BB44["Block 44\n0x3d4d54\n0x3d4d60"]
    BB45["Block 45\n0x3d4d64\n0x3d4d70"]
    BB46["Block 46\n0x3d4d74\n0x3d4d90"]
    BB47["Block 47\n0x3d4bb8\n0x3d4bc8"]
    BB48["Block 48\n0x3d4d94\n0x3d4d94"]
    BB49["Block 49\n0x3d4bcc\n0x3d4bd8"]
    BB50["Block 50\n0x3d4bdc\n0x3d4be0"]
    BB51["Block 51\n0x3d4be4\n0x3d4c2c"]
    BB52["Block 52\n0x3d4c30\n0x3d4c34"]
    BB53["Block 53\n0x3d4c38\n0x3d4c80"]
    BB54["Block 54\n0x3d4c84\n0x3d4c8c"]
    BB55["Block 55\n0x3d4c90\n0x3d4c94"]
    BB56["Block 56\n0x3d4c98\n0x3d4ca0"]
    BB57["Block 57\n0x3d4d98\n0x3d4d98"]
    BB58["Block 58\n0x3d4d9c\n0x3d4da0"]
    BB59["Block 59\n0x3d4da4\n0x3d4dec"]
    BB60["Block 60\n0x3d4df0\n0x3d4df8"]
    BB61["Block 61\n0x3d4dfc\n0x3d4e00"]
    BB62["Block 62\n0x3d4e04\n0x3d4e04"]
    BB63["Block 63\n0x3d4e08\n0x3d4e14"]
    BB64["Block 64\n0x3d4b94\n0x3d4ba0"]
    BB65["Block 65\n0x3d4e18\n0x3d4e24"]
    BB66["Block 66\n0x3d4e28\n0x3d4e30"]
    BB67["Block 67\n0x3d4e64\n0x3d4e64"]
    BB68["Block 68\n0x3d4e34\n0x3d4e60"]
    BB69["Block 69\n0x3d4e68\n0x3d4e70"]
    BB70["Block 70\n0x3d4e74\n0x3d4e9c"]
    BB71["Block 71\n0x3d4ea0\n0x3d4eac"]
    BB72["Block 72\n0x3d4eb0\n0x3d4ec0"]
    BB73["Block 73\n0x3d4ba0\n0x3d4ba0"]
    BB74["Block 74\n0x3d4ec4\n0x3d4ec8"]
    BB75["Block 75\n0x3d4f14\n0x3d4f18"]
    BB76["Block 76\n0x3d4ecc\n0x3d4f10"]
    BB77["Block 77\n0x3d4f1c\n0x3d4f2c"]
    BB78["Block 78\n0x3d4f30\n0x3d4f3c"]
    BB79["Block 79\n0x3d4f40\n0x3d4f48"]
    BB80["Block 80\n0x3d4f48\n0x3d4f48"]
    BB81["Block 81\n0x3d4f48\n0x3d4f58"]
    BB82["Block 82\n0x3d4f5c\n0x3d4f60"]
    BB83["Block 83\n0x3d4f64\n0x3d4f70"]
    BB84["Block 84\n0x3d4f74\n0x3d4f84"]
    BB85["Block 85\n0x3d4f88\n0x3d4f90"]
    BB86["Block 86\n0x3d4f94\n0x3d4fa8"]
    BB87["Block 87\n0x3d4fac\n0x3d4fb4"]
    BB88["Block 88\n0x3d4fcc\n0x3d4fe0"]
    BB89["Block 89\n0x3d4fb8\n0x3d4fc8"]
    BB90["Block 90\n0x3d4fe4\n0x3d4ff4"]
    BB91["Block 91\n0x3d4ff8\n0x3d5018"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB34
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB30
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB24
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB31
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB47
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB41
    BB45 -->|"branch false"| BB87
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB87
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB57
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB50
    BB55 -->|"branch false"| BB62
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB58
    BB61 -->|"fallthrough"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB73
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB66
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB78
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB74
    BB78 -->|"branch false"| BB87
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB86
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB86
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB84
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB87
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB86
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB35
    BB90 -->|"branch true"| BB91
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d4734 | 0x3d4784 | 0 | 2 |
| 1 | 0x3d479c | 0x3d479c | 1 | 1 |
| 2 | 0x3d4788 | 0x3d4798 | 1 | 1 |
| 3 | 0x3d47a0 | 0x3d47b0 | 2 | 2 |
| 4 | 0x3d47b0 | 0x3d47b0 | 1 | 1 |
| 5 | 0x3d47b0 | 0x3d47c4 | 2 | 2 |
| 6 | 0x3d4890 | 0x3d48a4 | 1 | 1 |
| 7 | 0x3d48a8 | 0x3d48f0 | 2 | 2 |
| 8 | 0x3d48f4 | 0x3d48fc | 1 | 1 |
| 9 | 0x3d4900 | 0x3d4904 | 2 | 2 |
| 10 | 0x3d4908 | 0x3d4944 | 1 | 1 |
| 11 | 0x3d4948 | 0x3d4950 | 2 | 2 |
| 12 | 0x3d47c8 | 0x3d47dc | 1 | 2 |
| 13 | 0x3d4958 | 0x3d4958 | 1 | 1 |
| 14 | 0x3d47e0 | 0x3d47e8 | 1 | 1 |
| 15 | 0x3d47ec | 0x3d4874 | 2 | 2 |
| 16 | 0x3d4878 | 0x3d487c | 1 | 2 |
| 17 | 0x3d4880 | 0x3d488c | 1 | 1 |
| 18 | 0x3d495c | 0x3d49a4 | 3 | 2 |
| 19 | 0x3d49a8 | 0x3d49ac | 1 | 1 |
| 20 | 0x3d49b0 | 0x3d49b0 | 1 | 1 |
| 21 | 0x3d49b4 | 0x3d49bc | 2 | 2 |
| 22 | 0x3d4a84 | 0x3d4a84 | 1 | 1 |
| 23 | 0x3d49c0 | 0x3d49d4 | 1 | 1 |
| 24 | 0x3d49d8 | 0x3d49dc | 2 | 2 |
| 25 | 0x3d49e0 | 0x3d4a1c | 1 | 1 |
| 26 | 0x3d4a20 | 0x3d4a24 | 2 | 2 |
| 27 | 0x3d4a28 | 0x3d4a64 | 1 | 1 |
| 28 | 0x3d4a68 | 0x3d4a70 | 2 | 2 |
| 29 | 0x3d4a74 | 0x3d4a80 | 1 | 1 |
| 30 | 0x3d4a88 | 0x3d4a98 | 2 | 2 |
| 31 | 0x3d4a9c | 0x3d4aa0 | 2 | 2 |
| 32 | 0x3d4aa4 | 0x3d4b28 | 1 | 1 |
| 33 | 0x3d4b2c | 0x3d4b34 | 2 | 2 |
| 34 | 0x3d4b38 | 0x3d4b90 | 3 | 1 |
| 35 | 0x3d4ba8 | 0x3d4bb4 | 2 | 2 |
| 36 | 0x3d4ca4 | 0x3d4ca8 | 1 | 1 |
| 37 | 0x3d4cac | 0x3d4cb0 | 2 | 2 |
| 38 | 0x3d4cb4 | 0x3d4cfc | 1 | 1 |
| 39 | 0x3d4d00 | 0x3d4d08 | 2 | 2 |
| 40 | 0x3d4d0c | 0x3d4d14 | 1 | 1 |
| 41 | 0x3d4d18 | 0x3d4d1c | 2 | 2 |
| 42 | 0x3d4d50 | 0x3d4d50 | 1 | 1 |
| 43 | 0x3d4d20 | 0x3d4d4c | 1 | 1 |
| 44 | 0x3d4d54 | 0x3d4d60 | 2 | 2 |
| 45 | 0x3d4d64 | 0x3d4d70 | 1 | 2 |
| 46 | 0x3d4d74 | 0x3d4d90 | 1 | 1 |
| 47 | 0x3d4bb8 | 0x3d4bc8 | 1 | 2 |
| 48 | 0x3d4d94 | 0x3d4d94 | 1 | 1 |
| 49 | 0x3d4bcc | 0x3d4bd8 | 1 | 1 |
| 50 | 0x3d4bdc | 0x3d4be0 | 2 | 2 |
| 51 | 0x3d4be4 | 0x3d4c2c | 1 | 1 |
| 52 | 0x3d4c30 | 0x3d4c34 | 2 | 2 |
| 53 | 0x3d4c38 | 0x3d4c80 | 1 | 1 |
| 54 | 0x3d4c84 | 0x3d4c8c | 2 | 2 |
| 55 | 0x3d4c90 | 0x3d4c94 | 1 | 2 |
| 56 | 0x3d4c98 | 0x3d4ca0 | 1 | 1 |
| 57 | 0x3d4d98 | 0x3d4d98 | 2 | 1 |
| 58 | 0x3d4d9c | 0x3d4da0 | 2 | 2 |
| 59 | 0x3d4da4 | 0x3d4dec | 1 | 1 |
| 60 | 0x3d4df0 | 0x3d4df8 | 2 | 2 |
| 61 | 0x3d4dfc | 0x3d4e00 | 1 | 1 |
| 62 | 0x3d4e04 | 0x3d4e04 | 1 | 1 |
| 63 | 0x3d4e08 | 0x3d4e14 | 2 | 2 |
| 64 | 0x3d4b94 | 0x3d4ba0 | 1 | 1 |
| 65 | 0x3d4e18 | 0x3d4e24 | 1 | 1 |
| 66 | 0x3d4e28 | 0x3d4e30 | 2 | 2 |
| 67 | 0x3d4e64 | 0x3d4e64 | 1 | 1 |
| 68 | 0x3d4e34 | 0x3d4e60 | 1 | 1 |
| 69 | 0x3d4e68 | 0x3d4e70 | 2 | 2 |
| 70 | 0x3d4e74 | 0x3d4e9c | 1 | 1 |
| 71 | 0x3d4ea0 | 0x3d4eac | 2 | 2 |
| 72 | 0x3d4eb0 | 0x3d4ec0 | 1 | 1 |
| 73 | 0x3d4ba0 | 0x3d4ba0 | 2 | 2 |
| 74 | 0x3d4ec4 | 0x3d4ec8 | 2 | 2 |
| 75 | 0x3d4f14 | 0x3d4f18 | 1 | 1 |
| 76 | 0x3d4ecc | 0x3d4f10 | 1 | 1 |
| 77 | 0x3d4f1c | 0x3d4f2c | 2 | 2 |
| 78 | 0x3d4f30 | 0x3d4f3c | 2 | 2 |
| 79 | 0x3d4f40 | 0x3d4f48 | 1 | 2 |
| 80 | 0x3d4f48 | 0x3d4f48 | 1 | 1 |
| 81 | 0x3d4f48 | 0x3d4f58 | 2 | 2 |
| 82 | 0x3d4f5c | 0x3d4f60 | 1 | 2 |
| 83 | 0x3d4f64 | 0x3d4f70 | 1 | 1 |
| 84 | 0x3d4f74 | 0x3d4f84 | 2 | 2 |
| 85 | 0x3d4f88 | 0x3d4f90 | 1 | 2 |
| 86 | 0x3d4f94 | 0x3d4fa8 | 4 | 2 |
| 87 | 0x3d4fac | 0x3d4fb4 | 5 | 2 |
| 88 | 0x3d4fcc | 0x3d4fe0 | 1 | 1 |
| 89 | 0x3d4fb8 | 0x3d4fc8 | 1 | 1 |
| 90 | 0x3d4fe4 | 0x3d4ff4 | 2 | 2 |
| 91 | 0x3d4ff8 | 0x3d5018 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 89 | **Edges:** 133

```mermaid
flowchart TD
    BB0["Block 0\n0x3d4734\n0x3d4787"]
    BB1["Block 1\n0x3d4788\n0x3d479b"]
    BB2["Block 2\n0x3d479c\n0x3d479f"]
    BB3["Block 3\n0x3d47a0\n0x3d47c7"]
    BB4["Block 4\n0x3d47c8\n0x3d47df"]
    BB5["Block 5\n0x3d47e0\n0x3d47eb"]
    BB6["Block 6\n0x3d47ec\n0x3d4877"]
    BB7["Block 7\n0x3d4878\n0x3d487f"]
    BB8["Block 8\n0x3d4880\n0x3d488f"]
    BB9["Block 9\n0x3d4890\n0x3d48a7"]
    BB10["Block 10\n0x3d48a8\n0x3d48f3"]
    BB11["Block 11\n0x3d48f4\n0x3d48ff"]
    BB12["Block 12\n0x3d4900\n0x3d4907"]
    BB13["Block 13\n0x3d4908\n0x3d4947"]
    BB14["Block 14\n0x3d4948\n0x3d4953"]
    BB15["Block 15\n0x3d4954\n0x3d4957"]
    BB16["Block 16\n0x3d4958\n0x3d495b"]
    BB17["Block 17\n0x3d495c\n0x3d49a7"]
    BB18["Block 18\n0x3d49a8\n0x3d49af"]
    BB19["Block 19\n0x3d49b0\n0x3d49b3"]
    BB20["Block 20\n0x3d49b4\n0x3d49bf"]
    BB21["Block 21\n0x3d49c0\n0x3d49d7"]
    BB22["Block 22\n0x3d49d8\n0x3d49df"]
    BB23["Block 23\n0x3d49e0\n0x3d4a1f"]
    BB24["Block 24\n0x3d4a20\n0x3d4a27"]
    BB25["Block 25\n0x3d4a28\n0x3d4a67"]
    BB26["Block 26\n0x3d4a68\n0x3d4a73"]
    BB27["Block 27\n0x3d4a74\n0x3d4a83"]
    BB28["Block 28\n0x3d4a84\n0x3d4a87"]
    BB29["Block 29\n0x3d4a88\n0x3d4a9b"]
    BB30["Block 30\n0x3d4a9c\n0x3d4aa3"]
    BB31["Block 31\n0x3d4aa4\n0x3d4b2b"]
    BB32["Block 32\n0x3d4b2c\n0x3d4b37"]
    BB33["Block 33\n0x3d4b38\n0x3d4b93"]
    BB34["Block 34\n0x3d4b94\n0x3d4ba3"]
    BB35["Block 35\n0x3d4ba4\n0x3d4ba7"]
    BB36["Block 36\n0x3d4ba8\n0x3d4bb7"]
    BB37["Block 37\n0x3d4bb8\n0x3d4bcb"]
    BB38["Block 38\n0x3d4bcc\n0x3d4bdb"]
    BB39["Block 39\n0x3d4bdc\n0x3d4be3"]
    BB40["Block 40\n0x3d4be4\n0x3d4c2f"]
    BB41["Block 41\n0x3d4c30\n0x3d4c37"]
    BB42["Block 42\n0x3d4c38\n0x3d4c83"]
    BB43["Block 43\n0x3d4c84\n0x3d4c8f"]
    BB44["Block 44\n0x3d4c90\n0x3d4c97"]
    BB45["Block 45\n0x3d4c98\n0x3d4ca3"]
    BB46["Block 46\n0x3d4ca4\n0x3d4cab"]
    BB47["Block 47\n0x3d4cac\n0x3d4cb3"]
    BB48["Block 48\n0x3d4cb4\n0x3d4cff"]
    BB49["Block 49\n0x3d4d00\n0x3d4d0b"]
    BB50["Block 50\n0x3d4d0c\n0x3d4d17"]
    BB51["Block 51\n0x3d4d18\n0x3d4d1f"]
    BB52["Block 52\n0x3d4d20\n0x3d4d4f"]
    BB53["Block 53\n0x3d4d50\n0x3d4d53"]
    BB54["Block 54\n0x3d4d54\n0x3d4d63"]
    BB55["Block 55\n0x3d4d64\n0x3d4d73"]
    BB56["Block 56\n0x3d4d74\n0x3d4d93"]
    BB57["Block 57\n0x3d4d94\n0x3d4d97"]
    BB58["Block 58\n0x3d4d98\n0x3d4d9b"]
    BB59["Block 59\n0x3d4d9c\n0x3d4da3"]
    BB60["Block 60\n0x3d4da4\n0x3d4def"]
    BB61["Block 61\n0x3d4df0\n0x3d4dfb"]
    BB62["Block 62\n0x3d4dfc\n0x3d4e03"]
    BB63["Block 63\n0x3d4e04\n0x3d4e07"]
    BB64["Block 64\n0x3d4e08\n0x3d4e17"]
    BB65["Block 65\n0x3d4e18\n0x3d4e27"]
    BB66["Block 66\n0x3d4e28\n0x3d4e33"]
    BB67["Block 67\n0x3d4e34\n0x3d4e63"]
    BB68["Block 68\n0x3d4e64\n0x3d4e67"]
    BB69["Block 69\n0x3d4e68\n0x3d4e73"]
    BB70["Block 70\n0x3d4e74\n0x3d4e9f"]
    BB71["Block 71\n0x3d4ea0\n0x3d4eaf"]
    BB72["Block 72\n0x3d4eb0\n0x3d4ec3"]
    BB73["Block 73\n0x3d4ec4\n0x3d4ecb"]
    BB74["Block 74\n0x3d4ecc\n0x3d4f13"]
    BB75["Block 75\n0x3d4f14\n0x3d4f1b"]
    BB76["Block 76\n0x3d4f1c\n0x3d4f2f"]
    BB77["Block 77\n0x3d4f30\n0x3d4f3f"]
    BB78["Block 78\n0x3d4f40\n0x3d4f5b"]
    BB79["Block 79\n0x3d4f5c\n0x3d4f63"]
    BB80["Block 80\n0x3d4f64\n0x3d4f73"]
    BB81["Block 81\n0x3d4f74\n0x3d4f87"]
    BB82["Block 82\n0x3d4f88\n0x3d4f93"]
    BB83["Block 83\n0x3d4f94\n0x3d4fab"]
    BB84["Block 84\n0x3d4fac\n0x3d4fb7"]
    BB85["Block 85\n0x3d4fb8\n0x3d4fcb"]
    BB86["Block 86\n0x3d4fcc\n0x3d4fe3"]
    BB87["Block 87\n0x3d4fe4\n0x3d4ff7"]
    BB88["Block 88\n0x3d4ff8\n0x3d501b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB33
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB22
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB30
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"CONDITIONAL JUMP"| BB73
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB77
    BB36 -->|"CONDITIONAL JUMP"| BB46
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB57
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB39
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB63
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB58
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB47
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB51
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB84
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB84
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB59
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB34
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB66
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB77
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB76
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB73
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB84
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB83
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB83
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB87
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB36
    BB87 -->|"FALL THROUGH"| BB88
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d4734 | 0x3d4787 | 21 |
| 1 | 0x3d4788 | 0x3d479b | 5 |
| 2 | 0x3d479c | 0x3d479f | 1 |
| 3 | 0x3d47a0 | 0x3d47c7 | 10 |
| 4 | 0x3d47c8 | 0x3d47df | 6 |
| 5 | 0x3d47e0 | 0x3d47eb | 3 |
| 6 | 0x3d47ec | 0x3d4877 | 35 |
| 7 | 0x3d4878 | 0x3d487f | 2 |
| 8 | 0x3d4880 | 0x3d488f | 4 |
| 9 | 0x3d4890 | 0x3d48a7 | 6 |
| 10 | 0x3d48a8 | 0x3d48f3 | 19 |
| 11 | 0x3d48f4 | 0x3d48ff | 3 |
| 12 | 0x3d4900 | 0x3d4907 | 2 |
| 13 | 0x3d4908 | 0x3d4947 | 16 |
| 14 | 0x3d4948 | 0x3d4953 | 3 |
| 15 | 0x3d4954 | 0x3d4957 | 1 |
| 16 | 0x3d4958 | 0x3d495b | 1 |
| 17 | 0x3d495c | 0x3d49a7 | 19 |
| 18 | 0x3d49a8 | 0x3d49af | 2 |
| 19 | 0x3d49b0 | 0x3d49b3 | 1 |
| 20 | 0x3d49b4 | 0x3d49bf | 3 |
| 21 | 0x3d49c0 | 0x3d49d7 | 6 |
| 22 | 0x3d49d8 | 0x3d49df | 2 |
| 23 | 0x3d49e0 | 0x3d4a1f | 16 |
| 24 | 0x3d4a20 | 0x3d4a27 | 2 |
| 25 | 0x3d4a28 | 0x3d4a67 | 16 |
| 26 | 0x3d4a68 | 0x3d4a73 | 3 |
| 27 | 0x3d4a74 | 0x3d4a83 | 4 |
| 28 | 0x3d4a84 | 0x3d4a87 | 1 |
| 29 | 0x3d4a88 | 0x3d4a9b | 5 |
| 30 | 0x3d4a9c | 0x3d4aa3 | 2 |
| 31 | 0x3d4aa4 | 0x3d4b2b | 34 |
| 32 | 0x3d4b2c | 0x3d4b37 | 3 |
| 33 | 0x3d4b38 | 0x3d4b93 | 23 |
| 34 | 0x3d4b94 | 0x3d4ba3 | 4 |
| 35 | 0x3d4ba4 | 0x3d4ba7 | 1 |
| 36 | 0x3d4ba8 | 0x3d4bb7 | 4 |
| 37 | 0x3d4bb8 | 0x3d4bcb | 5 |
| 38 | 0x3d4bcc | 0x3d4bdb | 4 |
| 39 | 0x3d4bdc | 0x3d4be3 | 2 |
| 40 | 0x3d4be4 | 0x3d4c2f | 19 |
| 41 | 0x3d4c30 | 0x3d4c37 | 2 |
| 42 | 0x3d4c38 | 0x3d4c83 | 19 |
| 43 | 0x3d4c84 | 0x3d4c8f | 3 |
| 44 | 0x3d4c90 | 0x3d4c97 | 2 |
| 45 | 0x3d4c98 | 0x3d4ca3 | 3 |
| 46 | 0x3d4ca4 | 0x3d4cab | 2 |
| 47 | 0x3d4cac | 0x3d4cb3 | 2 |
| 48 | 0x3d4cb4 | 0x3d4cff | 19 |
| 49 | 0x3d4d00 | 0x3d4d0b | 3 |
| 50 | 0x3d4d0c | 0x3d4d17 | 3 |
| 51 | 0x3d4d18 | 0x3d4d1f | 2 |
| 52 | 0x3d4d20 | 0x3d4d4f | 12 |
| 53 | 0x3d4d50 | 0x3d4d53 | 1 |
| 54 | 0x3d4d54 | 0x3d4d63 | 4 |
| 55 | 0x3d4d64 | 0x3d4d73 | 4 |
| 56 | 0x3d4d74 | 0x3d4d93 | 8 |
| 57 | 0x3d4d94 | 0x3d4d97 | 1 |
| 58 | 0x3d4d98 | 0x3d4d9b | 1 |
| 59 | 0x3d4d9c | 0x3d4da3 | 2 |
| 60 | 0x3d4da4 | 0x3d4def | 19 |
| 61 | 0x3d4df0 | 0x3d4dfb | 3 |
| 62 | 0x3d4dfc | 0x3d4e03 | 2 |
| 63 | 0x3d4e04 | 0x3d4e07 | 1 |
| 64 | 0x3d4e08 | 0x3d4e17 | 4 |
| 65 | 0x3d4e18 | 0x3d4e27 | 4 |
| 66 | 0x3d4e28 | 0x3d4e33 | 3 |
| 67 | 0x3d4e34 | 0x3d4e63 | 12 |
| 68 | 0x3d4e64 | 0x3d4e67 | 1 |
| 69 | 0x3d4e68 | 0x3d4e73 | 3 |
| 70 | 0x3d4e74 | 0x3d4e9f | 11 |
| 71 | 0x3d4ea0 | 0x3d4eaf | 4 |
| 72 | 0x3d4eb0 | 0x3d4ec3 | 5 |
| 73 | 0x3d4ec4 | 0x3d4ecb | 2 |
| 74 | 0x3d4ecc | 0x3d4f13 | 18 |
| 75 | 0x3d4f14 | 0x3d4f1b | 2 |
| 76 | 0x3d4f1c | 0x3d4f2f | 5 |
| 77 | 0x3d4f30 | 0x3d4f3f | 4 |
| 78 | 0x3d4f40 | 0x3d4f5b | 7 |
| 79 | 0x3d4f5c | 0x3d4f63 | 2 |
| 80 | 0x3d4f64 | 0x3d4f73 | 4 |
| 81 | 0x3d4f74 | 0x3d4f87 | 5 |
| 82 | 0x3d4f88 | 0x3d4f93 | 3 |
| 83 | 0x3d4f94 | 0x3d4fab | 6 |
| 84 | 0x3d4fac | 0x3d4fb7 | 3 |
| 85 | 0x3d4fb8 | 0x3d4fcb | 5 |
| 86 | 0x3d4fcc | 0x3d4fe3 | 6 |
| 87 | 0x3d4fe4 | 0x3d4ff7 | 5 |
| 88 | 0x3d4ff8 | 0x3d501b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 5 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 12 | 18 |
| 18 | 19 |
| 16 | 20 |
| 12 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 21 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 5 | 34 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 41 | 44 |
| 44 | 45 |
| 45 | 46 |
| 35 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 55 | 56 |
| 47 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 55 | 62 |
| 47 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 66 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 63 | 73 |
| 73 | 74 |
| 74 | 75 |
| 74 | 76 |
| 74 | 77 |
| 73 | 78 |
| 78 | 79 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 81 | 86 |
| 87 | 88 |
| 87 | 89 |
| 87 | 90 |
| 90 | 91 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| global_write | addr: (register, 0x40e0, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_do_layer1["INT123_do_layer1"]
    memset_callee["memset"]
    INT123_do_layer1 -->|"call"| memset_callee
    None_callee[""]
    INT123_do_layer1 --->|"indirect"| None_callee
    None_callee[""]
    INT123_do_layer1 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d4d8c` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3d4fc4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3d4fe0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a5f8` | — | — | DATA | No | Yes |
| `0x86bae0` | — | — | INDIRECTION | No | Yes |
| `0x89b4f8` | — | — | DATA | No | Yes |
| `0x3e1f18` | decode_header | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | INT123_do_layer1 | — | WRITE | Yes | Yes |
