_Part 1 of 2_ | [Next part](III_dequantize_sample_0x3da2f4_2.md)

---

# Function: `III_dequantize_sample`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3da2f4` |
| **Signature** | `int III_dequantize_sample(mpg123_handle * fr, double[18] * xr, int * scf, gr_info_s * gr_info, int sfreq, int part2bits)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1132 |
| **Body Range** | `0x3da2f4` .. `0x3db4a3` |

## Function Metadata

**Comment:**

layer3.c:727
DWARF DIE: 1f38fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3da2f4
 * Signature: int III_dequantize_sample(mpg123_handle * fr, double[18] * xr, int * scf, gr_info_s * gr_info, int sfreq, int part2bits)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: double * | double
 * TYPE: short * | short
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: uchar * | uchar
 * TYPE: ulong | ulong
 * TYPE: uint[5] | uint[5
 * TYPE: long | long
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: double[18] * | double[18
 * TYPE: gr_info_s * | gr_info_s
 */

/* WARNING: Removing unreachable block (ram,0x003db1b4) */
/* WARNING: Removing unreachable block (ram,0x003daa6c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* layer3.c:727
   DWARF DIE: 1f38fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int III_dequantize_sample
              (mpg123_handle *fr,double (*xr) [18],int *scf,gr_info_s *gr_info,int sfreq,
              int part2bits)

{
  double **ppdVar1;
  uchar **ppuVar2;
  int *piVar3;
  long *plVar4;
  short *psVar5;
  double **ppdVar6;
  uint uVar7;
  uchar uVar8;
  uchar uVar9;
  uchar uVar10;
  byte bVar11;
  short sVar12;
  long lVar13;
  uint uVar14;
  short *psVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  double *pdVar19;
  double *pdVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uchar *puVar28;
  short *psVar29;
  int *piVar30;
  int **ppiVar31;
  ulong uVar32;
  int **ppiVar33;
  int *piVar34;
  int *piVar35;
  uint uVar36;
  int *piVar37;
  int iVar38;
  uint uVar39;
  int iVar40;
  long lVar41;
  double *pdVar42;
  uchar *puVar43;
  int iVar44;
  int iVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  uint local_8c [5];
  int local_78;
  int local_74;
  
                    /* Unresolved local var: int[3] l@[DW_OP_breg31(sp): +100]
                       Unresolved local var: int part2remain@[???]
                       Unresolved local var: int num@[???]
                       Unresolved local var: uint32_t mask@[???]
                       Unresolved local var: int shift@[???]
                       Unresolved local var: int l3@[???]
                       Unresolved local var: int * me@[???]
                       Unresolved local var: double * xrpnt@[???] */
                    /* Begin: inline uint INT123_getbits(mpg123_handle * fr, int number_of_bits)
                       Unresolved local var: ulong rval@[???] */
  ppuVar2 = &fr->wordpointer;
  piVar3 = &fr->bitindex;
  puVar28 = *ppuVar2;
  uVar36 = gr_info->part2_3_length;
  uVar25 = *piVar3;
  uVar8 = *puVar28;
  uVar9 = puVar28[1];
  uVar10 = puVar28[2];
  uVar39 = -uVar25 & 7;
  uVar7 = gr_info->scalefac_scale;
  *ppuVar2 = puVar28 + ((int)(uVar39 + uVar25) >> 3);
  *piVar3 = uVar39 + uVar25 & 7;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int bv@[???]
                       Unresolved local var: int region1@[???]
                       Unresolved local var: int region2@[???] */
  local_8c[4] = gr_info->big_values;
  uVar27 = gr_info->region1start;
  iVar23 = (uVar36 - part2bits) - uVar39;
  uVar36 = ((int)(((ulong)CONCAT21(CONCAT11(uVar8,uVar9),uVar10) << ((ulong)uVar25 & 0x3f) &
                  0xffffff) >> ((ulong)(0x18 - uVar39) & 0x3f)) << 0x18) <<
           (ulong)(8 - uVar39 & 0x1f);
  iVar26 = 0x120 - local_8c[4];
  if (local_8c[4] - uVar27 == 0 || (int)local_8c[4] < (int)uVar27) {
    local_74 = 0;
    local_78 = 0;
  }
  else {
    uVar25 = gr_info->region2start;
    local_74 = local_8c[4] - uVar25;
    if (local_74 == 0 || (int)local_8c[4] < (int)uVar25) {
      local_74 = 0;
      local_78 = local_8c[4] - uVar27;
      local_8c[4] = uVar27;
    }
    else {
      local_78 = uVar25 - uVar27;
      local_8c[4] = uVar27;
    }
  }
  uVar7 = uVar7 + 1;
  iVar26 = iVar26 >> 1;
  pdVar42 = *xr;
  if (gr_info->block_type != 2) {
                    /* Begin: lexical_block_3
                       Unresolved local var: int * m@[???]
                       Unresolved local var: int max@[???]
                       Unresolved local var: int cb@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int mc@[???]
                       Unresolved local var: double v@[???]
                       Unresolved local var: uchar * pretab@[???] */
    piVar37 = map[sfreq][2];
    puVar28 = pretab_choice[gr_info->preflag];
    iVar38 = 0;
    iVar40 = 0;
    iVar44 = -1;
    dVar48 = 0.0;
    pdVar20 = xr[0x20];
    lVar41 = 0;
    uVar25 = local_8c[4];
    do {
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: int lp@[???]
                       Unresolved local var: newhuff * h@[???] */
      if (uVar25 != 0) {
        uVar27 = gr_info->table_select[lVar41];
        psVar29 = ht[uVar27].table;
        do {
                    /* Begin: lexical_block_3_0_0 - Disjoint
                       Unresolved local var: int32_t y@[???]
                       Unresolved local var: int32_t x@[???] */
          if (iVar38 == 0) {
            piVar34 = piVar37 + 2;
            iVar38 = *piVar37;
            iVar40 = piVar37[1];
            piVar30 = scf + 1;
            puVar43 = puVar28 + 1;
            dVar48 = gr_info->pow2gain[(int)(*scf + (uint)*puVar28 << (ulong)(uVar7 & 0x1f))];
            if (uVar39 < 0x18) goto LAB_003da500;
LAB_003da580:
            sVar12 = *psVar29;
            scf = piVar30;
            piVar37 = piVar34;
            puVar28 = puVar43;
          }
          else {
                    /* Begin: lexical_block_3_0_0_0 - Disjoint
                       Unresolved local var: short * val@[???] */
            piVar30 = scf;
            piVar34 = piVar37;
            puVar43 = puVar28;
            if (0x17 < uVar39) goto LAB_003da580;
LAB_003da500:
            uVar16 = 0x17 - uVar39 & 0xfffffff8;
            uVar18 = 0x18 - uVar39;
            uVar14 = uVar39;
            pbVar17 = *ppuVar2;
            do {
              *ppuVar2 = pbVar17 + 1;
              uVar14 = uVar14 + 8;
              uVar36 = (uint)*pbVar17 << (ulong)(uVar18 & 0x1f) | uVar36;
              uVar18 = uVar18 - 8;
              pbVar17 = pbVar17 + 1;
            } while (uVar14 < 0x18);
            uVar39 = uVar39 + uVar16 + 8;
            iVar23 = (iVar23 + -8) - uVar16;
            sVar12 = *psVar29;
            scf = piVar30;
            piVar37 = piVar34;
            puVar28 = puVar43;
          }
          uVar14 = (uint)sVar12;
          psVar15 = psVar29;
          if (sVar12 < 0) {
            do {
              psVar5 = psVar15 + 1 + -(long)(short)uVar14;
              if (-1 < (int)uVar36) {
                psVar5 = psVar15 + 1;
              }
              uVar14 = (uint)*psVar5;
              uVar39 = uVar39 - 1;
              uVar36 = uVar36 << 1;
              psVar15 = psVar5;
            } while ((int)uVar14 < 0);
          }
          if (pdVar20 <= pdVar42) {
            if (((byte)(fr->p).flags >> 5 & 1) != 0) {
              return 1;
            }
            iVar26 = 0x43a;
            goto LAB_003db20c;
          }
          iVar45 = (int)uVar14 >> 4;
          if (iVar45 == 0) {
            *pdVar42 = 0.0;
          }
          else {
            if ((iVar45 == 0xf) && (0xf < uVar27)) {
              uVar16 = ht[uVar27].linbits;
              if (uVar39 < 0x18) {
                uVar22 = 0x17 - uVar39 & 0xfffffff8;
                uVar21 = 0x18 - uVar39;
                uVar18 = uVar39;
                pbVar17 = *ppuVar2;
                do {
                  *ppuVar2 = pbVar17 + 1;
                  uVar18 = uVar18 + 8;
                  uVar36 = (uint)*pbVar17 << (ulong)(uVar21 & 0x1f) | uVar36;
                  uVar21 = uVar21 - 8;
                  pbVar17 = pbVar17 + 1;
                } while (uVar18 < 0x18);
                uVar39 = uVar39 + uVar22 + 8;
                iVar23 = (iVar23 + -8) - uVar22;
              }
              uVar18 = uVar36 >> (ulong)(0x20 - uVar16 & 0x1f);
              uVar36 = uVar36 << (ulong)(uVar16 & 0x1f);
              dVar47 = -ispow[(int)(uVar18 + 0xf)];
              if (-1 < (int)uVar36) {
                dVar47 = ispow[(int)(uVar18 + 0xf)];
              }
              uVar39 = (uVar39 - 1) - uVar16;
              *pdVar42 = dVar48 * dVar47;
            }
            else {
              uVar39 = uVar39 - 1;
              dVar47 = -ispow[iVar45];
              if (-1 < (int)uVar36) {
                dVar47 = ispow[iVar45];
              }
              *pdVar42 = dVar48 * dVar47;
            }
            uVar36 = uVar36 << 1;
            iVar44 = iVar40;
          }
          pdVar19 = pdVar42 + 1;
          if (pdVar20 <= pdVar19) {
            if (((byte)(fr->p).flags >> 5 & 1) != 0) {
              return 1;
            }
            iVar26 = 0x452;
            goto LAB_003db2b4;
          }
          if ((uVar14 & 0xf) == 0) {
            *pdVar19 = 0.0;
          }
          else {
            if (((uVar14 & 0xf) == 0xf) && (0xf < uVar27)) {
              uVar16 = ht[uVar27].linbits;
              if (uVar39 < 0x18) {
                uVar22 = 0x17 - uVar39 & 0xfffffff8;
                uVar21 = 0x18 - uVar39;
                uVar18 = uVar39;
                pbVar17 = *ppuVar2;
                do {
                  *ppuVar2 = pbVar17 + 1;
                  uVar18 = uVar18 + 8;
                  uVar36 = (uint)*pbVar17 << (ulong)(uVar21 & 0x1f) | uVar36;
                  uVar21 = uVar21 - 8;
                  pbVar17 = pbVar17 + 1;
                } while (uVar18 < 0x18);
                iVar23 = (iVar23 + -8) - uVar22;
                uVar39 = uVar39 + uVar22 + 8;
              }
              uVar18 = uVar36 >> (ulong)(0x20 - uVar16 & 0x1f);
              uVar36 = uVar36 << (ulong)(uVar16 & 0x1f);
              dVar47 = -ispow[(int)(uVar18 + (uVar14 & 0xf))];
              if (-1 < (int)uVar36) {
                dVar47 = ispow[(int)(uVar18 + (uVar14 & 0xf))];
              }
              uVar39 = (uVar39 - 1) - uVar16;
              *pdVar19 = dVar48 * dVar47;
            }
            else {
              uVar39 = uVar39 - 1;
              dVar47 = -ispow[uVar14 & 0xf];
              if (-1 < (int)uVar36) {
                dVar47 = ispow[uVar14 & 0xf];
              }
              *pdVar19 = dVar48 * dVar47;
            }
            uVar36 = uVar36 << 1;
            iVar44 = iVar40;
          }
          pdVar42 = pdVar42 + 2;
          uVar25 = uVar25 - 1;
          iVar38 = iVar38 + -1;
        } while (uVar25 != 0);
      }
      if (1 < lVar41) goto code_r0x003da790;
      uVar25 = local_8c[lVar41 + 5];
      lVar41 = lVar41 + 1;
    } while( true );
  }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int[4] max@[DW_OP_breg31(sp): +84]
                       Unresolved local var: int step@[???]
                       Unresolved local var: int lwin@[???]
                       Unresolved local var: int cb@[???]
                       Unresolved local var: double v@[???]
                       Unresolved local var: int * m@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int mc@[???] */
  local_8c[0] = 0xffffffff;
  local_8c[3] = -1;
  if (gr_info->mixed_block_flag == 0) {
    ppiVar31 = map[sfreq] + 1;
    ppiVar33 = mapend[sfreq] + 1;
    local_8c[2] = 0xffffffff;
  }
  else {
    local_8c[0] = 2;
    local_8c[2] = 2;
    ppiVar31 = map[sfreq];
    ppiVar33 = mapend[sfreq];
  }
  local_8c[1] = local_8c[0];
  piVar30 = *ppiVar33;
  piVar37 = *ppiVar31;
  ppdVar1 = &gr_info->pow2gain;
  iVar38 = 0;
  uVar25 = 0;
  iVar40 = 0;
  dVar48 = 0.0;
  lVar41 = 3;
  lVar13 = 0;
  uVar27 = local_8c[4];
  do {
    if (uVar27 != 0) {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: int lp@[???]
                       Unresolved local var: newhuff * h@[???] */
      uVar14 = gr_info->table_select[lVar13];
      psVar29 = ht[uVar14].table;
      do {
        if (iVar38 == 0) {
          iVar44 = piVar37[2];
          lVar41 = (long)iVar44;
          iVar38 = *piVar37;
          uVar25 = piVar37[3];
          ppdVar6 = ppdVar1;
          if (iVar44 != 3) {
            ppdVar6 = gr_info->full_gain + lVar41;
          }
          piVar34 = scf + 1;
          pdVar42 = *xr + piVar37[1];
          piVar37 = piVar37 + 4;
          dVar48 = (*ppdVar6)[*scf << (ulong)(uVar7 & 0x1f)];
          iVar40 = 3;
          if (iVar44 == 3) {
            iVar40 = 1;
          }
          if (uVar39 < 0x18) goto LAB_003dabcc;
LAB_003dac74:
          sVar12 = *psVar29;
          scf = piVar34;
        }
        else {
                    /* Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: int32_t y@[???]
                       Unresolved local var: int32_t x@[???]
                       Begin: lexical_block_2_0_0_0 - Disjoint
                       Unresolved local var: short * val@[???] */
          piVar34 = scf;
          if (0x17 < uVar39) goto LAB_003dac74;
LAB_003dabcc:
          uVar18 = 0x17 - uVar39 & 0xfffffff8;
          uVar22 = 0x18 - uVar39;
          uVar16 = uVar39;
          pbVar17 = *ppuVar2;
          do {
            *ppuVar2 = pbVar17 + 1;
            uVar16 = uVar16 + 8;
            uVar36 = (uint)*pbVar17 << (ulong)(uVar22 & 0x1f) | uVar36;
            uVar22 = uVar22 - 8;
            pbVar17 = pbVar17 + 1;
          } while (uVar16 < 0x18);
          uVar39 = uVar39 + uVar18 + 8;
          iVar23 = (iVar23 + -8) - uVar18;
          sVar12 = *psVar29;
          scf = piVar34;
        }
        uVar16 = (uint)sVar12;
        psVar15 = psVar29;
        if (sVar12 < 0) {
          do {
            psVar5 = psVar15 + 1 + -(long)(short)uVar16;
            if (-1 < (int)uVar36) {
              psVar5 = psVar15 + 1;
            }
            uVar16 = (uint)*psVar5;
            uVar39 = uVar39 - 1;
            uVar36 = uVar36 << 1;
            psVar15 = psVar5;
          } while ((int)uVar16 < 0);
        }
        if (xr + 0x20 <= pdVar42) {
          if (((byte)(fr->p).flags >> 5 & 1) != 0) {
            return 1;
          }
          iVar26 = 0x35e;
          goto LAB_003db20c;
        }
        iVar44 = (int)uVar16 >> 4;
        iVar45 = (int)lVar41;
        if (iVar44 == 0) {
          *pdVar42 = 0.0;
        }
        else if ((iVar44 == 0xf) && (0xf < uVar14)) {
          uVar18 = ht[uVar14].linbits;
          local_8c[iVar45] = uVar25;
          if (uVar39 < 0x18) {
            uVar21 = 0x17 - uVar39 & 0xfffffff8;
            uVar24 = 0x18 - uVar39;
            uVar22 = uVar39;
            pbVar17 = *ppuVar2;
            do {
              *ppuVar2 = pbVar17 + 1;
              uVar22 = uVar22 + 8;
              uVar36 = (uint)*pbVar17 << (ulong)(uVar24 & 0x1f) | uVar36;
              uVar24 = uVar24 - 8;
              pbVar17 = pbVar17 + 1;
            } while (uVar22 < 0x18);
            iVar23 = (iVar23 + -8) - uVar21;
            uVar39 = uVar39 + uVar21 + 8;
          }
          iVar44 = uVar36 << (ulong)(uVar18 & 0x1f);
          dVar47 = -ispow[(int)((uVar36 >> (ulong)(0x20 - uVar18 & 0x1f)) + 0xf)];
          if (-1 < iVar44) {
            dVar47 = ispow[(int)((uVar36 >> (ulong)(0x20 - uVar18 & 0x1f)) + 0xf)];
          }
          uVar39 = (uVar39 - 1) - uVar18;
          *pdVar42 = dVar48 * dVar47;
          uVar36 = iVar44 << 1;
        }
        else {
          dVar46 = ispow[iVar44];
          local_8c[iVar45] = uVar25;
          uVar39 = uVar39 - 1;
          dVar47 = -dVar46;
          if (-1 < (int)uVar36) {
            dVar47 = dVar46;
          }
          *pdVar42 = dVar48 * dVar47;
          uVar36 = uVar36 << 1;
        }
        pdVar19 = pdVar42 + iVar40;
        if (xr + 0x20 <= pdVar19) {
          if (((byte)(fr->p).flags >> 5 & 1) != 0) {
            return 1;
          }
          iVar26 = 0x377;
LAB_003db2b4:
          fprintf(_stderr,
                  "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/layer3.c:%i] error: attempted xrpnt overflow (%p !< %p)\n"
                  ,iVar26,pdVar19,xr + 0x20);
          return 1;
        }
        if ((uVar16 & 0xf) == 0) {
          *pdVar19 = 0.0;
        }
        else if (((uVar16 & 0xf) == 0xf) && (0xf < uVar14)) {
          uVar18 = ht[uVar14].linbits;
          local_8c[iVar45] = uVar25;
          if (uVar39 < 0x18) {
            uVar21 = 0x17 - uVar39 & 0xfffffff8;
            uVar24 = 0x18 - uVar39;
            uVar22 = uVar39;
            pbVar17 = *ppuVar2;
            do {
              *ppuVar2 = pbVar17 + 1;
              uVar22 = uVar22 + 8;
              uVar36 = (uint)*pbVar17 << (ulong)(uVar24 & 0x1f) | uVar36;
              uVar24 = uVar24 - 8;
              pbVar17 = pbVar17 + 1;
            } while (uVar22 < 0x18);
            uVar39 = uVar39 + uVar21 + 8;
            iVar23 = (iVar23 + -8) - uVar21;
          }
          iVar44 = uVar36 << (ulong)(uVar18 & 0x1f);
          dVar47 = -ispow[(int)((uVar36 >> (ulong)(0x20 - uVar18 & 0x1f)) + (uVar16 & 0xf))];
          if (-1 < iVar44) {
            dVar47 = ispow[(int)((uVar36 >> (ulong)(0x20 - uVar18 & 0x1f)) + (uVar16 & 0xf))];
          }
          uVar39 = (uVar39 - 1) - uVar18;
          *pdVar19 = dVar48 * dVar47;
          uVar36 = iVar44 << 1;
        }
        else {
          dVar46 = ispow[uVar16 & 0xf];
          local_8c[iVar45] = uVar25;
          uVar39 = uVar39 - 1;
          dVar47 = -dVar46;
          if (-1 < (int)uVar36) {
            dVar47 = dVar46;
          }
          *pdVar19 = dVar48 * dVar47;
          uVar36 = uVar36 << 1;
        }
        pdVar42 = pdVar19 + iVar40;
        uVar27 = uVar27 - 1;
        iVar38 = iVar38 + -1;
      } while (uVar27 != 0);
    }
    pdVar20 = xr[0x20];
    iVar44 = (int)lVar41;
    if (0 < lVar13) goto code_r0x003dae98;
    uVar27 = local_8c[lVar13 + 5];
    lVar13 = lVar13 + 1;
  } while( true );
code_r0x003da790:
  pdVar19 = pdVar42;
  if ((iVar26 != 0) && (0 < (int)(iVar23 + uVar39))) {
    plVar4 = &(fr->p).flags;
    while( true ) {
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: short * val@[???]
                       Unresolved local var: newhuff * h@[???]
                       Unresolved local var: short a@[???] */
      psVar29 = htc[gr_info->count1table_select].table;
      if (uVar39 < 0x18) {
        uVar27 = 0x17 - uVar39 & 0xfffffff8;
        uVar14 = 0x18 - uVar39;
        uVar25 = uVar39;
        pbVar17 = *ppuVar2;
        do {
          *ppuVar2 = pbVar17 + 1;
          uVar25 = uVar25 + 8;
          uVar36 = (uint)*pbVar17 << (ulong)(uVar14 & 0x1f) | uVar36;
          uVar14 = uVar14 - 8;
          pbVar17 = pbVar17 + 1;
        } while (uVar25 < 0x18);
        uVar39 = uVar39 + uVar27 + 8;
        iVar23 = (iVar23 + -8) - uVar27;
      }
      uVar25 = (uint)*psVar29;
      if (*psVar29 < 0) {
        do {
          psVar15 = psVar29 + 1;
          psVar29 = psVar15 + -(long)(short)uVar25;
          if (-1 < (int)uVar36) {
            psVar29 = psVar15;
          }
          uVar25 = (uint)*psVar29;
          uVar39 = uVar39 - 1;
          uVar36 = uVar36 << 1;
        } while ((int)uVar25 < 0);
      }
      if ((int)(uVar39 + iVar23) < 1) break;
      piVar30 = scf;
      piVar34 = piVar37;
      puVar43 = puVar28;
      if (iVar38 == 0) {
        piVar34 = piVar37 + 2;
        iVar38 = *piVar37;
        iVar40 = piVar37[1];
        piVar30 = scf + 1;
        puVar43 = puVar28 + 1;
        dVar48 = gr_info->pow2gain[(int)(*scf + (uint)*puVar28 << (ulong)(uVar7 & 0x1f))];
      }
      iVar38 = iVar38 + -1;
      pdVar19 = pdVar42;
      if (pdVar20 <= pdVar42) {
LAB_003daa08:
        bVar11 = (byte)*plVar4;
        pdVar42 = pdVar19;
joined_r0x003da930:
        if ((bVar11 >> 5 & 1) == 0) {
          fprintf(_stderr,
                  "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/layer3.c:%i] error: attempted xrpnt overflow (%p !< %p)\n"
                  ,0x497,pdVar42,pdVar20);
        }
        iVar26 = 1;
        iVar38 = 1;
        goto LAB_003daa84;
      }
      if ((uVar25 >> 3 & 1) == 0) {
        *pdVar42 = 0.0;
      }
      else {
        dVar47 = -dVar48;
        if (-1 < (int)uVar36) {
          dVar47 = dVar48;
        }
        uVar39 = uVar39 - 1;
        *pdVar42 = dVar47;
        uVar36 = uVar36 << 1;
        iVar44 = iVar40;
      }
      pdVar19 = pdVar42 + 1;
      if (pdVar20 <= pdVar19) {
LAB_003da928:
        bVar11 = (byte)*plVar4;
        pdVar42 = pdVar19;
        goto joined_r0x003da930;
      }
      if ((uVar25 >> 2 & 1) == 0) {
        *pdVar19 = 0.0;
joined_r0x003da9bc:
        piVar37 = piVar30;
        piVar35 = piVar34;
        puVar28 = puVar43;
        if (iVar38 == 0) {
          piVar35 = piVar34 + 2;
          iVar38 = *piVar34;
          iVar40 = piVar34[1];
          piVar37 = piVar30 + 1;
          puVar28 = puVar43 + 1;
          dVar48 = gr_info->pow2gain[(int)(*piVar30 + (uint)*puVar43 << (ulong)(uVar7 & 0x1f))];
        }
        pdVar19 = pdVar42 + 2;
        iVar38 = iVar38 + -1;
        if (pdVar20 <= pdVar19) goto LAB_003da928;
        piVar30 = piVar37;
        piVar34 = piVar35;
        puVar43 = puVar28;
        if ((uVar25 >> 1 & 1) == 0) {
          *pdVar19 = 0.0;
        }
        else {
          iVar44 = iVar40;
          if ((int)(uVar39 + iVar23) < 1) goto LAB_003daa1c;
          dVar47 = -dVar48;
          if (-1 < (int)uVar36) {
            dVar47 = dVar48;
          }
          uVar39 = uVar39 - 1;
          *pdVar19 = dVar47;
          uVar36 = uVar36 << 1;
        }
        pdVar19 = pdVar42 + 3;
        if (pdVar20 <= pdVar19) goto LAB_003daa08;
        if ((uVar25 & 1) == 0) {
          *pdVar19 = 0.0;
        }
        else {
          iVar44 = iVar40;
          if ((int)(uVar39 + iVar23) < 1) goto LAB_003daa1c;
          dVar47 = -dVar48;
          if (-1 < (int)uVar36) {
            dVar47 = dVar48;
          }
          uVar39 = uVar39 - 1;
          *pdVar19 = dVar47;
          uVar36 = uVar36 << 1;
        }
        pdVar19 = pdVar42 + 4;
      }
      else {
        iVar44 = iVar40;
        if (0 < (int)(uVar39 + iVar23)) {
          dVar47 = -dVar48;
          if (-1 < (int)uVar36) {
            dVar47 = dVar48;
          }
          uVar39 = uVar39 - 1;
          *pdVar19 = dVar47;
          uVar36 = uVar36 << 1;
          goto joined_r0x003da9bc;
        }
      }
LAB_003daa1c:
      iVar26 = iVar26 + -1;
      if ((iVar26 == 0) ||
         (scf = piVar30, piVar37 = piVar34, pdVar42 = pdVar19, puVar28 = puVar43,
         (int)(iVar23 + uVar39) < 1)) goto LAB_003daa8c;
    }
    uVar39 = -iVar23;
    iVar26 = 0x2d;
    iVar38 = 0x2d;
LAB_003daa84:
    pdVar19 = pdVar42;
    if (iVar38 != 0x2d) goto LAB_003db494;
  }
LAB_003daa8c:
  gr_info->maxbandl = iVar44 + 1;
  gr_info->maxb = fr->longLimit[sfreq][(long)iVar44 + 1];
  pdVar42 = pdVar19;
  goto LAB_003db358;
LAB_003db494:
  if (iVar26 != 0) {
    return 1;
  }
  goto LAB_003db358;
code_r0x003dae98:
  if ((iVar26 != 0) && (0 < (int)(iVar23 + uVar39))) {
    while( true ) {
      iVar44 = (int)lVar41;
      iVar45 = 3;
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: short * val@[???]
                       Unresolved local var: newhuff * h@[???]
                       Unresolved local var: short a@[???] */
      psVar29 = htc[gr_info->count1table_select].table;
      if (uVar39 < 0x18) {
        uVar14 = 0x17 - uVar39 & 0xfffffff8;
        uVar16 = 0x18 - uVar39;
        uVar27 = uVar39;
        pbVar17 = *ppuVar2;
        do {
          *ppuVar2 = pbVar17 + 1;
          uVar27 = uVar27 + 8;
          uVar36 = (uint)*pbVar17 << (ulong)(uVar16 & 0x1f) | uVar36;
          uVar16 = uVar16 - 8;
          pbVar17 = pbVar17 + 1;
        } while (uVar27 < 0x18);
        uVar39 = uVar39 + uVar14 + 8;
        iVar23 = (iVar23 + -8) - uVar14;
      }
      uVar27 = (uint)*psVar29;
      if (*psVar29 < 0) {
        do {
          psVar15 = psVar29 + 1;
          psVar29 = psVar15 + -(long)(short)uVar27;
          if (-1 < (int)uVar36) {
            psVar29 = psVar15;
          }
          uVar27 = (uint)*psVar29;
          uVar39 = uVar39 - 1;
          uVar36 = uVar36 << 1;
        } while ((int)uVar27 < 0);
      }
      if ((int)(uVar39 + iVar23) < 1) break;
      piVar34 = scf;
      if (iVar38 == 0) {
        iVar44 = piVar37[2];
        lVar41 = (long)iVar44;
        iVar38 = *piVar37;
        uVar25 = piVar37[3];
        ppdVar6 = ppdVar1;
        if (iVar44 != 3) {
          ppdVar6 = gr_info->full_gain + lVar41;
        }
        piVar34 = scf + 1;
        pdVar42 = *xr + piVar37[1];
        piVar37 = piVar37 + 4;
        iVar40 = iVar45;
        if (iVar44 == 3) {
          iVar40 = 1;
        }
        dVar48 = (*ppdVar6)[*scf << (ulong)(uVar7 & 0x1f)];
      }
      iVar44 = (int)lVar41;
      iVar38 = iVar38 + -1;
      if (pdVar20 <= pdVar42) {
LAB_003db0ec:
        if (((byte)(fr->p).flags >> 5 & 1) == 0) {
          fprintf(_stderr,
                  "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/layer3.c:%i] error: attempted xrpnt overflow (%p !< %p)\n"
                  ,0x3c7,pdVar42,pdVar20);
        }
        iVar26 = 1;
        iVar40 = 1;
        goto LAB_003db1c4;
      }
      if ((uVar27 >> 3 & 1) == 0) {
        *pdVar42 = 0.0;
      }
      else {
        dVar47 = -dVar48;
        if (-1 < (int)uVar36) {
          dVar47 = dVar48;
        }
        local_8c[iVar44] = uVar25;
        uVar39 = uVar39 - 1;
        *pdVar42 = dVar47;
        uVar36 = uVar36 << 1;
      }
      pdVar42 = pdVar42 + iVar40;
      if (pdVar20 <= pdVar42) goto LAB_003db0ec;
      if ((uVar27 >> 2 & 1) == 0) {
        *pdVar42 = 0.0;
        if (iVar38 != 0) goto LAB_003db01c;
LAB_003db054:
        iVar40 = piVar37[2];
        lVar41 = (long)iVar40;
        iVar38 = *piVar37;
        uVar25 = piVar37[3];
        ppdVar6 = ppdVar1;
        if (iVar40 != 3) {
          ppdVar6 = gr_info->full_gain + lVar41;
        }
        piVar35 = piVar34 + 1;
        pdVar42 = *xr + piVar37[1];
        piVar37 = piVar37 + 4;
        if (iVar40 == 3) {
          iVar45 = 1;
        }
        dVar48 = (*ppdVar6)[*piVar34 << (ulong)(uVar7 & 0x1f)];
LAB_003db094:
        iVar44 = (int)lVar41;
        iVar38 = iVar38 + -1;
        if (pdVar42 < pdVar20) {
          iVar40 = iVar45;
          piVar34 = piVar35;
          if ((uVar27 >> 1 & 1) == 0) {
            *pdVar42 = 0.0;
          }
          else {
            local_8c[iVar44] = uVar25;
            if ((int)(uVar39 + iVar23) < 1) goto LAB_003db100;
            dVar47 = -dVar48;
            if (-1 < (int)uVar36) {
              dVar47 = dVar48;
            }
            uVar39 = uVar39 - 1;
            *pdVar42 = dVar47;
            uVar36 = uVar36 << 1;
          }
          pdVar42 = pdVar42 + iVar45;
          if (pdVar42 < pdVar20) {
            if ((uVar27 & 1) == 0) {
              *pdVar42 = 0.0;
            }
            else {
              local_8c[iVar44] = uVar25;
              if ((int)(uVar39 + iVar23) < 1) goto LAB_003db100;
              dVar47 = -dVar48;
              if (-1 < (int)uVar36) {
                dVar47 = dVar48;
              }
              uVar39 = uVar39 - 1;
              *pdVar42 = dVar47;
              uVar36 = uVar36 << 1;
            }
            pdVar42 = pdVar42 + iVar45;
            goto LAB_003db100;
          }
        }
        goto LAB_003db0ec;
      }
      local_8c[iVar44] = uVar25;
      if (0 < (int)(uVar39 + iVar23)) {
        dVar47 = -dVar48;
        if (-1 < (int)uVar36) {
          dVar47 = dVar48;
        }
        uVar39 = uVar39 - 1;
        *pdVar42 = dVar47;
        uVar36 = uVar36 << 1;
        if (iVar38 == 0) goto LAB_003db054;
LAB_003db01c:
        pdVar42 = pdVar42 + iVar40;
        piVar35 = piVar34;
        iVar45 = iVar40;
        goto LAB_003db094;
      }
LAB_003db100:
      iVar44 = (int)lVar41;
      iVar26 = iVar26 + -1;
      if ((iVar26 == 0) || (scf = piVar34, (int)(iVar23 + uVar39) < 1)) goto LAB_003db1cc;
    }
    uVar39 = -iVar23;
    iVar26 = 0x10;
    iVar40 = 0x10;
LAB_003db1c4:
    if (iVar40 != 0x10) goto LAB_003db494;
  }
LAB_003db1cc:
  if (iVar44 < 3) {
    do {
      if (0 < iVar38) {
        iVar38 = iVar38 + 1;
        do {
          if (xr + 0x20 <= pdVar42) {
            if (((byte)(fr->p).flags >> 5 & 1) != 0) {
              return 1;
            }
            iVar26 = 0x3e0;
LAB_003db20c:
            fprintf(_stderr,
                    "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/layer3.c:%i] error: attempted xrpnt overflow (%p !< %p)\n"
                    ,iVar26,pdVar42,xr + 0x20);
            return 1;
          }
          iVar38 = iVar38 + -1;
          *pdVar42 = 0.0;
          pdVar42[3] = 0.0;
          pdVar42 = pdVar42 + 6;
        } while (1 < iVar38);
      }
      if ((piVar30 <= piVar37) || (pdVar42 = *xr + piVar37[1], piVar37[2] == 0)) break;
      iVar38 = *piVar37;
      piVar37 = piVar37 + 4;
    } while( true );
  }
                    /* Begin: lexical_block_2_2 - Disjoint
                       Unresolved local var: int rmax@[???] */
  gr_info->maxband[0] = local_8c[0] + 1;
  gr_info->maxband[1] = local_8c[1] + 1;
  gr_info->maxband[2] = local_8c[2] + 1;
  gr_info->maxbandl = local_8c[3] + 1;
  uVar7 = local_8c[(int)local_8c[0] <= (int)local_8c[1]];
  if ((int)local_8c[(int)local_8c[0] <= (int)local_8c[1]] <= (int)local_8c[2]) {
    uVar7 = local_8c[2];
  }
  piVar37 = fr->longLimit[sfreq] + (long)(int)local_8c[3] + 1;
  if (uVar7 != 0xffffffff) {
    piVar37 = fr->shortLimit[sfreq] + (long)(int)uVar7 + 1;
  }
  gr_info->maxb = *piVar37;
LAB_003db358:
  uVar7 = iVar23 + uVar39;
  *ppuVar2 = *ppuVar2 + ((int)(*piVar3 - uVar39) >> 3);
  *piVar3 = *piVar3 - uVar39 & 7;
  if (pdVar42 < xr + 0x20) {
    memset(pdVar42,0,(long)xr + (0x1207 - (long)pdVar42) & 0xfffffffffffffff8);
  }
  if (0x10 < (int)uVar7) {
    uVar36 = 0xffffffdf;
    puVar28 = *ppuVar2;
    uVar32 = (ulong)(uint)*piVar3;
    if (-0x21 < (int)~uVar7) {
      uVar36 = ~uVar7;
    }
    iVar26 = uVar39 + iVar23 + 0x10;
    do {
      uVar39 = (int)uVar32 + 0x10;
      iVar26 = iVar26 + -0x10;
      puVar28 = puVar28 + ((int)uVar39 >> 3);
      uVar39 = uVar39 & 7;
      uVar32 = (ulong)uVar39;
    } while (0x20 < iVar26);
    *ppuVar2 = puVar28;
    uVar7 = (uVar7 - 0x10) - (uVar7 + uVar36 + 0x10 & 0xfffffff0);
    *piVar3 = uVar39;
    fr->ultmp = uVar32;
  }
  if ((int)uVar7 < 1) {
    if ((int)uVar7 < 0) {
      return 1;
    }
  }
  else {
    uVar39 = *piVar3 + uVar7 & 7;
    *ppuVar2 = *ppuVar2 + ((int)(*piVar3 + uVar7) >> 3);
    *piVar3 = uVar39;
    fr->ultmp = (ulong)uVar39;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3da320` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3da324` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94b0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3da328` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3 | `0x3da330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3da330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3da334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6 | `0x3da334` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x3da338` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 8 | `0x3da33c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3da33c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x3da340` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3da340` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x3da344` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4028, 4)` | Integer subtraction |
| 13 | `0x3da348` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x48f00, 4)` | Two's complement negation (unary minus) |
| 14 | `0x3da34c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56900, 4), (const, 0x7, 4)` | Bitwise AND |
| 15 | `0x3da350` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (unique, 0x48f00, 4)` | Integer addition |
| 16 | `0x3da354` | **PIECE** | `(unique, 0x1000037f, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 17 | `0x3da358` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001541, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 18 | `0x3da358` | **CAST** | `(unique, 0x10001541, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 19 | `0x3da35c` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x10000381, 3)` | Zero-extend integer to a larger bit-width |
| 20 | `0x3da35c` | **PIECE** | `(unique, 0x10000381, 3)` | `(unique, 0x1000037f, 2), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 21 | `0x3da360` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x3da360` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3da368` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 24 | `0x3da36c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 25 | `0x3da36c` | **INT_LEFT** | `(register, 0x4050, 8)` | `(unique, 0x29600, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 26 | `0x3da370` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x3da370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3da374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 29 | `0x3da374` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3da37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 31 | `0x3da37c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3da380` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 33 | `0x3da380` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3da384` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 35 | `0x3da388` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x8, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 36 | `0x3da38c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x3da38c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3da390` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 39 | `0x3da390` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 40 | `0x3da394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x3da394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3da39c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Left bit shift |
| 43 | `0x3da39c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x3da3a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 45 | `0x3da3a8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 46 | `0x3da3a8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x3da3a8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 48 | `0x3da3ac` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 49 | `0x3da3ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x3da3b0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x120, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 51 | `0x3da3b4` | **INT_SLESS** | `(unique, 0x2900, 1)` | `(unique, 0x10001545, 4), (unique, 0x10001549, 4)` | Signed integer less-than (<) |
| 52 | `0x3da3b4` | **BOOL_OR** | `(unique, 0x2b00, 1)` | `(register, 0x108, 1), (unique, 0x2900, 1)` | Boolean OR |
| 53 | `0x3da3b4` | **CBRANCH** | `` | `(ram, 0x3da3d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3da3b4` | **CAST** | `(unique, 0x10001545, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 55 | `0x3da3b4` | **CAST** | `(unique, 0x10001549, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 56 | `0x3da3b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x3da3b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3da3c0` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 59 | `0x3da3c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x3da3c4` | **INT_SLESS** | `(unique, 0x2900, 1)` | `(unique, 0x1000154d, 4), (unique, 0x10001551, 4)` | Signed integer less-than (<) |
| 61 | `0x3da3c4` | **BOOL_OR** | `(unique, 0x2b00, 1)` | `(register, 0x108, 1), (unique, 0x2900, 1)` | Boolean OR |
| 62 | `0x3da3c4` | **CBRANCH** | `` | `(ram, 0x3da3e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3da3c4` | **CAST** | `(unique, 0x1000154d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 64 | `0x3da3c4` | **CAST** | `(unique, 0x10001551, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 65 | `0x3da3c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 66 | `0x3da3cc` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 67 | `0x3da3d0` | **BRANCH** | `` | `(ram, 0x3da3ec, 1)` | Unconditional jump to target address |
| 68 | `0x3da3d0` | **COPY** | `(unique, 0x10001439, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 69 | `0x3da3d4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x3da3d8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x3da3e0` | **BRANCH** | `` | `(ram, 0x3da3ec, 1)` | Unconditional jump to target address |
| 72 | `0x3da3e4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x3da3e8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 74 | `0x3da3e8` | **COPY** | `(unique, 0x1000143d, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 75 | `0x3da3ec` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 76 | `0x3da3ec` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x7b600, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3da3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10001439, 4), (unique, 0x1000143d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3da3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3da3f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x3da3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3da3f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x3da400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 83 | `0x3da404` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 84 | `0x3da414` | **CBRANCH** | `` | `(ram, 0x3da45c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3da414` | **COPY** | `(unique, 0x10001521, 8)` | `(unique, 0x10001555, 8)` | Direct copy/assignment of a value |
| 86 | `0x3da414` | **PTRSUB** | `(unique, 0x10001555, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x3da418` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x3da418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3da41c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 90 | `0x3da424` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 91 | `0x3da42c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x3da42c` | **CBRANCH** | `` | `(ram, 0x3dab10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3da438` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 94 | `0x3da448` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 95 | `0x3da450` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x3da450` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(const, 0x0, 8), (const, 0x9b1468, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3da450` | **PTRADD** | `(unique, 0x100015cd, 8)` | `(unique, 0x100004bb, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3da450` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x100015cd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x3da454` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x3da454` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(const, 0x0, 8), (const, 0x9b1540, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3da454` | **PTRADD** | `(unique, 0x100015d5, 8)` | `(unique, 0x100004e3, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3da454` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x100015d5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x3da458` | **BRANCH** | `` | `(ram, 0x3dab38, 1)` | Unconditional jump to target address |
| 104 | `0x3da45c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 105 | `0x3da464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x3da464` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x3da464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3da474` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x3da47c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x3da47c` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(const, 0x0, 8), (const, 0x9b1468, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3da47c` | **PTRADD** | `(unique, 0x10000bd3, 8)` | `(unique, 0x100004d3, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3da47c` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(unique, 0x10000bd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3da47c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000bdb, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3da490` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(const, 0x0, 8), (const, 0x81cd4c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3da490` | **PTRADD** | `(unique, 0x1000155d, 8)` | `(unique, 0x10000403, 8), (register, 0x4070, 8), (const, 0x16, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3da490` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x1000155d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x3da49c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x3da4a0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x3da4a4` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x3da4a8` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 121 | `0x3da4ac` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x3da4b8` | **PTRADD** | `(unique, 0x10001565, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x3da4b8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10001565, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x3da4cc` | **INT_NOTEQUAL** | `(unique, 0x10000c87, 1)` | `(unique, 0x10000ca0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x3da4cc` | **CBRANCH** | `` | `(ram, 0x3da4e4, 1), (unique, 0x10000c87, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3da4cc` | **MULTIEQUAL** | `(unique, 0x10000c5b, 4)` | `(unique, 0x24300, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3da4cc` | **MULTIEQUAL** | `(unique, 0x10000c5f, 4)` | `(unique, 0x79a00, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3da4cc` | **MULTIEQUAL** | `(unique, 0x10000c63, 4)` | `(unique, 0x4f200, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3da4cc` | **MULTIEQUAL** | `(unique, 0x10000c67, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3da4cc` | **MULTIEQUAL** | `(unique, 0x10000c6f, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3da4cc` | **MULTIEQUAL** | `(unique, 0x10000c77, 8)` | `(unique, 0x10001481, 8), (unique, 0x10001489, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3da4cc` | **MULTIEQUAL** | `(unique, 0x10000c7f, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3da4cc` | **MULTIEQUAL** | `(unique, 0x10000c88, 8)` | `(unique, 0x10001521, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3da4cc` | **MULTIEQUAL** | `(unique, 0x10000c90, 8)` | `(register, 0x4010, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3da4cc` | **MULTIEQUAL** | `(unique, 0x10000c98, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3da4cc` | **MULTIEQUAL** | `(unique, 0x10000c9c, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3da4cc` | **MULTIEQUAL** | `(unique, 0x10000ca0, 4)` | `(unique, 0x10001499, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3da4cc` | **MULTIEQUAL** | `(unique, 0x10000ca4, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3da4cc` | **MULTIEQUAL** | `(unique, 0x10000ca8, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3da4cc` | **COPY** | `(unique, 0x10001481, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 141 | `0x3da4cc` | **COPY** | `(unique, 0x10001499, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 142 | `0x3da4d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c77, 8), (const, 0x1, 8)` | Integer addition |
| 143 | `0x3da4dc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 144 | `0x3da4dc` | **PTRSUB** | `(unique, 0x10000e20, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3da4dc` | **INT_ADD** | `(unique, 0x10000fad, 8)` | `(unique, 0x10000c77, 8), (const, 0x5, 8)` | Integer addition |
| 146 | `0x3da4dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e20, 8), (unique, 0x10000fad, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3da4e0` | **COPY** | `(unique, 0x10001489, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 148 | `0x3da4e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x3da4e8` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(register, 0x4018, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3da4e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005a3, 8), (unique, 0x10000c77, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x3da4e8` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x3da4e8` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x3da4ec` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(const, 0x0, 8), (const, 0x9229d8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3da4ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000042b, 8), (register, 0x4080, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x3da4f0` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x3da4f0` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(const, 0x0, 8), (const, 0x9229d8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3da4f0` | **PTRADD** | `(unique, 0x10000beb, 8)` | `(unique, 0x1000043b, 8), (register, 0x4080, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3da4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000beb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3da4f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 160 | `0x3da4f4` | **CBRANCH** | `` | `(ram, 0x3da558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 161 | `0x3da4f4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000c90, 8), (unique, 0x10000cb1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3da4f4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000c67, 8), (unique, 0x10000cb9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3da4f4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000c88, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3da4f4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000c6f, 8), (unique, 0x10000cc1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3da4f4` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(unique, 0x10000c7f, 8), (unique, 0x10000cc9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3da4f4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000c5b, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3da4f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000ca0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3da4f4` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(unique, 0x10000c5f, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3da4f4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000c63, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3da4f4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000c98, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3da4f4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000c9c, 4), (unique, 0x10000ce1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3da4f4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000ca4, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3da4f4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000ca8, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3da4fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x17, 4), (register, 0x40b0, 4)` | Unsigned integer less-than (<) |
| 175 | `0x3da4fc` | **CBRANCH** | `` | `(ram, 0x3da580, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x3da4fc` | **COPY** | `(unique, 0x10001129, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 177 | `0x3da4fc` | **COPY** | `(unique, 0x100011f1, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 178 | `0x3da4fc` | **COPY** | `(unique, 0x10001279, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 179 | `0x3da500` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 180 | `0x3da500` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10001129, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3da500` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100011f1, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3da500` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10001279, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3da500` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3da500` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3da500` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3da504` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x17, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 187 | `0x3da508` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4038, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 188 | `0x3da50c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 189 | `0x3da510` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3da514` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 191 | `0x3da518` | **COPY** | `(unique, 0x10001399, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 192 | `0x3da518` | **COPY** | `(unique, 0x100013b9, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 193 | `0x3da51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 194 | `0x3da51c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3da51c` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3da51c` | **MULTIEQUAL** | `(unique, 0x100002fa, 4)` | `(unique, 0x10001399, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3da51c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100013b9, 8), (unique, 0x100013c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3da51c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3da51c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3da520` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 201 | `0x3da524` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100002fa, 4), (const, 0x8, 4)` | Integer addition |
| 202 | `0x3da52c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 203 | `0x3da530` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 204 | `0x3da530` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x3da530` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4028, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 206 | `0x3da530` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x3da534` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4098, 4)` | Bitwise OR |
| 208 | `0x3da538` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4018, 4), (const, 0x8, 4)` | Integer subtraction |
| 209 | `0x3da53c` | **CBRANCH** | `` | `(ram, 0x3da51c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 210 | `0x3da53c` | **COPY** | `(unique, 0x100013c1, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 211 | `0x3da540` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (unique, 0x24300, 4)` | Integer addition |
| 212 | `0x3da544` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 213 | `0x3da548` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 214 | `0x3da54c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 215 | `0x3da550` | **COPY** | `(unique, 0x100014a5, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 216 | `0x3da550` | **COPY** | `(unique, 0x100014b5, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 217 | `0x3da550` | **COPY** | `(unique, 0x100014c5, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 218 | `0x3da558` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 219 | `0x3da558` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 220 | `0x3da558` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x3da558` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x3da55c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x3da55c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3da560` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 225 | `0x3da560` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3da564` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3da564` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 228 | `0x3da568` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (register, 0x4010, 4)` | Integer addition |
| 229 | `0x3da568` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 230 | `0x3da570` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 231 | `0x3da570` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 232 | `0x3da570` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x23d00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 233 | `0x3da574` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x1000156d, 4)` | Sign-extend integer to a larger bit-width |
| 234 | `0x3da574` | **LOAD** | `(register, 0x5100, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 235 | `0x3da574` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(register, 0x4000, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3da574` | **CAST** | `(unique, 0x1000156d, 4)` | `(unique, 0x4f200, 4)` | Type cast without changing bit representation |
| 237 | `0x3da57c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40b0, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 238 | `0x3da57c` | **CBRANCH** | `` | `(ram, 0x3da500, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 239 | `0x3da580` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 240 | `0x3da580` | **INT_SEXT** | `(unique, 0x10000ce5, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 241 | `0x3da580` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10001129, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3da580` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100011f1, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3da580` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10001279, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3da580` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3da580` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3da580` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3da584` | **INT_SLESS** | `(unique, 0x10000cb0, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 248 | `0x3da584` | **CBRANCH** | `` | `(ram, 0x3da5ac, 1), (unique, 0x10000cb0, 1)` | Conditional branch based on boolean condition |
| 249 | `0x3da584` | **MULTIEQUAL** | `(unique, 0x10000cb1, 8)` | `(unique, 0x1000149d, 8), (unique, 0x100014a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3da584` | **MULTIEQUAL** | `(unique, 0x10000cb9, 8)` | `(unique, 0x100014ad, 8), (unique, 0x100014b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3da584` | **MULTIEQUAL** | `(unique, 0x10000cc1, 8)` | `(unique, 0x100014bd, 8), (unique, 0x100014c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3da584` | **MULTIEQUAL** | `(unique, 0x10000cc9, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3da584` | **MULTIEQUAL** | `(unique, 0x10000cd1, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3da584` | **MULTIEQUAL** | `(unique, 0x10000cd5, 4)` | `(register, 0x4038, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3da584` | **MULTIEQUAL** | `(unique, 0x10000cd9, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3da584` | **MULTIEQUAL** | `(unique, 0x10000cdd, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3da584` | **MULTIEQUAL** | `(unique, 0x10000ce1, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3da584` | **MULTIEQUAL** | `(unique, 0x10000ce9, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3da584` | **MULTIEQUAL** | `(unique, 0x4bb00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x3da584` | **COPY** | `(unique, 0x10001111, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 261 | `0x3da584` | **COPY** | `(unique, 0x1000149d, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 262 | `0x3da584` | **COPY** | `(unique, 0x100014ad, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 263 | `0x3da584` | **COPY** | `(unique, 0x100014bd, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 264 | `0x3da58c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10001109, 8), (unique, 0x10001111, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3da58c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (unique, 0x10000cd1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3da58c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x4fd00, 4), (unique, 0x10000cd9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3da58c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x10000ce5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3da58c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x3da590` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 270 | `0x3da590` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x3da590` | **INT_2COMP** | `(unique, 0x100005f3, 8)` | `(unique, 0xb500, 8)` | Two's complement negation (unary minus) |
| 272 | `0x3da590` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x100005f3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3da594` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001571, 4)` | Signed integer less-than (<) |
| 274 | `0x3da594` | **CAST** | `(unique, 0x10001571, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 275 | `0x3da598` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 276 | `0x3da598` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010f5, 8), (unique, 0x100010fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3da598` | **COPY** | `(unique, 0x100010f5, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 278 | `0x3da598` | **COPY** | `(unique, 0x100010fd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 279 | `0x3da59c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 280 | `0x3da59c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 281 | `0x3da5a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 282 | `0x3da5a4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Left bit shift |
| 283 | `0x3da5a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10001575, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 284 | `0x3da5a8` | **CBRANCH** | `` | `(ram, 0x3da58c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3da5a8` | **COPY** | `(unique, 0x10001109, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 286 | `0x3da5a8` | **CAST** | `(unique, 0x10001575, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 287 | `0x3da5ac` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x40c0, 8)` | Unsigned integer less-than-or-equal (<=) |
| 288 | `0x3da5ac` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000cd1, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3da5ac` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000cd9, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3da5ac` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000ce5, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3da5b0` | **CBRANCH** | `` | `(ram, 0x3daac0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 292 | `0x3da5b4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001579, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 293 | `0x3da5b4` | **CAST** | `(unique, 0x10001579, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 294 | `0x3da5b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 295 | `0x3da5b8` | **CBRANCH** | `` | `(ram, 0x3da5f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 296 | `0x3da5bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 297 | `0x3da5c0` | **CBRANCH** | `` | `(ram, 0x3da5cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x3da5c4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 299 | `0x3da5c8` | **CBRANCH** | `` | `(ram, 0x3da5f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 300 | `0x3da5cc` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 301 | `0x3da5cc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 302 | `0x3da5cc` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(const, 0x0, 8), (const, 0x99eae0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3da5cc` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x1000047b, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x3da5d0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000157d, 4)` | Signed integer less-than (<) |
| 305 | `0x3da5d0` | **CAST** | `(unique, 0x1000157d, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 306 | `0x3da5d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 307 | `0x3da5d8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x1000030e, 4), (const, 0x1, 4)` | Left bit shift |
| 308 | `0x3da5dc` | **FLOAT_NEG** | `(register, 0x5020, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 309 | `0x3da5e0` | **CBRANCH** | `` | `(ram, 0x3da5e4, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 310 | `0x3da5e0` | **COPY** | `(unique, 0x10001379, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 311 | `0x3da5e0` | **COPY** | `(unique, 0x10001381, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 312 | `0x3da5e4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10000cc9, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 313 | `0x3da5e4` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10001379, 8), (unique, 0x10001381, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3da5e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 315 | `0x3da5e8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000ce9, 8), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3da5ec` | **BRANCH** | `` | `(ram, 0x3da688, 1)` | Unconditional jump to target address |
| 317 | `0x3da5f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 318 | `0x3da5f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000ce9, 8), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3da5f4` | **BRANCH** | `` | `(ram, 0x3da68c, 1)` | Unconditional jump to target address |
| 320 | `0x3da5f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e38, 8)` | Load value from memory address |
| 321 | `0x3da5f8` | **PTRSUB** | `(unique, 0x10000e38, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3da600` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40b0, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 323 | `0x3da600` | **CBRANCH** | `` | `(ram, 0x3da654, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 324 | `0x3da604` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 325 | `0x3da608` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x17, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 326 | `0x3da60c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000cd5, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 327 | `0x3da610` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 328 | `0x3da614` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3da618` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 330 | `0x3da61c` | **COPY** | `(unique, 0x1000139d, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 331 | `0x3da61c` | **COPY** | `(unique, 0x100013c9, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 332 | `0x3da620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4020, 8)` | Store value to memory address |
| 333 | `0x3da620` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3da620` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3da620` | **MULTIEQUAL** | `(unique, 0x1000030a, 4)` | `(unique, 0x1000139d, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3da620` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x100013c9, 8), (unique, 0x100013d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3da620` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3da620` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000ce9, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3da624` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 340 | `0x3da628` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000030a, 4), (const, 0x8, 4)` | Integer addition |
| 341 | `0x3da630` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 342 | `0x3da634` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4028, 4), (const, 0x1f, 4)` | Bitwise AND |
| 343 | `0x3da634` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 344 | `0x3da634` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4038, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 345 | `0x3da634` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 346 | `0x3da638` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4098, 4)` | Bitwise OR |
| 347 | `0x3da63c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4028, 4), (const, 0x8, 4)` | Integer subtraction |
| 348 | `0x3da640` | **CBRANCH** | `` | `(ram, 0x3da620, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 349 | `0x3da640` | **COPY** | `(unique, 0x100013d1, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 350 | `0x3da644` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (unique, 0x24300, 4)` | Integer addition |
| 351 | `0x3da648` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 352 | `0x3da650` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 353 | `0x3da654` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x20, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 354 | `0x3da654` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3da654` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(unique, 0x10000cd5, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3da654` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3da654` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000ce9, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3da658` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 359 | `0x3da658` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 360 | `0x3da658` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4098, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 361 | `0x3da65c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50400, 4), (const, 0xf, 4)` | Integer addition |
| 362 | `0x3da660` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x10001581, 4)` | Sign-extend integer to a larger bit-width |
| 363 | `0x3da660` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 364 | `0x3da660` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(const, 0x0, 8), (const, 0x99eae0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3da660` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x10000483, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x3da660` | **CAST** | `(unique, 0x10001581, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 367 | `0x3da664` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 368 | `0x3da664` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 369 | `0x3da664` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4098, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 370 | `0x3da668` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001585, 4)` | Signed integer less-than (<) |
| 371 | `0x3da668` | **CAST** | `(unique, 0x10001585, 4)` | `(unique, 0x4f200, 4)` | Type cast without changing bit representation |
| 372 | `0x3da66c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 373 | `0x3da670` | **FLOAT_NEG** | `(register, 0x5020, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 374 | `0x3da674` | **CBRANCH** | `` | `(ram, 0x3da678, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 375 | `0x3da674` | **COPY** | `(unique, 0x10001359, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 376 | `0x3da674` | **COPY** | `(unique, 0x10001361, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 377 | `0x3da678` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10000cc9, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 378 | `0x3da678` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10001359, 8), (unique, 0x10001361, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3da67c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 380 | `0x3da680` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 381 | `0x3da680` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3da688` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(unique, 0x10000cd5, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3da688` | **MULTIEQUAL** | `(unique, 0x100000ca, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3da688` | **MULTIEQUAL** | `(unique, 0x1000030e, 4)` | `(register, 0x4098, 4), (unique, 0x4f200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x3da688` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3da688` | **COPY** | `(unique, 0x10001441, 4)` | `(unique, 0x10000ce1, 4)` | Direct copy/assignment of a value |
| 387 | `0x3da68c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100000ca, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x3da68c` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (unique, 0x10000cd5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x3da68c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x4fd00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x3da68c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10001441, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x3da68c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x3da68c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x3da690` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 394 | `0x3da694` | **CBRANCH** | `` | `(ram, 0x3daae8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 395 | `0x3da698` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 396 | `0x3da69c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 397 | `0x3da69c` | **CBRANCH** | `` | `(ram, 0x3da6d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 398 | `0x3da6a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 399 | `0x3da6a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 400 | `0x3da6a8` | **CBRANCH** | `` | `(ram, 0x3da6b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 401 | `0x3da6ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 402 | `0x3da6b0` | **CBRANCH** | `` | `(ram, 0x3da6e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 403 | `0x3da6b4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 404 | `0x3da6b4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 405 | `0x3da6b4` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(const, 0x0, 8), (const, 0x99eae0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x3da6b4` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x1000048b, 8), (unique, 0x1a3700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x3da6b8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001589, 4)` | Signed integer less-than (<) |
| 408 | `0x3da6b8` | **CAST** | `(unique, 0x10001589, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 409 | `0x3da6bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 410 | `0x3da6c0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000316, 4), (const, 0x1, 4)` | Left bit shift |
| 411 | `0x3da6c4` | **FLOAT_NEG** | `(register, 0x5020, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 412 | `0x3da6c8` | **CBRANCH** | `` | `(ram, 0x3da6cc, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 413 | `0x3da6c8` | **COPY** | `(unique, 0x10001349, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 414 | `0x3da6c8` | **COPY** | `(unique, 0x10001351, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 415 | `0x3da6cc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10000cc9, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 416 | `0x3da6cc` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10001349, 8), (unique, 0x10001351, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x3da6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8)` | Store value to memory address |
| 418 | `0x3da6d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3da6d4` | **BRANCH** | `` | `(ram, 0x3da774, 1)` | Unconditional jump to target address |
| 420 | `0x3da6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 421 | `0x3da6d8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1093, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x3da6dc` | **BRANCH** | `` | `(ram, 0x3da778, 1)` | Unconditional jump to target address |
| 423 | `0x3da6e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e40, 8)` | Load value from memory address |
| 424 | `0x3da6e0` | **PTRSUB** | `(unique, 0x10000e40, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3da6e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40b0, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 426 | `0x3da6e8` | **CBRANCH** | `` | `(ram, 0x3da740, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 427 | `0x3da6ec` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 428 | `0x3da6f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x17, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 429 | `0x3da6f4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4038, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 430 | `0x3da6f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 431 | `0x3da6fc` | **PTRADD** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x3da700` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 433 | `0x3da704` | **COPY** | `(unique, 0x100013a1, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 434 | `0x3da704` | **COPY** | `(unique, 0x100013d9, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 435 | `0x3da708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4028, 8)` | Store value to memory address |
| 436 | `0x3da708` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3da708` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x3da708` | **MULTIEQUAL** | `(unique, 0x10000312, 4)` | `(unique, 0x100013a1, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x3da708` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100013d9, 8), (unique, 0x100013e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x3da708` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x3da708` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x3da70c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 443 | `0x3da710` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000312, 4), (const, 0x8, 4)` | Integer addition |
| 444 | `0x3da718` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 445 | `0x3da71c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4030, 4), (const, 0x1f, 4)` | Bitwise AND |
| 446 | `0x3da71c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 447 | `0x3da71c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x40d0, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 448 | `0x3da71c` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 449 | `0x3da720` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4098, 4)` | Bitwise OR |
| 450 | `0x3da724` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4030, 4), (const, 0x8, 4)` | Integer subtraction |
| 451 | `0x3da728` | **CBRANCH** | `` | `(ram, 0x3da708, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 452 | `0x3da728` | **COPY** | `(unique, 0x100013e1, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 453 | `0x3da72c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (unique, 0x24300, 4)` | Integer addition |
| 454 | `0x3da730` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 455 | `0x3da73c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 456 | `0x3da740` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x20, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 457 | `0x3da740` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x3da740` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3da740` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x3da740` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x3da744` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 462 | `0x3da744` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 463 | `0x3da744` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4098, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 464 | `0x3da748` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x50400, 4), (unique, 0x24300, 4)` | Integer addition |
| 465 | `0x3da74c` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x1000158d, 4)` | Sign-extend integer to a larger bit-width |
| 466 | `0x3da74c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 467 | `0x3da74c` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(const, 0x0, 8), (const, 0x99eae0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x3da74c` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x10000493, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x3da74c` | **CAST** | `(unique, 0x1000158d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 470 | `0x3da750` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 471 | `0x3da750` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 472 | `0x3da750` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4098, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 473 | `0x3da754` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001591, 4)` | Signed integer less-than (<) |
| 474 | `0x3da754` | **CAST** | `(unique, 0x10001591, 4)` | `(unique, 0x4f200, 4)` | Type cast without changing bit representation |
| 475 | `0x3da758` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 476 | `0x3da75c` | **FLOAT_NEG** | `(register, 0x5020, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 477 | `0x3da760` | **CBRANCH** | `` | `(ram, 0x3da764, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 478 | `0x3da760` | **COPY** | `(unique, 0x10001319, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 479 | `0x3da760` | **COPY** | `(unique, 0x10001321, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 480 | `0x3da764` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10000cc9, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 481 | `0x3da764` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10001319, 8), (unique, 0x10001321, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3da768` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 483 | `0x3da76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8)` | Store value to memory address |
| 484 | `0x3da76c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3da774` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3da774` | **MULTIEQUAL** | `(unique, 0x10000102, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3da774` | **MULTIEQUAL** | `(unique, 0x10000316, 4)` | `(register, 0x4098, 4), (unique, 0x4f200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3da774` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3da774` | **COPY** | `(unique, 0x10001445, 4)` | `(unique, 0x10000ce1, 4)` | Direct copy/assignment of a value |
| 490 | `0x3da778` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000102, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x3da778` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3da778` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x4fd00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x3da778` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10001445, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x3da778` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x3da778` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x3da77c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 497 | `0x3da780` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000cdd, 4), (const, 0xffffffff, 4)` | Integer addition |
| 498 | `0x3da784` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 499 | `0x3da784` | **CBRANCH** | `` | `(ram, 0x3da4f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 500 | `0x3da788` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000c90, 8), (unique, 0x10000cb1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x3da788` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000c67, 8), (unique, 0x10000cb9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x3da788` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000c88, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x3da788` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000c6f, 8), (unique, 0x10000cc1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x3da788` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(unique, 0x10000c7f, 8), (unique, 0x10000cc9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x3da788` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000c5b, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3da788` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(unique, 0x10000c5f, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x3da788` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000c63, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x3da788` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000c98, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x3da788` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000c9c, 4), (unique, 0x10000ce1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x3da788` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000ca4, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x3da788` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000ca8, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x3da78c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 8), (unique, 0x10000c77, 8)` | Signed integer less-than (<) |
| 513 | `0x3da78c` | **CBRANCH** | `` | `(ram, 0x3da4d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 514 | `0x3da794` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 515 | `0x3da794` | **CBRANCH** | `` | `(ram, 0x3daa8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 516 | `0x3da794` | **COPY** | `(unique, 0x10001209, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 517 | `0x3da798` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4038, 4), (register, 0x40b0, 4)` | Integer addition |
| 518 | `0x3da7a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001595, 4)` | Signed integer less-than (<) |
| 519 | `0x3da7a0` | **CBRANCH** | `` | `(ram, 0x3daa8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 520 | `0x3da7a0` | **CAST** | `(unique, 0x10001595, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 521 | `0x3da7c8` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x3da7c8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000633, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x3da7d0` | **COPY** | `(unique, 0x100011a9, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 524 | `0x3da7d0` | **COPY** | `(unique, 0x100011e1, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 525 | `0x3da7d0` | **COPY** | `(unique, 0x10001221, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 526 | `0x3da7d0` | **COPY** | `(unique, 0x10001269, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 527 | `0x3da7d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 528 | `0x3da7d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 529 | `0x3da7d4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100011a9, 8), (unique, 0x100011b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x3da7d4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100011e1, 8), (unique, 0x100011e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x3da7d4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10001221, 8), (unique, 0x10001229, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x3da7d4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10001269, 8), (unique, 0x10001271, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x3da7d4` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x3da7d4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x3da7d4` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x3da7d4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x3da7d4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x3da7d4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x3da7d4` | **MULTIEQUAL** | `(unique, 0x1000011a, 4)` | `(unique, 0x26500, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x3da7d4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x3da7d4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x3da7d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x3da7e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 544 | `0x3da7e0` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(const, 0x0, 8), (const, 0x922bd8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x3da7e0` | **PTRADD** | `(unique, 0x10000bfb, 8)` | `(unique, 0x1000045b, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x3da7e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bfb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x3da7e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40b0, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 548 | `0x3da7e4` | **CBRANCH** | `` | `(ram, 0x3da834, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 549 | `0x3da7e8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 550 | `0x3da7ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x17, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 551 | `0x3da7f0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4038, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 552 | `0x3da7f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 553 | `0x3da7f8` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x3da7fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 555 | `0x3da800` | **COPY** | `(unique, 0x100013a5, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 556 | `0x3da800` | **COPY** | `(unique, 0x100013e9, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 557 | `0x3da804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 558 | `0x3da804` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x3da804` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x3da804` | **MULTIEQUAL** | `(unique, 0x1000031a, 4)` | `(unique, 0x100013a5, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x3da804` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100013e9, 8), (unique, 0x100013f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x3da804` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3da804` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x3da808` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 565 | `0x3da80c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000031a, 4), (const, 0x8, 4)` | Integer addition |
| 566 | `0x3da814` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 567 | `0x3da818` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4060, 4), (const, 0x1f, 4)` | Bitwise AND |
| 568 | `0x3da818` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 569 | `0x3da818` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4070, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 570 | `0x3da818` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 571 | `0x3da81c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4098, 4)` | Bitwise OR |
| 572 | `0x3da820` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x8, 4)` | Integer subtraction |
| 573 | `0x3da824` | **CBRANCH** | `` | `(ram, 0x3da804, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 574 | `0x3da824` | **COPY** | `(unique, 0x100013f1, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 575 | `0x3da828` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (unique, 0x24300, 4)` | Integer addition |
| 576 | `0x3da82c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 577 | `0x3da830` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 578 | `0x3da834` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 579 | `0x3da834` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 580 | `0x3da834` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x3da834` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x3da834` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x3da834` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x3da838` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 585 | `0x3da838` | **CBRANCH** | `` | `(ram, 0x3da85c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 586 | `0x3da83c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x3da83c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3da83c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x3da83c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3da83c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x3da840` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 592 | `0x3da840` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 593 | `0x3da840` | **INT_2COMP** | `(unique, 0x1000065b, 8)` | `(unique, 0xb500, 8)` | Two's complement negation (unary minus) |
| 594 | `0x3da840` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x1000065b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x3da844` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001599, 4)` | Signed integer less-than (<) |
| 596 | `0x3da844` | **CAST** | `(unique, 0x10001599, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 597 | `0x3da848` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 598 | `0x3da848` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010b5, 8), (unique, 0x100010bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x3da848` | **COPY** | `(unique, 0x100010b5, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 600 | `0x3da848` | **COPY** | `(unique, 0x100010bd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 601 | `0x3da84c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 602 | `0x3da84c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 603 | `0x3da850` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 604 | `0x3da854` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Left bit shift |
| 605 | `0x3da858` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000159d, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 606 | `0x3da858` | **CBRANCH** | `` | `(ram, 0x3da83c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 607 | `0x3da858` | **CAST** | `(unique, 0x1000159d, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 608 | `0x3da85c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4038, 4)` | Integer addition |
| 609 | `0x3da85c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3da85c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x3da85c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3da864` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100015a1, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 613 | `0x3da864` | **CBRANCH** | `` | `(ram, 0x3da8a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 614 | `0x3da864` | **CAST** | `(unique, 0x100015a1, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 615 | `0x3da868` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 616 | `0x3da868` | **CBRANCH** | `` | `(ram, 0x3da88c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 617 | `0x3da868` | **COPY** | `(unique, 0x100011a1, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 618 | `0x3da868` | **COPY** | `(unique, 0x100011d9, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 619 | `0x3da868` | **COPY** | `(unique, 0x10001261, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 620 | `0x3da86c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 621 | `0x3da86c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 622 | `0x3da86c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x3da86c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x3da870` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 625 | `0x3da870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x3da874` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 627 | `0x3da874` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 628 | `0x3da878` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x3da878` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 630 | `0x3da87c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (register, 0x4058, 4)` | Integer addition |
| 631 | `0x3da87c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 632 | `0x3da884` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 633 | `0x3da884` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 634 | `0x3da884` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x23d00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 635 | `0x3da888` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x100015a5, 4)` | Sign-extend integer to a larger bit-width |
| 636 | `0x3da888` | **LOAD** | `(register, 0x5100, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 637 | `0x3da888` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(register, 0x4048, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x3da888` | **CAST** | `(unique, 0x100015a5, 4)` | `(unique, 0x4f200, 4)` | Type cast without changing bit representation |
| 639 | `0x3da88c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x40c0, 8)` | Unsigned integer less-than-or-equal (<=) |
| 640 | `0x3da88c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100011a1, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x3da88c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100011d9, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x3da88c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10001261, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x3da88c` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x3da88c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x3da88c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x3da890` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 647 | `0x3da894` | **CBRANCH** | `` | `(ram, 0x3daa08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 648 | `0x3da894` | **COPY** | `(unique, 0x10001201, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 649 | `0x3da898` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 650 | `0x3da898` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 651 | `0x3da898` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 652 | `0x3da898` | **CBRANCH** | `` | `(ram, 0x3da8b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 653 | `0x3da89c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 654 | `0x3da89c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x3da8a0` | **BRANCH** | `` | `(ram, 0x3da8d4, 1)` | Unconditional jump to target address |
| 656 | `0x3da8a0` | **COPY** | `(unique, 0x10001449, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 657 | `0x3da8a4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4038, 4)` | Two's complement negation (unary minus) |
| 658 | `0x3da8a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| 659 | `0x3da8ac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| 660 | `0x3da8b4` | **BRANCH** | `` | `(ram, 0x3daa84, 1)` | Unconditional jump to target address |
| 661 | `0x3da8b8` | **FLOAT_NEG** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Floating-point negation (unary minus) |
| 662 | `0x3da8bc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100015a9, 4)` | Signed integer less-than (<) |
| 663 | `0x3da8bc` | **CAST** | `(unique, 0x100015a9, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 664 | `0x3da8c0` | **CBRANCH** | `` | `(ram, 0x3da8c4, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 665 | `0x3da8c0` | **COPY** | `(unique, 0x10001309, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 666 | `0x3da8c0` | **COPY** | `(unique, 0x10001311, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 667 | `0x3da8c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 668 | `0x3da8c4` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10001309, 8), (unique, 0x10001311, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x3da8c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 670 | `0x3da8c8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x3da8cc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Left bit shift |
| 672 | `0x3da8d0` | **COPY** | `(unique, 0x1000144d, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 673 | `0x3da8d4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x3da8d4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x3da8d4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10001449, 4), (unique, 0x1000144d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x3da8d4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x3da8d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x3da8d8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 679 | `0x3da8dc` | **CBRANCH** | `` | `(ram, 0x3da928, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 680 | `0x3da8e0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 681 | `0x3da8e0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 682 | `0x3da8e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 683 | `0x3da8e0` | **CBRANCH** | `` | `(ram, 0x3da990, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 684 | `0x3da8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 685 | `0x3da8e4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x3da8f0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 687 | `0x3da8f0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 688 | `0x3da8f0` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x3da8f0` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x3da8f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 691 | `0x3da8f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x3da8f8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 693 | `0x3da8f8` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x3da8fc` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x3da8fc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 696 | `0x3da900` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (register, 0x4060, 4)` | Integer addition |
| 697 | `0x3da900` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 698 | `0x3da908` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 699 | `0x3da908` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 700 | `0x3da908` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x23d00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 701 | `0x3da90c` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x100015b5, 4)` | Sign-extend integer to a larger bit-width |
| 702 | `0x3da90c` | **LOAD** | `(register, 0x5100, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 703 | `0x3da90c` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(register, 0x4050, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x3da90c` | **CAST** | `(unique, 0x100015b5, 4)` | `(unique, 0x4f200, 4)` | Type cast without changing bit representation |
| 705 | `0x3da910` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 706 | `0x3da910` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10001169, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x3da910` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100011b9, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x3da910` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10001241, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x3da910` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x3da910` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x78c00, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x3da910` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x3da910` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x3da914` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 714 | `0x3da918` | **CBRANCH** | `` | `(ram, 0x3da928, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 715 | `0x3da91c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 716 | `0x3da91c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 717 | `0x3da91c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 718 | `0x3da91c` | **CBRANCH** | `` | `(ram, 0x3da9c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 719 | `0x3da91c` | **COPY** | `(unique, 0x10001511, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 720 | `0x3da91c` | **COPY** | `(unique, 0x10001519, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 721 | `0x3da91c` | **COPY** | `(unique, 0x10001529, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 722 | `0x3da920` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8)` | Store value to memory address |
| 723 | `0x3da920` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000cfe, 8), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x3da924` | **BRANCH** | `` | `(ram, 0x3da9ec, 1)` | Unconditional jump to target address |
| 725 | `0x3da924` | **COPY** | `(unique, 0x10001451, 4)` | `(unique, 0x10000cfa, 4)` | Direct copy/assignment of a value |
| 726 | `0x3da928` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x3da928` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x10000cf1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x3da928` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x10000cfa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x3da928` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (unique, 0x10000cfe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x3da92c` | **LOAD** | `(unique, 0x1000103d, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 731 | `0x3da92c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000103d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 732 | `0x3da930` | **INT_EQUAL** | `(unique, 0x100003d0, 1)` | `(unique, 0x100003e4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 733 | `0x3da930` | **CBRANCH** | `` | `(ram, 0x3daa10, 1), (unique, 0x100003d0, 1)` | Conditional branch based on boolean condition |
| 734 | `0x3da930` | **INT_RIGHT** | `(unique, 0x100003e5, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 735 | `0x3da930` | **INT_AND** | `(unique, 0x100003e4, 1)` | `(unique, 0x100003e5, 1), (const, 0x1, 1)` | Bitwise AND |
| 736 | `0x3da930` | **MULTIEQUAL** | `(unique, 0x100003d1, 8)` | `(unique, 0x10001471, 8), (unique, 0x10001479, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x3da930` | **MULTIEQUAL** | `(unique, 0x100003d9, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x3da930` | **MULTIEQUAL** | `(unique, 0x100003dd, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x3da930` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x3da930` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x3da930` | **COPY** | `(unique, 0x10001471, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 742 | `0x3da954` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000040b, 8), (con...` | Direct function call |
| 743 | `0x3da954` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x3da954` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x3da954` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x3da954` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x3da954` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x3da954` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x3da954` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x3da954` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x3da954` | **COPY** | `(unique, 0x1000040b, 8)` | `(const, 0x81efc2, 8)` | Direct copy/assignment of a value |
| 752 | `0x3da98c` | **BRANCH** | `` | `(ram, 0x3daa10, 1)` | Unconditional jump to target address |
| 753 | `0x3da990` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4038, 4)` | Integer addition |
| 754 | `0x3da998` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100015ad, 4)` | Signed integer less-than (<) |
| 755 | `0x3da998` | **CBRANCH** | `` | `(ram, 0x3daa70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 756 | `0x3da998` | **COPY** | `(unique, 0x1000146d, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 757 | `0x3da998` | **CAST** | `(unique, 0x100015ad, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 758 | `0x3da99c` | **FLOAT_NEG** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Floating-point negation (unary minus) |
| 759 | `0x3da9a0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100015b1, 4)` | Signed integer less-than (<) |
| 760 | `0x3da9a0` | **CAST** | `(unique, 0x100015b1, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 761 | `0x3da9a4` | **CBRANCH** | `` | `(ram, 0x3da9a8, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 762 | `0x3da9a4` | **COPY** | `(unique, 0x100012d9, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 763 | `0x3da9a4` | **COPY** | `(unique, 0x100012e1, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 764 | `0x3da9a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 765 | `0x3da9a8` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x100012d9, 8), (unique, 0x100012e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x3da9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8)` | Store value to memory address |
| 767 | `0x3da9ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x3da9b0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Left bit shift |
| 769 | `0x3da9bc` | **INT_EQUAL** | `(unique, 0x10000cf9, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 770 | `0x3da9bc` | **CBRANCH** | `` | `(ram, 0x3da910, 1), (unique, 0x10000cf9, 1)` | Conditional branch based on boolean condition |
| 771 | `0x3da9bc` | **MULTIEQUAL** | `(unique, 0x10000cf1, 4)` | `(unique, 0x78c00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x3da9bc` | **MULTIEQUAL** | `(unique, 0x10000cf5, 4)` | `(unique, 0x4fd00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x3da9bc` | **MULTIEQUAL** | `(unique, 0x10000cfa, 4)` | `(unique, 0x100014cd, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x3da9bc` | **MULTIEQUAL** | `(unique, 0x10000cfe, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x3da9bc` | **COPY** | `(unique, 0x10001169, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 776 | `0x3da9bc` | **COPY** | `(unique, 0x100011b9, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 777 | `0x3da9bc` | **COPY** | `(unique, 0x10001241, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 778 | `0x3da9bc` | **COPY** | `(unique, 0x100014cd, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 779 | `0x3da9c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000cf1, 4), (register, 0x4038, 4)` | Integer addition |
| 780 | `0x3da9cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100015b9, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 781 | `0x3da9cc` | **CBRANCH** | `` | `(ram, 0x3daa70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 782 | `0x3da9cc` | **COPY** | `(unique, 0x10001469, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 783 | `0x3da9cc` | **CAST** | `(unique, 0x100015b9, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 784 | `0x3da9d0` | **FLOAT_NEG** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Floating-point negation (unary minus) |
| 785 | `0x3da9d4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100015bd, 4)` | Signed integer less-than (<) |
| 786 | `0x3da9d4` | **CAST** | `(unique, 0x100015bd, 4)` | `(unique, 0x10000cf5, 4)` | Type cast without changing bit representation |
| 787 | `0x3da9d8` | **CBRANCH** | `` | `(ram, 0x3da9dc, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 788 | `0x3da9d8` | **COPY** | `(unique, 0x100012b9, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 789 | `0x3da9d8` | **COPY** | `(unique, 0x100012c1, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 790 | `0x3da9dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000cf1, 4), (const, 0x1, 4)` | Integer subtraction |
| 791 | `0x3da9dc` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x100012b9, 8), (unique, 0x100012c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x3da9e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 8)` | Store value to memory address |
| 793 | `0x3da9e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000cfe, 8), (const, 0xe19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x3da9e4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000cf5, 4), (const, 0x1, 4)` | Left bit shift |
| 795 | `0x3da9e8` | **COPY** | `(unique, 0x10001455, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 796 | `0x3da9ec` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000cf1, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x3da9ec` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000cf5, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x3da9ec` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10001451, 4), (unique, 0x10001455, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x3da9ec` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x3da9ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x3da9f0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 802 | `0x3da9f4` | **CBRANCH** | `` | `(ram, 0x3daa04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 803 | `0x3da9f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 804 | `0x3da9f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 805 | `0x3da9f8` | **CBRANCH** | `` | `(ram, 0x3daa34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 806 | `0x3da9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 807 | `0x3da9fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x3daa00` | **BRANCH** | `` | `(ram, 0x3daa5c, 1)` | Unconditional jump to target address |
| 809 | `0x3daa00` | **COPY** | `(unique, 0x10001459, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 810 | `0x3daa08` | **LOAD** | `(unique, 0x10001045, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 811 | `0x3daa08` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10001201, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x3daa08` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x3daa08` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x3daa08` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x3daa08` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001045, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 816 | `0x3daa0c` | **COPY** | `(unique, 0x10001479, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 817 | `0x3daa10` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 818 | `0x3daa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x3daa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x3daa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x3daa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x3daa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x3daa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x3daa10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x3daa10` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x3daa14` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 827 | `0x3daa1c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x1000011a, 4), (const, 0xffffffff, 4)` | Integer addition |
| 828 | `0x3daa1c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10001511, 8), (unique, 0x10001511, 8), (unique, 0x10001511...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x3daa1c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10001519, 8), (unique, 0x10001519, 8), (unique, 0x10001519...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x3daa1c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x3daa1c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10001529, 8), (unique, 0x10001529, 8), (unique, 0x10001529...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x3daa1c` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x3daa1c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x10000cf1, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x3daa1c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x10000cf5, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x3daa1c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x3daa1c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x3daa1c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10001461, 4), (unique, 0x10001465, 4), (unique, 0x10001469...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x3daa1c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (unique, 0x10000cfe, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x3daa20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 840 | `0x3daa20` | **CBRANCH** | `` | `(ram, 0x3daa8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 841 | `0x3daa24` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4038, 4), (register, 0x40b0, 4)` | Integer addition |
| 842 | `0x3daa2c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100015c9, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 843 | `0x3daa2c` | **CBRANCH** | `` | `(ram, 0x3da7d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 844 | `0x3daa2c` | **COPY** | `(unique, 0x100011b1, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 845 | `0x3daa2c` | **COPY** | `(unique, 0x100011e9, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 846 | `0x3daa2c` | **COPY** | `(unique, 0x10001229, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 847 | `0x3daa2c` | **COPY** | `(unique, 0x10001271, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 848 | `0x3daa2c` | **CAST** | `(unique, 0x100015c9, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 849 | `0x3daa34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4038, 4)` | Integer addition |
| 850 | `0x3daa3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100015c1, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 851 | `0x3daa3c` | **CBRANCH** | `` | `(ram, 0x3daa70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 852 | `0x3daa3c` | **COPY** | `(unique, 0x10001465, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 853 | `0x3daa3c` | **CAST** | `(unique, 0x100015c1, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 854 | `0x3daa40` | **FLOAT_NEG** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Floating-point negation (unary minus) |
| 855 | `0x3daa44` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100015c5, 4)` | Signed integer less-than (<) |
| 856 | `0x3daa44` | **CAST** | `(unique, 0x100015c5, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 857 | `0x3daa48` | **CBRANCH** | `` | `(ram, 0x3daa4c, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 858 | `0x3daa48` | **COPY** | `(unique, 0x10001299, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 859 | `0x3daa48` | **COPY** | `(unique, 0x100012a1, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 860 | `0x3daa4c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 861 | `0x3daa4c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10001299, 8), (unique, 0x100012a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x3daa50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8)` | Store value to memory address |
| 863 | `0x3daa50` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x3daa54` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Left bit shift |
| 865 | `0x3daa58` | **COPY** | `(unique, 0x1000145d, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 866 | `0x3daa5c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x3daa5c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x3daa5c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10001459, 4), (unique, 0x1000145d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x3daa5c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x3daa60` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 871 | `0x3daa68` | **COPY** | `(unique, 0x10001461, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 872 | `0x3daa84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x2d, 4)` | Integer inequality comparison (!=) |
| 873 | `0x3daa84` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100003d1, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x3daa84` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100003d9, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x3daa84` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x3daa84` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x3daa84` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x100003dd, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x3daa84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x3daa84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x3daa84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x3daa84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x3daa84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x3daa84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x3daa84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x3daa84` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x3daa88` | **CBRANCH** | `` | `(ram, 0x3db494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 887 | `0x3daa88` | **COPY** | `(unique, 0x10001219, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 888 | `0x3daa8c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10001209, 8), (unique, 0x10001209, 8), (unique, 0x10001219...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x3daa8c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x3daa8c` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (register, 0x4038, 4), (register, 0x4038, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x3daa8c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x3daa8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x3daa8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x3daa8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x3daa8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x3daa8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x3daa8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x3daa8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x3daa8c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x3daa94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 901 | `0x3daa9c` | **INT_ADD** | `(register, 0x4040, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 902 | `0x3daaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 903 | `0x3daaa4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x3daaa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x3daab0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 906 | `0x3daab0` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(register, 0x4000, 8), (const, 0x4ab8, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x3daab0` | **PTRADD** | `(unique, 0x10000e50, 8)` | `(unique, 0x10000703, 8), (register, 0x4050, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 908 | `0x3daab0` | **PTRSUB** | `(unique, 0x10000e58, 8)` | `(unique, 0x10000e50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x3daab0` | **INT_ADD** | `(unique, 0x10000fbd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 910 | `0x3daab0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e58, 8), (unique, 0x10000fbd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 911 | `0x3daab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 912 | `0x3daab4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x3daab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x3daabc` | **BRANCH** | `` | `(ram, 0x3db358, 1)` | Unconditional jump to target address |
| 915 | `0x3daabc` | **COPY** | `(unique, 0x10001239, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 916 | `0x3daac8` | **LOAD** | `(unique, 0x1000104d, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 917 | `0x3daac8` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x3daac8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000071b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x3daac8` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x1000104d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 920 | `0x3daacc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000032c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 921 | `0x3daacc` | **CBRANCH** | `` | `(ram, 0x3db22c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 922 | `0x3daacc` | **INT_RIGHT** | `(unique, 0x1000032b, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 923 | `0x3daacc` | **INT_AND** | `(unique, 0x1000032c, 1)` | `(unique, 0x1000032b, 1), (const, 0x1, 1)` | Bitwise AND |
| 924 | `0x3daae0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x43a, 4)` | Direct copy/assignment of a value |
| 925 | `0x3daae4` | **BRANCH** | `` | `(ram, 0x3db20c, 1)` | Unconditional jump to target address |
| 926 | `0x3daaf0` | **LOAD** | `(unique, 0x10001055, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 927 | `0x3daaf0` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x3daaf0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000072b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x3daaf0` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x10001055, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 930 | `0x3daaf4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000032e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 931 | `0x3daaf4` | **CBRANCH** | `` | `(ram, 0x3db22c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 932 | `0x3daaf4` | **INT_RIGHT** | `(unique, 0x1000032d, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 933 | `0x3daaf4` | **INT_AND** | `(unique, 0x1000032e, 1)` | `(unique, 0x1000032d, 1), (const, 0x1, 1)` | Bitwise AND |
| 934 | `0x3dab08` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x452, 4)` | Direct copy/assignment of a value |
| 935 | `0x3dab0c` | **BRANCH** | `` | `(ram, 0x3db2b4, 1)` | Unconditional jump to target address |
| 936 | `0x3dab24` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 937 | `0x3dab28` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 938 | `0x3dab2c` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(const, 0x0, 8), (const, 0x9b1468, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x3dab2c` | **PTRADD** | `(unique, 0x10000c0b, 8)` | `(unique, 0x100004c3, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 940 | `0x3dab2c` | **PTRSUB** | `(unique, 0x10000c13, 8)` | `(unique, 0x10000c0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x3dab2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c13, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x3dab30` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(const, 0x0, 8), (const, 0x9b1540, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x3dab30` | **PTRADD** | `(unique, 0x10000c23, 8)` | `(unique, 0x100004eb, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 944 | `0x3dab30` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(unique, 0x10000c23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x3dab30` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c2b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 946 | `0x3dab34` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 947 | `0x3dab38` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 948 | `0x3dab38` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 949 | `0x3dab38` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x3dab38` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x3dab38` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x3dab38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x3dab3c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 954 | `0x3dab40` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 955 | `0x3dab50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x3dab54` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 957 | `0x3dab58` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 958 | `0x3dab5c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 959 | `0x3dab60` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 960 | `0x3dab68` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 961 | `0x3dab88` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 962 | `0x3dab90` | **INT_NOTEQUAL** | `(unique, 0x10000d32, 1)` | `(unique, 0x10000d63, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 963 | `0x3dab90` | **CBRANCH** | `` | `(ram, 0x3daba8, 1), (unique, 0x10000d32, 1)` | Conditional branch based on boolean condition |
| 964 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d06, 4)` | `(unique, 0x24300, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d0a, 4)` | `(unique, 0x79a00, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d0e, 4)` | `(unique, 0x4f200, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d12, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d1a, 8)` | `(unique, 0x100014d1, 8), (unique, 0x100014d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d22, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d2a, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d33, 8)` | `(unique, 0x10001521, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d3b, 8)` | `(register, 0x4010, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d43, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d47, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d4b, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d4f, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d53, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d57, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d5b, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d5f, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d63, 4)` | `(unique, 0x100014e9, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d67, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d6b, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x3dab90` | **MULTIEQUAL** | `(unique, 0x10000d6f, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x3dab90` | **COPY** | `(unique, 0x100014d1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 986 | `0x3dab90` | **COPY** | `(unique, 0x100014e9, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 987 | `0x3dab98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000d1a, 8), (const, 0x1, 8)` | Integer addition |
| 988 | `0x3daba0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 989 | `0x3daba0` | **PTRSUB** | `(unique, 0x10000e98, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x3daba0` | **INT_ADD** | `(unique, 0x10000fcd, 8)` | `(unique, 0x10000d1a, 8), (const, 0x5, 8)` | Integer addition |
| 991 | `0x3daba0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e98, 8), (unique, 0x10000fcd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 992 | `0x3daba4` | **COPY** | `(unique, 0x100014d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 993 | `0x3dabac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 994 | `0x3dabac` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(register, 0x4018, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x3dabac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007a3, 8), (unique, 0x10000d1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 996 | `0x3dabac` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 997 | `0x3dabac` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 998 | `0x3dabb8` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(const, 0x0, 8), (const, 0x9229d8, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x3dabb8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000433, 8), (register, 0x4090, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1000 | `0x3dabbc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1001 | `0x3dabbc` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(const, 0x0, 8), (const, 0x9229d8, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x3dabbc` | **PTRADD** | `(unique, 0x10000c3b, 8)` | `(unique, 0x1000044b, 8), (register, 0x4090, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1003 | `0x3dabbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c3b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x3dabc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1005 | `0x3dabc0` | **CBRANCH** | `` | `(ram, 0x3dac28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x3dabc0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000d3b, 8), (unique, 0x10000d78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x3dabc0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000d12, 8), (unique, 0x10000d80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x3dabc0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000d2a, 8), (unique, 0x10000d88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x3dabc0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000d33, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x3dabc0` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(unique, 0x10000d22, 8), (unique, 0x10000d98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x3dabc0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000d06, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x3dabc0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000d63, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x3dabc0` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(unique, 0x10000d0a, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x3dabc0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000d0e, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x3dabc0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000d43, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x3dabc0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000d47, 4), (unique, 0x10000db0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x3dabc0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000d4b, 4), (unique, 0x10000db4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x3dabc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000d57, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x3dabc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000d5b, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x3dabc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000d5f, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x3dabc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d53, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x3dabc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d67, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x3dabc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000d6b, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x3dabc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000d4f, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x3dabc0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000d6f, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x3dabc8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x17, 4), (register, 0x40b0, 4)` | Unsigned integer less-than (<) |
| 1027 | `0x3dabc8` | **CBRANCH** | `` | `(ram, 0x3dac74, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1028 | `0x3dabc8` | **COPY** | `(unique, 0x10001139, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1029 | `0x3dabcc` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1030 | `0x3dabcc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10001139, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x3dabcc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x3dabcc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x3dabcc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x3dabcc` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x3dabcc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x3dabcc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x3dabcc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x3dabd0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x17, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 1039 | `0x3dabd4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4038, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 1040 | `0x3dabd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 1041 | `0x3dabdc` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x3dabe0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 1043 | `0x3dabe4` | **COPY** | `(unique, 0x100013a9, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 1044 | `0x3dabe4` | **COPY** | `(unique, 0x100013f9, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 1045 | `0x3dabe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4020, 8)` | Store value to memory address |
| 1046 | `0x3dabe8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x3dabe8` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x3dabe8` | **MULTIEQUAL** | `(unique, 0x1000032f, 4)` | `(unique, 0x100013a9, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x3dabe8` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x100013f9, 8), (unique, 0x10001401, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x3dabe8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x3dabe8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x3dabec` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 1053 | `0x3dabf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000032f, 4), (const, 0x8, 4)` | Integer addition |
| 1054 | `0x3dabf8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 1055 | `0x3dabfc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4028, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1056 | `0x3dabfc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1057 | `0x3dabfc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4038, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1058 | `0x3dabfc` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1059 | `0x3dac00` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4098, 4)` | Bitwise OR |
| 1060 | `0x3dac04` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4028, 4), (const, 0x8, 4)` | Integer subtraction |
| 1061 | `0x3dac08` | **CBRANCH** | `` | `(ram, 0x3dabe8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x3dac08` | **COPY** | `(unique, 0x10001401, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 1063 | `0x3dac0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (unique, 0x24300, 4)` | Integer addition |
| 1064 | `0x3dac10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 1065 | `0x3dac18` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 1066 | `0x3dac1c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1067 | `0x3dac20` | **COPY** | `(unique, 0x100014f5, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1068 | `0x3dac28` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1069 | `0x3dac28` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 1070 | `0x3dac28` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 1071 | `0x3dac28` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 1072 | `0x3dac28` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1073 | `0x3dac28` | **PTRADD** | `(unique, 0x48b00, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1074 | `0x3dac30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1075 | `0x3dac34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1076 | `0x3dac34` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1077 | `0x3dac3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48c00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1078 | `0x3dac40` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(register, 0x4018, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x3dac40` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007eb, 8), (unique, 0x48e00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1080 | `0x3dac44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1081 | `0x3dac44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010e5, 8), (unique, 0x100010ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x3dac44` | **COPY** | `(unique, 0x100010e5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1083 | `0x3dac44` | **COPY** | `(unique, 0x100010ed, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1084 | `0x3dac48` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1085 | `0x3dac4c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1086 | `0x3dac4c` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1087 | `0x3dac54` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x3dac54` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000803, 8), (unique, 0x48a00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1089 | `0x3dac58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1090 | `0x3dac5c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1091 | `0x3dac5c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1092 | `0x3dac5c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x49300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1093 | `0x3dac60` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 1094 | `0x3dac60` | **LOAD** | `(register, 0x5100, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 1095 | `0x3dac60` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(register, 0x4018, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1096 | `0x3dac64` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1097 | `0x3dac68` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100003a6, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x3dac68` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1099 | `0x3dac68` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4058, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x3dac68` | **BOOL_NEGATE** | `(unique, 0x100003a6, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 1101 | `0x3dac70` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40b0, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 1102 | `0x3dac70` | **CBRANCH** | `` | `(ram, 0x3dabcc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1103 | `0x3dac74` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1104 | `0x3dac74` | **INT_SEXT** | `(unique, 0x10000db8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1105 | `0x3dac74` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10001139, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x3dac74` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x3dac74` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x3dac74` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x3dac74` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x3dac74` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x3dac74` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x3dac74` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x3dac78` | **INT_SLESS** | `(unique, 0x10000d77, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 1114 | `0x3dac78` | **CBRANCH** | `` | `(ram, 0x3daca0, 1), (unique, 0x10000d77, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x3dac78` | **MULTIEQUAL** | `(unique, 0x10000d78, 8)` | `(unique, 0x100014ed, 8), (unique, 0x100014f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x3dac78` | **MULTIEQUAL** | `(unique, 0x10000d80, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x3dac78` | **MULTIEQUAL** | `(unique, 0x10000d88, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x3dac78` | **MULTIEQUAL** | `(unique, 0x10000d90, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x3dac78` | **MULTIEQUAL** | `(unique, 0x10000d98, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x3dac78` | **MULTIEQUAL** | `(unique, 0x10000da0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x3dac78` | **MULTIEQUAL** | `(unique, 0x10000da4, 4)` | `(register, 0x4038, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x3dac78` | **MULTIEQUAL** | `(unique, 0x10000da8, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x3dac78` | **MULTIEQUAL** | `(unique, 0x10000dac, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x3dac78` | **MULTIEQUAL** | `(unique, 0x10000db0, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x3dac78` | **MULTIEQUAL** | `(unique, 0x10000db4, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x3dac78` | **MULTIEQUAL** | `(unique, 0x10000dbc, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x3dac78` | **MULTIEQUAL** | `(unique, 0x4bb00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x3dac78` | **COPY** | `(unique, 0x10001121, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1129 | `0x3dac78` | **COPY** | `(unique, 0x100014ed, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1130 | `0x3dac80` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10001119, 8), (unique, 0x10001121, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x3dac80` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (unique, 0x10000da0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x3dac80` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x4fd00, 4), (unique, 0x10000da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x3dac80` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x10000db8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x3dac80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1135 | `0x3dac84` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 1136 | `0x3dac84` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1137 | `0x3dac84` | **INT_2COMP** | `(unique, 0x1000082b, 8)` | `(unique, 0xb500, 8)` | Two's complement negation (unary minus) |
| 1138 | `0x3dac84` | **PTRADD** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x1000082b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1139 | `0x3dac88` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100015dd, 4)` | Signed integer less-than (<) |
| 1140 | `0x3dac88` | **CAST** | `(unique, 0x100015dd, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 1141 | `0x3dac8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1142 | `0x3dac8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010d5, 8), (unique, 0x100010dd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x3dac8c` | **COPY** | `(unique, 0x100010d5, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 1144 | `0x3dac8c` | **COPY** | `(unique, 0x100010dd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1145 | `0x3dac90` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1146 | `0x3dac90` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1147 | `0x3dac94` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1148 | `0x3dac98` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Left bit shift |
| 1149 | `0x3dac9c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100015e1, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1150 | `0x3dac9c` | **CBRANCH** | `` | `(ram, 0x3dac80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1151 | `0x3dac9c` | **COPY** | `(unique, 0x10001119, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 1152 | `0x3dac9c` | **CAST** | `(unique, 0x100015e1, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 1153 | `0x3daca0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4020, 8), (unique, 0x10000d90, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1154 | `0x3daca0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000da0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x3daca0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000da8, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x3daca0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000db8, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x3daca0` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 1158 | `0x3daca4` | **CBRANCH** | `` | `(ram, 0x3db1e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1159 | `0x3daca8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100015e5, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 1160 | `0x3daca8` | **CAST** | `(unique, 0x100015e5, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 1161 | `0x3dacac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1162 | `0x3dacac` | **CBRANCH** | `` | `(ram, 0x3dace8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1163 | `0x3dacac` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x10000d88, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1164 | `0x3dacb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 1165 | `0x3dacb4` | **CBRANCH** | `` | `(ram, 0x3dacc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1166 | `0x3dacb8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 1167 | `0x3dacbc` | **CBRANCH** | `` | `(ram, 0x3dacf0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1168 | `0x3dacc0` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 1169 | `0x3dacc0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 1170 | `0x3dacc0` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(const, 0x0, 8), (const, 0x99eae0, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x3dacc0` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x1000049b, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1172 | `0x3dacc4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100015e9, 4)` | Signed integer less-than (<) |
| 1173 | `0x3dacc4` | **CAST** | `(unique, 0x100015e9, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 1174 | `0x3dacc8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 1175 | `0x3dacc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000db0, 4)` | Store value to memory address |
| 1176 | `0x3dacc8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x3dacc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x3dacc8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x3dacc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x3dacc8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x3dacc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x3dacc8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x3dacc8` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x3dacc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000853, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1185 | `0x3daccc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1186 | `0x3dacd0` | **FLOAT_NEG** | `(register, 0x5020, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 1187 | `0x3dacd4` | **CBRANCH** | `` | `(ram, 0x3dacd8, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x3dacd4` | **COPY** | `(unique, 0x10001369, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 1189 | `0x3dacd4` | **COPY** | `(unique, 0x10001371, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 1190 | `0x3dacd8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10000d98, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1191 | `0x3dacd8` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10001369, 8), (unique, 0x10001371, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x3dacdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d90, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1193 | `0x3dacdc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000dbc, 8), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x3dace0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Left bit shift |
| 1195 | `0x3dace4` | **BRANCH** | `` | `(ram, 0x3dad88, 1)` | Unconditional jump to target address |
| 1196 | `0x3dace8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d90, 8), (const, 0x0, 8)` | Store value to memory address |
| 1197 | `0x3dace8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000dbc, 8), (const, 0xa68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x3dacec` | **BRANCH** | `` | `(ram, 0x3dad88, 1)` | Unconditional jump to target address |
| 1199 | `0x3dacf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ec8, 8)` | Load value from memory address |
| 1200 | `0x3dacf0` | **PTRSUB** | `(unique, 0x10000ec8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x3dacf8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 1202 | `0x3dacf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000db0, 4)` | Store value to memory address |
| 1203 | `0x3dacf8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x3dacf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x3dacf8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x3dacf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x3dacf8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x3dacf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x3dacf8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x3dacf8` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x3dacf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000086b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1212 | `0x3dacfc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40b0, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 1213 | `0x3dacfc` | **CBRANCH** | `` | `(ram, 0x3dad54, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1214 | `0x3dad00` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1215 | `0x3dad04` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x17, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 1216 | `0x3dad08` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000da4, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 1217 | `0x3dad0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 1218 | `0x3dad10` | **PTRADD** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1219 | `0x3dad14` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 1220 | `0x3dad18` | **COPY** | `(unique, 0x100013ad, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 1221 | `0x3dad18` | **COPY** | `(unique, 0x10001409, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 1222 | `0x3dad1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4030, 8)` | Store value to memory address |
| 1223 | `0x3dad1c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x3dad1c` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x3dad1c` | **MULTIEQUAL** | `(unique, 0x1000033f, 4)` | `(unique, 0x100013ad, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x3dad1c` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(unique, 0x10001409, 8), (unique, 0x10001411, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x3dad1c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x3dad1c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000dbc, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x3dad20` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 1230 | `0x3dad24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000033f, 4), (const, 0x8, 4)` | Integer addition |
| 1231 | `0x3dad2c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 1232 | `0x3dad30` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4038, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1233 | `0x3dad30` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1234 | `0x3dad30` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x40d0, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1235 | `0x3dad30` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1236 | `0x3dad34` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4098, 4)` | Bitwise OR |
| 1237 | `0x3dad38` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4038, 4), (const, 0x8, 4)` | Integer subtraction |
| 1238 | `0x3dad3c` | **CBRANCH** | `` | `(ram, 0x3dad1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1239 | `0x3dad3c` | **COPY** | `(unique, 0x10001411, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 1240 | `0x3dad40` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 1241 | `0x3dad4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (unique, 0x24300, 4)` | Integer addition |
| 1242 | `0x3dad50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 1243 | `0x3dad54` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x20, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 1244 | `0x3dad54` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x3dad54` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(unique, 0x10000da4, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x3dad54` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x3dad54` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000dbc, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x3dad58` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1249 | `0x3dad58` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1250 | `0x3dad58` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4098, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1251 | `0x3dad5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50400, 4), (const, 0xf, 4)` | Integer addition |
| 1252 | `0x3dad60` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x100015ed, 4)` | Sign-extend integer to a larger bit-width |
| 1253 | `0x3dad60` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 1254 | `0x3dad60` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(const, 0x0, 8), (const, 0x99eae0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x3dad60` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x100004a3, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1256 | `0x3dad60` | **CAST** | `(unique, 0x100015ed, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 1257 | `0x3dad64` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1258 | `0x3dad64` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1259 | `0x3dad64` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4098, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1260 | `0x3dad68` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 1261 | `0x3dad6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1262 | `0x3dad70` | **FLOAT_NEG** | `(register, 0x5020, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 1263 | `0x3dad74` | **CBRANCH** | `` | `(ram, 0x3dad78, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1264 | `0x3dad74` | **COPY** | `(unique, 0x10001339, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 1265 | `0x3dad74` | **COPY** | `(unique, 0x10001341, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 1266 | `0x3dad78` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10000d98, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1267 | `0x3dad78` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10001339, 8), (unique, 0x10001341, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x3dad7c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 1269 | `0x3dad80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d90, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1270 | `0x3dad80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x3dad84` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Left bit shift |
| 1272 | `0x3dad88` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000db4, 4)` | Sign-extend integer to a larger bit-width |
| 1273 | `0x3dad88` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x3dad88` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(unique, 0x10000da4, 4), (register, 0x4038, 4), (unique, 0x10000da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x3dad88` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x3dad88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x3dad88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x3dad88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x3dad88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x3dad88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x3dad88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x3dad88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x3dad88` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x3dad88` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000d90, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1285 | `0x3dad88` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 1286 | `0x3dad8c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4020, 8), (unique, 0x22800, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1287 | `0x3dad90` | **CBRANCH** | `` | `(ram, 0x3db21c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1288 | `0x3dad94` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xf, 4)` | Bitwise AND |
| 1289 | `0x3dad98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000db4, 4)` | Sign-extend integer to a larger bit-width |
| 1290 | `0x3dad9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1291 | `0x3dad9c` | **CBRANCH** | `` | `(ram, 0x3daddc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1292 | `0x3dada0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 1293 | `0x3dada4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xf, 4)` | Bitwise AND |
| 1294 | `0x3dada8` | **CBRANCH** | `` | `(ram, 0x3dadb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1295 | `0x3dadac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 1296 | `0x3dadb0` | **CBRANCH** | `` | `(ram, 0x3dade4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1297 | `0x3dadb4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1298 | `0x3dadb4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 1299 | `0x3dadb4` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(const, 0x0, 8), (const, 0x99eae0, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x3dadb4` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x100004ab, 8), (unique, 0x1a3700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1301 | `0x3dadb8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100015f1, 4)` | Signed integer less-than (<) |
| 1302 | `0x3dadb8` | **CAST** | `(unique, 0x100015f1, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 1303 | `0x3dadbc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 1304 | `0x3dadbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000db0, 4)` | Store value to memory address |
| 1305 | `0x3dadbc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x3dadbc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x3dadbc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x3dadbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x3dadbc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x3dadbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x3dadbc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x3dadbc` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x3dadbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008a3, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1314 | `0x3dadc0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1315 | `0x3dadc4` | **FLOAT_NEG** | `(register, 0x5020, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 1316 | `0x3dadc8` | **CBRANCH** | `` | `(ram, 0x3dadcc, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1317 | `0x3dadc8` | **COPY** | `(unique, 0x10001329, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 1318 | `0x3dadc8` | **COPY** | `(unique, 0x10001331, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 1319 | `0x3dadcc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10000d98, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1320 | `0x3dadcc` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10001329, 8), (unique, 0x10001331, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x3dadd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1322 | `0x3dadd0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x3dadd4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Left bit shift |
| 1324 | `0x3dadd8` | **BRANCH** | `` | `(ram, 0x3dae80, 1)` | Unconditional jump to target address |
| 1325 | `0x3daddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 8)` | Store value to memory address |
| 1326 | `0x3daddc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x3dade0` | **BRANCH** | `` | `(ram, 0x3dae80, 1)` | Unconditional jump to target address |
| 1328 | `0x3dade4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ee0, 8)` | Load value from memory address |
| 1329 | `0x3dade4` | **PTRSUB** | `(unique, 0x10000ee0, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x3dadec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 1331 | `0x3dadec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000db0, 4)` | Store value to memory address |
| 1332 | `0x3dadec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x3dadec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x3dadec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x3dadec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x3dadec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x3dadec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x3dadec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x3dadec` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x3dadec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008bb, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1341 | `0x3dadf0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40b0, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 1342 | `0x3dadf0` | **CBRANCH** | `` | `(ram, 0x3dae4c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1343 | `0x3dadf4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1344 | `0x3dadfc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x17, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 1345 | `0x3dae00` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4038, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 1346 | `0x3dae04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 1347 | `0x3dae08` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1348 | `0x3dae0c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 1349 | `0x3dae10` | **COPY** | `(unique, 0x100013b1, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 1350 | `0x3dae10` | **COPY** | `(unique, 0x10001419, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 1351 | `0x3dae14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1352 | `0x3dae14` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x3dae14` | **MULTIEQUAL** | `(register, 0x40f0, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x3dae14` | **MULTIEQUAL** | `(unique, 0x10000343, 4)` | `(unique, 0x100013b1, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x3dae14` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10001419, 8), (unique, 0x10001421, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x3dae14` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x924, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x3dae14` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x3dae18` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1359 | `0x3dae1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000343, 4), (const, 0x8, 4)` | Integer addition |
| 1360 | `0x3dae24` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 1361 | `0x3dae28` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40f0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1362 | `0x3dae28` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1363 | `0x3dae28` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4058, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1364 | `0x3dae28` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1365 | `0x3dae2c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4098, 4)` | Bitwise OR |
| 1366 | `0x3dae30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40f0, 4), (const, 0x8, 4)` | Integer subtraction |
| 1367 | `0x3dae34` | **CBRANCH** | `` | `(ram, 0x3dae14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1368 | `0x3dae34` | **COPY** | `(unique, 0x10001421, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 1369 | `0x3dae40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (unique, 0x24300, 4)` | Integer addition |
| 1370 | `0x3dae44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 1371 | `0x3dae48` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 1372 | `0x3dae4c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x20, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 1373 | `0x3dae4c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x3dae4c` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x3dae4c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x3dae4c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x3dae50` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1378 | `0x3dae50` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 1379 | `0x3dae50` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4098, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 1380 | `0x3dae54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x50400, 4), (unique, 0x24300, 4)` | Integer addition |
| 1381 | `0x3dae58` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x100015f5, 4)` | Sign-extend integer to a larger bit-width |
| 1382 | `0x3dae58` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 1383 | `0x3dae58` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(const, 0x0, 8), (const, 0x99eae0, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x3dae58` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x100004b3, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1385 | `0x3dae58` | **CAST** | `(unique, 0x100015f5, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1386 | `0x3dae5c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1387 | `0x3dae5c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1388 | `0x3dae5c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4098, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1389 | `0x3dae60` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x4f200, 4)` | Signed integer less-than (<) |
| 1390 | `0x3dae64` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1391 | `0x3dae68` | **FLOAT_NEG** | `(register, 0x5020, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 1392 | `0x3dae6c` | **CBRANCH** | `` | `(ram, 0x3dae70, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1393 | `0x3dae6c` | **COPY** | `(unique, 0x100012f9, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 1394 | `0x3dae6c` | **COPY** | `(unique, 0x10001301, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 1395 | `0x3dae70` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(unique, 0x10000d98, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1396 | `0x3dae70` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x100012f9, 8), (unique, 0x10001301, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x3dae74` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 1398 | `0x3dae78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1399 | `0x3dae78` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x3dae7c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Left bit shift |
| 1401 | `0x3dae80` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x3dae80` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (register, 0x4038, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x3dae80` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x3dae80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x3dae80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x3dae80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x3dae80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x3dae80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x3dae80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x3dae80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x3dae80` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x3dae80` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x22800, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1413 | `0x3dae84` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 1414 | `0x3dae88` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000dac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1415 | `0x3dae8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1416 | `0x3dae8c` | **CBRANCH** | `` | `(ram, 0x3dabc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1417 | `0x3dae90` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000d3b, 8), (unique, 0x10000d78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x3dae90` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000d12, 8), (unique, 0x10000d80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x3dae90` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000d2a, 8), (unique, 0x10000d88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x3dae90` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000d33, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x3dae90` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(unique, 0x10000d22, 8), (unique, 0x10000d98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x3dae90` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000d06, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x3dae90` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(unique, 0x10000d0a, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x3dae90` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000d0e, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x3dae90` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000d43, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x3dae90` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000d47, 4), (unique, 0x10000db0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x3dae90` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000d4b, 4), (unique, 0x10000db4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x3dae90` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1429 | `0x3dae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000d57, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x3dae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000d5b, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x3dae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000d5f, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x3dae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d53, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x3dae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d67, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x3dae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000d6b, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x3dae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000d4f, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x3dae90` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000d6f, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x3dae90` | **PTRADD** | `(unique, 0x100015f9, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 1438 | `0x3dae90` | **PTRSUB** | `(register, 0x4020, 8)` | `(unique, 0x100015f9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1439 | `0x3dae94` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (unique, 0x10000d1a, 8)` | Signed integer less-than (<) |
| 1440 | `0x3dae94` | **CBRANCH** | `` | `(ram, 0x3dab98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1441 | `0x3dae9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1442 | `0x3dae9c` | **CBRANCH** | `` | `(ram, 0x3db1cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1443 | `0x3daea0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4038, 4), (register, 0x40b0, 4)` | Integer addition |
| 1444 | `0x3daea8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001601, 4)` | Signed integer less-than (<) |
| 1445 | `0x3daea8` | **CBRANCH** | `` | `(ram, 0x3db1cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1446 | `0x3daea8` | **CAST** | `(unique, 0x10001601, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1447 | `0x3daed8` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x3daed8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100008e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x3daee0` | **COPY** | `(unique, 0x10001191, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1450 | `0x3daee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1451 | `0x3daee4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1452 | `0x3daee4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10001191, 8), (unique, 0x10001199, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x3daee4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x3daee4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x3daee4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x3daee4` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x3daee4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x3daee4` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x3daee4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x3daee4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x3daee4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x3daee4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x3daee4` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1464 | `0x3daee4` | **MULTIEQUAL** | `(unique, 0x10000236, 4)` | `(unique, 0x26500, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x3daee4` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1466 | `0x3daee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x3daee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x3daee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x3daee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x3daee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x3daee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x3daee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x3daee4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x3daee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x3daef0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1476 | `0x3daef0` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(const, 0x0, 8), (const, 0x922bd8, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x3daef0` | **PTRADD** | `(unique, 0x10000c4b, 8)` | `(unique, 0x1000046b, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1478 | `0x3daef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x3daef4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40b0, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 1480 | `0x3daef4` | **CBRANCH** | `` | `(ram, 0x3daf44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1481 | `0x3daef8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1482 | `0x3daefc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x17, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 1483 | `0x3daf00` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4038, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 1484 | `0x3daf04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 1485 | `0x3daf08` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1486 | `0x3daf0c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x18, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 1487 | `0x3daf10` | **COPY** | `(unique, 0x100013b5, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 1488 | `0x3daf10` | **COPY** | `(unique, 0x10001429, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1489 | `0x3daf14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 1490 | `0x3daf14` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x3daf14` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x3daf14` | **MULTIEQUAL** | `(unique, 0x10000347, 4)` | `(unique, 0x100013b5, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x3daf14` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10001429, 8), (unique, 0x10001431, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x3daf14` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x3daf14` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x3daf18` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1497 | `0x3daf1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000347, 4), (const, 0x8, 4)` | Integer addition |
| 1498 | `0x3daf24` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| 1499 | `0x3daf28` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4060, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1500 | `0x3daf28` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1501 | `0x3daf28` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4070, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1502 | `0x3daf28` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 1503 | `0x3daf2c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (register, 0x4098, 4)` | Bitwise OR |
| 1504 | `0x3daf30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x8, 4)` | Integer subtraction |
| 1505 | `0x3daf34` | **CBRANCH** | `` | `(ram, 0x3daf14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1506 | `0x3daf34` | **COPY** | `(unique, 0x10001431, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1507 | `0x3daf38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (unique, 0x24300, 4)` | Integer addition |
| 1508 | `0x3daf3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 1509 | `0x3daf40` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 1510 | `0x3daf44` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1511 | `0x3daf44` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1512 | `0x3daf44` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x3daf44` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x3daf44` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x3daf44` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x3daf48` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 1517 | `0x3daf48` | **CBRANCH** | `` | `(ram, 0x3daf6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1518 | `0x3daf4c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x3daf4c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x3daf4c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x3daf4c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x3daf4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1523 | `0x3daf50` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 1524 | `0x3daf50` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1525 | `0x3daf50` | **INT_2COMP** | `(unique, 0x1000092b, 8)` | `(unique, 0xb500, 8)` | Two's complement negation (unary minus) |
| 1526 | `0x3daf50` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x1000092b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1527 | `0x3daf54` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001605, 4)` | Signed integer less-than (<) |
| 1528 | `0x3daf54` | **CAST** | `(unique, 0x10001605, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 1529 | `0x3daf58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1530 | `0x3daf58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010a5, 8), (unique, 0x100010ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x3daf58` | **COPY** | `(unique, 0x100010a5, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1532 | `0x3daf58` | **COPY** | `(unique, 0x100010ad, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1533 | `0x3daf5c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1534 | `0x3daf5c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1535 | `0x3daf60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1536 | `0x3daf64` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Left bit shift |
| 1537 | `0x3daf68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10001609, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1538 | `0x3daf68` | **CBRANCH** | `` | `(ram, 0x3daf4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1539 | `0x3daf68` | **CAST** | `(unique, 0x10001609, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1540 | `0x3daf6c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4038, 4)` | Integer addition |
| 1541 | `0x3daf6c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x3daf6c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x3daf6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x3daf74` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000160d, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1545 | `0x3daf74` | **CBRANCH** | `` | `(ram, 0x3dafd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1546 | `0x3daf74` | **CAST** | `(unique, 0x1000160d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1547 | `0x3daf78` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1548 | `0x3daf78` | **CBRANCH** | `` | `(ram, 0x3dafbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1549 | `0x3daf78` | **COPY** | `(unique, 0x10001189, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 1550 | `0x3daf7c` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1551 | `0x3daf7c` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 1552 | `0x3daf7c` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 1553 | `0x3daf7c` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 1554 | `0x3daf7c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1555 | `0x3daf7c` | **PTRADD** | `(unique, 0x48b00, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1556 | `0x3daf84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1557 | `0x3daf88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1558 | `0x3daf88` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1559 | `0x3daf90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48c00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1560 | `0x3daf94` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(register, 0x4018, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x3daf94` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000963, 8), (unique, 0x48e00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1562 | `0x3daf98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1563 | `0x3daf98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001095, 8), (unique, 0x1000109d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x3daf98` | **COPY** | `(unique, 0x10001095, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1565 | `0x3daf98` | **COPY** | `(unique, 0x1000109d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1566 | `0x3daf9c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1567 | `0x3dafa0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 1568 | `0x3dafa0` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1569 | `0x3dafa8` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x3dafa8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000097b, 8), (unique, 0x48a00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1571 | `0x3dafac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1572 | `0x3dafb0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100003b7, 1)` | Conditional branch based on boolean condition |
| 1573 | `0x3dafb0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1574 | `0x3dafb0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10001105, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x3dafb0` | **BOOL_NEGATE** | `(unique, 0x100003b7, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 1576 | `0x3dafb0` | **COPY** | `(unique, 0x10001105, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 1577 | `0x3dafb4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1578 | `0x3dafb4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1579 | `0x3dafb4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x49300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1580 | `0x3dafb8` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 1581 | `0x3dafb8` | **LOAD** | `(register, 0x5100, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 1582 | `0x3dafb8` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(register, 0x4050, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1583 | `0x3dafbc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4020, 8), (register, 0x40c0, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1584 | `0x3dafbc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10001189, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x3dafbc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x3dafbc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x3dafbc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x3dafbc` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x3dafbc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x3dafbc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x3dafbc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x3dafbc` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1593 | `0x3dafc0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1594 | `0x3dafc4` | **CBRANCH** | `` | `(ram, 0x3db0ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1595 | `0x3dafc8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1596 | `0x3dafc8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1597 | `0x3dafc8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1598 | `0x3dafc8` | **CBRANCH** | `` | `(ram, 0x3dafe8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1599 | `0x3dafcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 1600 | `0x3dafcc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x3dafd0` | **BRANCH** | `` | `(ram, 0x3db004, 1)` | Unconditional jump to target address |
| 1602 | `0x3dafd4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4038, 4)` | Two's complement negation (unary minus) |
| 1603 | `0x3dafd8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 1604 | `0x3dafdc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 1605 | `0x3dafe4` | **BRANCH** | `` | `(ram, 0x3db1c4, 1)` | Unconditional jump to target address |
| 1606 | `0x3dafe8` | **FLOAT_NEG** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Floating-point negation (unary minus) |
| 1607 | `0x3dafec` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001611, 4)` | Signed integer less-than (<) |
| 1608 | `0x3dafec` | **CAST** | `(unique, 0x10001611, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 1609 | `0x3daff0` | **CBRANCH** | `` | `(ram, 0x3daff4, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1610 | `0x3daff0` | **COPY** | `(unique, 0x100012e9, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 1611 | `0x3daff0` | **COPY** | `(unique, 0x100012f1, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 1612 | `0x3daff4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 1613 | `0x3daff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 1614 | `0x3daff4` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x100012e9, 8), (unique, 0x100012f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x3daff4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x3daff4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x3daff4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x3daff4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x3daff4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x3daff4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x3daff4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x3daff4` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x3daff4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009a3, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1624 | `0x3daff8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1625 | `0x3daffc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1626 | `0x3daffc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x76a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x3db000` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Left bit shift |
| 1628 | `0x3db004` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 1629 | `0x3db004` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x3db004` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x3db004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x3db004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x3db004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x3db004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x3db004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x3db004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x3db004` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x3db004` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x3db004` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40c0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1640 | `0x3db008` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4020, 8), (unique, 0x22800, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1641 | `0x3db00c` | **CBRANCH** | `` | `(ram, 0x3db0ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1642 | `0x3db010` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1643 | `0x3db010` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1644 | `0x3db010` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1645 | `0x3db010` | **CBRANCH** | `` | `(ram, 0x3db028, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1646 | `0x3db014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 8)` | Store value to memory address |
| 1647 | `0x3db014` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x3db018` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1649 | `0x3db018` | **CBRANCH** | `` | `(ram, 0x3db054, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1650 | `0x3db01c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 1651 | `0x3db01c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x3db01c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x3db01c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x3db01c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x3db01c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x3db01c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x3db01c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x3db01c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x3db01c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x3db01c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x3db020` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x22800, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1662 | `0x3db024` | **BRANCH** | `` | `(ram, 0x3db094, 1)` | Unconditional jump to target address |
| 1663 | `0x3db024` | **COPY** | `(unique, 0x10001149, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 1664 | `0x3db024` | **COPY** | `(unique, 0x10001389, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 1665 | `0x3db028` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4038, 4)` | Integer addition |
| 1666 | `0x3db030` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 1667 | `0x3db030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 1668 | `0x3db030` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x3db030` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x3db030` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x3db030` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x3db030` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x3db030` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x3db030` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x3db030` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x3db030` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009cb, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1677 | `0x3db034` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001615, 4)` | Signed integer less-than (<) |
| 1678 | `0x3db034` | **CBRANCH** | `` | `(ram, 0x3db1b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1679 | `0x3db034` | **CAST** | `(unique, 0x10001615, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1680 | `0x3db038` | **FLOAT_NEG** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Floating-point negation (unary minus) |
| 1681 | `0x3db03c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001619, 4)` | Signed integer less-than (<) |
| 1682 | `0x3db03c` | **CAST** | `(unique, 0x10001619, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 1683 | `0x3db040` | **CBRANCH** | `` | `(ram, 0x3db044, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1684 | `0x3db040` | **COPY** | `(unique, 0x100012c9, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 1685 | `0x3db040` | **COPY** | `(unique, 0x100012d1, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 1686 | `0x3db044` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1687 | `0x3db044` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x100012c9, 8), (unique, 0x100012d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x3db048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1689 | `0x3db048` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x3db04c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Left bit shift |
| 1691 | `0x3db050` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1692 | `0x3db050` | **CBRANCH** | `` | `(ram, 0x3db01c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1693 | `0x3db054` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1694 | `0x3db054` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 1695 | `0x3db054` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 1696 | `0x3db054` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 1697 | `0x3db054` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x3db054` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x3db054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x3db054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x3db054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x3db054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x3db054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x3db054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x3db054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x3db054` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x3db054` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1708 | `0x3db054` | **PTRADD** | `(unique, 0x48b00, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1709 | `0x3db05c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1710 | `0x3db060` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1711 | `0x3db060` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1712 | `0x3db068` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48c00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1713 | `0x3db06c` | **PTRSUB** | `(unique, 0x10000a03, 8)` | `(register, 0x4018, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x3db06c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a03, 8), (unique, 0x48e00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1715 | `0x3db070` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1716 | `0x3db070` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001085, 8), (unique, 0x1000108d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x3db070` | **COPY** | `(unique, 0x10001085, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1718 | `0x3db070` | **COPY** | `(unique, 0x1000108d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1719 | `0x3db074` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1720 | `0x3db078` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 1721 | `0x3db078` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1722 | `0x3db080` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x3db080` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000a1b, 8), (unique, 0x48a00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1724 | `0x3db084` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1725 | `0x3db088` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100003bf, 1)` | Conditional branch based on boolean condition |
| 1726 | `0x3db088` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1727 | `0x3db088` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4030, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x3db088` | **BOOL_NEGATE** | `(unique, 0x100003bf, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 1729 | `0x3db08c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1730 | `0x3db08c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 1731 | `0x3db08c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x49300, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 1732 | `0x3db090` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 1733 | `0x3db090` | **LOAD** | `(register, 0x5100, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6000, 8)` | Load value from memory address |
| 1734 | `0x3db090` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(register, 0x4050, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1735 | `0x3db094` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c0, 8), (register, 0x4020, 8)` | Unsigned integer less-than (<) |
| 1736 | `0x3db094` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10001149, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x3db094` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x3db094` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x48e00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x3db094` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x3db094` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x3db094` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x3db094` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x3db094` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x3db094` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x3db094` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10001389, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x3db094` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1747 | `0x3db094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x3db094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x3db094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x3db094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x3db094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x3db094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x3db094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x3db094` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x3db098` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1756 | `0x3db09c` | **CBRANCH** | `` | `(ram, 0x3db0ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1757 | `0x3db0a0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1758 | `0x3db0a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1759 | `0x3db0a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1760 | `0x3db0a0` | **CBRANCH** | `` | `(ram, 0x3db0ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1761 | `0x3db0a0` | **COPY** | `(unique, 0x10001505, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 1762 | `0x3db0a0` | **COPY** | `(unique, 0x10001509, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 1763 | `0x3db0a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 1764 | `0x3db0a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x3db0a8` | **BRANCH** | `` | `(ram, 0x3db0d4, 1)` | Unconditional jump to target address |
| 1766 | `0x3db0ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4038, 4)` | Integer addition |
| 1767 | `0x3db0b4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 1768 | `0x3db0b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 1769 | `0x3db0b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x3db0b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x3db0b4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x3db0b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x3db0b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x3db0b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x3db0b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x3db0b4` | **PTRSUB** | `(unique, 0x10000a43, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x3db0b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a43, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1778 | `0x3db0b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000161d, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1779 | `0x3db0b8` | **CBRANCH** | `` | `(ram, 0x3db1b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1780 | `0x3db0b8` | **CAST** | `(unique, 0x1000161d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1781 | `0x3db0bc` | **FLOAT_NEG** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Floating-point negation (unary minus) |
| 1782 | `0x3db0c0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001621, 4)` | Signed integer less-than (<) |
| 1783 | `0x3db0c0` | **CAST** | `(unique, 0x10001621, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 1784 | `0x3db0c4` | **CBRANCH** | `` | `(ram, 0x3db0c8, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1785 | `0x3db0c4` | **COPY** | `(unique, 0x100012a9, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 1786 | `0x3db0c4` | **COPY** | `(unique, 0x100012b1, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 1787 | `0x3db0c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1788 | `0x3db0c8` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x100012a9, 8), (unique, 0x100012b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x3db0cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1790 | `0x3db0cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x3db0d0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Left bit shift |
| 1792 | `0x3db0d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 1793 | `0x3db0d4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x3db0d4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x3db0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x3db0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x3db0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x3db0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x3db0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x3db0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x3db0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x3db0d4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x3db0d4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40c0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1804 | `0x3db0d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22800, 8), (register, 0x4020, 8)` | Unsigned integer less-than (<) |
| 1805 | `0x3db0dc` | **CBRANCH** | `` | `(ram, 0x3db0ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1806 | `0x3db0e0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 1807 | `0x3db0e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1808 | `0x3db0e0` | **CBRANCH** | `` | `(ram, 0x3db178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1809 | `0x3db0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 8)` | Store value to memory address |
| 1810 | `0x3db0e4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x3db0e8` | **BRANCH** | `` | `(ram, 0x3db1a0, 1)` | Unconditional jump to target address |
| 1812 | `0x3db0ec` | **LOAD** | `(unique, 0x1000105d, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1813 | `0x3db0ec` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x3db0ec` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x22800, 8), (register, 0x40c0, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x3db0ec` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x3db0ec` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x3db0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x3db0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x3db0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x3db0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x3db0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x3db0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x3db0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x3db0ec` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x3db0ec` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x3db0ec` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000105d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1827 | `0x3db0f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000354, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1828 | `0x3db0f0` | **CBRANCH** | `` | `(ram, 0x3db118, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1829 | `0x3db0f0` | **INT_RIGHT** | `(unique, 0x10000353, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1830 | `0x3db0f0` | **INT_AND** | `(unique, 0x10000354, 1)` | `(unique, 0x10000353, 1), (const, 0x1, 1)` | Bitwise AND |
| 1831 | `0x3db0f4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1832 | `0x3db0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x3db0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x3db0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x3db0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x3db0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x3db0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x3db0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x3db0f4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x3db0f8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1841 | `0x3db100` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000236, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1842 | `0x3db100` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10001509, 8), (unique, 0x10001509, 8), (unique, 0x10001509...` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x3db100` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x3db100` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x3db100` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x24100, 8), (unique, 0x22800, 8), (register, 0x40c0, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x3db100` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x3db100` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x3db100` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x3db100` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x3db100` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x3db100` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10001505, 4), (unique, 0x10001505, 4), (unique, 0x10001505...` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x3db100` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1853 | `0x3db100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x3db100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x3db100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x3db100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x3db100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x3db100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x3db100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x3db100` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x3db104` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1862 | `0x3db104` | **CBRANCH** | `` | `(ram, 0x3db1cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1863 | `0x3db108` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4038, 4), (register, 0x40b0, 4)` | Integer addition |
| 1864 | `0x3db110` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000162d, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1865 | `0x3db110` | **CBRANCH** | `` | `(ram, 0x3daee4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1866 | `0x3db110` | **COPY** | `(unique, 0x10001199, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 1867 | `0x3db110` | **CAST** | `(unique, 0x1000162d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1868 | `0x3db134` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000041b, 8), (con...` | Direct function call |
| 1869 | `0x3db134` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x3db134` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x3db134` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x3db134` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x3db134` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x3db134` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x3db134` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x3db134` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x3db134` | **COPY** | `(unique, 0x1000041b, 8)` | `(const, 0x81efc2, 8)` | Direct copy/assignment of a value |
| 1878 | `0x3db174` | **BRANCH** | `` | `(ram, 0x3db0f4, 1)` | Unconditional jump to target address |
| 1879 | `0x3db178` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4038, 4)` | Integer addition |
| 1880 | `0x3db180` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 1881 | `0x3db180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 1882 | `0x3db180` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x3db180` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x3db180` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x3db180` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x3db180` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x3db180` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x3db180` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x3db180` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x3db180` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a63, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1891 | `0x3db184` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001625, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1892 | `0x3db184` | **CBRANCH** | `` | `(ram, 0x3db1b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1893 | `0x3db184` | **CAST** | `(unique, 0x10001625, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1894 | `0x3db188` | **FLOAT_NEG** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Floating-point negation (unary minus) |
| 1895 | `0x3db18c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001629, 4)` | Signed integer less-than (<) |
| 1896 | `0x3db18c` | **CAST** | `(unique, 0x10001629, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 1897 | `0x3db190` | **CBRANCH** | `` | `(ram, 0x3db194, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1898 | `0x3db190` | **COPY** | `(unique, 0x10001289, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 1899 | `0x3db190` | **COPY** | `(unique, 0x10001291, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 1900 | `0x3db194` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1901 | `0x3db194` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10001289, 8), (unique, 0x10001291, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x3db198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1903 | `0x3db198` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x3db19c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Left bit shift |
| 1905 | `0x3db1a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 1906 | `0x3db1a0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x3db1a0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x3db1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x3db1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x3db1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x3db1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x3db1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x3db1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x3db1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x3db1a0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x3db1a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x22800, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1917 | `0x3db1c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 1918 | `0x3db1c4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x3db1c4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x3db1c4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x3db1c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x3db1c4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x3db1c4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x3db1c4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x3db1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x3db1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x3db1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x3db1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x3db1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x3db1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x3db1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x3db1c4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x3db1c8` | **CBRANCH** | `` | `(ram, 0x3db494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1934 | `0x3db1cc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x3db1cc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x3db1cc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x3db1cc` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (register, 0x4038, 4), (register, 0x4038, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x3db1cc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x3db1cc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x3db1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x3db1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x3db1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x3db1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x3db1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x3db1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x3db1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x3db1cc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x3db1cc` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 1949 | `0x3db1d0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40b8, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 1950 | `0x3db1d0` | **CBRANCH** | `` | `(ram, 0x3db2c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1951 | `0x3db1e0` | **INT_SLESS** | `(unique, 0x10000dc4, 1)` | `(const, 0x0, 4), (unique, 0x10000dd5, 4)` | Signed integer less-than (<) |
| 1952 | `0x3db1e0` | **CBRANCH** | `` | `(ram, 0x3db270, 1), (unique, 0x10000dc4, 1)` | Conditional branch based on boolean condition |
| 1953 | `0x3db1e0` | **MULTIEQUAL** | `(unique, 0x10000dc5, 8)` | `(unique, 0x100014fd, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x3db1e0` | **MULTIEQUAL** | `(unique, 0x10000dcd, 8)` | `(unique, 0x24100, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x3db1e0` | **MULTIEQUAL** | `(unique, 0x10000dd5, 4)` | `(unique, 0x49300, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x3db1e0` | **MULTIEQUAL** | `(unique, 0x10000dd9, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x3db1f0` | **LOAD** | `(unique, 0x10001065, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1958 | `0x3db1f0` | **PTRSUB** | `(unique, 0x10000a83, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x3db1f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1960 | `0x3db1f0` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x10001065, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1961 | `0x3db1f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000356, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1962 | `0x3db1f4` | **CBRANCH** | `` | `(ram, 0x3db22c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1963 | `0x3db1f4` | **INT_RIGHT** | `(unique, 0x10000355, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1964 | `0x3db1f4` | **INT_AND** | `(unique, 0x10000356, 1)` | `(unique, 0x10000355, 1), (const, 0x1, 1)` | Bitwise AND |
| 1965 | `0x3db208` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x35e, 4)` | Direct copy/assignment of a value |
| 1966 | `0x3db20c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x10000d90, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x3db20c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x3db20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x3db20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x3db20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x3db20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x3db20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x3db20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x3db20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x3db20c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (unique, 0x10000dbc, 8), (unique, 0x10000ce9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x3db20c` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 1977 | `0x3db214` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000423, 8), (reg...` | Direct function call |
| 1978 | `0x3db214` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x3db214` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x3db214` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x3db214` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x3db214` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x3db214` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x3db214` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x3db214` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x3db214` | **COPY** | `(unique, 0x10000423, 8)` | `(const, 0x81efc2, 8)` | Direct copy/assignment of a value |
| 1987 | `0x3db224` | **LOAD** | `(unique, 0x1000106d, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1988 | `0x3db224` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 1989 | `0x3db224` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a9b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1990 | `0x3db224` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x1000106d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1991 | `0x3db228` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000358, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1992 | `0x3db228` | **CBRANCH** | `` | `(ram, 0x3db2a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1993 | `0x3db228` | **INT_RIGHT** | `(unique, 0x10000357, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1994 | `0x3db228` | **INT_AND** | `(unique, 0x10000358, 1)` | `(unique, 0x10000357, 1), (const, 0x1, 1)` | Bitwise AND |
| 1995 | `0x3db230` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 1996 | `0x3db250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1997 | `0x3db250` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1998 | `0x3db250` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 1999 | `0x3db250` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2000 | `0x3db250` | **COPY** | `(ram, 0xe3e340, 8)` | `(unique, 0x10001012, 8)` | Direct copy/assignment of a value |
| 2001 | `0x3db250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2002 | `0x3db250` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2003 | `0x3db250` | **COPY** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000ce9, 8)` | Direct copy/assignment of a value |
| 2004 | `0x3db250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2005 | `0x3db250` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2006 | `0x3db250` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 2007 | `0x3db250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2008 | `0x3db250` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2009 | `0x3db250` | **COPY** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000dbc, 8)` | Direct copy/assignment of a value |
| 2010 | `0x3db250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2011 | `0x3db250` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2012 | `0x3db250` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 2013 | `0x3db250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2014 | `0x3db250` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2015 | `0x3db250` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 2016 | `0x3db250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2017 | `0x3db250` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2018 | `0x3db250` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 2019 | `0x3db250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2020 | `0x3db250` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2021 | `0x3db250` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 2022 | `0x3db250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2023 | `0x3db250` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2024 | `0x3db250` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 2025 | `0x3db250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2026 | `0x3db254` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2027 | `0x3db254` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2028 | `0x3db254` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000dc5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2029 | `0x3db254` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000dc5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2030 | `0x3db258` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 2031 | `0x3db25c` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2032 | `0x3db25c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000abb, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2033 | `0x3db260` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2034 | `0x3db260` | **CBRANCH** | `` | `(ram, 0x3db2c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2035 | `0x3db264` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dc5, 8)` | Load value from memory address |
| 2036 | `0x3db264` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000dc5, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2037 | `0x3db26c` | **COPY** | `(unique, 0x100014fd, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 2038 | `0x3db270` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000dd5, 4), (const, 0x1, 4)` | Integer addition |
| 2039 | `0x3db274` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4020, 8), (register, 0x40c0, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2040 | `0x3db274` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000dcd, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x3db274` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x3db274` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000dd9, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x3db278` | **CBRANCH** | `` | `(ram, 0x3db46c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2044 | `0x3db27c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2045 | `0x3db280` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 2046 | `0x3db280` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x3db284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2048 | `0x3db284` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x3db284` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2050 | `0x3db28c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2051 | `0x3db290` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 2052 | `0x3db290` | **CBRANCH** | `` | `(ram, 0x3db274, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2053 | `0x3db294` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (unique, 0x10000dc5, 8)` | Unsigned integer less-than-or-equal (<=) |
| 2054 | `0x3db294` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000dcd, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x3db294` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10000dd9, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x3db298` | **CBRANCH** | `` | `(ram, 0x3db254, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2057 | `0x3db2b0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x377, 4)` | Direct copy/assignment of a value |
| 2058 | `0x3db2b4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x22800, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x3db2b4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x3db2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x3db2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x3db2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x3db2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x3db2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x3db2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x3db2b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x3db2b4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x3db2b4` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2069 | `0x3db2b8` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000413, 8), (reg...` | Direct function call |
| 2070 | `0x3db2b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x3db2b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x3db2b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x3db2b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x3db2b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x3db2b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x3db2b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x3db2b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x3db2b8` | **COPY** | `(unique, 0x10000413, 8)` | `(const, 0x81efc2, 8)` | Direct copy/assignment of a value |
| 2079 | `0x3db2c4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x24100, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x3db2c4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x3db2cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1, 4)` | Integer addition |
| 2082 | `0x3db2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2083 | `0x3db2d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x3db2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2085 | `0x3db2d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1, 4)` | Integer addition |
| 2086 | `0x3db2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2087 | `0x3db2dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x3db2dc` | **PTRSUB** | `(unique, 0x10000af3, 8)` | `(register, 0x4018, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2089 | `0x3db2dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000af3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2090 | `0x3db2ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4)` | Integer addition |
| 2091 | `0x3db2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2092 | `0x3db2f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x3db2f0` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(register, 0x4018, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x3db2f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b03, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2095 | `0x3db2f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10001631, 4)` | Sign-extend integer to a larger bit-width |
| 2096 | `0x3db2f4` | **CAST** | `(unique, 0x10001631, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| 2097 | `0x3db300` | **INT_ADD** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1, 4)` | Integer addition |
| 2098 | `0x3db304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 2099 | `0x3db304` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x3db304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x3db30c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 2102 | `0x3db310` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 2103 | `0x3db31c` | **INT_SLESSEQUAL** | `(unique, 0x5d00, 1)` | `(unique, 0x10001635, 4), (unique, 0x10001639, 4)` | Signed integer less-than-or-equal (<=) |
| 2104 | `0x3db31c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 2105 | `0x3db31c` | **CAST** | `(unique, 0x10001635, 4)` | `(stack, 0xffffffffffffff74, 4)` | Type cast without changing bit representation |
| 2106 | `0x3db31c` | **CAST** | `(unique, 0x10001639, 4)` | `(stack, 0xffffffffffffff78, 4)` | Type cast without changing bit representation |
| 2107 | `0x3db320` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2108 | `0x3db320` | **PTRSUB** | `(unique, 0x10000b43, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 2109 | `0x3db320` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b43, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2110 | `0x3db328` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(register, 0x4000, 8), (const, 0x4ab8, 8)` | Pointer subtraction or struct field offset access |
| 2111 | `0x3db328` | **PTRADD** | `(unique, 0x10000f68, 8)` | `(unique, 0x10000b63, 8), (unique, 0x6db00, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 2112 | `0x3db328` | **PTRSUB** | `(unique, 0x10000f70, 8)` | `(unique, 0x10000f68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2113 | `0x3db328` | **INT_ADD** | `(unique, 0x10000fdd, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 2114 | `0x3db328` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000f70, 8), (unique, 0x10000fdd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2115 | `0x3db334` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x1000163d, 4), (unique, 0x10001641, 4)` | Signed integer less-than-or-equal (<=) |
| 2116 | `0x3db334` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2117 | `0x3db334` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000107d, 4), (unique, 0x10001081, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x3db334` | **COPY** | `(unique, 0x1000107d, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 2119 | `0x3db334` | **COPY** | `(unique, 0x10001081, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| 2120 | `0x3db334` | **CAST** | `(unique, 0x1000163d, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 2121 | `0x3db334` | **CAST** | `(unique, 0x10001641, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Type cast without changing bit representation |
| 2122 | `0x3db338` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10001645, 4)` | Sign-extend integer to a larger bit-width |
| 2123 | `0x3db338` | **CAST** | `(unique, 0x10001645, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 2124 | `0x3db344` | **PTRSUB** | `(unique, 0x10000b8b, 8)` | `(register, 0x4000, 8), (const, 0x4df4, 8)` | Pointer subtraction or struct field offset access |
| 2125 | `0x3db344` | **PTRADD** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000b8b, 8), (unique, 0x6db00, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 2126 | `0x3db344` | **PTRSUB** | `(unique, 0x10000f88, 8)` | `(unique, 0x10000f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x3db344` | **INT_ADD** | `(unique, 0x10000fed, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 2128 | `0x3db344` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000f88, 8), (unique, 0x10000fed, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2129 | `0x3db348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2130 | `0x3db34c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2131 | `0x3db34c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010c5, 8), (unique, 0x100010cd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x3db34c` | **COPY** | `(unique, 0x100010c5, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2133 | `0x3db34c` | **COPY** | `(unique, 0x100010cd, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2134 | `0x3db350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 2135 | `0x3db354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2136 | `0x3db354` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x3db354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2138 | `0x3db354` | **COPY** | `(unique, 0x10001231, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 2139 | `0x3db358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2140 | `0x3db358` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10001231, 8), (unique, 0x10001239, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x3db358` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x3db358` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (register, 0x4038, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x3db358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x3db358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x3db358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x3db358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x3db358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x3db358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x3db358` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x3db358` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x3db358` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2152 | `0x3db35c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2153 | `0x3db360` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4038, 4), (register, 0x40b0, 4)` | Integer addition |
| 2154 | `0x3db364` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c0, 8), (register, 0x4020, 8)` | Unsigned integer less-than (<) |
| 2155 | `0x3db368` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 2156 | `0x3db36c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001649, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 2157 | `0x3db36c` | **CAST** | `(unique, 0x10001649, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 2158 | `0x3db370` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0x7, 4)` | Bitwise AND |
| 2159 | `0x3db374` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 2160 | `0x3db374` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2161 | `0x3db378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 2162 | `0x3db378` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x3db37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 2164 | `0x3db37c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x3db380` | **CBRANCH** | `` | `(ram, 0x3db3ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2166 | `0x3db394` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001655, 8), (unique, 0x10000bab, 8)` | Integer addition |
| 2167 | `0x3db394` | **INT_SUB** | `(unique, 0x10000bab, 8)` | `(const, 0x1207, 8), (unique, 0x1000164d, 8)` | Integer subtraction |
| 2168 | `0x3db394` | **CAST** | `(unique, 0x1000164d, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 2169 | `0x3db394` | **CAST** | `(unique, 0x10001655, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2170 | `0x3db398` | **INT_AND** | `(register, 0x4010, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 2171 | `0x3db3a8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40c0, 8), (const, 0x0, 4), (register...` | Direct function call |
| 2172 | `0x3db3a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x3db3a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x3db3a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x3db3a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x3db3a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x3db3a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x3db3a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x3db3a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x3db3c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2181 | `0x3db3c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2182 | `0x3db3cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000100d, 4)` | Integer addition |
| 2183 | `0x3db3d0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001675, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 2184 | `0x3db3d0` | **CAST** | `(unique, 0x10001675, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 2185 | `0x3db3d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 2186 | `0x3db3d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2187 | `0x3db3d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 2188 | `0x3db3d8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2189 | `0x3db3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 2190 | `0x3db3dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10001012, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x3db3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 2192 | `0x3db3e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x3db3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2194 | `0x3db3e4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x3db3e4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 2196 | `0x3db3e8` | **BRANCH** | `` | `(ram, 0x3db464, 1)` | Unconditional jump to target address |
| 2197 | `0x3db3f0` | **INT_SLESS** | `(unique, 0x10001025, 1)` | `(const, 0x10, 4), (unique, 0x1000165d, 4)` | Signed integer less-than (<) |
| 2198 | `0x3db3f0` | **CBRANCH** | `` | `(ram, 0x3db3b8, 1), (unique, 0x10001025, 1)` | Conditional branch based on boolean condition |
| 2199 | `0x3db3f0` | **MULTIEQUAL** | `(unique, 0x10001026, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x3db3f0` | **CAST** | `(unique, 0x1000165d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 2201 | `0x3db3f4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 2202 | `0x3db3f8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xffffffdf, 4)` | Direct copy/assignment of a value |
| 2203 | `0x3db400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2204 | `0x3db404` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2205 | `0x3db404` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10001661, 4)` | Zero-extend integer to a larger bit-width |
| 2206 | `0x3db404` | **CAST** | `(unique, 0x10001661, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2207 | `0x3db408` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xffffffdf, 4), (unique, 0x10001665, 4)` | Signed integer less-than (<) |
| 2208 | `0x3db408` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 2209 | `0x3db408` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x23d00, 4)` | Bitwise NOT (one's complement) |
| 2210 | `0x3db408` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4060, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x3db408` | **CAST** | `(unique, 0x10001665, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 2212 | `0x3db40c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3cc00, 4)` | Integer addition |
| 2213 | `0x3db414` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4038, 4)` | Integer addition |
| 2214 | `0x3db418` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Integer addition |
| 2215 | `0x3db41c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94c0, 8)` | Pointer subtraction or struct field offset access |
| 2216 | `0x3db420` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| 2217 | `0x3db424` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Integer addition |
| 2218 | `0x3db428` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x10, 4)` | Integer addition |
| 2219 | `0x3db428` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x3db428` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2221 | `0x3db428` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x3db428` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x3db42c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 2224 | `0x3db430` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001669, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 2225 | `0x3db430` | **CAST** | `(unique, 0x10001669, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 2226 | `0x3db438` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x26500, 4)` | Sign-extend integer to a larger bit-width |
| 2227 | `0x3db438` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2228 | `0x3db43c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 2229 | `0x3db43c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2230 | `0x3db440` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x20, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 2231 | `0x3db440` | **CBRANCH** | `` | `(ram, 0x3db428, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2232 | `0x3db444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 2233 | `0x3db444` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10001026, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x3db448` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Integer subtraction |
| 2235 | `0x3db44c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 2236 | `0x3db450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 2237 | `0x3db450` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x3db454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 2239 | `0x3db454` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x3db45c` | **INT_SLESS** | `(unique, 0x10001011, 1)` | `(unique, 0x1000166d, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2241 | `0x3db45c` | **CBRANCH** | `` | `(ram, 0x3db3c0, 1), (unique, 0x10001011, 1)` | Conditional branch based on boolean condition |
| 2242 | `0x3db45c` | **MULTIEQUAL** | `(unique, 0x1000100d, 4)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x3db45c` | **MULTIEQUAL** | `(unique, 0x10001012, 8)` | `(ram, 0xe3e340, 8), (unique, 0x10001026, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x3db45c` | **CAST** | `(unique, 0x1000166d, 4)` | `(unique, 0x1000100d, 4)` | Type cast without changing bit representation |
| 2245 | `0x3db460` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10001671, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2246 | `0x3db460` | **CBRANCH** | `` | `(ram, 0x3db22c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2247 | `0x3db460` | **CAST** | `(unique, 0x10001671, 4)` | `(unique, 0x1000100d, 4)` | Type cast without changing bit representation |
| 2248 | `0x3db464` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (unique, 0x10001012, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x3db474` | **LOAD** | `(unique, 0x10001075, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2250 | `0x3db474` | **PTRSUB** | `(unique, 0x10000bc3, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 2251 | `0x3db474` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000bc3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2252 | `0x3db474` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x10001075, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2253 | `0x3db478` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000035e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2254 | `0x3db478` | **CBRANCH** | `` | `(ram, 0x3db22c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2255 | `0x3db478` | **INT_RIGHT** | `(unique, 0x1000035d, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2256 | `0x3db478` | **INT_AND** | `(unique, 0x1000035e, 1)` | `(unique, 0x1000035d, 1), (const, 0x1, 1)` | Bitwise AND |
| 2257 | `0x3db48c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3e0, 4)` | Direct copy/assignment of a value |
| 2258 | `0x3db490` | **BRANCH** | `` | `(ram, 0x3db20c, 1)` | Unconditional jump to target address |
| 2259 | `0x3db494` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x3db494` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x3db494` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x3db494` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x3db494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x3db494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x3db494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x3db494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x3db494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x3db494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x3db494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x3db494` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x3db49c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2272 | `0x3db49c` | **CBRANCH** | `` | `(ram, 0x3db22c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_NEGATE | Bitwise NOT (one's complement) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 4314 | 12319 | 8005 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 4129 | 12321 | 8192 |
| uVar18 | (unique, 0x24300, 4) | ? | — | 1981 | 2048 | 67 |
| uVar18 | (unique, 0x48f00, 4) | ? | — | 2499 | 2656 | 157 |
| uVar18 | (unique, 0x48f00, 4) | ? | — | 2299 | 2457 | 158 |
| uVar18 | (unique, 0x50400, 4) | ? | — | 4367 | 4372 | 5 |
| uVar18 | (unique, 0x50400, 4) | ? | — | 4184 | 4189 | 5 |
| uVar18 | (unique, 0x78c00, 4) | ? | — | 3834 | 11829 | 7995 |
| uVar18 | (unique, 0x79a00, 4) | ? | — | 3796 | 11829 | 8033 |
| uVar18 | (unique, 0x1000030a, 4) | ? | — | 4314 | 12319 | 8005 |
| uVar18 | (unique, 0x10000312, 4) | ? | — | 4129 | 12321 | 8192 |
| uVar18 | (unique, 0x1000139d, 4) | ? | — | 12319 | 14867 | 2548 |
| uVar18 | (unique, 0x100013a1, 4) | ? | — | 12321 | 14868 | 2547 |
| uVar18 | (register, 0x4018, 4) | ? | — | 3828 | 11829 | 8001 |
| pdVar19 | (unique, 0x22800, 8) | ? | — | 2195 | 14384 | 12189 |
| pdVar19 | (unique, 0x23700, 8) | ? | — | 3991 | 14296 | 10305 |
| pdVar19 | (unique, 0x23700, 8) | ? | — | 10663 | 14320 | 3657 |
| pdVar19 | (unique, 0x23700, 8) | ? | — | 3326 | 14319 | 10993 |
| pdVar19 | (unique, 0x23700, 8) | ? | — | 3231 | 14312 | 11081 |
| pdVar19 | (unique, 0x10001201, 8) | ? | — | 10667 | 14813 | 4146 |
| pdVar19 | (unique, 0x10001209, 8) | ? | — | 10678 | 14814 | 4136 |
| pdVar19 | (unique, 0x10001219, 8) | ? | — | 10678 | 14816 | 4138 |
| pdVar19 | (register, 0x4018, 8) | ? | — | 2496 | 8996 | 6500 |
| pdVar19 | (register, 0x4048, 8) | ? | — | 9538 | 14904 | 5366 |
| pdVar19 | (register, 0x4048, 8) | ? | — | 3298 | 14318 | 11020 |
| pdVar19 | (register, 0x40c0, 8) | ? | — | 10678 | 14820 | 4142 |
| pdVar19 | (register, 0x40c0, 8) | ? | — | 10667 | 14905 | 4238 |
| pdVar19 | (register, 0x40c0, 8) | ? | — | 10663 | 14818 | 4155 |
| pdVar20 | (unique, 0x24100, 8) | ? | — | 3203 | 14941 | 11738 |
| pdVar20 | (register, 0x4020, 8) | ? | — | 703 | 14975 | 14272 |
| uVar21 | (unique, 0x24300, 4) | ? | — | 2526 | 2590 | 64 |
| uVar21 | (unique, 0x24300, 4) | ? | — | 2327 | 2400 | 73 |
| uVar21 | (unique, 0x78c00, 4) | ? | — | 4341 | 11863 | 7522 |
| uVar21 | (unique, 0x78c00, 4) | ? | — | 4156 | 11895 | 7739 |
| uVar21 | (unique, 0x79a00, 4) | ? | — | 4303 | 11863 | 7560 |
| uVar21 | (unique, 0x79a00, 4) | ? | — | 4118 | 11895 | 7777 |
| uVar21 | (register, 0x4028, 4) | ? | — | 4335 | 11863 | 7528 |
| uVar21 | (register, 0x4030, 4) | ? | — | 4150 | 11895 | 7745 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 3807 | 12315 | 8508 |
| uVar14 | (unique, 0x24300, 4) | ? | — | 481 | 546 | 65 |
| uVar14 | (unique, 0x48f00, 4) | ? | — | 1940 | 14758 | 12818 |
| uVar14 | (unique, 0x78c00, 4) | ? | — | 3074 | 11937 | 8863 |
| uVar14 | (unique, 0x79a00, 4) | ? | — | 3036 | 11937 | 8901 |
| uVar14 | (unique, 0x100002fa, 4) | ? | — | 3807 | 12315 | 8508 |
| uVar14 | (unique, 0x10000ce5, 4) | ? | — | 4457 | 11845 | 7388 |
| uVar14 | (unique, 0x10001399, 4) | ? | — | 12315 | 14866 | 2551 |
| uVar14 | (register, 0x4000, 4) | ? | — | 4001 | 14945 | 10944 |
| uVar14 | (register, 0x4000, 4) | ? | — | 5092 | 11844 | 6752 |
| uVar14 | (register, 0x4000, 4) | ? | — | 3893 | 14944 | 11051 |
| uVar14 | (register, 0x4060, 4) | ? | — | 3068 | 11937 | 8869 |
| psVar15 | (unique, 0x23700, 8) | ? | — | 14304 | 14772 | 468 |
| psVar15 | (unique, 0x23700, 8) | ? | — | 14394 | 14770 | 376 |
| psVar15 | (unique, 0x10001109, 8) | ? | — | 8861 | 14782 | 5921 |
| psVar15 | (unique, 0x10001111, 8) | ? | — | 8861 | 14783 | 5922 |
| psVar15 | (unique, 0x10001119, 8) | ? | — | 9000 | 14784 | 5784 |
| psVar15 | (unique, 0x10001121, 8) | ? | — | 9000 | 14785 | 5785 |
| psVar15 | (register, 0x4008, 8) | ? | — | 8861 | 14291 | 5430 |
| psVar15 | (register, 0x4018, 8) | ? | — | 9000 | 14362 | 5362 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 2001 | 12335 | 10334 |
| uVar16 | (unique, 0x24300, 4) | ? | — | 3787 | 3852 | 65 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 4273 | 4418 | 145 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 4088 | 4235 | 147 |
| uVar16 | (unique, 0x78c00, 4) | ? | — | 528 | 12186 | 11658 |
| uVar16 | (unique, 0x79a00, 4) | ? | — | 490 | 12186 | 11696 |
| uVar16 | (unique, 0x1000032f, 4) | ? | — | 2001 | 12335 | 10334 |
| uVar16 | (unique, 0x10000db8, 4) | ? | — | 2694 | 12090 | 9396 |
| uVar16 | (unique, 0x100013a9, 4) | ? | — | 12335 | 14870 | 2535 |
| uVar16 | (register, 0x4010, 4) | ? | — | 2205 | 14970 | 12765 |
| uVar16 | (register, 0x4010, 4) | ? | — | 5090 | 12089 | 6999 |
| uVar16 | (register, 0x4010, 4) | ? | — | 2089 | 14969 | 12880 |
| uVar16 | (register, 0x4060, 4) | ? | — | 522 | 12186 | 11664 |
| pbVar17 | (unique, 0x100013b9, 8) | ? | — | 12364 | 14874 | 2510 |
| pbVar17 | (unique, 0x100013c1, 8) | ? | — | 12364 | 14875 | 2511 |
| pbVar17 | (unique, 0x100013c9, 8) | ? | — | 12369 | 14876 | 2507 |
| pbVar17 | (unique, 0x100013d1, 8) | ? | — | 12369 | 14877 | 2508 |
| pbVar17 | (unique, 0x100013d9, 8) | ? | — | 12370 | 14878 | 2508 |
| pbVar17 | (unique, 0x100013e1, 8) | ? | — | 12370 | 14879 | 2509 |
| pbVar17 | (unique, 0x100013e9, 8) | ? | — | 12371 | 14880 | 2509 |
| pbVar17 | (unique, 0x100013f1, 8) | ? | — | 12371 | 14881 | 2510 |
| pbVar17 | (unique, 0x100013f9, 8) | ? | — | 12379 | 14882 | 2503 |
| pbVar17 | (unique, 0x10001401, 8) | ? | — | 12379 | 14883 | 2504 |
| pbVar17 | (unique, 0x10001409, 8) | ? | — | 12384 | 14884 | 2500 |
| pbVar17 | (unique, 0x10001411, 8) | ? | — | 12384 | 14885 | 2501 |
| pbVar17 | (unique, 0x10001419, 8) | ? | — | 12385 | 14886 | 2501 |
| pbVar17 | (unique, 0x10001421, 8) | ? | — | 12385 | 14887 | 2502 |
| pbVar17 | (unique, 0x10001429, 8) | ? | — | 12386 | 14888 | 2502 |
| pbVar17 | (unique, 0x10001431, 8) | ? | — | 12386 | 14889 | 2503 |
| pbVar17 | (register, 0x4010, 8) | ? | — | 3792 | 12364 | 8572 |
| pbVar17 | (register, 0x4020, 8) | ? | — | 4299 | 12369 | 8070 |
| pbVar17 | (register, 0x4020, 8) | ? | — | 1986 | 12379 | 10393 |
| pbVar17 | (register, 0x4028, 8) | ? | — | 4114 | 12370 | 8256 |
| pbVar17 | (register, 0x4030, 8) | ? | — | 2531 | 12384 | 9853 |
| pbVar17 | (register, 0x4058, 8) | ? | — | 3032 | 12371 | 9339 |
| pbVar17 | (register, 0x4058, 8) | ? | — | 486 | 12386 | 11900 |
| pbVar17 | (register, 0x40c0, 8) | ? | — | 2332 | 12385 | 10053 |
| iVar26 | (unique, 0x22f00, 4) | ? | — | 1299 | 12298 | 10999 |
| iVar26 | (unique, 0x26500, 4) | ? | — | 245 | 12177 | 11932 |
| iVar26 | (unique, 0x78c00, 4) | ? | — | 3408 | 11928 | 8520 |
| iVar26 | (unique, 0x78c00, 4) | ? | — | 1499 | 12177 | 10678 |
| iVar26 | (unique, 0x78c00, 4) | ? | — | 1310 | 12298 | 10988 |
| iVar26 | (unique, 0x79a00, 4) | ? | — | 186 | 245 | 59 |
| iVar26 | (unique, 0x1000011a, 4) | ? | — | 3408 | 11928 | 8520 |
| iVar26 | (unique, 0x10000236, 4) | ? | — | 1499 | 12177 | 10678 |
| iVar26 | (register, 0x4010, 4) | ? | — | 1488 | 12243 | 10755 |
| iVar26 | (register, 0x4010, 4) | ? | — | 12240 | 12243 | 3 |
| iVar26 | (register, 0x4010, 4) | ? | — | 12241 | 12243 | 2 |
| iVar26 | (register, 0x4010, 4) | ? | — | 12242 | 12243 | 1 |
| iVar26 | (register, 0x4010, 4) | ? | — | 2496 | 12259 | 9763 |
| iVar26 | (register, 0x4010, 4) | ? | — | 12257 | 12259 | 2 |
| iVar26 | (register, 0x4010, 4) | ? | — | 12258 | 12259 | 1 |
| iVar26 | (register, 0x4040, 4) | ? | — | 1496 | 11981 | 10485 |
| iVar26 | (register, 0x4040, 4) | ? | — | 11981 | 11982 | 1 |
| iVar26 | (register, 0x4040, 4) | ? | — | 11980 | 11981 | 1 |
| iVar26 | (register, 0x4040, 4) | ? | — | 11980 | 11988 | 8 |
| iVar26 | (register, 0x4040, 4) | ? | — | 11980 | 11987 | 7 |
| iVar26 | (register, 0x4040, 4) | ? | — | 11982 | 11984 | 2 |
| iVar26 | (register, 0x4040, 4) | ? | — | 11982 | 11983 | 1 |
| iVar26 | (register, 0x4060, 4) | ? | — | 1310 | 12298 | 10988 |
| uVar27 | (unique, 0x22f00, 4) | ? | — | 501 | 12341 | 11840 |
| uVar27 | (unique, 0x24300, 4) | ? | — | 3027 | 3092 | 65 |
| uVar27 | (unique, 0x48f00, 4) | ? | — | 163 | 14936 | 14773 |
| uVar27 | (unique, 0x48f00, 4) | ? | — | 3754 | 14752 | 10998 |
| uVar27 | (unique, 0x49a00, 4) | ? | — | 1927 | 14547 | 12620 |
| uVar27 | (unique, 0x78c00, 4) | ? | — | 2292 | 11608 | 9316 |
| uVar27 | (unique, 0x10000347, 4) | ? | — | 501 | 12341 | 11840 |
| uVar27 | (unique, 0x10000d63, 4) | ? | — | 365 | 14547 | 14182 |
| uVar27 | (unique, 0x100013b5, 4) | ? | — | 12341 | 14873 | 2532 |
| uVar27 | (unique, 0x100014e9, 4) | ? | — | 14547 | 14920 | 373 |
| uVar27 | (register, 0x4040, 4) | ? | — | 2292 | 11608 | 9316 |
| uVar27 | (register, 0x4040, 4) | ? | — | 715 | 12196 | 11481 |
| uVar27 | (register, 0x4040, 4) | ? | — | 5089 | 12195 | 7106 |
| uVar27 | (register, 0x4040, 4) | ? | — | 550 | 12196 | 11646 |
| uVar27 | (register, 0x4040, 4) | ? | — | 585 | 14978 | 14393 |
| puVar28 | (unique, 0x22800, 8) | ? | — | 1330 | 9470 | 8140 |
| puVar28 | (unique, 0x10000c6f, 8) | ? | — | 10752 | 14501 | 3749 |
| puVar28 | (unique, 0x10000cc1, 8) | ? | — | 10752 | 14515 | 3763 |
| puVar28 | (unique, 0x10001241, 8) | ? | — | 10720 | 14821 | 4101 |
| puVar28 | (unique, 0x10001269, 8) | ? | — | 10734 | 14826 | 4092 |
| puVar28 | (unique, 0x10001271, 8) | ? | — | 10734 | 14827 | 4093 |
| puVar28 | (unique, 0x100014bd, 8) | ? | — | 14515 | 14914 | 399 |
| puVar28 | (unique, 0x100014c5, 8) | ? | — | 14515 | 14915 | 400 |
| puVar28 | (register, 0x4040, 8) | ? | — | 1330 | 9470 | 8140 |
| puVar28 | (register, 0x4040, 8) | ? | — | 1255 | 9470 | 8215 |
| puVar28 | (register, 0x4048, 8) | ? | — | 63 | 133 | 70 |
| puVar28 | (register, 0x40c8, 8) | ? | — | 3179 | 14825 | 11646 |
| puVar28 | (register, 0x40c8, 8) | ? | — | 4479 | 14828 | 10349 |
| puVar28 | (register, 0x40c8, 8) | ? | — | 10752 | 14826 | 4074 |
| puVar28 | (register, 0x40c8, 8) | ? | — | 14501 | 14940 | 439 |
| puVar28 | (register, 0x40c8, 8) | ? | — | 10720 | 14929 | 4209 |
| puVar28 | (register, 0x40c8, 8) | ? | — | 3274 | 10720 | 7446 |
| psVar29 | (unique, 0x3b500, 8) | ? | — | 3130 | 9553 | 6423 |
| psVar29 | (unique, 0x3b500, 8) | ? | — | 584 | 9546 | 8962 |
| psVar29 | (unique, 0x100010a5, 8) | ? | — | 6581 | 14769 | 8188 |
| psVar29 | (unique, 0x100010ad, 8) | ? | — | 6581 | 14770 | 8189 |
| psVar29 | (unique, 0x100010b5, 8) | ? | — | 6584 | 14771 | 8187 |
| psVar29 | (unique, 0x100010bd, 8) | ? | — | 6584 | 14772 | 8188 |
| psVar29 | (register, 0x4008, 8) | ? | — | 1959 | 14785 | 12826 |
| psVar29 | (register, 0x4048, 8) | ? | — | 9553 | 14304 | 4751 |
| psVar29 | (register, 0x4048, 8) | ? | — | 3017 | 9553 | 6536 |
| psVar29 | (register, 0x4048, 8) | ? | — | 9546 | 14394 | 4848 |
| psVar29 | (register, 0x4048, 8) | ? | — | 471 | 9546 | 9075 |
| psVar29 | (register, 0x4090, 8) | ? | — | 3765 | 14783 | 11018 |
| uVar22 | (unique, 0x22f00, 4) | ? | — | 2546 | 12339 | 9793 |
| uVar22 | (unique, 0x22f00, 4) | ? | — | 2347 | 12340 | 9993 |
| uVar22 | (unique, 0x24300, 4) | ? | — | 4294 | 4361 | 67 |
| uVar22 | (unique, 0x24300, 4) | ? | — | 4109 | 4167 | 58 |
| uVar22 | (unique, 0x78c00, 4) | ? | — | 2028 | 12073 | 10045 |
| uVar22 | (unique, 0x79a00, 4) | ? | — | 1990 | 12073 | 10083 |
| uVar22 | (unique, 0x1000033f, 4) | ? | — | 2546 | 12339 | 9793 |
| uVar22 | (unique, 0x10000343, 4) | ? | — | 2347 | 12340 | 9993 |
| uVar22 | (unique, 0x100013ad, 4) | ? | — | 12339 | 14871 | 2532 |
| uVar22 | (unique, 0x100013b1, 4) | ? | — | 12340 | 14872 | 2532 |
| uVar22 | (register, 0x4028, 4) | ? | — | 2022 | 12073 | 10051 |
| iVar23 | (unique, 0x79a00, 4) | ? | — | 546 | 11624 | 11078 |
| iVar23 | (unique, 0x79a00, 4) | ? | — | 3092 | 11637 | 8545 |
| iVar23 | (unique, 0x79a00, 4) | ? | — | 2400 | 11649 | 9249 |
| iVar23 | (unique, 0x79a00, 4) | ? | — | 2577 | 11646 | 9069 |
| iVar23 | (unique, 0x79a00, 4) | ? | — | 4361 | 11656 | 7295 |
| iVar23 | (unique, 0x79a00, 4) | ? | — | 4167 | 11661 | 7494 |
| iVar23 | (unique, 0x79a00, 4) | ? | — | 169 | 14530 | 14361 |
| iVar23 | (unique, 0x79a00, 4) | ? | — | 3852 | 14518 | 10666 |
| iVar23 | (unique, 0x79a00, 4) | ? | — | 2048 | 14558 | 12510 |
| iVar23 | (unique, 0x10000c5f, 4) | ? | — | 11619 | 14498 | 2879 |
| iVar23 | (unique, 0x10000cd5, 4) | ? | — | 4292 | 14518 | 10226 |
| iVar23 | (unique, 0x10000d0a, 4) | ? | — | 11621 | 14530 | 2909 |
| iVar23 | (unique, 0x10000da4, 4) | ? | — | 2524 | 14558 | 12034 |
| iVar23 | (register, 0x4038, 4) | ? | — | 11661 | 11663 | 2 |
| iVar23 | (register, 0x4038, 4) | ? | — | 3785 | 14518 | 10733 |
| iVar23 | (register, 0x4038, 4) | ? | — | 1979 | 14558 | 12579 |
| iVar23 | (register, 0x4038, 4) | ? | — | 3025 | 11637 | 8612 |
| iVar23 | (register, 0x4038, 4) | ? | — | 1057 | 11629 | 10572 |
| iVar23 | (register, 0x4038, 4) | ? | — | 11628 | 11629 | 1 |
| iVar23 | (register, 0x4038, 4) | ? | — | 479 | 11624 | 11145 |
| iVar23 | (register, 0x4038, 4) | ? | — | 11622 | 11629 | 7 |
| iVar23 | (register, 0x4038, 4) | ? | — | 389 | 14530 | 14141 |
| iVar23 | (register, 0x4038, 4) | ? | — | 11621 | 11643 | 22 |
| iVar23 | (register, 0x4038, 4) | ? | — | 598 | 11628 | 11030 |
| iVar23 | (register, 0x4038, 4) | ? | — | 3144 | 11637 | 8493 |
| iVar23 | (register, 0x4038, 4) | ? | — | 11629 | 11632 | 3 |
| iVar23 | (register, 0x4038, 4) | ? | — | 2945 | 14498 | 11553 |
| iVar23 | (register, 0x4038, 4) | ? | — | 11619 | 11653 | 34 |
| iVar23 | (register, 0x4038, 4) | ? | — | 2325 | 11651 | 9326 |
| iVar23 | (register, 0x4038, 4) | ? | — | 11642 | 11649 | 7 |
| iVar23 | (register, 0x4038, 4) | ? | — | 11646 | 11651 | 5 |
| iVar23 | (register, 0x4038, 4) | ? | — | 11652 | 11663 | 11 |
| iVar23 | (register, 0x4038, 4) | ? | — | 4107 | 11663 | 7556 |
| iVar23 | (register, 0x4038, 4) | ? | — | 11657 | 11660 | 3 |
| iVar23 | (register, 0x4038, 4) | ? | — | 11656 | 11657 | 1 |
| uVar24 | (unique, 0x78c00, 4) | ? | — | 2573 | 12110 | 9537 |
| uVar24 | (unique, 0x78c00, 4) | ? | — | 2374 | 12141 | 9767 |
| uVar24 | (unique, 0x79a00, 4) | ? | — | 2535 | 12110 | 9575 |
| uVar24 | (unique, 0x79a00, 4) | ? | — | 2336 | 12141 | 9805 |
| uVar24 | (register, 0x4038, 4) | ? | — | 2567 | 12110 | 9543 |
| uVar24 | (register, 0x40f0, 4) | ? | — | 2368 | 12141 | 9773 |
| uVar25 | (unique, 0x22f00, 4) | ? | — | 3047 | 12323 | 9276 |
| uVar25 | (unique, 0x48f00, 4) | ? | — | 69 | 89 | 20 |
| uVar25 | (unique, 0x48f00, 4) | ? | — | 192 | 14938 | 14746 |
| uVar25 | (unique, 0x48f00, 4) | ? | — | 631 | 12033 | 11402 |
| uVar25 | (unique, 0x48f00, 4) | ? | — | 1734 | 12036 | 10302 |
| uVar25 | (unique, 0x48f00, 4) | ? | — | 2714 | 12045 | 9331 |
| uVar25 | (unique, 0x49a00, 4) | ? | — | 3741 | 14509 | 10768 |
| uVar25 | (unique, 0x78c00, 4) | ? | — | 4081 | 11611 | 7530 |
| uVar25 | (unique, 0x1000031a, 4) | ? | — | 3047 | 12323 | 9276 |
| uVar25 | (unique, 0x10000ca0, 4) | ? | — | 2921 | 14509 | 11588 |
| uVar25 | (unique, 0x10000d47, 4) | ? | — | 12031 | 14540 | 2509 |
| uVar25 | (unique, 0x10000db0, 4) | ? | — | 2158 | 14561 | 12403 |
| uVar25 | (unique, 0x100013a5, 4) | ? | — | 12323 | 14869 | 2546 |
| uVar25 | (unique, 0x10001499, 4) | ? | — | 14509 | 14909 | 400 |
| uVar25 | (register, 0x4040, 4) | ? | — | 4081 | 11611 | 7530 |
| uVar25 | (register, 0x4040, 4) | ? | — | 3215 | 11947 | 8732 |
| uVar25 | (register, 0x4040, 4) | ? | — | 5091 | 11946 | 6855 |
| uVar25 | (register, 0x4040, 4) | ? | — | 3096 | 11947 | 8851 |
| uVar25 | (register, 0x4040, 4) | ? | — | 3131 | 14954 | 11823 |
| uVar25 | (register, 0x40a8, 4) | ? | — | 12045 | 14561 | 2516 |
| uVar25 | (register, 0x40a8, 4) | ? | — | 12042 | 14561 | 2519 |
| uVar25 | (register, 0x40a8, 4) | ? | — | 12041 | 12045 | 4 |
| uVar25 | (register, 0x40a8, 4) | ? | — | 1547 | 12039 | 10492 |
| uVar25 | (register, 0x40a8, 4) | ? | — | 1828 | 12039 | 10211 |
| uVar25 | (register, 0x40a8, 4) | ? | — | 12032 | 12033 | 1 |
| uVar25 | (register, 0x40a8, 4) | ? | — | 12031 | 14540 | 2509 |
| uVar25 | (register, 0x40a8, 4) | ? | — | 12032 | 12039 | 7 |
| uVar25 | (register, 0x40a8, 4) | ? | — | 12029 | 14540 | 2511 |
| piVar34 | (unique, 0x10001139, 8) | ? | — | 9959 | 14788 | 4829 |
| piVar34 | (unique, 0x10001189, 8) | ? | — | 9997 | 14798 | 4801 |
| piVar34 | (unique, 0x100011d9, 8) | ? | — | 10312 | 14808 | 4496 |
| piVar34 | (unique, 0x100011f1, 8) | ? | — | 10328 | 14811 | 4483 |
| piVar34 | (unique, 0x10001509, 8) | ? | — | 9986 | 14925 | 4939 |
| piVar34 | (unique, 0x10001519, 8) | ? | — | 10302 | 14927 | 4625 |
| piVar34 | (register, 0x4070, 8) | ? | — | 9960 | 14922 | 4962 |
| piVar34 | (register, 0x4070, 8) | ? | — | 9959 | 14921 | 4962 |
| piVar34 | (register, 0x4070, 8) | ? | — | 9959 | 14357 | 4398 |
| piVar34 | (register, 0x4078, 8) | ? | — | 9986 | 14800 | 4814 |
| piVar34 | (register, 0x4078, 8) | ? | — | 1769 | 14790 | 13021 |
| piVar34 | (register, 0x4078, 8) | ? | — | 9997 | 14404 | 4407 |
| piVar34 | (register, 0x40a0, 8) | ? | — | 10329 | 14913 | 4584 |
| piVar34 | (register, 0x40a0, 8) | ? | — | 10328 | 14912 | 4584 |
| piVar34 | (register, 0x40a0, 8) | ? | — | 10328 | 14286 | 3958 |
| piVar34 | (register, 0x40a0, 8) | ? | — | 10302 | 14810 | 4508 |
| piVar34 | (register, 0x40a0, 8) | ? | — | 3260 | 14804 | 11544 |
| piVar34 | (register, 0x40a0, 8) | ? | — | 10312 | 14307 | 3995 |
| piVar35 | (unique, 0x10001149, 8) | ? | — | 9983 | 14790 | 4807 |
| piVar35 | (unique, 0x100011b9, 8) | ? | — | 10300 | 14804 | 4504 |
| piVar35 | (register, 0x4078, 8) | ? | — | 9983 | 14925 | 4942 |
| piVar35 | (register, 0x4078, 8) | ? | — | 9983 | 14424 | 4441 |
| piVar35 | (register, 0x40a0, 8) | ? | — | 10300 | 14927 | 4627 |
| piVar35 | (register, 0x40a0, 8) | ? | — | 10300 | 14313 | 4013 |
| uVar36 | (unique, 0x3cc00, 4) | ? | — | 1268 | 6635 | 5367 |
| uVar36 | (unique, 0x3cc00, 4) | ? | — | 1263 | 6635 | 5372 |
| uVar36 | (unique, 0x48f00, 4) | ? | — | 66 | 80 | 14 |
| uVar36 | (unique, 0x4f200, 4) | ? | — | 4385 | 14948 | 10563 |
| uVar36 | (unique, 0x4f200, 4) | ? | — | 4202 | 14951 | 10749 |
| uVar36 | (unique, 0x4f200, 4) | ? | — | 173 | 14531 | 14358 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 588 | 11674 | 11086 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 1899 | 11676 | 9777 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 1860 | 11679 | 9819 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 1718 | 11681 | 9963 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 1579 | 11682 | 10103 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 2281 | 11689 | 9408 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 2461 | 11689 | 9228 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 2182 | 11700 | 9518 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 2660 | 11700 | 9040 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 2092 | 11699 | 9607 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 3134 | 11713 | 8579 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 3712 | 11715 | 8003 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 3610 | 11720 | 8110 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 3482 | 11721 | 8239 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 4049 | 11730 | 7681 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 3959 | 11741 | 7782 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 3896 | 11740 | 7844 |
| uVar36 | (unique, 0x4fd00, 4) | ? | — | 3670 | 14525 | 10855 |
| uVar36 | (unique, 0x5a100, 4) | ? | — | 526 | 11671 | 11145 |
| uVar36 | (unique, 0x5a100, 4) | ? | — | 2026 | 14559 | 12533 |
| uVar36 | (unique, 0x5a100, 4) | ? | — | 2571 | 11696 | 9125 |
| uVar36 | (unique, 0x5a100, 4) | ? | — | 2372 | 11702 | 9330 |
| uVar36 | (unique, 0x5a100, 4) | ? | — | 3072 | 11710 | 8638 |
| uVar36 | (unique, 0x5a100, 4) | ? | — | 3832 | 14519 | 10687 |
| uVar36 | (unique, 0x5a100, 4) | ? | — | 4339 | 11737 | 7398 |
| uVar36 | (unique, 0x5a100, 4) | ? | — | 4154 | 11743 | 7589 |
| uVar36 | (unique, 0x1000030e, 4) | ? | — | 3959 | 12320 | 8361 |
| uVar36 | (unique, 0x10000316, 4) | ? | — | 4049 | 12322 | 8273 |
| uVar36 | (unique, 0x10000c63, 4) | ? | — | 11666 | 14499 | 2833 |
| uVar36 | (unique, 0x10000cd9, 4) | ? | — | 11733 | 14519 | 2786 |
| uVar36 | (unique, 0x10000cf5, 4) | ? | — | 3610 | 14962 | 11352 |
| uVar36 | (unique, 0x10000d0e, 4) | ? | — | 11668 | 14531 | 2863 |
| uVar36 | (unique, 0x10000da8, 4) | ? | — | 11692 | 14559 | 2867 |
| uVar36 | (register, 0x4060, 4) | ? | — | 6635 | 12291 | 5656 |
| uVar36 | (register, 0x4098, 4) | ? | — | 2372 | 11702 | 9330 |
| uVar36 | (register, 0x4098, 4) | ? | — | 2406 | 11701 | 9295 |
| uVar36 | (register, 0x4098, 4) | ? | — | 2026 | 11693 | 9667 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11690 | 14559 | 2869 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11682 | 11688 | 6 |
| uVar36 | (register, 0x4098, 4) | ? | — | 1579 | 14986 | 13407 |
| uVar36 | (register, 0x4098, 4) | ? | — | 1718 | 14984 | 13266 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11679 | 11680 | 1 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11678 | 11680 | 2 |
| uVar36 | (register, 0x4098, 4) | ? | — | 1860 | 14982 | 13122 |
| uVar36 | (register, 0x4098, 4) | ? | — | 1899 | 14980 | 13081 |
| uVar36 | (register, 0x4098, 4) | ? | — | 588 | 14977 | 14389 |
| uVar36 | (register, 0x4098, 4) | ? | — | 526 | 11671 | 11145 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11670 | 11674 | 4 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11669 | 11671 | 2 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11668 | 14531 | 2863 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11668 | 11690 | 22 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11669 | 11688 | 19 |
| uVar36 | (register, 0x4098, 4) | ? | — | 2281 | 14973 | 12692 |
| uVar36 | (register, 0x4098, 4) | ? | — | 2092 | 14968 | 12876 |
| uVar36 | (register, 0x4098, 4) | ? | — | 2571 | 11696 | 9125 |
| uVar36 | (register, 0x4098, 4) | ? | — | 2605 | 11695 | 9090 |
| uVar36 | (register, 0x4098, 4) | ? | — | 2182 | 14971 | 12789 |
| uVar36 | (register, 0x4098, 4) | ? | — | 4154 | 11743 | 7589 |
| uVar36 | (register, 0x4098, 4) | ? | — | 4184 | 11742 | 7558 |
| uVar36 | (register, 0x4098, 4) | ? | — | 3832 | 11734 | 7902 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11731 | 14519 | 2788 |
| uVar36 | (register, 0x4098, 4) | ? | — | 3670 | 14959 | 11289 |
| uVar36 | (register, 0x4098, 4) | ? | — | 3712 | 14957 | 11245 |
| uVar36 | (register, 0x4098, 4) | ? | — | 3134 | 14953 | 11819 |
| uVar36 | (register, 0x4098, 4) | ? | — | 3072 | 11710 | 8638 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11709 | 11713 | 4 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11708 | 11710 | 2 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11666 | 14499 | 2833 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11666 | 11731 | 65 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11708 | 11729 | 21 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11721 | 11729 | 8 |
| uVar36 | (register, 0x4098, 4) | ? | — | 3482 | 14964 | 11482 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11730 | 14949 | 3219 |
| uVar36 | (register, 0x4098, 4) | ? | — | 3896 | 14943 | 11047 |
| uVar36 | (register, 0x4098, 4) | ? | — | 4339 | 11737 | 7398 |
| uVar36 | (register, 0x4098, 4) | ? | — | 4367 | 11736 | 7369 |
| uVar36 | (register, 0x4098, 4) | ? | — | 11733 | 14946 | 3213 |
| piVar37 | (unique, 0x23700, 8) | ? | — | 10321 | 14360 | 4039 |
| piVar37 | (unique, 0x23700, 8) | ? | — | 10295 | 14427 | 4132 |
| piVar37 | (unique, 0x23700, 8) | ? | — | 10308 | 14407 | 4099 |
| piVar37 | (unique, 0x3b500, 8) | ? | — | 1045 | 6589 | 5544 |
| piVar37 | (unique, 0x10000c67, 8) | ? | — | 10332 | 14500 | 4168 |
| piVar37 | (unique, 0x10000cb9, 8) | ? | — | 10332 | 14514 | 4182 |
| piVar37 | (unique, 0x10000d12, 8) | ? | — | 10326 | 14532 | 4206 |
| piVar37 | (unique, 0x10000d80, 8) | ? | — | 10326 | 14553 | 4227 |
| piVar37 | (unique, 0x10000dc5, 8) | ? | — | 873 | 14566 | 13693 |
| piVar37 | (unique, 0x100010c5, 8) | ? | — | 6589 | 14773 | 8184 |
| piVar37 | (unique, 0x100010cd, 8) | ? | — | 6589 | 14774 | 8185 |
| piVar37 | (unique, 0x10001169, 8) | ? | — | 9988 | 14794 | 4806 |
| piVar37 | (unique, 0x100011e1, 8) | ? | — | 10314 | 14809 | 4495 |
| piVar37 | (unique, 0x100011e9, 8) | ? | — | 10314 | 14810 | 4496 |
| piVar37 | (unique, 0x100014ad, 8) | ? | — | 14514 | 14912 | 398 |
| piVar37 | (unique, 0x100014b5, 8) | ? | — | 14514 | 14913 | 399 |
| piVar37 | (unique, 0x100014fd, 8) | ? | — | 14566 | 14923 | 357 |
| piVar37 | (register, 0x4078, 8) | ? | — | 9988 | 14926 | 4938 |
| piVar37 | (register, 0x4078, 8) | ? | — | 9988 | 14316 | 4328 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 3165 | 14808 | 11643 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 4465 | 14811 | 10346 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 10332 | 14809 | 4477 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 2868 | 14500 | 11632 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 10322 | 14553 | 4231 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 10321 | 14553 | 4232 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 2711 | 14360 | 11649 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 10310 | 14566 | 4256 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 10310 | 14532 | 4222 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 10299 | 10310 | 11 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 10298 | 10311 | 13 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 10296 | 10299 | 3 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 10295 | 10298 | 3 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 1731 | 14427 | 12696 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 628 | 14407 | 13779 |
| piVar37 | (register, 0x40a0, 8) | ? | — | 306 | 14532 | 14226 |
| piVar30 | (unique, 0x10001129, 8) | ? | — | 9781 | 14786 | 5005 |
| piVar30 | (unique, 0x100011a1, 8) | ? | — | 10001 | 14801 | 4800 |
| piVar30 | (unique, 0x10001511, 8) | ? | — | 9990 | 14926 | 4936 |
| piVar30 | (register, 0x4050, 8) | ? | — | 304 | 873 | 569 |
| piVar30 | (register, 0x4058, 8) | ? | — | 9782 | 14911 | 5129 |
| piVar30 | (register, 0x4058, 8) | ? | — | 9781 | 14910 | 5129 |
| piVar30 | (register, 0x4058, 8) | ? | — | 9781 | 14289 | 4508 |
| piVar30 | (register, 0x4078, 8) | ? | — | 9990 | 14803 | 4813 |
| piVar30 | (register, 0x4078, 8) | ? | — | 3271 | 14794 | 11523 |
| piVar30 | (register, 0x4078, 8) | ? | — | 10001 | 14310 | 4309 |
| ppiVar31 | (unique, 0x23700, 8) | ? | — | 9793 | 14607 | 4814 |
| ppiVar31 | (register, 0x4058, 8) | ? | — | 306 | 9793 | 9487 |
| ppiVar31 | (register, 0x4058, 8) | ? | — | 9793 | 14966 | 5173 |
| uVar32 | (register, 0x4058, 8) | ? | — | 9689 | 9778 | 89 |
| uVar32 | (register, 0x4058, 8) | ? | — | 1258 | 9778 | 8520 |
| uVar32 | (register, 0x4058, 8) | ? | — | 1335 | 9778 | 8443 |
| ppiVar33 | (unique, 0x23700, 8) | ? | — | 9872 | 14608 | 4736 |
| ppiVar33 | (register, 0x4060, 8) | ? | — | 304 | 9872 | 9568 |
| ppiVar33 | (register, 0x4060, 8) | ? | — | 9872 | 14967 | 5095 |
| pdVar42 | (unique, 0x22800, 8) | ? | — | 795 | 14436 | 13641 |
| pdVar42 | (unique, 0x22800, 8) | ? | — | 734 | 14413 | 13679 |
| pdVar42 | (unique, 0x23700, 8) | ? | — | 10680 | 14449 | 3769 |
| pdVar42 | (unique, 0x23700, 8) | ? | — | 10688 | 14299 | 3611 |
| pdVar42 | (unique, 0x24100, 8) | ? | — | 10686 | 14633 | 3947 |
| pdVar42 | (unique, 0x24100, 8) | ? | — | 10661 | 14436 | 3775 |
| pdVar42 | (unique, 0x24100, 8) | ? | — | 10668 | 14413 | 3745 |
| pdVar42 | (unique, 0x24100, 8) | ? | — | 10668 | 14628 | 3960 |
| pdVar42 | (unique, 0x24100, 8) | ? | — | 10674 | 14624 | 3950 |
| pdVar42 | (unique, 0x24100, 8) | ? | — | 10682 | 14384 | 3702 |
| pdVar42 | (unique, 0x24100, 8) | ? | — | 10691 | 14615 | 3924 |
| pdVar42 | (unique, 0x100003d1, 8) | ? | — | 3521 | 14033 | 10512 |
| pdVar42 | (unique, 0x10000c88, 8) | ? | — | 10688 | 14505 | 3817 |
| pdVar42 | (unique, 0x10000d33, 8) | ? | — | 10682 | 14537 | 3855 |
| pdVar42 | (unique, 0x10000d90, 8) | ? | — | 2099 | 14555 | 12456 |
| pdVar42 | (unique, 0x10000dcd, 8) | ? | — | 10680 | 14567 | 3887 |
| pdVar42 | (unique, 0x10001221, 8) | ? | — | 10679 | 14817 | 4138 |
| pdVar42 | (unique, 0x10001229, 8) | ? | — | 10679 | 14818 | 4139 |
| pdVar42 | (unique, 0x10001231, 8) | ? | — | 10690 | 14819 | 4129 |
| pdVar42 | (unique, 0x10001239, 8) | ? | — | 10690 | 14820 | 4130 |
| pdVar42 | (unique, 0x10001471, 8) | ? | — | 14033 | 14904 | 871 |
| pdVar42 | (unique, 0x10001479, 8) | ? | — | 14033 | 14905 | 872 |
| pdVar42 | (unique, 0x10001521, 8) | ? | — | 14505 | 14928 | 423 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 10692 | 14555 | 3863 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 10691 | 14555 | 3864 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 1061 | 14995 | 13934 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 10686 | 14819 | 4133 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 10683 | 10692 | 9 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 10676 | 14567 | 3891 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 10676 | 14537 | 3861 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 10675 | 10690 | 15 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 10662 | 10676 | 14 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 1613 | 10665 | 9052 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 10662 | 10677 | 15 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 703 | 14412 | 13709 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 10661 | 10677 | 16 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 764 | 14432 | 13668 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 10664 | 14816 | 4152 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 3203 | 14813 | 11610 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 1488 | 10685 | 9197 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 1416 | 14449 | 13033 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 10680 | 10686 | 6 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 3903 | 14299 | 10396 |
| pdVar42 | (register, 0x40c0, 8) | ? | — | 10688 | 14817 | 4129 |
| puVar43 | (unique, 0x10001261, 8) | ? | — | 10732 | 14825 | 4093 |
| puVar43 | (unique, 0x10001279, 8) | ? | — | 10748 | 14828 | 4080 |
| puVar43 | (unique, 0x10001529, 8) | ? | — | 10722 | 14929 | 4207 |
| puVar43 | (register, 0x40c8, 8) | ? | — | 10749 | 14915 | 4166 |
| puVar43 | (register, 0x40c8, 8) | ? | — | 10748 | 14914 | 4166 |
| puVar43 | (register, 0x40c8, 8) | ? | — | 4479 | 10749 | 6270 |
| puVar43 | (register, 0x40c8, 8) | ? | — | 10722 | 14827 | 4105 |
| puVar43 | (register, 0x40c8, 8) | ? | — | 3274 | 14821 | 11547 |
| puVar43 | (register, 0x40c8, 8) | ? | — | 3179 | 10732 | 7553 |
| iVar44 | (unique, 0x26500, 4) | ? | — | 2109 | 2136 | 27 |
| iVar44 | (unique, 0x48c00, 4) | ? | — | 2704 | 2729 | 25 |
| iVar44 | (unique, 0x48c00, 4) | ? | — | 621 | 646 | 25 |
| iVar44 | (unique, 0x4f200, 4) | ? | — | 2623 | 2660 | 37 |
| iVar44 | (unique, 0x4f200, 4) | ? | — | 2424 | 2461 | 37 |
| iVar44 | (unique, 0x100003dd, 4) | ? | — | 12378 | 14035 | 1657 |
| iVar44 | (unique, 0x10000ca4, 4) | ? | — | 13943 | 14510 | 567 |
| iVar44 | (unique, 0x10000cfa, 4) | ? | — | 13948 | 14896 | 948 |
| iVar44 | (unique, 0x10001441, 4) | ? | — | 13941 | 14892 | 951 |
| iVar44 | (unique, 0x10001445, 4) | ? | — | 13942 | 14893 | 951 |
| iVar44 | (unique, 0x10001449, 4) | ? | — | 13947 | 14894 | 947 |
| iVar44 | (unique, 0x1000144d, 4) | ? | — | 13947 | 14895 | 948 |
| iVar44 | (unique, 0x10001451, 4) | ? | — | 13951 | 14896 | 945 |
| iVar44 | (unique, 0x10001455, 4) | ? | — | 13951 | 14897 | 946 |
| iVar44 | (unique, 0x10001459, 4) | ? | — | 13952 | 14898 | 946 |
| iVar44 | (unique, 0x1000145d, 4) | ? | — | 13952 | 14899 | 947 |
| iVar44 | (unique, 0x10001461, 4) | ? | — | 13959 | 14900 | 941 |
| iVar44 | (unique, 0x10001465, 4) | ? | — | 13959 | 14901 | 942 |
| iVar44 | (unique, 0x10001469, 4) | ? | — | 13959 | 14902 | 943 |
| iVar44 | (unique, 0x1000146d, 4) | ? | — | 13959 | 14903 | 944 |
| iVar44 | (unique, 0x100014cd, 4) | ? | — | 14527 | 14916 | 389 |
| iVar44 | (register, 0x40b8, 4) | ? | — | 854 | 12238 | 11384 |
| iVar44 | (register, 0x40b8, 4) | ? | — | 12235 | 12238 | 3 |
| iVar44 | (register, 0x40b8, 4) | ? | — | 12238 | 12352 | 114 |
| iVar44 | (register, 0x40b8, 4) | ? | — | 12237 | 12238 | 1 |
| iVar44 | (register, 0x40b8, 4) | ? | — | 12352 | 14018 | 1666 |
| iVar44 | (register, 0x40b8, 4) | ? | — | 12351 | 12352 | 1 |
| iVar44 | (register, 0x40b8, 4) | ? | — | 1824 | 14018 | 12194 |
| iVar44 | (register, 0x40b8, 4) | ? | — | 1543 | 14018 | 12475 |
| iVar44 | (register, 0x40d8, 4) | ? | — | 13952 | 14900 | 948 |
| iVar44 | (register, 0x40d8, 4) | ? | — | 13946 | 14035 | 89 |
| iVar44 | (register, 0x40d8, 4) | ? | — | 3375 | 11999 | 8624 |
| iVar44 | (register, 0x40d8, 4) | ? | — | 11999 | 14510 | 2511 |
| iVar44 | (register, 0x40d8, 4) | ? | — | 11999 | 12378 | 379 |
| iVar44 | (register, 0x40d8, 4) | ? | — | 11999 | 13959 | 1960 |
| iVar44 | (register, 0x40d8, 4) | ? | — | 12378 | 14894 | 2516 |
| iVar44 | (register, 0x40d8, 4) | ? | — | 13942 | 13963 | 21 |
| iVar44 | (register, 0x40d8, 4) | ? | — | 13941 | 13942 | 1 |
| iVar44 | (register, 0x40d8, 4) | ? | — | 13941 | 13963 | 22 |
| iVar44 | (register, 0x40d8, 4) | ? | — | 13946 | 14898 | 952 |
| iVar44 | (register, 0x40d8, 4) | ? | — | 13948 | 14035 | 87 |
| iVar44 | (register, 0x40d8, 4) | ? | — | 13947 | 14527 | 580 |
| iVar44 | (register, 0x40d8, 4) | ? | — | 13961 | 14510 | 549 |
| local_8c | (unique, 0x48f00, 4) | ? | — | 158 | 14937 | 14779 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| xr | double[18] * | 1 |
| scf | int * | 19 |
| gr_info | gr_info_s * | 1 |
| sfreq | int | 1 |
| part2bits | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar14 | uint | (register, 0x4000, 4) |
| uVar14 | uint | (register, 0x4000, 4) |
| uVar14 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar18 | (unique, 0x1000030a, 4) | 0x3da620 | INT_ADD@0x3da628 |
| uVar18 | (unique, 0x10000312, 4) | 0x3da708 | INT_ADD@0x3da710 |
| uVar18 | (register, 0x4018, 4) | 0x3da51c | INT_AND@0x3da530, INT_SUB@0x3da538 |
| pdVar19 | (register, 0x4018, 8) | 0x3db2b4 | CALL@0x3db2b8 |
| pdVar19 | (register, 0x4048, 8) | 0x3da928 | COPY@0x3da930 |
| pdVar19 | (register, 0x40c0, 8) | 0x3daa8c | COPY@0x3daabc |
| pdVar19 | (register, 0x40c0, 8) | 0x3daa08 | COPY@0x3daa0c |
| pdVar19 | (register, 0x40c0, 8) | 0x3daa1c | COPY@0x3daa2c, MULTIEQUAL@0x3daa8c, MULTIEQUAL@0x3daa8c |
| uVar21 | (register, 0x4028, 4) | 0x3da620 | INT_AND@0x3da634, INT_SUB@0x3da63c |
| uVar21 | (register, 0x4030, 4) | 0x3da708 | INT_AND@0x3da71c, INT_SUB@0x3da724 |
| uVar14 | (unique, 0x100002fa, 4) | 0x3da51c | INT_ADD@0x3da524 |
| uVar14 | (register, 0x4000, 4) | 0x3da5ac | CAST@0x3da5b4, INT_AND@0x3da698, INT_AND@0x3da6a4 |
| uVar14 | (register, 0x4000, 4) | 0x3da58c | SUBPIECE@0x3da590 |
| uVar14 | (register, 0x4060, 4) | 0x3da804 | INT_AND@0x3da818, INT_SUB@0x3da820 |
| psVar15 | (register, 0x4008, 8) | 0x3da58c | PTRADD@0x3da58c |
| psVar15 | (register, 0x4018, 8) | 0x3dac80 | PTRADD@0x3dac80 |
| uVar16 | (unique, 0x1000032f, 4) | 0x3dabe8 | INT_ADD@0x3dabf0 |
| uVar16 | (register, 0x4010, 4) | 0x3daca0 | CAST@0x3daca8, INT_AND@0x3dad94, INT_AND@0x3dada4 |
| uVar16 | (register, 0x4010, 4) | 0x3dac80 | SUBPIECE@0x3dac84 |
| uVar16 | (register, 0x4060, 4) | 0x3daf14 | INT_AND@0x3daf28, INT_SUB@0x3daf30 |
| pbVar17 | (register, 0x4010, 8) | 0x3da51c | PTRADD@0x3da510, LOAD@0x3da520 |
| pbVar17 | (register, 0x4020, 8) | 0x3da620 | PTRADD@0x3da614, LOAD@0x3da624 |
| pbVar17 | (register, 0x4020, 8) | 0x3dabe8 | PTRADD@0x3dabdc, LOAD@0x3dabec |
| pbVar17 | (register, 0x4028, 8) | 0x3da708 | PTRADD@0x3da6fc, LOAD@0x3da70c |
| pbVar17 | (register, 0x4030, 8) | 0x3dad1c | PTRADD@0x3dad10, LOAD@0x3dad20 |
| pbVar17 | (register, 0x4058, 8) | 0x3da804 | PTRADD@0x3da7f8, LOAD@0x3da808 |
| pbVar17 | (register, 0x4058, 8) | 0x3daf14 | PTRADD@0x3daf08, LOAD@0x3daf18 |
| pbVar17 | (register, 0x40c0, 8) | 0x3dae14 | PTRADD@0x3dae08, LOAD@0x3dae18 |
| iVar26 | (unique, 0x1000011a, 4) | 0x3da7d4 | INT_ADD@0x3daa1c |
| iVar26 | (unique, 0x10000236, 4) | 0x3daee4 | INT_ADD@0x3db100 |
| iVar26 | (register, 0x4010, 4) | 0x3db20c | CALL@0x3db214 |
| iVar26 | (register, 0x4010, 4) | 0x3db2b4 | CALL@0x3db2b8 |
| iVar26 | (register, 0x4040, 4) | 0x3db494 | INT_NOTEQUAL@0x3db49c |
| iVar26 | (register, 0x4040, 4) | 0x3db1c4 | MULTIEQUAL@0x3db494 |
| iVar26 | (register, 0x4040, 4) | 0x3daa84 | MULTIEQUAL@0x3db494 |
| iVar26 | (register, 0x4060, 4) | 0x3db428 | INT_ADD@0x3db42c |
| uVar27 | (unique, 0x10000347, 4) | 0x3daf14 | INT_ADD@0x3daf1c |
| uVar27 | (unique, 0x10000d63, 4) | 0x3dab90 | INT_NOTEQUAL@0x3dab90, MULTIEQUAL@0x3dabc0 |
| uVar27 | (register, 0x4040, 4) | 0x3dabc0 | INT_SUB@0x3dae84 |
| uVar27 | (register, 0x4040, 4) | 0x3daf6c | INT_RIGHT@0x3dafc8, INT_RIGHT@0x3db010, INT_RIGHT@0x3db0a0, INT_AND@0x3db0e0 |
| uVar27 | (register, 0x4040, 4) | 0x3daf4c | SUBPIECE@0x3daf50 |
| puVar28 | (unique, 0x10000c6f, 8) | 0x3da4cc | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| puVar28 | (unique, 0x10000cc1, 8) | 0x3da584 | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| puVar28 | (register, 0x4040, 8) | 0x3db428 | PTRADD@0x3db438 |
| puVar28 | (register, 0x40c8, 8) | 0x3da7d4 | COPY@0x3da868, PTRADD@0x3da878, LOAD@0x3da878 |
| puVar28 | (register, 0x40c8, 8) | 0x3da4f4 | PTRADD@0x3da564, LOAD@0x3da564, COPY@0x3da4fc |
| puVar28 | (register, 0x40c8, 8) | 0x3da788 | MULTIEQUAL@0x3da4cc, COPY@0x3da7d0 |
| puVar28 | (register, 0x40c8, 8) | 0x3da910 | COPY@0x3da91c |
| psVar29 | (unique, 0x3b500, 8) | 0x3da848 | MULTIEQUAL@0x3da83c, LOAD@0x3da84c |
| psVar29 | (unique, 0x3b500, 8) | 0x3daf58 | MULTIEQUAL@0x3daf4c, LOAD@0x3daf5c |
| psVar29 | (register, 0x4048, 8) | 0x3da83c | PTRADD@0x3da83c |
| psVar29 | (register, 0x4048, 8) | 0x3daf4c | PTRADD@0x3daf4c |
| uVar22 | (unique, 0x1000033f, 4) | 0x3dad1c | INT_ADD@0x3dad24 |
| uVar22 | (unique, 0x10000343, 4) | 0x3dae14 | INT_ADD@0x3dae1c |
| uVar22 | (register, 0x4028, 4) | 0x3dabe8 | INT_AND@0x3dabfc, INT_SUB@0x3dac04 |
| iVar23 | (unique, 0x10000c5f, 4) | 0x3da4cc | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| iVar23 | (unique, 0x10000cd5, 4) | 0x3da584 | INT_ADD@0x3da60c, MULTIEQUAL@0x3da654, MULTIEQUAL@0x3da688, MULTIEQUAL@0x3da68c |
| iVar23 | (unique, 0x10000d0a, 4) | 0x3dab90 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| iVar23 | (unique, 0x10000da4, 4) | 0x3dac78 | INT_ADD@0x3dad08, MULTIEQUAL@0x3dad54, MULTIEQUAL@0x3dad88, MULTIEQUAL@0x3dad88 |
| iVar23 | (register, 0x4038, 4) | 0x3da740 | MULTIEQUAL@0x3da774 |
| iVar23 | (register, 0x4038, 4) | 0x3da4f4 | INT_ADD@0x3da508, MULTIEQUAL@0x3da584 |
| iVar23 | (register, 0x4038, 4) | 0x3dabc0 | INT_ADD@0x3dabd4, MULTIEQUAL@0x3dac78 |
| iVar23 | (register, 0x4038, 4) | 0x3da7d4 | INT_ADD@0x3da7f0, MULTIEQUAL@0x3da834 |
| iVar23 | (register, 0x4038, 4) | 0x3db358 | INT_ADD@0x3db360, INT_ADD@0x3db414 |
| iVar23 | (register, 0x4038, 4) | 0x3db494 | MULTIEQUAL@0x3db358 |
| iVar23 | (register, 0x4038, 4) | 0x3daee4 | INT_ADD@0x3daf00, MULTIEQUAL@0x3daf44 |
| iVar23 | (register, 0x4038, 4) | 0x3db1cc | MULTIEQUAL@0x3db358 |
| iVar23 | (register, 0x4038, 4) | 0x3dae90 | MULTIEQUAL@0x3dab90, INT_ADD@0x3daea0, MULTIEQUAL@0x3daee4, MULTIEQUAL@0x3db1cc, MULTIE... |
| iVar23 | (register, 0x4038, 4) | 0x3dae80 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| iVar23 | (register, 0x4038, 4) | 0x3daf44 | MULTIEQUAL@0x3daee4, INT_ADD@0x3daf6c, INT_2COMP@0x3dafd4, INT_ADD@0x3db028, INT_ADD@0x... |
| iVar23 | (register, 0x4038, 4) | 0x3da834 | MULTIEQUAL@0x3da7d4, INT_ADD@0x3da85c, INT_2COMP@0x3da8a4, INT_ADD@0x3da990, INT_ADD@0x... |
| iVar23 | (register, 0x4038, 4) | 0x3daa8c | MULTIEQUAL@0x3db358 |
| iVar23 | (register, 0x4038, 4) | 0x3da788 | MULTIEQUAL@0x3da4cc, INT_ADD@0x3da798, MULTIEQUAL@0x3da7d4, MULTIEQUAL@0x3daa8c, MULTIE... |
| iVar23 | (register, 0x4038, 4) | 0x3da778 | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| iVar23 | (register, 0x4038, 4) | 0x3dad88 | INT_ADD@0x3dae00, MULTIEQUAL@0x3dae4c, MULTIEQUAL@0x3dae80, MULTIEQUAL@0x3dae80 |
| iVar23 | (register, 0x4038, 4) | 0x3dae4c | MULTIEQUAL@0x3dae80 |
| iVar23 | (register, 0x4038, 4) | 0x3dad54 | MULTIEQUAL@0x3dad88 |
| iVar23 | (register, 0x4038, 4) | 0x3da774 | MULTIEQUAL@0x3da778 |
| iVar23 | (register, 0x4038, 4) | 0x3da68c | INT_ADD@0x3da6f4, MULTIEQUAL@0x3da740, MULTIEQUAL@0x3da774, MULTIEQUAL@0x3da778 |
| iVar23 | (register, 0x4038, 4) | 0x3da688 | MULTIEQUAL@0x3da68c |
| iVar23 | (register, 0x4038, 4) | 0x3da654 | MULTIEQUAL@0x3da688 |
| uVar24 | (register, 0x4038, 4) | 0x3dad1c | INT_AND@0x3dad30, INT_SUB@0x3dad38 |
| uVar24 | (register, 0x40f0, 4) | 0x3dae14 | INT_AND@0x3dae28, INT_SUB@0x3dae30 |
| uVar25 | (unique, 0x1000031a, 4) | 0x3da804 | INT_ADD@0x3da80c |
| uVar25 | (unique, 0x10000ca0, 4) | 0x3da4cc | INT_NOTEQUAL@0x3da4cc, MULTIEQUAL@0x3da4f4 |
| uVar25 | (unique, 0x10000d47, 4) | 0x3dab90 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| uVar25 | (unique, 0x10000db0, 4) | 0x3dac78 | MULTIEQUAL@0x3dabc0, STORE@0x3dacc8, STORE@0x3dacf8, STORE@0x3dadbc, STORE@0x3dadec, MU... |
| uVar25 | (register, 0x4040, 4) | 0x3da4f4 | INT_SUB@0x3da77c |
| uVar25 | (register, 0x4040, 4) | 0x3da85c | INT_RIGHT@0x3da898, INT_RIGHT@0x3da8e0, INT_RIGHT@0x3da91c, INT_AND@0x3da9f8 |
| uVar25 | (register, 0x4040, 4) | 0x3da83c | SUBPIECE@0x3da840 |
| uVar25 | (register, 0x40a8, 4) | 0x3dabcc | MULTIEQUAL@0x3dac78 |
| uVar25 | (register, 0x40a8, 4) | 0x3dac74 | MULTIEQUAL@0x3dac78 |
| uVar25 | (register, 0x40a8, 4) | 0x3dabc0 | MULTIEQUAL@0x3dabcc, MULTIEQUAL@0x3dac74 |
| uVar25 | (register, 0x40a8, 4) | 0x3db094 | STORE@0x3db0b4, STORE@0x3db180, MULTIEQUAL@0x3db100, MULTIEQUAL@0x3db100, MULTIEQUAL@0x... |
| uVar25 | (register, 0x40a8, 4) | 0x3dafbc | STORE@0x3daff4, STORE@0x3db030, MULTIEQUAL@0x3db094, MULTIEQUAL@0x3db100 |
| uVar25 | (register, 0x40a8, 4) | 0x3daee4 | MULTIEQUAL@0x3dafbc |
| uVar25 | (register, 0x40a8, 4) | 0x3dae90 | MULTIEQUAL@0x3dab90, MULTIEQUAL@0x3daee4 |
| uVar25 | (register, 0x40a8, 4) | 0x3db100 | MULTIEQUAL@0x3daee4 |
| piVar34 | (register, 0x4070, 8) | 0x3dabcc | COPY@0x3dac20 |
| piVar34 | (register, 0x4070, 8) | 0x3dac74 | COPY@0x3dac78 |
| piVar34 | (register, 0x4078, 8) | 0x3db100 | COPY@0x3db110 |
| piVar34 | (register, 0x4078, 8) | 0x3dafbc | PTRADD@0x3db078, LOAD@0x3db078, COPY@0x3db024, MULTIEQUAL@0x3db100 |
| piVar34 | (register, 0x40a0, 8) | 0x3da500 | COPY@0x3da550 |
| piVar34 | (register, 0x40a0, 8) | 0x3da580 | COPY@0x3da584 |
| piVar34 | (register, 0x40a0, 8) | 0x3daa1c | COPY@0x3daa2c |
| piVar34 | (register, 0x40a0, 8) | 0x3da88c | COPY@0x3da9bc, PTRADD@0x3da8f0, LOAD@0x3da8f0, PTRADD@0x3da8f0, MULTIEQUAL@0x3daa1c |
| piVar35 | (register, 0x4078, 8) | 0x3db094 | COPY@0x3db0a0 |
| piVar35 | (register, 0x40a0, 8) | 0x3da910 | COPY@0x3da91c |
| uVar36 | (unique, 0x3cc00, 4) | 0x3db408 | INT_ADD@0x3db40c |
| uVar36 | (unique, 0x1000030e, 4) | 0x3da688 | INT_LEFT@0x3da5d8 |
| uVar36 | (unique, 0x10000316, 4) | 0x3da774 | INT_LEFT@0x3da6c0 |
| uVar36 | (unique, 0x10000c63, 4) | 0x3da4cc | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| uVar36 | (unique, 0x10000cd9, 4) | 0x3da584 | MULTIEQUAL@0x3da58c, MULTIEQUAL@0x3da5ac |
| uVar36 | (unique, 0x10000cf5, 4) | 0x3da9bc | CAST@0x3da9d4, INT_LEFT@0x3da9e4, MULTIEQUAL@0x3da9ec, MULTIEQUAL@0x3daa1c |
| uVar36 | (unique, 0x10000d0e, 4) | 0x3dab90 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| uVar36 | (unique, 0x10000da8, 4) | 0x3dac78 | MULTIEQUAL@0x3dac80, MULTIEQUAL@0x3daca0 |
| uVar36 | (register, 0x4098, 4) | 0x3dae14 | INT_OR@0x3dae2c |
| uVar36 | (register, 0x4098, 4) | 0x3dae4c | INT_RIGHT@0x3dae50, INT_LEFT@0x3dae5c |
| uVar36 | (register, 0x4098, 4) | 0x3dabe8 | INT_OR@0x3dac00 |
| uVar36 | (register, 0x4098, 4) | 0x3dabc0 | MULTIEQUAL@0x3dabe8, MULTIEQUAL@0x3dac78 |
| uVar36 | (register, 0x4098, 4) | 0x3db1a0 | MULTIEQUAL@0x3db100 |
| uVar36 | (register, 0x4098, 4) | 0x3db0d4 | CAST@0x3db18c, INT_LEFT@0x3db19c, MULTIEQUAL@0x3db1a0, MULTIEQUAL@0x3db100 |
| uVar36 | (register, 0x4098, 4) | 0x3db094 | CAST@0x3db0c0, INT_LEFT@0x3db0d0, MULTIEQUAL@0x3db0d4, MULTIEQUAL@0x3db100 |
| uVar36 | (register, 0x4098, 4) | 0x3db054 | MULTIEQUAL@0x3db094 |
| uVar36 | (register, 0x4098, 4) | 0x3db01c | MULTIEQUAL@0x3db094 |
| uVar36 | (register, 0x4098, 4) | 0x3db004 | CAST@0x3db03c, INT_LEFT@0x3db04c, MULTIEQUAL@0x3db054, MULTIEQUAL@0x3db01c, MULTIEQUAL@... |
| uVar36 | (register, 0x4098, 4) | 0x3daf6c | CAST@0x3dafec, INT_LEFT@0x3db000, MULTIEQUAL@0x3db004 |
| uVar36 | (register, 0x4098, 4) | 0x3daf4c | CAST@0x3daf54, INT_LEFT@0x3daf64 |
| uVar36 | (register, 0x4098, 4) | 0x3daf14 | INT_OR@0x3daf2c |
| uVar36 | (register, 0x4098, 4) | 0x3daf44 | MULTIEQUAL@0x3daf4c, MULTIEQUAL@0x3daf6c |
| uVar36 | (register, 0x4098, 4) | 0x3daee4 | MULTIEQUAL@0x3daf14, MULTIEQUAL@0x3daf44 |
| uVar36 | (register, 0x4098, 4) | 0x3dae90 | MULTIEQUAL@0x3dab90, MULTIEQUAL@0x3daee4 |
| uVar36 | (register, 0x4098, 4) | 0x3dae80 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| uVar36 | (register, 0x4098, 4) | 0x3db100 | MULTIEQUAL@0x3daee4 |
| uVar36 | (register, 0x4098, 4) | 0x3dad88 | CAST@0x3dadb8, INT_LEFT@0x3dadd4, MULTIEQUAL@0x3dae14, MULTIEQUAL@0x3dae4c, MULTIEQUAL@... |
| uVar36 | (register, 0x4098, 4) | 0x3dac80 | CAST@0x3dac88, INT_LEFT@0x3dac98 |
| uVar36 | (register, 0x4098, 4) | 0x3dad1c | INT_OR@0x3dad34 |
| uVar36 | (register, 0x4098, 4) | 0x3dad54 | INT_RIGHT@0x3dad58, INT_LEFT@0x3dad64 |
| uVar36 | (register, 0x4098, 4) | 0x3daca0 | CAST@0x3dacc4, INT_LEFT@0x3dace0, MULTIEQUAL@0x3dad1c, MULTIEQUAL@0x3dad54, MULTIEQUAL@... |
| uVar36 | (register, 0x4098, 4) | 0x3da708 | INT_OR@0x3da720 |
| uVar36 | (register, 0x4098, 4) | 0x3da740 | INT_RIGHT@0x3da744, INT_LEFT@0x3da750 |
| uVar36 | (register, 0x4098, 4) | 0x3da51c | INT_OR@0x3da534 |
| uVar36 | (register, 0x4098, 4) | 0x3da4f4 | MULTIEQUAL@0x3da51c, MULTIEQUAL@0x3da584 |
| uVar36 | (register, 0x4098, 4) | 0x3da8d4 | CAST@0x3da9a0, INT_LEFT@0x3da9b0, MULTIEQUAL@0x3da9bc, MULTIEQUAL@0x3daa1c |
| uVar36 | (register, 0x4098, 4) | 0x3da85c | CAST@0x3da8bc, INT_LEFT@0x3da8cc, MULTIEQUAL@0x3da8d4 |
| uVar36 | (register, 0x4098, 4) | 0x3da83c | CAST@0x3da844, INT_LEFT@0x3da854 |
| uVar36 | (register, 0x4098, 4) | 0x3da804 | INT_OR@0x3da81c |
| uVar36 | (register, 0x4098, 4) | 0x3da834 | MULTIEQUAL@0x3da83c, MULTIEQUAL@0x3da85c |
| uVar36 | (register, 0x4098, 4) | 0x3da7d4 | MULTIEQUAL@0x3da804, MULTIEQUAL@0x3da834 |
| uVar36 | (register, 0x4098, 4) | 0x3da788 | MULTIEQUAL@0x3da4cc, MULTIEQUAL@0x3da7d4 |
| uVar36 | (register, 0x4098, 4) | 0x3da778 | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| uVar36 | (register, 0x4098, 4) | 0x3daa1c | MULTIEQUAL@0x3da7d4 |
| uVar36 | (register, 0x4098, 4) | 0x3daa5c | MULTIEQUAL@0x3daa1c |
| uVar36 | (register, 0x4098, 4) | 0x3da9ec | CAST@0x3daa44, INT_LEFT@0x3daa54, MULTIEQUAL@0x3daa5c, MULTIEQUAL@0x3daa1c |
| uVar36 | (register, 0x4098, 4) | 0x3da68c | CAST@0x3da6b8, MULTIEQUAL@0x3da708, MULTIEQUAL@0x3da740, MULTIEQUAL@0x3da774, MULTIEQUA... |
| uVar36 | (register, 0x4098, 4) | 0x3da58c | CAST@0x3da594, INT_LEFT@0x3da5a4 |
| uVar36 | (register, 0x4098, 4) | 0x3da620 | INT_OR@0x3da638 |
| uVar36 | (register, 0x4098, 4) | 0x3da654 | INT_RIGHT@0x3da658, INT_LEFT@0x3da664 |
| uVar36 | (register, 0x4098, 4) | 0x3da5ac | CAST@0x3da5d0, MULTIEQUAL@0x3da620, MULTIEQUAL@0x3da654, MULTIEQUAL@0x3da688, MULTIEQUA... |
| piVar37 | (unique, 0x3b500, 8) | 0x3db34c | LOAD@0x3db350 |
| piVar37 | (unique, 0x10000c67, 8) | 0x3da4cc | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| piVar37 | (unique, 0x10000cb9, 8) | 0x3da584 | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| piVar37 | (unique, 0x10000d12, 8) | 0x3dab90 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| piVar37 | (unique, 0x10000d80, 8) | 0x3dac78 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| piVar37 | (unique, 0x10000dc5, 8) | 0x3db1e0 | INT_LESSEQUAL@0x3db294, PTRADD@0x3db254, PTRADD@0x3db254, PTRADD@0x3db264, LOAD@0x3db264 |
| piVar37 | (register, 0x4078, 8) | 0x3da910 | COPY@0x3da91c |
| piVar37 | (register, 0x40a0, 8) | 0x3da7d4 | COPY@0x3da868, PTRADD@0x3da86c, LOAD@0x3da86c, PTRADD@0x3da86c |
| piVar37 | (register, 0x40a0, 8) | 0x3da4f4 | PTRADD@0x3da558, LOAD@0x3da558, PTRADD@0x3da558, COPY@0x3da4fc |
| piVar37 | (register, 0x40a0, 8) | 0x3da788 | MULTIEQUAL@0x3da4cc, COPY@0x3da7d0 |
| piVar37 | (register, 0x40a0, 8) | 0x3dabcc | MULTIEQUAL@0x3dac78 |
| piVar37 | (register, 0x40a0, 8) | 0x3dac74 | MULTIEQUAL@0x3dac78 |
| piVar37 | (register, 0x40a0, 8) | 0x3dabc0 | PTRADD@0x3dac28, PTRADD@0x3dac28, LOAD@0x3dac30, PTRADD@0x3dac34, PTRADD@0x3dac58, MULT... |
| piVar37 | (register, 0x40a0, 8) | 0x3db1cc | MULTIEQUAL@0x3db1e0 |
| piVar37 | (register, 0x40a0, 8) | 0x3dae90 | MULTIEQUAL@0x3dab90, MULTIEQUAL@0x3daee4, MULTIEQUAL@0x3db1cc, MULTIEQUAL@0x3db1cc |
| piVar37 | (register, 0x40a0, 8) | 0x3db1c4 | MULTIEQUAL@0x3db1cc |
| piVar37 | (register, 0x40a0, 8) | 0x3db100 | MULTIEQUAL@0x3daee4, MULTIEQUAL@0x3db1cc, MULTIEQUAL@0x3db1cc |
| piVar37 | (register, 0x40a0, 8) | 0x3db0ec | MULTIEQUAL@0x3db1c4 |
| piVar37 | (register, 0x40a0, 8) | 0x3db094 | MULTIEQUAL@0x3db0ec, MULTIEQUAL@0x3db0ec, MULTIEQUAL@0x3db100, MULTIEQUAL@0x3db100, MUL... |
| piVar37 | (register, 0x40a0, 8) | 0x3dafbc | PTRADD@0x3db054, PTRADD@0x3db054, LOAD@0x3db05c, PTRADD@0x3db060, PTRADD@0x3db084, MULT... |
| piVar37 | (register, 0x40a0, 8) | 0x3daee4 | PTRADD@0x3daf7c, PTRADD@0x3daf7c, LOAD@0x3daf84, PTRADD@0x3daf88, PTRADD@0x3dafac, MULT... |
| piVar30 | (register, 0x4058, 8) | 0x3da500 | COPY@0x3da550 |
| piVar30 | (register, 0x4058, 8) | 0x3da580 | COPY@0x3da584 |
| piVar30 | (register, 0x4078, 8) | 0x3daa1c | COPY@0x3daa2c |
| piVar30 | (register, 0x4078, 8) | 0x3da88c | COPY@0x3da9bc, PTRADD@0x3da8f8, LOAD@0x3da8f8, MULTIEQUAL@0x3daa1c |
| ppiVar31 | (register, 0x4058, 8) | 0x3dab38 | LOAD@0x3dab40 |
| uVar32 | (register, 0x4058, 8) | 0x3db428 | SUBPIECE@0x3db428 |
| ppiVar33 | (register, 0x4060, 8) | 0x3dab38 | LOAD@0x3dab3c |
| pdVar42 | (unique, 0x100003d1, 8) | 0x3da930 | CALL@0x3da954, MULTIEQUAL@0x3daa84 |
| pdVar42 | (unique, 0x10000c88, 8) | 0x3da4cc | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| pdVar42 | (unique, 0x10000d33, 8) | 0x3dab90 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| pdVar42 | (unique, 0x10000d90, 8) | 0x3dac78 | INT_LESSEQUAL@0x3daca0, STORE@0x3dace8, STORE@0x3dacdc, STORE@0x3dad80, PTRADD@0x3dad88... |
| pdVar42 | (unique, 0x10000dcd, 8) | 0x3db1e0 | MULTIEQUAL@0x3db274, MULTIEQUAL@0x3db294 |
| pdVar42 | (register, 0x40c0, 8) | 0x3dabcc | MULTIEQUAL@0x3dac78 |
| pdVar42 | (register, 0x40c0, 8) | 0x3dac74 | MULTIEQUAL@0x3dac78 |
| pdVar42 | (register, 0x40c0, 8) | 0x3db358 | INT_LESS@0x3db364, CAST@0x3db394, CALL@0x3db3a8 |
| pdVar42 | (register, 0x40c0, 8) | 0x3db2c4 | COPY@0x3db354 |
| pdVar42 | (register, 0x40c0, 8) | 0x3dabc0 | MULTIEQUAL@0x3dabcc, MULTIEQUAL@0x3dac74 |
| pdVar42 | (register, 0x40c0, 8) | 0x3db1cc | MULTIEQUAL@0x3db1e0, MULTIEQUAL@0x3db2c4 |
| pdVar42 | (register, 0x40c0, 8) | 0x3dae90 | MULTIEQUAL@0x3dab90, MULTIEQUAL@0x3daee4, MULTIEQUAL@0x3db1cc, MULTIEQUAL@0x3db1cc |
| pdVar42 | (register, 0x40c0, 8) | 0x3db494 | MULTIEQUAL@0x3db358 |
| pdVar42 | (register, 0x40c0, 8) | 0x3db1c4 | MULTIEQUAL@0x3db494, MULTIEQUAL@0x3db1cc |
| pdVar42 | (register, 0x40c0, 8) | 0x3db0ec | CALL@0x3db134, MULTIEQUAL@0x3db1c4 |
| pdVar42 | (register, 0x40c0, 8) | 0x3daee4 | MULTIEQUAL@0x3dafbc, MULTIEQUAL@0x3db1c4 |
| pdVar42 | (register, 0x40c0, 8) | 0x3dafbc | INT_LESSEQUAL@0x3dafbc, STORE@0x3daffc, STORE@0x3dafcc, PTRADD@0x3db004, MULTIEQUAL@0x3... |
| pdVar42 | (register, 0x40c0, 8) | 0x3db100 | MULTIEQUAL@0x3daee4, MULTIEQUAL@0x3db1cc, MULTIEQUAL@0x3db1cc |
| pdVar42 | (register, 0x40c0, 8) | 0x3db094 | INT_LESS@0x3db094, STORE@0x3db0cc, STORE@0x3db0a4, PTRADD@0x3db0d4, MULTIEQUAL@0x3db0ec... |
| pdVar42 | (register, 0x40c0, 8) | 0x3daa84 | COPY@0x3daa88, MULTIEQUAL@0x3db494 |
| pdVar42 | (register, 0x40c0, 8) | 0x3da7d4 | INT_LESSEQUAL@0x3da88c, COPY@0x3da894, STORE@0x3da8c8, STORE@0x3da89c, PTRADD@0x3da8d4,... |
| pdVar42 | (register, 0x40c0, 8) | 0x3db20c | CALL@0x3db214 |
| pdVar42 | (register, 0x40c0, 8) | 0x3db274 | INT_LESSEQUAL@0x3db274, MULTIEQUAL@0x3db20c, STORE@0x3db280, PTRADD@0x3db284, PTRADD@0x... |
| pdVar42 | (register, 0x40c0, 8) | 0x3db294 | MULTIEQUAL@0x3db2c4 |
| pdVar42 | (register, 0x40c0, 8) | 0x3da4f4 | INT_LESSEQUAL@0x3da5ac, STORE@0x3da5f0, STORE@0x3da5e8, STORE@0x3da680, PTRADD@0x3da68c... |
| pdVar42 | (register, 0x40c0, 8) | 0x3da788 | MULTIEQUAL@0x3da4cc, COPY@0x3da794, COPY@0x3da7d0 |
| puVar43 | (register, 0x40c8, 8) | 0x3da500 | COPY@0x3da550 |
| puVar43 | (register, 0x40c8, 8) | 0x3da580 | COPY@0x3da584 |
| puVar43 | (register, 0x40c8, 8) | 0x3daa1c | COPY@0x3daa2c |
| puVar43 | (register, 0x40c8, 8) | 0x3da88c | COPY@0x3da9bc, PTRADD@0x3da8fc, LOAD@0x3da8fc, MULTIEQUAL@0x3daa1c |
| iVar44 | (unique, 0x100003dd, 4) | 0x3da930 | MULTIEQUAL@0x3daa84 |
| iVar44 | (unique, 0x10000ca4, 4) | 0x3da4cc | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| iVar44 | (unique, 0x10000cfa, 4) | 0x3da9bc | MULTIEQUAL@0x3da928, COPY@0x3da924 |
| iVar44 | (register, 0x40b8, 4) | 0x3db1cc | INT_SLESS@0x3db1d0 |
| iVar44 | (register, 0x40b8, 4) | 0x3db1c4 | MULTIEQUAL@0x3db1cc |
| iVar44 | (register, 0x40b8, 4) | 0x3db0ec | MULTIEQUAL@0x3db1c4 |
| iVar44 | (register, 0x40d8, 4) | 0x3daa5c | COPY@0x3daa68 |
| iVar44 | (register, 0x40d8, 4) | 0x3daa08 | MULTIEQUAL@0x3da930 |
| iVar44 | (register, 0x40d8, 4) | 0x3daa8c | INT_SEXT@0x3daa94, INT_ADD@0x3daa9c |
| iVar44 | (register, 0x40d8, 4) | 0x3da788 | MULTIEQUAL@0x3da4cc, MULTIEQUAL@0x3da7d4, MULTIEQUAL@0x3daa8c, MULTIEQUAL@0x3daa8c |
| iVar44 | (register, 0x40d8, 4) | 0x3daa84 | MULTIEQUAL@0x3daa8c |
| iVar44 | (register, 0x40d8, 4) | 0x3daa1c | MULTIEQUAL@0x3da7d4, MULTIEQUAL@0x3daa8c, MULTIEQUAL@0x3daa8c |
| iVar44 | (register, 0x40d8, 4) | 0x3da7d4 | COPY@0x3da8a0, MULTIEQUAL@0x3daa08, MULTIEQUAL@0x3daa84 |
| iVar44 | (register, 0x40d8, 4) | 0x3da778 | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| iVar44 | (register, 0x40d8, 4) | 0x3da68c | MULTIEQUAL@0x3da778 |
| iVar44 | (register, 0x40d8, 4) | 0x3da4f4 | MULTIEQUAL@0x3da68c |
| iVar44 | (register, 0x40d8, 4) | 0x3da9ec | MULTIEQUAL@0x3daa08, COPY@0x3daa00 |
| iVar44 | (register, 0x40d8, 4) | 0x3da928 | MULTIEQUAL@0x3da930 |
| iVar44 | (register, 0x40d8, 4) | 0x3da8d4 | MULTIEQUAL@0x3da9bc, MULTIEQUAL@0x3da928 |
| local_8c | (unique, 0x10000d67, 4) | 0x3dab90 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3da3ec | COPY@0x3da4cc, INDIRECT@0x3da954, MULTIEQUAL@0x3daa10, MULTIEQUAL@0x3daa84, MULTIEQUAL@... |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3daa10 | MULTIEQUAL@0x3daa84 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3daa84 | MULTIEQUAL@0x3daa8c, MULTIEQUAL@0x3db494 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3daa8c | MULTIEQUAL@0x3db358 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3dabc0 | INDIRECT@0x3dacc8, INDIRECT@0x3dacf8, MULTIEQUAL@0x3dad88, MULTIEQUAL@0x3db20c |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3dad88 | MULTIEQUAL@0x3db2b4, INDIRECT@0x3dadbc, INDIRECT@0x3dadec, MULTIEQUAL@0x3dae80 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3dae80 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3dae90 | MULTIEQUAL@0x3dab90, MULTIEQUAL@0x3daee4, MULTIEQUAL@0x3db1cc, MULTIEQUAL@0x3db1cc |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3daee4 | INDIRECT@0x3daff4, MULTIEQUAL@0x3db004, MULTIEQUAL@0x3db0ec, MULTIEQUAL@0x3db1c4 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db004 | INDIRECT@0x3db030, MULTIEQUAL@0x3db054, MULTIEQUAL@0x3db01c, MULTIEQUAL@0x3db0ec |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db01c | MULTIEQUAL@0x3db094 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db054 | MULTIEQUAL@0x3db094 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db094 | INDIRECT@0x3db0b4, MULTIEQUAL@0x3db0d4, MULTIEQUAL@0x3db0ec |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db0d4 | INDIRECT@0x3db180, MULTIEQUAL@0x3db1a0, MULTIEQUAL@0x3db0ec |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db0ec | INDIRECT@0x3db134, MULTIEQUAL@0x3db0f4 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db0f4 | MULTIEQUAL@0x3db1c4 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db100 | MULTIEQUAL@0x3daee4, MULTIEQUAL@0x3db1cc, MULTIEQUAL@0x3db1cc |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db1a0 | MULTIEQUAL@0x3db100 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db1c4 | MULTIEQUAL@0x3db494, MULTIEQUAL@0x3db1cc |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db1cc | MULTIEQUAL@0x3db20c, MULTIEQUAL@0x3db358 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db20c | INDIRECT@0x3db214 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db2b4 | INDIRECT@0x3db2b8 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db358 | INDIRECT@0x3db3a8 |
| local_8c | (stack, 0xffffffffffffff84, 4) | 0x3db494 | MULTIEQUAL@0x3db358 |
| iVar45 | (unique, 0x3c500, 4) | 0x3db088 | MULTIEQUAL@0x3db094 |
| iVar45 | (register, 0x40d8, 4) | 0x3db094 | COPY@0x3db0a0, INT_SEXT@0x3db0d4, INT_SEXT@0x3db1a0 |
| iVar38 | (unique, 0x10000c98, 4) | 0x3da4cc | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| iVar38 | (unique, 0x10000cdd, 4) | 0x3da584 | INT_ADD@0x3da780 |
| iVar38 | (unique, 0x10000d43, 4) | 0x3dab90 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| iVar38 | (unique, 0x10000dac, 4) | 0x3dac78 | INT_ADD@0x3dae88 |
| iVar38 | (unique, 0x10000dd5, 4) | 0x3db1e0 | INT_SLESS@0x3db1e0, INT_ADD@0x3db270 |
| iVar38 | (register, 0x4040, 4) | 0x3db274 | INT_ADD@0x3db27c |
| iVar38 | (register, 0x4048, 4) | 0x3daa84 | INT_NOTEQUAL@0x3daa84 |
| iVar38 | (register, 0x40a8, 4) | 0x3da580 | MULTIEQUAL@0x3da584 |
| iVar38 | (register, 0x40a8, 4) | 0x3da500 | MULTIEQUAL@0x3da584 |
| iVar38 | (register, 0x40a8, 4) | 0x3da4f4 | INT_EQUAL@0x3da4f4, MULTIEQUAL@0x3da500, MULTIEQUAL@0x3da580 |
| iVar38 | (register, 0x40a8, 4) | 0x3da910 | INT_ADD@0x3da914 |
| iVar38 | (register, 0x40a8, 4) | 0x3da88c | INT_ADD@0x3da890 |
| iVar38 | (register, 0x40a8, 4) | 0x3da7d4 | INT_EQUAL@0x3da868, MULTIEQUAL@0x3da88c |
| iVar38 | (register, 0x40a8, 4) | 0x3da788 | MULTIEQUAL@0x3da4cc, MULTIEQUAL@0x3da7d4 |
| iVar38 | (register, 0x40a8, 4) | 0x3daa1c | MULTIEQUAL@0x3da7d4 |
| iVar38 | (register, 0x40c8, 4) | 0x3dac74 | MULTIEQUAL@0x3dac78 |
| iVar38 | (register, 0x40c8, 4) | 0x3dabcc | MULTIEQUAL@0x3dac78 |
| iVar38 | (register, 0x40c8, 4) | 0x3dabc0 | INT_EQUAL@0x3dabc0, MULTIEQUAL@0x3dabcc, MULTIEQUAL@0x3dac74 |
| iVar38 | (register, 0x40c8, 4) | 0x3db094 | INT_ADD@0x3db098 |
| iVar38 | (register, 0x40c8, 4) | 0x3dafbc | INT_ADD@0x3dafc0 |
| iVar38 | (register, 0x40c8, 4) | 0x3daee4 | INT_EQUAL@0x3daf78, MULTIEQUAL@0x3dafbc, MULTIEQUAL@0x3db1c4 |
| iVar38 | (register, 0x40c8, 4) | 0x3db1cc | MULTIEQUAL@0x3db1e0 |
| iVar38 | (register, 0x40c8, 4) | 0x3dae90 | MULTIEQUAL@0x3dab90, MULTIEQUAL@0x3daee4, MULTIEQUAL@0x3db1cc, MULTIEQUAL@0x3db1cc |
| iVar38 | (register, 0x40c8, 4) | 0x3db1c4 | MULTIEQUAL@0x3db1cc |
| iVar38 | (register, 0x40c8, 4) | 0x3db100 | MULTIEQUAL@0x3daee4, MULTIEQUAL@0x3db1cc, MULTIEQUAL@0x3db1cc |
| iVar38 | (register, 0x40c8, 4) | 0x3db0ec | MULTIEQUAL@0x3db1c4 |
| local_74 | (unique, 0x10000d4f, 4) | 0x3dab90 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| local_74 | (register, 0x4058, 4) | 0x3da3ec | COPY@0x3da3ec |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3daa10 | MULTIEQUAL@0x3daa84 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3daa84 | MULTIEQUAL@0x3daa8c, MULTIEQUAL@0x3db494 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3daa8c | MULTIEQUAL@0x3db358 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3dabc0 | INDIRECT@0x3dacc8, INDIRECT@0x3dacf8, MULTIEQUAL@0x3dad88, MULTIEQUAL@0x3db20c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3dad88 | MULTIEQUAL@0x3db2b4, INDIRECT@0x3dadbc, INDIRECT@0x3dadec, MULTIEQUAL@0x3dae80 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3dae80 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3dae90 | MULTIEQUAL@0x3dab90, MULTIEQUAL@0x3daee4, MULTIEQUAL@0x3db1cc, MULTIEQUAL@0x3db1cc |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3daee4 | INDIRECT@0x3daff4, MULTIEQUAL@0x3db004, MULTIEQUAL@0x3db0ec, MULTIEQUAL@0x3db1c4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db004 | INDIRECT@0x3db030, MULTIEQUAL@0x3db054, MULTIEQUAL@0x3db01c, MULTIEQUAL@0x3db0ec |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db01c | MULTIEQUAL@0x3db094 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db054 | MULTIEQUAL@0x3db094 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db094 | INDIRECT@0x3db0b4, MULTIEQUAL@0x3db0d4, MULTIEQUAL@0x3db0ec |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db0d4 | INDIRECT@0x3db180, MULTIEQUAL@0x3db1a0, MULTIEQUAL@0x3db0ec |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db0ec | INDIRECT@0x3db134, MULTIEQUAL@0x3db0f4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db0f4 | MULTIEQUAL@0x3db1c4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db100 | MULTIEQUAL@0x3daee4, MULTIEQUAL@0x3db1cc, MULTIEQUAL@0x3db1cc |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db1a0 | MULTIEQUAL@0x3db100 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db1c4 | MULTIEQUAL@0x3db494, MULTIEQUAL@0x3db1cc |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db1cc | MULTIEQUAL@0x3db20c, MULTIEQUAL@0x3db358 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db20c | INDIRECT@0x3db214 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db2b4 | INDIRECT@0x3db2b8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db358 | INDIRECT@0x3db3a8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x3db494 | MULTIEQUAL@0x3db358 |
| uVar39 | (unique, 0x100000ca, 4) | 0x3da688 | MULTIEQUAL@0x3da68c |
| uVar39 | (unique, 0x10000102, 4) | 0x3da774 | MULTIEQUAL@0x3da778 |
| uVar39 | (unique, 0x100003d9, 4) | 0x3da930 | MULTIEQUAL@0x3daa84 |
| uVar39 | (unique, 0x10000c5b, 4) | 0x3da4cc | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| uVar39 | (unique, 0x10000cd1, 4) | 0x3da584 | MULTIEQUAL@0x3da58c, MULTIEQUAL@0x3da5ac |
| uVar39 | (unique, 0x10000cf1, 4) | 0x3da9bc | MULTIEQUAL@0x3da928, INT_ADD@0x3da9c4, INT_SUB@0x3da9dc, MULTIEQUAL@0x3da9ec, MULTIEQUA... |
| uVar39 | (unique, 0x10000d06, 4) | 0x3dab90 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| uVar39 | (unique, 0x10000da0, 4) | 0x3dac78 | MULTIEQUAL@0x3dac80, MULTIEQUAL@0x3daca0 |
| uVar39 | (register, 0x40b0, 4) | 0x3da740 | INT_SUB@0x3da758 |
| uVar39 | (register, 0x40b0, 4) | 0x3da4f4 | INT_LESS@0x3da57c, INT_LESS@0x3da4fc, INT_SUB@0x3da504, INT_SUB@0x3da514, COPY@0x3da518... |
| uVar39 | (register, 0x40b0, 4) | 0x3dae4c | INT_SUB@0x3dae64 |
| uVar39 | (register, 0x40b0, 4) | 0x3dabc0 | INT_LESS@0x3dac70, INT_LESS@0x3dabc8, INT_SUB@0x3dabd0, INT_SUB@0x3dabe0, COPY@0x3dabe4... |
| uVar39 | (register, 0x40b0, 4) | 0x3da928 | MULTIEQUAL@0x3da930 |
| uVar39 | (register, 0x40b0, 4) | 0x3daa08 | MULTIEQUAL@0x3da930 |
| uVar39 | (register, 0x40b0, 4) | 0x3da85c | INT_ADD@0x3da85c, INT_SUB@0x3da8c4, MULTIEQUAL@0x3da8d4, MULTIEQUAL@0x3daa08 |
| uVar39 | (register, 0x40b0, 4) | 0x3da83c | INT_SUB@0x3da850 |
| uVar39 | (register, 0x40b0, 4) | 0x3da834 | MULTIEQUAL@0x3da83c, MULTIEQUAL@0x3da85c |
| uVar39 | (register, 0x40b0, 4) | 0x3da7d4 | INT_LESS@0x3da7e4, INT_SUB@0x3da7ec, INT_SUB@0x3da7fc, COPY@0x3da800, INT_ADD@0x3da828,... |
| uVar39 | (register, 0x40b0, 4) | 0x3db358 | INT_ADD@0x3db360, INT_SUB@0x3db368, INT_ADD@0x3db414 |
| uVar39 | (register, 0x40b0, 4) | 0x3db494 | MULTIEQUAL@0x3db358 |
| uVar39 | (register, 0x40b0, 4) | 0x3db1a0 | MULTIEQUAL@0x3db100 |
| uVar39 | (register, 0x40b0, 4) | 0x3db054 | MULTIEQUAL@0x3db094 |
| uVar39 | (register, 0x40b0, 4) | 0x3db01c | MULTIEQUAL@0x3db094 |
| uVar39 | (register, 0x40b0, 4) | 0x3db0ec | MULTIEQUAL@0x3db1c4 |
| uVar39 | (register, 0x40b0, 4) | 0x3daf6c | INT_ADD@0x3daf6c, INT_SUB@0x3daff8, MULTIEQUAL@0x3db004, MULTIEQUAL@0x3db0ec |
| uVar39 | (register, 0x40b0, 4) | 0x3daf4c | INT_SUB@0x3daf60 |
| uVar39 | (register, 0x40b0, 4) | 0x3daf44 | MULTIEQUAL@0x3daf4c, MULTIEQUAL@0x3daf6c |
| uVar39 | (register, 0x40b0, 4) | 0x3daee4 | INT_LESS@0x3daef4, INT_SUB@0x3daefc, INT_SUB@0x3daf0c, COPY@0x3daf10, INT_ADD@0x3daf38,... |
| uVar39 | (register, 0x40b0, 4) | 0x3db1cc | MULTIEQUAL@0x3db358 |
| uVar39 | (register, 0x40b0, 4) | 0x3dae90 | MULTIEQUAL@0x3dab90, INT_ADD@0x3daea0, MULTIEQUAL@0x3daee4, MULTIEQUAL@0x3db1cc, MULTIE... |
| uVar39 | (register, 0x40b0, 4) | 0x3dae80 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| uVar39 | (register, 0x40b0, 4) | 0x3db1c4 | MULTIEQUAL@0x3db494, MULTIEQUAL@0x3db1cc |
| uVar39 | (register, 0x40b0, 4) | 0x3db100 | MULTIEQUAL@0x3daee4, INT_ADD@0x3db108, MULTIEQUAL@0x3db1cc, MULTIEQUAL@0x3db1cc |
| uVar39 | (register, 0x40b0, 4) | 0x3db004 | INT_ADD@0x3db028, INT_SUB@0x3db044, MULTIEQUAL@0x3db054, MULTIEQUAL@0x3db01c, MULTIEQUA... |
| uVar39 | (register, 0x40b0, 4) | 0x3db094 | INT_ADD@0x3db0ac, INT_SUB@0x3db0c8, MULTIEQUAL@0x3db0d4, MULTIEQUAL@0x3db0ec, MULTIEQUA... |
| uVar39 | (register, 0x40b0, 4) | 0x3db0d4 | INT_ADD@0x3db178, INT_SUB@0x3db194, MULTIEQUAL@0x3db1a0, MULTIEQUAL@0x3db0ec, MULTIEQUA... |
| uVar39 | (register, 0x40b0, 4) | 0x3daa84 | MULTIEQUAL@0x3daa8c, MULTIEQUAL@0x3db494 |
| uVar39 | (register, 0x40b0, 4) | 0x3daa8c | MULTIEQUAL@0x3db358 |
| uVar39 | (register, 0x40b0, 4) | 0x3da788 | MULTIEQUAL@0x3da4cc, INT_ADD@0x3da798, MULTIEQUAL@0x3da7d4, MULTIEQUAL@0x3daa8c, MULTIE... |
| uVar39 | (register, 0x40b0, 4) | 0x3da778 | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| uVar39 | (register, 0x40b0, 4) | 0x3daa1c | MULTIEQUAL@0x3da7d4, INT_ADD@0x3daa24, MULTIEQUAL@0x3daa8c, MULTIEQUAL@0x3daa8c |
| uVar39 | (register, 0x40b0, 4) | 0x3daa5c | MULTIEQUAL@0x3daa1c |
| uVar39 | (register, 0x40b0, 4) | 0x3da9ec | MULTIEQUAL@0x3daa08, INT_ADD@0x3daa34, INT_SUB@0x3daa4c, MULTIEQUAL@0x3daa5c, MULTIEQUA... |
| uVar39 | (register, 0x40b0, 4) | 0x3da8d4 | INT_ADD@0x3da990, INT_SUB@0x3da9a8, MULTIEQUAL@0x3da9bc, MULTIEQUAL@0x3da928, MULTIEQUA... |
| uVar39 | (register, 0x40b0, 4) | 0x3dad88 | INT_SUB@0x3dadc0, INT_LESS@0x3dadf0, INT_SUB@0x3dadfc, INT_SUB@0x3dae0c, COPY@0x3dae10,... |
| uVar39 | (register, 0x40b0, 4) | 0x3dac80 | INT_SUB@0x3dac94 |
| uVar39 | (register, 0x40b0, 4) | 0x3dad54 | INT_SUB@0x3dad6c |
| uVar39 | (register, 0x40b0, 4) | 0x3daca0 | INT_SUB@0x3daccc, INT_LESS@0x3dacfc, INT_SUB@0x3dad04, INT_SUB@0x3dad14, COPY@0x3dad18,... |
| uVar39 | (register, 0x40b0, 4) | 0x3da68c | INT_SUB@0x3da6bc, INT_LESS@0x3da6e8, INT_SUB@0x3da6f0, INT_SUB@0x3da700, COPY@0x3da704,... |
| uVar39 | (register, 0x40b0, 4) | 0x3da58c | INT_SUB@0x3da5a0 |
| uVar39 | (register, 0x40b0, 4) | 0x3da654 | INT_SUB@0x3da66c |
| uVar39 | (register, 0x40b0, 4) | 0x3da5ac | INT_SUB@0x3da5d4, INT_LESS@0x3da600, INT_SUB@0x3da608, INT_SUB@0x3da618, COPY@0x3da61c,... |
| iVar40 | (unique, 0x3c500, 4) | 0x3dafb0 | MULTIEQUAL@0x3dafbc |
| iVar40 | (unique, 0x3c500, 4) | 0x3dac68 | MULTIEQUAL@0x3dabcc, MULTIEQUAL@0x3dac74 |
| iVar40 | (unique, 0x10000c9c, 4) | 0x3da4cc | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| iVar40 | (unique, 0x10000ce1, 4) | 0x3da584 | MULTIEQUAL@0x3da4f4, COPY@0x3da688, COPY@0x3da774, MULTIEQUAL@0x3da788 |
| iVar40 | (unique, 0x10000d4b, 4) | 0x3dab90 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| iVar40 | (unique, 0x10000db4, 4) | 0x3dac78 | MULTIEQUAL@0x3dabc0, INT_SEXT@0x3dad88, INT_SEXT@0x3dad98, MULTIEQUAL@0x3dae90 |
| iVar40 | (register, 0x4048, 4) | 0x3db1c4 | INT_NOTEQUAL@0x3db1c4 |
| iVar40 | (register, 0x40b8, 4) | 0x3da500 | MULTIEQUAL@0x3da584 |
| iVar40 | (register, 0x40b8, 4) | 0x3da580 | MULTIEQUAL@0x3da584 |
| iVar40 | (register, 0x40b8, 4) | 0x3da4f4 | MULTIEQUAL@0x3da500, MULTIEQUAL@0x3da580 |
| iVar40 | (register, 0x40b8, 4) | 0x3da910 | COPY@0x3da9cc, COPY@0x3da9e8, COPY@0x3daa3c, COPY@0x3daa58, MULTIEQUAL@0x3daa1c, MULTIE... |
| iVar40 | (register, 0x40b8, 4) | 0x3da88c | COPY@0x3da8d0, COPY@0x3da998, COPY@0x3da9bc, MULTIEQUAL@0x3da910, MULTIEQUAL@0x3daa1c |
| iVar40 | (register, 0x40b8, 4) | 0x3da7d4 | MULTIEQUAL@0x3da88c |
| iVar40 | (register, 0x40b8, 4) | 0x3da788 | MULTIEQUAL@0x3da4cc, MULTIEQUAL@0x3da7d4 |
| iVar40 | (register, 0x40b8, 4) | 0x3daa1c | MULTIEQUAL@0x3da7d4 |
| iVar40 | (register, 0x40d8, 4) | 0x3dabcc | MULTIEQUAL@0x3dac78 |
| iVar40 | (register, 0x40d8, 4) | 0x3dac74 | MULTIEQUAL@0x3dac78 |
| iVar40 | (register, 0x40d8, 4) | 0x3dabc0 | MULTIEQUAL@0x3dabcc, MULTIEQUAL@0x3dac74 |
| iVar40 | (register, 0x40d8, 4) | 0x3dafbc | INT_SEXT@0x3db004, INT_SEXT@0x3db01c, COPY@0x3db024, MULTIEQUAL@0x3db100 |
| iVar40 | (register, 0x40d8, 4) | 0x3daee4 | MULTIEQUAL@0x3dafbc |
| iVar40 | (register, 0x40d8, 4) | 0x3dae90 | MULTIEQUAL@0x3dab90, MULTIEQUAL@0x3daee4 |
| iVar40 | (register, 0x40d8, 4) | 0x3db100 | MULTIEQUAL@0x3daee4 |
| lVar41 | (unique, 0x10000c77, 8) | 0x3da4cc | PTRADD@0x3da4e8, INT_SLESS@0x3da78c, INT_ADD@0x3da4d4, INT_ADD@0x3da4dc |
| lVar41 | (unique, 0x10000d2a, 8) | 0x3dab90 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| lVar41 | (unique, 0x10000d88, 8) | 0x3dac78 | MULTIEQUAL@0x3dabc0, SUBPIECE@0x3dacac, MULTIEQUAL@0x3dae90 |
| lVar41 | (register, 0x40b8, 8) | 0x3dabcc | MULTIEQUAL@0x3dac78 |
| lVar41 | (register, 0x40b8, 8) | 0x3dac74 | MULTIEQUAL@0x3dac78 |
| lVar41 | (register, 0x40b8, 8) | 0x3dabc0 | MULTIEQUAL@0x3dabcc, MULTIEQUAL@0x3dac74 |
| lVar41 | (register, 0x40b8, 8) | 0x3db100 | MULTIEQUAL@0x3daee4, SUBPIECE@0x3db100 |
| lVar41 | (register, 0x40b8, 8) | 0x3db094 | SUBPIECE@0x3db094, MULTIEQUAL@0x3db100, MULTIEQUAL@0x3db100, MULTIEQUAL@0x3db100 |
| lVar41 | (register, 0x40b8, 8) | 0x3dafbc | SUBPIECE@0x3dafbc, MULTIEQUAL@0x3db094, MULTIEQUAL@0x3db100 |
| lVar41 | (register, 0x40b8, 8) | 0x3daee4 | SUBPIECE@0x3daee4, MULTIEQUAL@0x3dafbc |
| lVar41 | (register, 0x40b8, 8) | 0x3dae90 | MULTIEQUAL@0x3dab90, SUBPIECE@0x3dae90, MULTIEQUAL@0x3daee4 |
| local_78 | (unique, 0x10000d6b, 4) | 0x3dab90 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3da3ec | INDIRECT@0x3da954, MULTIEQUAL@0x3daa10, MULTIEQUAL@0x3daa84, MULTIEQUAL@0x3daa8c, MULTI... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3daa10 | MULTIEQUAL@0x3daa84 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3daa84 | MULTIEQUAL@0x3daa8c, MULTIEQUAL@0x3db494 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3daa8c | MULTIEQUAL@0x3db358 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3dabc0 | INDIRECT@0x3dacc8, INDIRECT@0x3dacf8, MULTIEQUAL@0x3dad88, MULTIEQUAL@0x3db20c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3dad88 | MULTIEQUAL@0x3db2b4, INDIRECT@0x3dadbc, INDIRECT@0x3dadec, MULTIEQUAL@0x3dae80 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3dae80 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3dae90 | MULTIEQUAL@0x3dab90, MULTIEQUAL@0x3daee4, MULTIEQUAL@0x3db1cc, MULTIEQUAL@0x3db1cc |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3daee4 | INDIRECT@0x3daff4, MULTIEQUAL@0x3db004, MULTIEQUAL@0x3db0ec, MULTIEQUAL@0x3db1c4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db004 | INDIRECT@0x3db030, MULTIEQUAL@0x3db054, MULTIEQUAL@0x3db01c, MULTIEQUAL@0x3db0ec |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db01c | MULTIEQUAL@0x3db094 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db054 | MULTIEQUAL@0x3db094 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db094 | INDIRECT@0x3db0b4, MULTIEQUAL@0x3db0d4, MULTIEQUAL@0x3db0ec |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db0d4 | INDIRECT@0x3db180, MULTIEQUAL@0x3db1a0, MULTIEQUAL@0x3db0ec |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db0ec | INDIRECT@0x3db134, MULTIEQUAL@0x3db0f4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db0f4 | MULTIEQUAL@0x3db1c4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db100 | MULTIEQUAL@0x3daee4, MULTIEQUAL@0x3db1cc, MULTIEQUAL@0x3db1cc |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db1a0 | MULTIEQUAL@0x3db100 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db1c4 | MULTIEQUAL@0x3db494, MULTIEQUAL@0x3db1cc |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db1cc | MULTIEQUAL@0x3db20c, MULTIEQUAL@0x3db358 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db20c | INDIRECT@0x3db214 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db2b4 | INDIRECT@0x3db2b8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db358 | INDIRECT@0x3db3a8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x3db494 | MULTIEQUAL@0x3db358 |
| psVar5 | (unique, 0x3b500, 8) | 0x3da598 | LOAD@0x3da59c, COPY@0x3da5a8 |
| psVar5 | (unique, 0x3b500, 8) | 0x3dac8c | LOAD@0x3dac90, COPY@0x3dac9c |
| bVar11 | (unique, 0x4a100, 1) | 0x3da930 | INT_RIGHT@0x3da930 |
| sVar12 | (unique, 0x4bb00, 2) | 0x3da584 | INT_SEXT@0x3da580, INT_SLESS@0x3da584 |
| sVar12 | (unique, 0x4bb00, 2) | 0x3dac78 | INT_SEXT@0x3dac74, INT_SLESS@0x3dac78 |
| lVar13 | (unique, 0x10000d1a, 8) | 0x3dab90 | PTRADD@0x3dabac, INT_SLESS@0x3dae94, INT_ADD@0x3dab98, INT_ADD@0x3daba0 |
| ppdVar6 | (unique, 0x3b500, 8) | 0x3dac44 | LOAD@0x3dac48 |
| ppdVar6 | (unique, 0x3b500, 8) | 0x3daf98 | LOAD@0x3daf9c |
| ppdVar6 | (unique, 0x3b500, 8) | 0x3db070 | LOAD@0x3db074 |
| uVar7 | (unique, 0x3b200, 4) | 0x3db334 | CAST@0x3db338, INT_NOTEQUAL@0x3db348 |
| uVar7 | (unique, 0x1000100d, 4) | 0x3db45c | CAST@0x3db45c, CAST@0x3db460, INT_ADD@0x3db3cc |
| dVar47 | (register, 0x5000, 8) | 0x3da5e4 | FLOAT_MULT@0x3da5e4 |
| dVar47 | (register, 0x5000, 8) | 0x3da678 | FLOAT_MULT@0x3da678 |
| dVar47 | (register, 0x5000, 8) | 0x3da6cc | FLOAT_MULT@0x3da6cc |
| dVar47 | (register, 0x5000, 8) | 0x3da764 | FLOAT_MULT@0x3da764 |
| dVar47 | (register, 0x5000, 8) | 0x3da8c4 | STORE@0x3da8c8 |
| dVar47 | (register, 0x5000, 8) | 0x3da9a8 | STORE@0x3da9ac |
| dVar47 | (register, 0x5000, 8) | 0x3da9dc | STORE@0x3da9e0 |
| dVar47 | (register, 0x5000, 8) | 0x3daa4c | STORE@0x3daa50 |
| dVar47 | (register, 0x5000, 8) | 0x3dacd8 | FLOAT_MULT@0x3dacd8 |
| dVar47 | (register, 0x5000, 8) | 0x3dad78 | FLOAT_MULT@0x3dad78 |
| dVar47 | (register, 0x5000, 8) | 0x3dadcc | FLOAT_MULT@0x3dadcc |
| dVar47 | (register, 0x5000, 8) | 0x3dae70 | FLOAT_MULT@0x3dae70 |
| dVar47 | (register, 0x5000, 8) | 0x3daff4 | STORE@0x3daffc |
| dVar47 | (register, 0x5000, 8) | 0x3db044 | STORE@0x3db048 |
| dVar47 | (register, 0x5000, 8) | 0x3db0c8 | STORE@0x3db0cc |
| dVar47 | (register, 0x5000, 8) | 0x3db194 | STORE@0x3db198 |
| dVar48 | (unique, 0x10000c7f, 8) | 0x3da4cc | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| dVar48 | (unique, 0x10000cc9, 8) | 0x3da584 | MULTIEQUAL@0x3da4f4, FLOAT_MULT@0x3da5e4, FLOAT_MULT@0x3da678, FLOAT_MULT@0x3da6cc, FLO... |
| dVar48 | (unique, 0x10000d22, 8) | 0x3dab90 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| dVar48 | (unique, 0x10000d98, 8) | 0x3dac78 | MULTIEQUAL@0x3dabc0, FLOAT_MULT@0x3dacd8, FLOAT_MULT@0x3dad78, FLOAT_MULT@0x3dadcc, FLO... |
| dVar48 | (register, 0x5100, 8) | 0x3da500 | MULTIEQUAL@0x3da584 |
| dVar48 | (register, 0x5100, 8) | 0x3da580 | MULTIEQUAL@0x3da584 |
| dVar48 | (register, 0x5100, 8) | 0x3da4f4 | MULTIEQUAL@0x3da500, MULTIEQUAL@0x3da580 |
| dVar48 | (register, 0x5100, 8) | 0x3daa1c | MULTIEQUAL@0x3da7d4 |
| dVar48 | (register, 0x5100, 8) | 0x3da910 | FLOAT_NEG@0x3da9d0, COPY@0x3da9d8, FLOAT_NEG@0x3daa40, COPY@0x3daa48, MULTIEQUAL@0x3daa... |
| dVar48 | (register, 0x5100, 8) | 0x3da88c | FLOAT_NEG@0x3da8b8, COPY@0x3da8c0, FLOAT_NEG@0x3da99c, COPY@0x3da9a4, MULTIEQUAL@0x3da9... |
| dVar48 | (register, 0x5100, 8) | 0x3da7d4 | MULTIEQUAL@0x3da88c |
| dVar48 | (register, 0x5100, 8) | 0x3da788 | MULTIEQUAL@0x3da4cc, MULTIEQUAL@0x3da7d4 |
| dVar48 | (register, 0x5100, 8) | 0x3dabcc | MULTIEQUAL@0x3dac78 |
| dVar48 | (register, 0x5100, 8) | 0x3dac74 | MULTIEQUAL@0x3dac78 |
| dVar48 | (register, 0x5100, 8) | 0x3dabc0 | MULTIEQUAL@0x3dabcc, MULTIEQUAL@0x3dac74 |
| dVar48 | (register, 0x5100, 8) | 0x3db100 | MULTIEQUAL@0x3daee4 |
| dVar48 | (register, 0x5100, 8) | 0x3db094 | FLOAT_NEG@0x3db0bc, COPY@0x3db0c4, FLOAT_NEG@0x3db188, COPY@0x3db190, MULTIEQUAL@0x3db1... |
| dVar48 | (register, 0x5100, 8) | 0x3dafbc | FLOAT_NEG@0x3dafe8, COPY@0x3daff0, FLOAT_NEG@0x3db038, COPY@0x3db040, MULTIEQUAL@0x3db0... |
| dVar48 | (register, 0x5100, 8) | 0x3daee4 | MULTIEQUAL@0x3dafbc |
| dVar48 | (register, 0x5100, 8) | 0x3dae90 | MULTIEQUAL@0x3dab90, MULTIEQUAL@0x3daee4 |
| scf | (unique, 0x10000c90, 8) | 0x3da4cc | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| scf | (unique, 0x10000cb1, 8) | 0x3da584 | MULTIEQUAL@0x3da4f4, MULTIEQUAL@0x3da788 |
| scf | (unique, 0x10000d3b, 8) | 0x3dab90 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| scf | (unique, 0x10000d78, 8) | 0x3dac78 | MULTIEQUAL@0x3dabc0, MULTIEQUAL@0x3dae90 |
| scf | (register, 0x4058, 8) | 0x3da4f4 | PTRADD@0x3da560, LOAD@0x3da560, COPY@0x3da4fc |
| scf | (register, 0x4058, 8) | 0x3da788 | MULTIEQUAL@0x3da4cc, COPY@0x3da7d0 |
| scf | (register, 0x4070, 8) | 0x3dabc0 | PTRADD@0x3dac4c, LOAD@0x3dac4c, COPY@0x3dabc8 |
| scf | (register, 0x4070, 8) | 0x3dae90 | MULTIEQUAL@0x3dab90, COPY@0x3daee0 |
| scf | (register, 0x4078, 8) | 0x3daee4 | COPY@0x3daf78, PTRADD@0x3dafa0, LOAD@0x3dafa0 |
| scf | (register, 0x4078, 8) | 0x3da7d4 | COPY@0x3da868, PTRADD@0x3da874, LOAD@0x3da874 |

### SSA Def-Use Graph

Nodes: 957 | Edges: 2860

## Decompiler AST

Nodes: 4814 | Edges: 4813

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3da2f4 | — |
| block_1 | BlockNode | B1 | 0x3da3d4 | — |
| block_2 | BlockNode | B2 | 0x3da3b8 | — |
| block_3 | BlockNode | B3 | 0x3da3e4 | — |
| block_4 | BlockNode | B4 | 0x3da3c8 | — |
| block_5 | BlockNode | B5 | 0x3da3ec | — |
| block_6 | BlockNode | B6 | 0x3da45c | — |
| block_7 | BlockNode | B7 | 0x3da4cc | — |
| block_8 | BlockNode | B8 | 0x3da4e4 | — |
| block_9 | BlockNode | B9 | 0x3da4f4 | — |
| block_10 | BlockNode | B10 | 0x3da558 | — |
| block_11 | BlockNode | B11 | 0x3da4f8 | — |
| block_12 | BlockNode | B12 | 0x3da500 | — |
| block_13 | BlockNode | B13 | 0x3da51c | — |
| block_14 | BlockNode | B14 | 0x3da540 | — |
| block_15 | BlockNode | B15 | 0x3da580 | — |
| block_16 | BlockNode | B16 | 0x3da584 | — |
| block_17 | BlockNode | B17 | 0x3da58c | — |
| block_18 | BlockNode | B18 | 0x3da598 | — |
| block_19 | BlockNode | B19 | 0x3da598 | — |
| block_20 | BlockNode | B20 | 0x3da5ac | — |
| block_21 | BlockNode | B21 | 0x3daac0 | — |
| block_22 | BlockNode | B22 | 0x3db22c | — |
| block_23 | BlockNode | B23 | 0x3daad0 | — |
| block_24 | BlockNode | B24 | 0x3da5b4 | — |
| block_25 | BlockNode | B25 | 0x3da5f0 | — |
| block_26 | BlockNode | B26 | 0x3da5bc | — |
| block_27 | BlockNode | B27 | 0x3da5c4 | — |
| block_28 | BlockNode | B28 | 0x3da5cc | — |
| block_29 | BlockNode | B29 | 0x3da5e0 | — |
| block_30 | BlockNode | B30 | 0x3da5e4 | — |
| block_31 | BlockNode | B31 | 0x3da5f8 | — |
| block_32 | BlockNode | B32 | 0x3da604 | — |
| block_33 | BlockNode | B33 | 0x3da620 | — |
| block_34 | BlockNode | B34 | 0x3da644 | — |
| block_35 | BlockNode | B35 | 0x3da654 | — |
| block_36 | BlockNode | B36 | 0x3da674 | — |
| block_37 | BlockNode | B37 | 0x3da678 | — |
| block_38 | BlockNode | B38 | 0x3da688 | — |
| block_39 | BlockNode | B39 | 0x3da68c | — |
| block_40 | BlockNode | B40 | 0x3daae8 | — |
| block_41 | BlockNode | B41 | 0x3db22c | — |
| block_42 | BlockNode | B42 | 0x3daaf8 | — |
| block_43 | BlockNode | B43 | 0x3da698 | — |
| block_44 | BlockNode | B44 | 0x3da6d8 | — |
| block_45 | BlockNode | B45 | 0x3da6a0 | — |
| block_46 | BlockNode | B46 | 0x3da6ac | — |
| block_47 | BlockNode | B47 | 0x3da6b4 | — |
| block_48 | BlockNode | B48 | 0x3da6c8 | — |
| block_49 | BlockNode | B49 | 0x3da6cc | — |
| block_50 | BlockNode | B50 | 0x3da6e0 | — |
| block_51 | BlockNode | B51 | 0x3da6ec | — |
| block_52 | BlockNode | B52 | 0x3da708 | — |
| block_53 | BlockNode | B53 | 0x3da72c | — |
| block_54 | BlockNode | B54 | 0x3da740 | — |
| block_55 | BlockNode | B55 | 0x3da760 | — |
| block_56 | BlockNode | B56 | 0x3da764 | — |
| block_57 | BlockNode | B57 | 0x3da774 | — |
| block_58 | BlockNode | B58 | 0x3da778 | — |
| block_59 | BlockNode | B59 | 0x3da788 | — |
| block_60 | BlockNode | B60 | 0x3da790 | — |
| block_61 | BlockNode | B61 | 0x3da798 | — |
| block_62 | BlockNode | B62 | 0x3da7a4 | — |
| block_63 | BlockNode | B63 | 0x3da7d4 | — |
| block_64 | BlockNode | B64 | 0x3da7e8 | — |
| block_65 | BlockNode | B65 | 0x3da804 | — |
| block_66 | BlockNode | B66 | 0x3da828 | — |
| block_67 | BlockNode | B67 | 0x3da834 | — |
| block_68 | BlockNode | B68 | 0x3da83c | — |
| block_69 | BlockNode | B69 | 0x3da848 | — |
| block_70 | BlockNode | B70 | 0x3da848 | — |
| block_71 | BlockNode | B71 | 0x3da85c | — |
| block_72 | BlockNode | B72 | 0x3da8a4 | — |
| block_73 | BlockNode | B73 | 0x3da868 | — |
| block_74 | BlockNode | B74 | 0x3da86c | — |
| block_75 | BlockNode | B75 | 0x3da88c | — |
| block_76 | BlockNode | B76 | 0x3da898 | — |
| block_77 | BlockNode | B77 | 0x3da8b8 | — |
| block_78 | BlockNode | B78 | 0x3da8c0 | — |
| block_79 | BlockNode | B79 | 0x3da8c4 | — |
| block_80 | BlockNode | B80 | 0x3da89c | — |
| block_81 | BlockNode | B81 | 0x3da8d4 | — |
| block_82 | BlockNode | B82 | 0x3da8e0 | — |
| block_83 | BlockNode | B83 | 0x3da990 | — |
| block_84 | BlockNode | B84 | 0x3da99c | — |
| block_85 | BlockNode | B85 | 0x3da9a4 | — |
| block_86 | BlockNode | B86 | 0x3da9a8 | — |
| block_87 | BlockNode | B87 | 0x3da8e4 | — |
| block_88 | BlockNode | B88 | 0x3da9bc | — |
| block_89 | BlockNode | B89 | 0x3da8f0 | — |
| block_90 | BlockNode | B90 | 0x3da910 | — |
| block_91 | BlockNode | B91 | 0x3da928 | — |
| block_92 | BlockNode | B92 | 0x3da91c | — |
| block_93 | BlockNode | B93 | 0x3da9c4 | — |
| block_94 | BlockNode | B94 | 0x3da9d0 | — |
| block_95 | BlockNode | B95 | 0x3da9d8 | — |
| block_96 | BlockNode | B96 | 0x3da9dc | — |
| block_97 | BlockNode | B97 | 0x3da920 | — |
| block_98 | BlockNode | B98 | 0x3da9ec | — |
| block_99 | BlockNode | B99 | 0x3daa08 | — |
| block_100 | BlockNode | B100 | 0x3da930 | — |
| block_101 | BlockNode | B101 | 0x3da934 | — |
| block_102 | BlockNode | B102 | 0x3daa10 | — |
| block_103 | BlockNode | B103 | 0x3daa84 | — |
| block_104 | BlockNode | B104 | 0x3da9f8 | — |
| block_105 | BlockNode | B105 | 0x3daa34 | — |
| block_106 | BlockNode | B106 | 0x3daa40 | — |
| block_107 | BlockNode | B107 | 0x3daa48 | — |
| block_108 | BlockNode | B108 | 0x3daa4c | — |
| block_109 | BlockNode | B109 | 0x3da9fc | — |
| block_110 | BlockNode | B110 | 0x3daa5c | — |
| block_111 | BlockNode | B111 | 0x3daa1c | — |
| block_112 | BlockNode | B112 | 0x3daa24 | — |
| block_113 | BlockNode | B113 | 0x3daa8c | — |
| block_114 | BlockNode | B114 | 0x3da4d4 | — |
| block_115 | BlockNode | B115 | 0x3da418 | — |
| block_116 | BlockNode | B116 | 0x3dab10 | — |
| block_117 | BlockNode | B117 | 0x3da430 | — |
| block_118 | BlockNode | B118 | 0x3dab38 | — |
| block_119 | BlockNode | B119 | 0x3dab90 | — |
| block_120 | BlockNode | B120 | 0x3daba8 | — |
| block_121 | BlockNode | B121 | 0x3dabc0 | — |
| block_122 | BlockNode | B122 | 0x3dac28 | — |
| block_123 | BlockNode | B123 | 0x3dac44 | — |
| block_124 | BlockNode | B124 | 0x3dac44 | — |
| block_125 | BlockNode | B125 | 0x3dac68 | — |
| block_126 | BlockNode | B126 | 0x3dac68 | — |
| block_127 | BlockNode | B127 | 0x3dabc4 | — |
| block_128 | BlockNode | B128 | 0x3dabcc | — |
| block_129 | BlockNode | B129 | 0x3dabe8 | — |
| block_130 | BlockNode | B130 | 0x3dac0c | — |
| block_131 | BlockNode | B131 | 0x3dac74 | — |
| block_132 | BlockNode | B132 | 0x3dac78 | — |
| block_133 | BlockNode | B133 | 0x3dac80 | — |
| block_134 | BlockNode | B134 | 0x3dac8c | — |
| block_135 | BlockNode | B135 | 0x3dac8c | — |
| block_136 | BlockNode | B136 | 0x3daca0 | — |
| block_137 | BlockNode | B137 | 0x3db1e8 | — |
| block_138 | BlockNode | B138 | 0x3db22c | — |
| block_139 | BlockNode | B139 | 0x3db1f8 | — |
| block_140 | BlockNode | B140 | 0x3daca8 | — |
| block_141 | BlockNode | B141 | 0x3dace8 | — |
| block_142 | BlockNode | B142 | 0x3dacb0 | — |
| block_143 | BlockNode | B143 | 0x3dacb8 | — |
| block_144 | BlockNode | B144 | 0x3dacc0 | — |
| block_145 | BlockNode | B145 | 0x3dacd4 | — |
| block_146 | BlockNode | B146 | 0x3dacd8 | — |
| block_147 | BlockNode | B147 | 0x3dacf0 | — |
| block_148 | BlockNode | B148 | 0x3dad00 | — |
| block_149 | BlockNode | B149 | 0x3dad1c | — |
| block_150 | BlockNode | B150 | 0x3dad40 | — |
| block_151 | BlockNode | B151 | 0x3dad54 | — |
| block_152 | BlockNode | B152 | 0x3dad74 | — |
| block_153 | BlockNode | B153 | 0x3dad78 | — |
| block_154 | BlockNode | B154 | 0x3dad88 | — |
| block_155 | BlockNode | B155 | 0x3db21c | — |
| block_156 | BlockNode | B156 | 0x3db2a0 | — |
| block_157 | BlockNode | B157 | 0x3db22c | — |
| block_158 | BlockNode | B158 | 0x3db22c | — |
| block_159 | BlockNode | B159 | 0x3dad94 | — |
| block_160 | BlockNode | B160 | 0x3daddc | — |
| block_161 | BlockNode | B161 | 0x3dada0 | — |
| block_162 | BlockNode | B162 | 0x3dadac | — |
| block_163 | BlockNode | B163 | 0x3dadb4 | — |
| block_164 | BlockNode | B164 | 0x3dadc8 | — |
| block_165 | BlockNode | B165 | 0x3dadcc | — |
| block_166 | BlockNode | B166 | 0x3dade4 | — |
| block_167 | BlockNode | B167 | 0x3dadf4 | — |
| block_168 | BlockNode | B168 | 0x3dae14 | — |
| block_169 | BlockNode | B169 | 0x3dae38 | — |
| block_170 | BlockNode | B170 | 0x3dae4c | — |
| block_171 | BlockNode | B171 | 0x3dae6c | — |
| block_172 | BlockNode | B172 | 0x3dae70 | — |
| block_173 | BlockNode | B173 | 0x3dae80 | — |
| block_174 | BlockNode | B174 | 0x3dae90 | — |
| block_175 | BlockNode | B175 | 0x3dae98 | — |
| block_176 | BlockNode | B176 | 0x3daea0 | — |
| block_177 | BlockNode | B177 | 0x3daeac | — |
| block_178 | BlockNode | B178 | 0x3daee4 | — |
| block_179 | BlockNode | B179 | 0x3daef8 | — |
| block_180 | BlockNode | B180 | 0x3daf14 | — |
| block_181 | BlockNode | B181 | 0x3daf38 | — |
| block_182 | BlockNode | B182 | 0x3daf44 | — |
| block_183 | BlockNode | B183 | 0x3daf4c | — |
| block_184 | BlockNode | B184 | 0x3daf58 | — |
| block_185 | BlockNode | B185 | 0x3daf58 | — |
| block_186 | BlockNode | B186 | 0x3daf6c | — |
| block_187 | BlockNode | B187 | 0x3dafd4 | — |
| block_188 | BlockNode | B188 | 0x3daf78 | — |
| block_189 | BlockNode | B189 | 0x3daf7c | — |
| block_190 | BlockNode | B190 | 0x3daf98 | — |
| block_191 | BlockNode | B191 | 0x3daf98 | — |
| block_192 | BlockNode | B192 | 0x3dafb0 | — |
| block_193 | BlockNode | B193 | 0x3dafb0 | — |
| block_194 | BlockNode | B194 | 0x3dafbc | — |
| block_195 | BlockNode | B195 | 0x3dafc8 | — |
| block_196 | BlockNode | B196 | 0x3dafe8 | — |
| block_197 | BlockNode | B197 | 0x3daff0 | — |
| block_198 | BlockNode | B198 | 0x3daff4 | — |
| block_199 | BlockNode | B199 | 0x3dafcc | — |
| block_200 | BlockNode | B200 | 0x3db004 | — |
| block_201 | BlockNode | B201 | 0x3db010 | — |
| block_202 | BlockNode | B202 | 0x3db014 | — |
| block_203 | BlockNode | B203 | 0x3db028 | — |
| block_204 | BlockNode | B204 | 0x3db038 | — |
| block_205 | BlockNode | B205 | 0x3db040 | — |
| block_206 | BlockNode | B206 | 0x3db044 | — |
| block_207 | BlockNode | B207 | 0x3db054 | — |
| block_208 | BlockNode | B208 | 0x3db070 | — |
| block_209 | BlockNode | B209 | 0x3db070 | — |
| block_210 | BlockNode | B210 | 0x3db088 | — |
| block_211 | BlockNode | B211 | 0x3db088 | — |
| block_212 | BlockNode | B212 | 0x3db01c | — |
| block_213 | BlockNode | B213 | 0x3db094 | — |
| block_214 | BlockNode | B214 | 0x3db0a0 | — |
| block_215 | BlockNode | B215 | 0x3db0ac | — |
| block_216 | BlockNode | B216 | 0x3db0bc | — |
| block_217 | BlockNode | B217 | 0x3db0c4 | — |
| block_218 | BlockNode | B218 | 0x3db0c8 | — |
| block_219 | BlockNode | B219 | 0x3db0a4 | — |
| block_220 | BlockNode | B220 | 0x3db0d4 | — |
| block_221 | BlockNode | B221 | 0x3db0e0 | — |
| block_222 | BlockNode | B222 | 0x3db178 | — |
| block_223 | BlockNode | B223 | 0x3db188 | — |
| block_224 | BlockNode | B224 | 0x3db190 | — |
| block_225 | BlockNode | B225 | 0x3db194 | — |
| block_226 | BlockNode | B226 | 0x3db0e4 | — |
| block_227 | BlockNode | B227 | 0x3db1a0 | — |
| block_228 | BlockNode | B228 | 0x3db0ec | — |
| block_229 | BlockNode | B229 | 0x3db118 | — |
| block_230 | BlockNode | B230 | 0x3db0f4 | — |
| block_231 | BlockNode | B231 | 0x3db1c4 | — |
| block_232 | BlockNode | B232 | 0x3db494 | — |
| block_233 | BlockNode | B233 | 0x3db22c | — |
| block_234 | BlockNode | B234 | 0x3db100 | — |
| block_235 | BlockNode | B235 | 0x3db108 | — |
| block_236 | BlockNode | B236 | 0x3db1cc | — |
| block_237 | BlockNode | B237 | 0x3db1e0 | — |
| block_238 | BlockNode | B238 | 0x3db270 | — |
| block_239 | BlockNode | B239 | 0x3db274 | — |
| block_240 | BlockNode | B240 | 0x3db46c | — |
| block_241 | BlockNode | B241 | 0x3db47c | — |
| block_242 | BlockNode | B242 | 0x3db20c | — |
| block_243 | BlockNode | B243 | 0x3db22c | — |
| block_244 | BlockNode | B244 | 0x3db27c | — |
| block_245 | BlockNode | B245 | 0x3db294 | — |
| block_246 | BlockNode | B246 | 0x3db254 | — |
| block_247 | BlockNode | B247 | 0x3db264 | — |
| block_248 | BlockNode | B248 | 0x3db2c4 | — |
| block_249 | BlockNode | B249 | 0x3db334 | — |
| block_250 | BlockNode | B250 | 0x3db334 | — |
| block_251 | BlockNode | B251 | 0x3db34c | — |
| block_252 | BlockNode | B252 | 0x3db34c | — |
| block_253 | BlockNode | B253 | 0x3db358 | — |
| block_254 | BlockNode | B254 | 0x3db384 | — |
| block_255 | BlockNode | B255 | 0x3db3f0 | — |
| block_256 | BlockNode | B256 | 0x3db3f4 | — |
| block_257 | BlockNode | B257 | 0x3db408 | — |
| block_258 | BlockNode | B258 | 0x3db408 | — |
| block_259 | BlockNode | B259 | 0x3db428 | — |
| block_260 | BlockNode | B260 | 0x3db444 | — |
| block_261 | BlockNode | B261 | 0x3db45c | — |
| block_262 | BlockNode | B262 | 0x3db460 | — |
| block_263 | BlockNode | B263 | 0x3db22c | — |
| block_264 | BlockNode | B264 | 0x3db3c0 | — |
| block_265 | BlockNode | B265 | 0x3db230 | — |
| block_266 | BlockNode | B266 | 0x3dab98 | — |
| stmt_0 | StmtNode | assignment | 0x3da320 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3da324 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94b0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3da328 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3da330 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3da330 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3da334 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3da334 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | load | 0x3da338 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3da33c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3da33c | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3da340 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3da340 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3da344 | 12 |
| expr_25 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4028, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3da348 | 13 |
| expr_27 | ExprNode | (unique, 0x56900, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3da34c | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (unique, 0x56900, 4), (const, 0x7, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3da350 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3da354 | 16 |
| expr_33 | ExprNode | (unique, 0x1000037f, 2) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3da358 | 17 |
| expr_35 | ExprNode | (unique, 0x26500, 4) (unique, 0x10001541, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3da358 | 18 |
| expr_37 | ExprNode | (unique, 0x10001541, 4) (unique, 0x23d00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3da35c | 19 |
| expr_39 | ExprNode | (unique, 0x29600, 8) (unique, 0x10000381, 3) | — | — |
| stmt_40 | StmtNode | assignment | 0x3da35c | 20 |
| expr_41 | ExprNode | (unique, 0x10000381, 3) (unique, 0x1000037f, 2), (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3da360 | 21 |
| expr_43 | ExprNode | (unique, 0xb700, 8) (unique, 0x26500, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3da360 | 22 |
| expr_45 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3da368 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3da36c | 24 |
| expr_49 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3da36c | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (unique, 0x29600, 8), (unique, 0x4f500, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3da370 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3da370 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x44, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3da374 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3da374 | 29 |
| expr_59 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x94, 4) | — | — |
| stmt_60 | StmtNode | store | 0x3da37c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3da37c | 31 |
| expr_63 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x97, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3da380 | 32 |
| expr_65 | ExprNode | (unique, 0x79a00, 4) (const, 0x18, 4), (unique, 0x24300, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3da380 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3da384 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffff, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3da388 | 35 |
| expr_71 | ExprNode | (unique, 0x79a00, 4) (const, 0x8, 4), (unique, 0x24300, 4) | — | — |
| stmt_72 | StmtNode | load | 0x3da38c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3da38c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3da390 | 38 |
| expr_77 | ExprNode | (unique, 0x50700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3da390 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x50700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3da394 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3da394 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3da39c | 42 |
| expr_85 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4050, 4), (const, 0x18, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3da39c | 43 |
| expr_87 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3da3a4 | 44 |
| expr_89 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (unique, 0x24300, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3da3a8 | 45 |
| expr_91 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3da3a8 | 46 |
| expr_93 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3da3a8 | 47 |
| expr_95 | ExprNode | (unique, 0x4f200, 4) (unique, 0x4fd00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3da3ac | 48 |
| expr_97 | ExprNode | (unique, 0x7b600, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3da3ac | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3da3b0 | 50 |
| expr_101 | ExprNode | (unique, 0x79a00, 4) (const, 0x120, 4), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3da3b4 | 51 |
| expr_103 | ExprNode | (unique, 0x2900, 1) (unique, 0x10001545, 4), (unique, 0x10001549, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3da3b4 | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (register, 0x108, 1), (unique, 0x2900, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x3da3b4 | 53 |
| expr_107 | ExprNode | None (ram, 0x3da3d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3da3b4 | 54 |
| expr_109 | ExprNode | (unique, 0x10001545, 4) (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3da3b4 | 55 |
| expr_111 | ExprNode | (unique, 0x10001549, 4) (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | load | 0x3da3b8 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3da3b8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x3c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3da3c0 | 58 |
| expr_117 | ExprNode | (unique, 0x7b600, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3da3c0 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3da3c4 | 60 |
| expr_121 | ExprNode | (unique, 0x2900, 1) (unique, 0x1000154d, 4), (unique, 0x10001551, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3da3c4 | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (register, 0x108, 1), (unique, 0x2900, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x3da3c4 | 62 |
| expr_125 | ExprNode | None (ram, 0x3da3e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3da3c4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000154d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3da3c4 | 64 |
| expr_129 | ExprNode | (unique, 0x10001551, 4) (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3da3c8 | 65 |
| expr_131 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3da3cc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x79a00, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x3da3d0 | 67 |
| expr_135 | ExprNode | None (ram, 0x3da3ec, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3da3d0 | 68 |
| expr_137 | ExprNode | (unique, 0x10001439, 4) (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3da3d4 | 69 |
| expr_139 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3da3d8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3da3e0 | 71 |
| expr_143 | ExprNode | None (ram, 0x3da3ec, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3da3e4 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3da3e8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x7b600, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3da3e8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000143d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3da3ec | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x4058, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3da3ec | 76 |
| expr_153 | ExprNode | (register, 0x4058, 4) (unique, 0x7b600, 4), (register, 0x4058, 4), (register,... | — | — |
| stmt_154 | StmtNode | assignment | 0x3da3ec | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x10001439, 4), (unique, 0x1000143d, ... | — | — |
| stmt_156 | StmtNode | assignment | 0x3da3ec | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | load | 0x3da3f0 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3da3f0 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3da3f4 | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3da400 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3da404 | 83 |
| expr_167 | ExprNode | (unique, 0x26500, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x3da414 | 84 |
| expr_169 | ExprNode | None (ram, 0x3da45c, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3da414 | 85 |
| expr_171 | ExprNode | (unique, 0x10001521, 8) (unique, 0x10001555, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3da414 | 86 |
| expr_173 | ExprNode | (unique, 0x10001555, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x3da418 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3da418 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x14, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3da41c | 89 |
| expr_179 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3da424 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0xffffffff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3da42c | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x3da42c | 92 |
| expr_185 | ExprNode | None (ram, 0x3dab10, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3da438 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3da448 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff7c, 4) (const, 0x2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3da450 | 95 |
| expr_191 | ExprNode | (unique, 0x6db00, 8) (register, 0x4020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3da450 | 96 |
| expr_193 | ExprNode | (unique, 0x100004bb, 8) (const, 0x0, 8), (const, 0x9b1468, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3da450 | 97 |
| expr_195 | ExprNode | (unique, 0x100015cd, 8) (unique, 0x100004bb, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_196 | StmtNode | assignment | 0x3da450 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (unique, 0x100015cd, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3da454 | 99 |
| expr_199 | ExprNode | (unique, 0x6db00, 8) (register, 0x4020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3da454 | 100 |
| expr_201 | ExprNode | (unique, 0x100004e3, 8) (const, 0x0, 8), (const, 0x9b1540, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3da454 | 101 |
| expr_203 | ExprNode | (unique, 0x100015d5, 8) (unique, 0x100004e3, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_204 | StmtNode | assignment | 0x3da454 | 102 |
| expr_205 | ExprNode | (register, 0x4060, 8) (unique, 0x100015d5, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3da458 | 103 |
| expr_207 | ExprNode | None (ram, 0x3dab38, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3da45c | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (register, 0x4020, 4) | — | — |
| stmt_210 | StmtNode | load | 0x3da464 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3da464 | 106 |
| expr_213 | ExprNode | (register, 0x4070, 8) (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3da464 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x40, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3da474 | 108 |
| expr_217 | ExprNode | (unique, 0x6db00, 8) (register, 0x4020, 4) | — | — |
| stmt_218 | StmtNode | load | 0x3da47c | 109 |
| expr_219 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3da47c | 110 |
| expr_221 | ExprNode | (unique, 0x100004d3, 8) (const, 0x0, 8), (const, 0x9b1468, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3da47c | 111 |
| expr_223 | ExprNode | (unique, 0x10000bd3, 8) (unique, 0x100004d3, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_224 | StmtNode | assignment | 0x3da47c | 112 |
| expr_225 | ExprNode | (unique, 0x10000bdb, 8) (unique, 0x10000bd3, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3da47c | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000bdb, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3da490 | 114 |
| expr_229 | ExprNode | (unique, 0x10000403, 8) (const, 0x0, 8), (const, 0x81cd4c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3da490 | 115 |
| expr_231 | ExprNode | (unique, 0x1000155d, 8) (unique, 0x10000403, 8), (register, 0x4070, 8), (cons... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3da320 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b8, 8) | inferred |
| 1 | 0x3da324 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94b0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94b0, 8) | inferred |
| 2 | 0x3da328 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 3 | 0x3da330 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3da330 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 5 | 0x3da334 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 6 | 0x3da334 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x3da338 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 8 | 0x3da33c | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3da33c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x3da340 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 11 | 0x3da340 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x3da344 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4028, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4028, 4) | exact |
| 13 | 0x3da348 | (unique, 0x56900, 4) = int_2comp((unique, 0x48f00, 4)) | (unique, 0x56900, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x3da34c | (unique, 0x24300, 4) = int_and((unique, 0x56900, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x56900, 4), (const, 0x7, 4) | inferred |
| 15 | 0x3da350 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (unique, 0x48f00, 4) | exact |
| 16 | 0x3da354 | (unique, 0x1000037f, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000037f, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 17 | 0x3da358 | (unique, 0x26500, 4) = int_sright((unique, 0x10001541, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x10001541, 4), (const, 0x3, 4) | inferred |
| 18 | 0x3da358 | (unique, 0x10001541, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10001541, 4) | (unique, 0x23d00, 4) | inferred |
| 19 | 0x3da35c | (unique, 0x29600, 8) = int_zext((unique, 0x10000381, 3)) | (unique, 0x29600, 8) | (unique, 0x10000381, 3) | inferred |
| 20 | 0x3da35c | (unique, 0x10000381, 3) = piece((unique, 0x1000037f, 2), (unique, 0x4a100, 1)) | (unique, 0x10000381, 3) | (unique, 0x1000037f, 2), (unique, 0x4a100, 1) | inferred |
| 21 | 0x3da360 | (unique, 0xb700, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0xb700, 8) | (unique, 0x26500, 4) | inferred |
| 22 | 0x3da360 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 23 | 0x3da368 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 24 | 0x3da36c | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 25 | 0x3da36c | (register, 0x4050, 8) = int_left((unique, 0x29600, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (unique, 0x29600, 8), (unique, 0x4f500, 8) | inferred |
| 26 | 0x3da370 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x3da370 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x44, 8) | inferred |
| 28 | 0x3da374 | *((unique, 0x24100, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22800, 8) | exact |
| 29 | 0x3da374 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x94, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x94, 4) | inferred |
| 30 | 0x3da37c | *((unique, 0x24100, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24300, 4) | exact |
| 31 | 0x3da37c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x97, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x97, 4) | inferred |
| 32 | 0x3da380 | (unique, 0x79a00, 4) = (const, 0x18, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (const, 0x18, 4), (unique, 0x24300, 4) | exact |
| 33 | 0x3da380 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 34 | 0x3da384 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xffffff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffff, 8) | inferred |
| 35 | 0x3da388 | (unique, 0x79a00, 4) = (const, 0x8, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (const, 0x8, 4), (unique, 0x24300, 4) | exact |
| 36 | 0x3da38c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x3da38c | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3da390 | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 39 | 0x3da390 | (register, 0x4050, 8) = int_right((register, 0x4050, 8), (unique, 0x50700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x50700, 8) | inferred |
| 40 | 0x3da394 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x3da394 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x38, 8) | inferred |
| 42 | 0x3da39c | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x18, 4) | inferred |
| 43 | 0x3da39c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 44 | 0x3da3a4 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x24300, 4) | exact |
| 45 | 0x3da3a8 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 46 | 0x3da3a8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 47 | 0x3da3a8 | (unique, 0x4f200, 4) = int_left((unique, 0x4fd00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x4fd00, 4), (unique, 0x4f000, 8) | inferred |
| 48 | 0x3da3ac | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 49 | 0x3da3ac | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 50 | 0x3da3b0 | (unique, 0x79a00, 4) = (const, 0x120, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x120, 4), (unique, 0x48f00, 4) | exact |
| 51 | 0x3da3b4 | (unique, 0x2900, 1) = int_sless((unique, 0x10001545, 4), (unique, 0x10001549, 4)) | (unique, 0x2900, 1) | (unique, 0x10001545, 4), (unique, 0x10001549, 4) | inferred |
| 52 | 0x3da3b4 | (unique, 0x2b00, 1) = bool_or((register, 0x108, 1), (unique, 0x2900, 1)) | (unique, 0x2b00, 1) | (register, 0x108, 1), (unique, 0x2900, 1) | inferred |
| 53 | 0x3da3b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x3da3d4, 1) |  | (ram, 0x3da3d4, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x3da3b4 | (unique, 0x10001545, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001545, 4) | (unique, 0x48f00, 4) | inferred |
| 55 | 0x3da3b4 | (unique, 0x10001549, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001549, 4) | (unique, 0x48f00, 4) | inferred |
| 56 | 0x3da3b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x3da3b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x3c, 8) | inferred |
| 58 | 0x3da3c0 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 59 | 0x3da3c0 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 60 | 0x3da3c4 | (unique, 0x2900, 1) = int_sless((unique, 0x1000154d, 4), (unique, 0x10001551, 4)) | (unique, 0x2900, 1) | (unique, 0x1000154d, 4), (unique, 0x10001551, 4) | inferred |
| 61 | 0x3da3c4 | (unique, 0x2b00, 1) = bool_or((register, 0x108, 1), (unique, 0x2900, 1)) | (unique, 0x2b00, 1) | (register, 0x108, 1), (unique, 0x2900, 1) | inferred |
| 62 | 0x3da3c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x3da3e4, 1) |  | (ram, 0x3da3e4, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x3da3c4 | (unique, 0x1000154d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000154d, 4) | (unique, 0x48f00, 4) | inferred |
| 64 | 0x3da3c4 | (unique, 0x10001551, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001551, 4) | (unique, 0x48f00, 4) | inferred |
| 65 | 0x3da3c8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 66 | 0x3da3cc | (stack, 0xffffffffffffff88, 4) = copy((unique, 0x79a00, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x79a00, 4) | inferred |
| 67 | 0x3da3d0 | branch((ram, 0x3da3ec, 1)) |  | (ram, 0x3da3ec, 1) | inferred |
| 68 | 0x3da3d0 | (unique, 0x10001439, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10001439, 4) | (unique, 0x48f00, 4) | inferred |
| 69 | 0x3da3d4 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x3da3d8 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x3da3e0 | branch((ram, 0x3da3ec, 1)) |  | (ram, 0x3da3ec, 1) | inferred |
| 72 | 0x3da3e4 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x3da3e8 | (stack, 0xffffffffffffff88, 4) = copy((unique, 0x7b600, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x7b600, 4) | inferred |
| 74 | 0x3da3e8 | (unique, 0x1000143d, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000143d, 4) | (unique, 0x48f00, 4) | inferred |
| 75 | 0x3da3ec | (stack, 0xffffffffffffff8c, 4) = copy((register, 0x4058, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x4058, 4) | inferred |
| 76 | 0x3da3ec | (register, 0x4058, 4) = phi((unique, 0x7b600, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x7b600, 4), (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 77 | 0x3da3ec | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x10001439, 4), (unique, 0x1000143d, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10001439, 4), (unique, 0x1000143d, 4), (unique, 0x48f00, 4) | inferred |
| 78 | 0x3da3ec | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 79 | 0x3da3f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x3da3f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 81 | 0x3da3f4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 82 | 0x3da400 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 83 | 0x3da404 | (unique, 0x26500, 4) = int_sright((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 84 | 0x3da414 | if ((register, 0x108, 1)) goto (ram, 0x3da45c, 1) |  | (ram, 0x3da45c, 1), (register, 0x108, 1) | inferred |
| 85 | 0x3da414 | (unique, 0x10001521, 8) = copy((unique, 0x10001555, 8)) | (unique, 0x10001521, 8) | (unique, 0x10001555, 8) | inferred |
| 86 | 0x3da414 | (unique, 0x10001555, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10001555, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 87 | 0x3da418 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x3da418 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x14, 8) | inferred |
| 89 | 0x3da41c | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 90 | 0x3da424 | (stack, 0xffffffffffffff80, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0xffffffff, 4) | inferred |
| 91 | 0x3da42c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x3da42c | if ((unique, 0x31500, 1)) goto (ram, 0x3dab10, 1) |  | (ram, 0x3dab10, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x3da438 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 94 | 0x3da448 | (stack, 0xffffffffffffff7c, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffff7c, 4) | (const, 0x2, 4) | inferred |
| 95 | 0x3da450 | (unique, 0x6db00, 8) = int_sext((register, 0x4020, 4)) | (unique, 0x6db00, 8) | (register, 0x4020, 4) | inferred |
| 96 | 0x3da450 | (unique, 0x100004bb, 8) = ptrsub((const, 0x0, 8), (const, 0x9b1468, 8)) | (unique, 0x100004bb, 8) | (const, 0x0, 8), (const, 0x9b1468, 8) | inferred |
| 97 | 0x3da450 | (unique, 0x100015cd, 8) = ptradd((unique, 0x100004bb, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x100015cd, 8) | (unique, 0x100004bb, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 98 | 0x3da450 | (register, 0x4058, 8) = ptrsub((unique, 0x100015cd, 8), (const, 0x0, 4)) | (register, 0x4058, 8) | (unique, 0x100015cd, 8), (const, 0x0, 4) | inferred |
| 99 | 0x3da454 | (unique, 0x6db00, 8) = int_sext((register, 0x4020, 4)) | (unique, 0x6db00, 8) | (register, 0x4020, 4) | inferred |
| 100 | 0x3da454 | (unique, 0x100004e3, 8) = ptrsub((const, 0x0, 8), (const, 0x9b1540, 8)) | (unique, 0x100004e3, 8) | (const, 0x0, 8), (const, 0x9b1540, 8) | inferred |
| 101 | 0x3da454 | (unique, 0x100015d5, 8) = ptradd((unique, 0x100004e3, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x100015d5, 8) | (unique, 0x100004e3, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 102 | 0x3da454 | (register, 0x4060, 8) = ptrsub((unique, 0x100015d5, 8), (const, 0x0, 4)) | (register, 0x4060, 8) | (unique, 0x100015d5, 8), (const, 0x0, 4) | inferred |
| 103 | 0x3da458 | branch((ram, 0x3dab38, 1)) |  | (ram, 0x3dab38, 1) | inferred |
| 104 | 0x3da45c | (register, 0x4050, 8) = int_sext((register, 0x4020, 4)) | (register, 0x4050, 8) | (register, 0x4020, 4) | inferred |
| 105 | 0x3da464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x3da464 | (register, 0x4070, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4070, 8) | (unique, 0x48f00, 4) | inferred |
| 107 | 0x3da464 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x40, 8) | inferred |
| 108 | 0x3da474 | (unique, 0x6db00, 8) = int_sext((register, 0x4020, 4)) | (unique, 0x6db00, 8) | (register, 0x4020, 4) | inferred |
| 109 | 0x3da47c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x3da47c | (unique, 0x100004d3, 8) = ptrsub((const, 0x0, 8), (const, 0x9b1468, 8)) | (unique, 0x100004d3, 8) | (const, 0x0, 8), (const, 0x9b1468, 8) | inferred |
| 111 | 0x3da47c | (unique, 0x10000bd3, 8) = ptradd((unique, 0x100004d3, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x10000bd3, 8) | (unique, 0x100004d3, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 112 | 0x3da47c | (unique, 0x10000bdb, 8) = ptrsub((unique, 0x10000bd3, 8), (const, 0x0, 8)) | (unique, 0x10000bdb, 8) | (unique, 0x10000bd3, 8), (const, 0x0, 8) | inferred |
| 113 | 0x3da47c | (unique, 0xc200, 8) = ptradd((unique, 0x10000bdb, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bdb, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 114 | 0x3da490 | (unique, 0x10000403, 8) = ptrsub((const, 0x0, 8), (const, 0x81cd4c, 8)) | (unique, 0x10000403, 8) | (const, 0x0, 8), (const, 0x81cd4c, 8) | inferred |
| 115 | 0x3da490 | (unique, 0x1000155d, 8) = ptradd((unique, 0x10000403, 8), (register, 0x4070, 8), (const, 0x16, 8)) | (unique, 0x1000155d, 8) | (unique, 0x10000403, 8), (register, 0x4070, 8), (const, 0x16, 8) | inferred |
| 116 | 0x3da490 | (register, 0x40c8, 8) = ptrsub((unique, 0x1000155d, 8), (const, 0x0, 4)) | (register, 0x40c8, 8) | (unique, 0x1000155d, 8), (const, 0x0, 4) | inferred |
| 117 | 0x3da49c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x3da4a0 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x3da4a4 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x3da4a8 | (register, 0x40d8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d8, 4) | (const, 0xffffffff, 4) | inferred |
| 121 | 0x3da4ac | (register, 0x5100, 8) = copy((const, 0x0, 8)) | (register, 0x5100, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x3da4b8 | (unique, 0x10001565, 8) = ptradd((register, 0x4008, 8), (const, 0x20, 8), (const, 0x90, 8)) | (unique, 0x10001565, 8) | (register, 0x4008, 8), (const, 0x20, 8), (const, 0x90, 8) | inferred |
| 123 | 0x3da4b8 | (unique, 0x24100, 8) = ptrsub((unique, 0x10001565, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x10001565, 8), (const, 0x0, 4) | inferred |
| 124 | 0x3da4cc | (unique, 0x10000c87, 1) = int_notequal((unique, 0x10000ca0, 4), (const, 0x0, 4)) | (unique, 0x10000c87, 1) | (unique, 0x10000ca0, 4), (const, 0x0, 4) | inferred |
| 125 | 0x3da4cc | if ((unique, 0x10000c87, 1)) goto (ram, 0x3da4e4, 1) |  | (ram, 0x3da4e4, 1), (unique, 0x10000c87, 1) | inferred |
| 126 | 0x3da4cc | (unique, 0x10000c5b, 4) = phi((unique, 0x24300, 4), (register, 0x40b0, 4)) | (unique, 0x10000c5b, 4) | (unique, 0x24300, 4), (register, 0x40b0, 4) | inferred |
| 127 | 0x3da4cc | (unique, 0x10000c5f, 4) = phi((unique, 0x79a00, 4), (register, 0x4038, 4)) | (unique, 0x10000c5f, 4) | (unique, 0x79a00, 4), (register, 0x4038, 4) | inferred |
| 128 | 0x3da4cc | (unique, 0x10000c63, 4) = phi((unique, 0x4f200, 4), (register, 0x4098, 4)) | (unique, 0x10000c63, 4) | (unique, 0x4f200, 4), (register, 0x4098, 4) | inferred |
| 129 | 0x3da4cc | (unique, 0x10000c67, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000c67, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 130 | 0x3da4cc | (unique, 0x10000c6f, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (unique, 0x10000c6f, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 131 | 0x3da4cc | (unique, 0x10000c77, 8) = phi((unique, 0x10001481, 8), (unique, 0x10001489, 8)) | (unique, 0x10000c77, 8) | (unique, 0x10001481, 8), (unique, 0x10001489, 8) | inferred |
| 132 | 0x3da4cc | (unique, 0x10000c7f, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8)) | (unique, 0x10000c7f, 8) | (register, 0x5100, 8), (register, 0x5100, 8) | inferred |
| 133 | 0x3da4cc | (unique, 0x10000c88, 8) = phi((unique, 0x10001521, 8), (register, 0x40c0, 8)) | (unique, 0x10000c88, 8) | (unique, 0x10001521, 8), (register, 0x40c0, 8) | inferred |
| 134 | 0x3da4cc | (unique, 0x10000c90, 8) = phi((register, 0x4010, 8), (register, 0x4058, 8)) | (unique, 0x10000c90, 8) | (register, 0x4010, 8), (register, 0x4058, 8) | inferred |
| 135 | 0x3da4cc | (unique, 0x10000c98, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (unique, 0x10000c98, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 136 | 0x3da4cc | (unique, 0x10000c9c, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (unique, 0x10000c9c, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 137 | 0x3da4cc | (unique, 0x10000ca0, 4) = phi((unique, 0x10001499, 4), (unique, 0x49a00, 4)) | (unique, 0x10000ca0, 4) | (unique, 0x10001499, 4), (unique, 0x49a00, 4) | inferred |
| 138 | 0x3da4cc | (unique, 0x10000ca4, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (unique, 0x10000ca4, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 139 | 0x3da4cc | (unique, 0x10000ca8, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x10000ca8, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 140 | 0x3da4cc | (unique, 0x10001481, 8) = copy((register, 0x4048, 8)) | (unique, 0x10001481, 8) | (register, 0x4048, 8) | inferred |
| 141 | 0x3da4cc | (unique, 0x10001499, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x10001499, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 142 | 0x3da4d4 | (unique, 0x23700, 8) = (unique, 0x10000c77, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x10000c77, 8), (const, 0x1, 8) | exact |
| 143 | 0x3da4dc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 144 | 0x3da4dc | (unique, 0x10000e20, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x10000e20, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 145 | 0x3da4dc | (unique, 0x10000fad, 8) = (unique, 0x10000c77, 8) + (const, 0x5, 8) | (unique, 0x10000fad, 8) | (unique, 0x10000c77, 8), (const, 0x5, 8) | exact |
| 146 | 0x3da4dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000e20, 8), (unique, 0x10000fad, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000e20, 8), (unique, 0x10000fad, 8), (const, 0x4, 8) | inferred |
| 147 | 0x3da4e0 | (unique, 0x10001489, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001489, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x3da4e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x3da4e8 | (unique, 0x100005a3, 8) = ptrsub((register, 0x4018, 8), (const, 0x18, 8)) | (unique, 0x100005a3, 8) | (register, 0x4018, 8), (const, 0x18, 8) | inferred |
| 150 | 0x3da4e8 | (unique, 0xc000, 8) = ptradd((unique, 0x100005a3, 8), (unique, 0x10000c77, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a3, 8), (unique, 0x10000c77, 8), (const, 0x4, 8) | inferred |
| 151 | 0x3da4e8 | (register, 0x4080, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4080, 8) | (unique, 0x48f00, 4) | inferred |
| 152 | 0x3da4e8 | (register, 0x4080, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4080, 8) | (unique, 0x48f00, 4) | inferred |
| 153 | 0x3da4ec | (unique, 0x1000042b, 8) = ptrsub((const, 0x0, 8), (const, 0x9229d8, 8)) | (unique, 0x1000042b, 8) | (const, 0x0, 8), (const, 0x9229d8, 8) | inferred |
| 154 | 0x3da4ec | (unique, 0x24100, 8) = ptradd((unique, 0x1000042b, 8), (register, 0x4080, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000042b, 8), (register, 0x4080, 8), (const, 0x10, 8) | inferred |
| 155 | 0x3da4f0 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x3da4f0 | (unique, 0x1000043b, 8) = ptrsub((const, 0x0, 8), (const, 0x9229d8, 8)) | (unique, 0x1000043b, 8) | (const, 0x0, 8), (const, 0x9229d8, 8) | inferred |
| 157 | 0x3da4f0 | (unique, 0x10000beb, 8) = ptradd((unique, 0x1000043b, 8), (register, 0x4080, 8), (const, 0x10, 8)) | (unique, 0x10000beb, 8) | (unique, 0x1000043b, 8), (register, 0x4080, 8), (const, 0x10, 8) | inferred |
| 158 | 0x3da4f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000beb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000beb, 8), (const, 0x8, 8) | inferred |
| 159 | 0x3da4f4 | (unique, 0x31500, 1) = int_equal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 160 | 0x3da4f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3da558, 1) |  | (ram, 0x3da558, 1), (unique, 0x31500, 1) | inferred |
| 161 | 0x3da4f4 | (register, 0x4058, 8) = phi((unique, 0x10000c90, 8), (unique, 0x10000cb1, 8)) | (register, 0x4058, 8) | (unique, 0x10000c90, 8), (unique, 0x10000cb1, 8) | inferred |
| 162 | 0x3da4f4 | (register, 0x40a0, 8) = phi((unique, 0x10000c67, 8), (unique, 0x10000cb9, 8)) | (register, 0x40a0, 8) | (unique, 0x10000c67, 8), (unique, 0x10000cb9, 8) | inferred |
| 163 | 0x3da4f4 | (register, 0x40c0, 8) = phi((unique, 0x10000c88, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x10000c88, 8), (unique, 0x23700, 8) | inferred |
| 164 | 0x3da4f4 | (register, 0x40c8, 8) = phi((unique, 0x10000c6f, 8), (unique, 0x10000cc1, 8)) | (register, 0x40c8, 8) | (unique, 0x10000c6f, 8), (unique, 0x10000cc1, 8) | inferred |
| 165 | 0x3da4f4 | (register, 0x5100, 8) = phi((unique, 0x10000c7f, 8), (unique, 0x10000cc9, 8)) | (register, 0x5100, 8) | (unique, 0x10000c7f, 8), (unique, 0x10000cc9, 8) | inferred |
| 166 | 0x3da4f4 | (register, 0x40b0, 4) = phi((unique, 0x10000c5b, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x10000c5b, 4), (register, 0x40b0, 4) | inferred |
| 167 | 0x3da4f4 | (register, 0x4040, 4) = phi((unique, 0x10000ca0, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x10000ca0, 4), (unique, 0x78c00, 4) | inferred |
| 168 | 0x3da4f4 | (register, 0x4038, 4) = phi((unique, 0x10000c5f, 4), (register, 0x4038, 4)) | (register, 0x4038, 4) | (unique, 0x10000c5f, 4), (register, 0x4038, 4) | inferred |
| 169 | 0x3da4f4 | (register, 0x4098, 4) = phi((unique, 0x10000c63, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x10000c63, 4), (register, 0x4098, 4) | inferred |
| 170 | 0x3da4f4 | (register, 0x40a8, 4) = phi((unique, 0x10000c98, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x10000c98, 4), (unique, 0x78c00, 4) | inferred |
| 171 | 0x3da4f4 | (register, 0x40b8, 4) = phi((unique, 0x10000c9c, 4), (unique, 0x10000ce1, 4)) | (register, 0x40b8, 4) | (unique, 0x10000c9c, 4), (unique, 0x10000ce1, 4) | inferred |
| 172 | 0x3da4f4 | (register, 0x40d8, 4) = phi((unique, 0x10000ca4, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (unique, 0x10000ca4, 4), (register, 0x40d8, 4) | inferred |
| 173 | 0x3da4f4 | (ram, 0xe3e340, 8) = phi((unique, 0x10000ca8, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (unique, 0x10000ca8, 8), (ram, 0xe3e340, 8) | inferred |
| 174 | 0x3da4fc | (unique, 0x1d00, 1) = int_less((const, 0x17, 4), (register, 0x40b0, 4)) | (unique, 0x1d00, 1) | (const, 0x17, 4), (register, 0x40b0, 4) | inferred |
| 175 | 0x3da4fc | if ((unique, 0x1d00, 1)) goto (ram, 0x3da580, 1) |  | (ram, 0x3da580, 1), (unique, 0x1d00, 1) | inferred |
| 176 | 0x3da4fc | (unique, 0x10001129, 8) = copy((register, 0x4058, 8)) | (unique, 0x10001129, 8) | (register, 0x4058, 8) | inferred |
| 177 | 0x3da4fc | (unique, 0x100011f1, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100011f1, 8) | (register, 0x40a0, 8) | inferred |
| 178 | 0x3da4fc | (unique, 0x10001279, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10001279, 8) | (register, 0x40c8, 8) | inferred |
| 179 | 0x3da500 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 180 | 0x3da500 | (register, 0x4058, 8) = phi((unique, 0x10001129, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10001129, 8), (register, 0x4058, 8) | inferred |
| 181 | 0x3da500 | (register, 0x40a0, 8) = phi((unique, 0x100011f1, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x100011f1, 8), (register, 0x40a0, 8) | inferred |
| 182 | 0x3da500 | (register, 0x40c8, 8) = phi((unique, 0x10001279, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x10001279, 8), (register, 0x40c8, 8) | inferred |
| 183 | 0x3da500 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8) | inferred |
| 184 | 0x3da500 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x47c00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x47c00, 4) | inferred |
| 185 | 0x3da500 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x48000, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x48000, 4) | inferred |
| 186 | 0x3da504 | (unique, 0x79a00, 4) = (const, 0x17, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (const, 0x17, 4), (register, 0x40b0, 4) | exact |
| 187 | 0x3da508 | (unique, 0x78c00, 4) = (register, 0x4038, 4) + (const, 0xfffffff8, 4) | (unique, 0x78c00, 4) | (register, 0x4038, 4), (const, 0xfffffff8, 4) | exact |
| 188 | 0x3da50c | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xfffffff8, 4) | inferred |
| 189 | 0x3da510 | (register, 0x4010, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 190 | 0x3da514 | (unique, 0x79a00, 4) = (const, 0x18, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (const, 0x18, 4), (register, 0x40b0, 4) | exact |
| 191 | 0x3da518 | (unique, 0x10001399, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10001399, 4) | (register, 0x40b0, 4) | inferred |
| 192 | 0x3da518 | (unique, 0x100013b9, 8) = copy((register, 0x4010, 8)) | (unique, 0x100013b9, 8) | (register, 0x4010, 8) | inferred |
| 193 | 0x3da51c | *((unique, 0x24100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8) | exact |
| 194 | 0x3da51c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x5a100, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x5a100, 4) | inferred |
| 195 | 0x3da51c | (register, 0x4018, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4018, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 196 | 0x3da51c | (unique, 0x100002fa, 4) = phi((unique, 0x10001399, 4), (unique, 0x22f00, 4)) | (unique, 0x100002fa, 4) | (unique, 0x10001399, 4), (unique, 0x22f00, 4) | inferred |
| 197 | 0x3da51c | (register, 0x4010, 8) = phi((unique, 0x100013b9, 8), (unique, 0x100013c1, 8)) | (register, 0x4010, 8) | (unique, 0x100013b9, 8), (unique, 0x100013c1, 8) | inferred |
| 198 | 0x3da51c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xed8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xed8, 4) | inferred |
| 199 | 0x3da51c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 200 | 0x3da520 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 201 | 0x3da524 | (unique, 0x22f00, 4) = (unique, 0x100002fa, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x100002fa, 4), (const, 0x8, 4) | exact |
| 202 | 0x3da52c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x18, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x18, 4) | inferred |
| 203 | 0x3da530 | (unique, 0x4ee00, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 204 | 0x3da530 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 205 | 0x3da530 | (unique, 0x4f200, 4) = int_left((register, 0x4028, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4028, 4), (unique, 0x4f000, 8) | inferred |
| 206 | 0x3da530 | (register, 0x4028, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4028, 4) | (unique, 0x4d400, 1) | inferred |
| 207 | 0x3da534 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (register, 0x4098, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (register, 0x4098, 4) | inferred |
| 208 | 0x3da538 | (unique, 0x78c00, 4) = (register, 0x4018, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4018, 4), (const, 0x8, 4) | exact |
| 209 | 0x3da53c | if ((register, 0x105, 1)) goto (ram, 0x3da51c, 1) |  | (ram, 0x3da51c, 1), (register, 0x105, 1) | inferred |
| 210 | 0x3da53c | (unique, 0x100013c1, 8) = copy((register, 0x4010, 8)) | (unique, 0x100013c1, 8) | (register, 0x4010, 8) | inferred |
| 211 | 0x3da540 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (unique, 0x24300, 4) | exact |
| 212 | 0x3da544 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | exact |
| 213 | 0x3da548 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x24300, 4) | exact |
| 214 | 0x3da54c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 215 | 0x3da550 | (unique, 0x100014a5, 8) = copy((register, 0x4058, 8)) | (unique, 0x100014a5, 8) | (register, 0x4058, 8) | inferred |
| 216 | 0x3da550 | (unique, 0x100014b5, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100014b5, 8) | (register, 0x40a0, 8) | inferred |
| 217 | 0x3da550 | (unique, 0x100014c5, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100014c5, 8) | (register, 0x40c8, 8) | inferred |
| 218 | 0x3da558 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 219 | 0x3da558 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 220 | 0x3da558 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 221 | 0x3da558 | (unique, 0x47f00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 222 | 0x3da55c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x3da55c | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x68, 8) | inferred |
| 224 | 0x3da560 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 225 | 0x3da560 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 226 | 0x3da564 | (register, 0x40c8, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 227 | 0x3da564 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 228 | 0x3da568 | (unique, 0x23d00, 4) = (unique, 0x49300, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x49300, 4), (register, 0x4010, 4) | exact |
| 229 | 0x3da568 | (register, 0x4010, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4010, 4) | (unique, 0x49f00, 1) | inferred |
| 230 | 0x3da570 | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 231 | 0x3da570 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 232 | 0x3da570 | (unique, 0x4f200, 4) = int_left((unique, 0x23d00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x23d00, 4), (unique, 0x4f000, 8) | inferred |
| 233 | 0x3da574 | (unique, 0x1a3900, 8) = int_sext((unique, 0x1000156d, 4)) | (unique, 0x1a3900, 8) | (unique, 0x1000156d, 4) | inferred |
| 234 | 0x3da574 | (register, 0x5100, 8) = *((const, 0x1b1, 4)) | (register, 0x5100, 8) | (const, 0x1b1, 4), (unique, 0x1a6000, 8) | exact |
| 235 | 0x3da574 | (unique, 0x1a6000, 8) = ptradd((register, 0x4000, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)) | (unique, 0x1a6000, 8) | (register, 0x4000, 8), (unique, 0x1a3900, 8), (const, 0x8, 8) | inferred |
| 236 | 0x3da574 | (unique, 0x1000156d, 4) = cast((unique, 0x4f200, 4)) | (unique, 0x1000156d, 4) | (unique, 0x4f200, 4) | inferred |
| 237 | 0x3da57c | (unique, 0x2000, 1) = int_less((register, 0x40b0, 4), (const, 0x18, 4)) | (unique, 0x2000, 1) | (register, 0x40b0, 4), (const, 0x18, 4) | inferred |
| 238 | 0x3da57c | if ((unique, 0x2000, 1)) goto (ram, 0x3da500, 1) |  | (ram, 0x3da500, 1), (unique, 0x2000, 1) | inferred |
| 239 | 0x3da580 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 240 | 0x3da580 | (unique, 0x10000ce5, 4) = int_sext((unique, 0x4bb00, 2)) | (unique, 0x10000ce5, 4) | (unique, 0x4bb00, 2) | inferred |
| 241 | 0x3da580 | (register, 0x4058, 8) = phi((unique, 0x10001129, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10001129, 8), (register, 0x4058, 8) | inferred |
| 242 | 0x3da580 | (register, 0x40a0, 8) = phi((unique, 0x100011f1, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x100011f1, 8), (register, 0x40a0, 8) | inferred |
| 243 | 0x3da580 | (register, 0x40c8, 8) = phi((unique, 0x10001279, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x10001279, 8), (register, 0x40c8, 8) | inferred |
| 244 | 0x3da580 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8) | inferred |
| 245 | 0x3da580 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x47c00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x47c00, 4) | inferred |
| 246 | 0x3da580 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x48000, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x48000, 4) | inferred |
| 247 | 0x3da584 | (unique, 0x10000cb0, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x10000cb0, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 248 | 0x3da584 | if ((unique, 0x10000cb0, 1)) goto (ram, 0x3da5ac, 1) |  | (ram, 0x3da5ac, 1), (unique, 0x10000cb0, 1) | inferred |
| 249 | 0x3da584 | (unique, 0x10000cb1, 8) = phi((unique, 0x1000149d, 8), (unique, 0x100014a5, 8)) | (unique, 0x10000cb1, 8) | (unique, 0x1000149d, 8), (unique, 0x100014a5, 8) | inferred |
| 250 | 0x3da584 | (unique, 0x10000cb9, 8) = phi((unique, 0x100014ad, 8), (unique, 0x100014b5, 8)) | (unique, 0x10000cb9, 8) | (unique, 0x100014ad, 8), (unique, 0x100014b5, 8) | inferred |
| 251 | 0x3da584 | (unique, 0x10000cc1, 8) = phi((unique, 0x100014bd, 8), (unique, 0x100014c5, 8)) | (unique, 0x10000cc1, 8) | (unique, 0x100014bd, 8), (unique, 0x100014c5, 8) | inferred |
| 252 | 0x3da584 | (unique, 0x10000cc9, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8)) | (unique, 0x10000cc9, 8) | (register, 0x5100, 8), (register, 0x5100, 8) | inferred |
| 253 | 0x3da584 | (unique, 0x10000cd1, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (unique, 0x10000cd1, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 254 | 0x3da584 | (unique, 0x10000cd5, 4) = phi((register, 0x4038, 4), (unique, 0x79a00, 4)) | (unique, 0x10000cd5, 4) | (register, 0x4038, 4), (unique, 0x79a00, 4) | inferred |
| 255 | 0x3da584 | (unique, 0x10000cd9, 4) = phi((register, 0x4098, 4), (unique, 0x5a100, 4)) | (unique, 0x10000cd9, 4) | (register, 0x4098, 4), (unique, 0x5a100, 4) | inferred |
| 256 | 0x3da584 | (unique, 0x10000cdd, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (unique, 0x10000cdd, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 257 | 0x3da584 | (unique, 0x10000ce1, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (unique, 0x10000ce1, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 258 | 0x3da584 | (unique, 0x10000ce9, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x10000ce9, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 259 | 0x3da584 | (unique, 0x4bb00, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x4bb00, 2) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 260 | 0x3da584 | (unique, 0x10001111, 8) = copy((register, 0x4090, 8)) | (unique, 0x10001111, 8) | (register, 0x4090, 8) | inferred |
| 261 | 0x3da584 | (unique, 0x1000149d, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000149d, 8) | (register, 0x4058, 8) | inferred |
| 262 | 0x3da584 | (unique, 0x100014ad, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100014ad, 8) | (register, 0x40a0, 8) | inferred |
| 263 | 0x3da584 | (unique, 0x100014bd, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100014bd, 8) | (register, 0x40c8, 8) | inferred |
| 264 | 0x3da58c | (register, 0x4008, 8) = phi((unique, 0x10001109, 8), (unique, 0x10001111, 8)) | (register, 0x4008, 8) | (unique, 0x10001109, 8), (unique, 0x10001111, 8) | inferred |
| 265 | 0x3da58c | (register, 0x40b0, 4) = phi((unique, 0x78c00, 4), (unique, 0x10000cd1, 4)) | (register, 0x40b0, 4) | (unique, 0x78c00, 4), (unique, 0x10000cd1, 4) | inferred |
| 266 | 0x3da58c | (register, 0x4098, 4) = phi((unique, 0x4fd00, 4), (unique, 0x10000cd9, 4)) | (register, 0x4098, 4) | (unique, 0x4fd00, 4), (unique, 0x10000cd9, 4) | inferred |
| 267 | 0x3da58c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x10000ce5, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x10000ce5, 4) | inferred |
| 268 | 0x3da58c | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 269 | 0x3da590 | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 270 | 0x3da590 | (unique, 0xb300, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 271 | 0x3da590 | (unique, 0x100005f3, 8) = int_2comp((unique, 0xb500, 8)) | (unique, 0x100005f3, 8) | (unique, 0xb500, 8) | inferred |
| 272 | 0x3da590 | (register, 0x4000, 8) = ptradd((unique, 0x23700, 8), (unique, 0x100005f3, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x100005f3, 8), (const, 0x2, 8) | inferred |
| 273 | 0x3da594 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10001571, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10001571, 4) | inferred |
| 274 | 0x3da594 | (unique, 0x10001571, 4) = cast((register, 0x4098, 4)) | (unique, 0x10001571, 4) | (register, 0x4098, 4) | inferred |
| 275 | 0x3da598 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 276 | 0x3da598 | (unique, 0x3b500, 8) = phi((unique, 0x100010f5, 8), (unique, 0x100010fd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100010f5, 8), (unique, 0x100010fd, 8) | inferred |
| 277 | 0x3da598 | (unique, 0x100010f5, 8) = copy((register, 0x4000, 8)) | (unique, 0x100010f5, 8) | (register, 0x4000, 8) | inferred |
| 278 | 0x3da598 | (unique, 0x100010fd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100010fd, 8) | (unique, 0x23700, 8) | inferred |
| 279 | 0x3da59c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 280 | 0x3da59c | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 281 | 0x3da5a0 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 282 | 0x3da5a4 | (unique, 0x4fd00, 4) = int_left((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 283 | 0x3da5a8 | (unique, 0x30c00, 1) = int_sless((unique, 0x10001575, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10001575, 4), (const, 0x0, 4) | inferred |
| 284 | 0x3da5a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3da58c, 1) |  | (ram, 0x3da58c, 1), (unique, 0x30c00, 1) | inferred |
| 285 | 0x3da5a8 | (unique, 0x10001109, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10001109, 8) | (unique, 0x3b500, 8) | inferred |
| 286 | 0x3da5a8 | (unique, 0x10001575, 4) = cast((register, 0x4000, 4)) | (unique, 0x10001575, 4) | (register, 0x4000, 4) | inferred |
| 287 | 0x3da5ac | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x40c0, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x40c0, 8) | inferred |
| 288 | 0x3da5ac | (register, 0x40b0, 4) = phi((unique, 0x10000cd1, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x10000cd1, 4), (unique, 0x78c00, 4) | inferred |
| 289 | 0x3da5ac | (register, 0x4098, 4) = phi((unique, 0x10000cd9, 4), (unique, 0x4fd00, 4)) | (register, 0x4098, 4) | (unique, 0x10000cd9, 4), (unique, 0x4fd00, 4) | inferred |
| 290 | 0x3da5ac | (register, 0x4000, 4) = phi((unique, 0x10000ce5, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000ce5, 4), (register, 0x4000, 4) | inferred |
| 291 | 0x3da5b0 | if ((register, 0x105, 1)) goto (ram, 0x3daac0, 1) |  | (ram, 0x3daac0, 1), (register, 0x105, 1) | inferred |
| 292 | 0x3da5b4 | (unique, 0x26500, 4) = int_sright((unique, 0x10001579, 4), (const, 0x4, 4)) | (unique, 0x26500, 4) | (unique, 0x10001579, 4), (const, 0x4, 4) | inferred |
| 293 | 0x3da5b4 | (unique, 0x10001579, 4) = cast((register, 0x4000, 4)) | (unique, 0x10001579, 4) | (register, 0x4000, 4) | inferred |
| 294 | 0x3da5b8 | (unique, 0x31500, 1) = int_equal((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 295 | 0x3da5b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3da5f0, 1) |  | (ram, 0x3da5f0, 1), (unique, 0x31500, 1) | inferred |
| 296 | 0x3da5bc | (register, 0x108, 1) = int_equal((unique, 0x26500, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x26500, 4), (const, 0xf, 4) | inferred |
| 297 | 0x3da5c0 | if ((register, 0x108, 1)) goto (ram, 0x3da5cc, 1) |  | (ram, 0x3da5cc, 1), (register, 0x108, 1) | inferred |
| 298 | 0x3da5c4 | (register, 0x105, 1) = int_less((const, 0xf, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0xf, 4), (unique, 0x48f00, 4) | inferred |
| 299 | 0x3da5c8 | if ((register, 0x105, 1)) goto (ram, 0x3da5f8, 1) |  | (ram, 0x3da5f8, 1), (register, 0x105, 1) | inferred |
| 300 | 0x3da5cc | (unique, 0x1a3900, 8) = int_sext((unique, 0x26500, 4)) | (unique, 0x1a3900, 8) | (unique, 0x26500, 4) | inferred |
| 301 | 0x3da5cc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6000, 8) | exact |
| 302 | 0x3da5cc | (unique, 0x1000047b, 8) = ptrsub((const, 0x0, 8), (const, 0x99eae0, 8)) | (unique, 0x1000047b, 8) | (const, 0x0, 8), (const, 0x99eae0, 8) | inferred |
| 303 | 0x3da5cc | (unique, 0x1a6000, 8) = ptradd((unique, 0x1000047b, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)) | (unique, 0x1a6000, 8) | (unique, 0x1000047b, 8), (unique, 0x1a3900, 8), (const, 0x8, 8) | inferred |
| 304 | 0x3da5d0 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000157d, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x1000157d, 4) | inferred |
| 305 | 0x3da5d0 | (unique, 0x1000157d, 4) = cast((register, 0x4098, 4)) | (unique, 0x1000157d, 4) | (register, 0x4098, 4) | inferred |
| 306 | 0x3da5d4 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 307 | 0x3da5d8 | (unique, 0x4fd00, 4) = int_left((unique, 0x1000030e, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x1000030e, 4), (const, 0x1, 4) | inferred |
| 308 | 0x3da5dc | (register, 0x5020, 8) = float_neg((register, 0x5000, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8) | inferred |
| 309 | 0x3da5e0 | if ((register, 0x107, 1)) goto (ram, 0x3da5e4, 1) |  | (ram, 0x3da5e4, 1), (register, 0x107, 1) | inferred |
| 310 | 0x3da5e0 | (unique, 0x10001379, 8) = copy((register, 0x5020, 8)) | (unique, 0x10001379, 8) | (register, 0x5020, 8) | inferred |
| 311 | 0x3da5e0 | (unique, 0x10001381, 8) = copy((register, 0x5000, 8)) | (unique, 0x10001381, 8) | (register, 0x5000, 8) | inferred |
| 312 | 0x3da5e4 | (register, 0x5000, 8) = float_mult((unique, 0x10000cc9, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (unique, 0x10000cc9, 8), (register, 0x5000, 8) | inferred |
| 313 | 0x3da5e4 | (register, 0x5000, 8) = phi((unique, 0x10001379, 8), (unique, 0x10001381, 8)) | (register, 0x5000, 8) | (unique, 0x10001379, 8), (unique, 0x10001381, 8) | inferred |
| 314 | 0x3da5e8 | *((register, 0x40c0, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 8) | exact |
| 315 | 0x3da5e8 | (ram, 0xe3e340, 8) = indirect((unique, 0x10000ce9, 8), (const, 0xf8d, 4)) | (ram, 0xe3e340, 8) | (unique, 0x10000ce9, 8), (const, 0xf8d, 4) | inferred |
| 316 | 0x3da5ec | branch((ram, 0x3da688, 1)) |  | (ram, 0x3da688, 1) | inferred |
| 317 | 0x3da5f0 | *((register, 0x40c0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 8) | exact |
| 318 | 0x3da5f0 | (ram, 0xe3e340, 8) = indirect((unique, 0x10000ce9, 8), (const, 0x114a, 4)) | (ram, 0xe3e340, 8) | (unique, 0x10000ce9, 8), (const, 0x114a, 4) | inferred |
| 319 | 0x3da5f4 | branch((ram, 0x3da68c, 1)) |  | (ram, 0x3da68c, 1) | inferred |
| 320 | 0x3da5f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e38, 8) | exact |
| 321 | 0x3da5f8 | (unique, 0x10000e38, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000e38, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 322 | 0x3da600 | (unique, 0x1d00, 1) = int_less((register, 0x40b0, 4), (const, 0x18, 4)) | (unique, 0x1d00, 1) | (register, 0x40b0, 4), (const, 0x18, 4) | inferred |
| 323 | 0x3da600 | if ((unique, 0x1d00, 1)) goto (ram, 0x3da654, 1) |  | (ram, 0x3da654, 1), (unique, 0x1d00, 1) | inferred |
| 324 | 0x3da604 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 325 | 0x3da608 | (unique, 0x79a00, 4) = (const, 0x17, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (const, 0x17, 4), (register, 0x40b0, 4) | exact |
| 326 | 0x3da60c | (unique, 0x78c00, 4) = (unique, 0x10000cd5, 4) + (const, 0xfffffff8, 4) | (unique, 0x78c00, 4) | (unique, 0x10000cd5, 4), (const, 0xfffffff8, 4) | exact |
| 327 | 0x3da610 | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xfffffff8, 4) | inferred |
| 328 | 0x3da614 | (register, 0x4020, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 329 | 0x3da618 | (unique, 0x79a00, 4) = (const, 0x18, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (const, 0x18, 4), (register, 0x40b0, 4) | exact |
| 330 | 0x3da61c | (unique, 0x1000139d, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000139d, 4) | (register, 0x40b0, 4) | inferred |
| 331 | 0x3da61c | (unique, 0x100013c9, 8) = copy((register, 0x4020, 8)) | (unique, 0x100013c9, 8) | (register, 0x4020, 8) | inferred |
| 332 | 0x3da620 | *((unique, 0x24100, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4020, 8) | exact |
| 333 | 0x3da620 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x5a100, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x5a100, 4) | inferred |
| 334 | 0x3da620 | (register, 0x4028, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4028, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 335 | 0x3da620 | (unique, 0x1000030a, 4) = phi((unique, 0x1000139d, 4), (unique, 0x22f00, 4)) | (unique, 0x1000030a, 4) | (unique, 0x1000139d, 4), (unique, 0x22f00, 4) | inferred |
| 336 | 0x3da620 | (register, 0x4020, 8) = phi((unique, 0x100013c9, 8), (unique, 0x100013d1, 8)) | (register, 0x4020, 8) | (unique, 0x100013c9, 8), (unique, 0x100013d1, 8) | inferred |
| 337 | 0x3da620 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x10d3, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x10d3, 4) | inferred |
| 338 | 0x3da620 | (ram, 0xe3e340, 8) = phi((unique, 0x10000ce9, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (unique, 0x10000ce9, 8), (ram, 0xe3e340, 8) | inferred |
| 339 | 0x3da624 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 340 | 0x3da628 | (unique, 0x22f00, 4) = (unique, 0x1000030a, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x1000030a, 4), (const, 0x8, 4) | exact |
| 341 | 0x3da630 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x18, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x18, 4) | inferred |
| 342 | 0x3da634 | (unique, 0x4ee00, 4) = int_and((register, 0x4028, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4028, 4), (const, 0x1f, 4) | inferred |
| 343 | 0x3da634 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 344 | 0x3da634 | (unique, 0x4f200, 4) = int_left((register, 0x4038, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4038, 4), (unique, 0x4f000, 8) | inferred |
| 345 | 0x3da634 | (register, 0x4038, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4038, 4) | (unique, 0x4d400, 1) | inferred |
| 346 | 0x3da638 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (register, 0x4098, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (register, 0x4098, 4) | inferred |
| 347 | 0x3da63c | (unique, 0x78c00, 4) = (register, 0x4028, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4028, 4), (const, 0x8, 4) | exact |
| 348 | 0x3da640 | if ((register, 0x105, 1)) goto (ram, 0x3da620, 1) |  | (ram, 0x3da620, 1), (register, 0x105, 1) | inferred |
| 349 | 0x3da640 | (unique, 0x100013d1, 8) = copy((register, 0x4020, 8)) | (unique, 0x100013d1, 8) | (register, 0x4020, 8) | inferred |
| 350 | 0x3da644 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (unique, 0x24300, 4) | exact |
| 351 | 0x3da648 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | exact |
| 352 | 0x3da650 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x24300, 4) | exact |
| 353 | 0x3da654 | (unique, 0x79a00, 4) = (const, 0x20, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x20, 4), (unique, 0x48f00, 4) | exact |
| 354 | 0x3da654 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 355 | 0x3da654 | (register, 0x4038, 4) = phi((unique, 0x10000cd5, 4), (unique, 0x79a00, 4)) | (register, 0x4038, 4) | (unique, 0x10000cd5, 4), (unique, 0x79a00, 4) | inferred |
| 356 | 0x3da654 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x5a100, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x5a100, 4) | inferred |
| 357 | 0x3da654 | (ram, 0xe3e340, 8) = phi((unique, 0x10000ce9, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (unique, 0x10000ce9, 8), (ram, 0xe3e340, 8) | inferred |
| 358 | 0x3da658 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 359 | 0x3da658 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 360 | 0x3da658 | (unique, 0x50400, 4) = int_right((register, 0x4098, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4098, 4), (unique, 0x50200, 8) | inferred |
| 361 | 0x3da65c | (unique, 0x22f00, 4) = (unique, 0x50400, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x50400, 4), (const, 0xf, 4) | exact |
| 362 | 0x3da660 | (unique, 0x1a3900, 8) = int_sext((unique, 0x10001581, 4)) | (unique, 0x1a3900, 8) | (unique, 0x10001581, 4) | inferred |
| 363 | 0x3da660 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6000, 8) | exact |
| 364 | 0x3da660 | (unique, 0x10000483, 8) = ptrsub((const, 0x0, 8), (const, 0x99eae0, 8)) | (unique, 0x10000483, 8) | (const, 0x0, 8), (const, 0x99eae0, 8) | inferred |
| 365 | 0x3da660 | (unique, 0x1a6000, 8) = ptradd((unique, 0x10000483, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)) | (unique, 0x1a6000, 8) | (unique, 0x10000483, 8), (unique, 0x1a3900, 8), (const, 0x8, 8) | inferred |
| 366 | 0x3da660 | (unique, 0x10001581, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10001581, 4) | (unique, 0x22f00, 4) | inferred |
| 367 | 0x3da664 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 368 | 0x3da664 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 369 | 0x3da664 | (unique, 0x4f200, 4) = int_left((register, 0x4098, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4098, 4), (unique, 0x4f000, 8) | inferred |
| 370 | 0x3da668 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10001585, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10001585, 4) | inferred |
| 371 | 0x3da668 | (unique, 0x10001585, 4) = cast((unique, 0x4f200, 4)) | (unique, 0x10001585, 4) | (unique, 0x4f200, 4) | inferred |
| 372 | 0x3da66c | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 373 | 0x3da670 | (register, 0x5020, 8) = float_neg((register, 0x5000, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8) | inferred |
| 374 | 0x3da674 | if ((register, 0x107, 1)) goto (ram, 0x3da678, 1) |  | (ram, 0x3da678, 1), (register, 0x107, 1) | inferred |
| 375 | 0x3da674 | (unique, 0x10001359, 8) = copy((register, 0x5020, 8)) | (unique, 0x10001359, 8) | (register, 0x5020, 8) | inferred |
| 376 | 0x3da674 | (unique, 0x10001361, 8) = copy((register, 0x5000, 8)) | (unique, 0x10001361, 8) | (register, 0x5000, 8) | inferred |
| 377 | 0x3da678 | (register, 0x5000, 8) = float_mult((unique, 0x10000cc9, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (unique, 0x10000cc9, 8), (register, 0x5000, 8) | inferred |
| 378 | 0x3da678 | (register, 0x5000, 8) = phi((unique, 0x10001359, 8), (unique, 0x10001361, 8)) | (register, 0x5000, 8) | (unique, 0x10001359, 8), (unique, 0x10001361, 8) | inferred |
| 379 | 0x3da67c | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | exact |
| 380 | 0x3da680 | *((register, 0x40c0, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 8) | exact |
| 381 | 0x3da680 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1145, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1145, 4) | inferred |
| 382 | 0x3da688 | (register, 0x4038, 4) = phi((unique, 0x10000cd5, 4), (register, 0x4038, 4)) | (register, 0x4038, 4) | (unique, 0x10000cd5, 4), (register, 0x4038, 4) | inferred |
| 383 | 0x3da688 | (unique, 0x100000ca, 4) = phi((unique, 0x78c00, 4), (unique, 0x79a00, 4)) | (unique, 0x100000ca, 4) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | inferred |
| 384 | 0x3da688 | (unique, 0x1000030e, 4) = phi((register, 0x4098, 4), (unique, 0x4f200, 4)) | (unique, 0x1000030e, 4) | (register, 0x4098, 4), (unique, 0x4f200, 4) | inferred |
| 385 | 0x3da688 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 386 | 0x3da688 | (unique, 0x10001441, 4) = copy((unique, 0x10000ce1, 4)) | (unique, 0x10001441, 4) | (unique, 0x10000ce1, 4) | inferred |
| 387 | 0x3da68c | (register, 0x40b0, 4) = phi((unique, 0x100000ca, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x100000ca, 4), (register, 0x40b0, 4) | inferred |
| 388 | 0x3da68c | (register, 0x4038, 4) = phi((register, 0x4038, 4), (unique, 0x10000cd5, 4)) | (register, 0x4038, 4) | (register, 0x4038, 4), (unique, 0x10000cd5, 4) | inferred |
| 389 | 0x3da68c | (register, 0x4098, 4) = phi((unique, 0x4fd00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x4fd00, 4), (register, 0x4098, 4) | inferred |
| 390 | 0x3da68c | (register, 0x40d8, 4) = phi((unique, 0x10001441, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (unique, 0x10001441, 4), (register, 0x40d8, 4) | inferred |
| 391 | 0x3da68c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 392 | 0x3da68c | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 393 | 0x3da690 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 394 | 0x3da694 | if ((register, 0x105, 1)) goto (ram, 0x3daae8, 1) |  | (ram, 0x3daae8, 1), (register, 0x105, 1) | inferred |
| 395 | 0x3da698 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 396 | 0x3da69c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 397 | 0x3da69c | if ((unique, 0x31500, 1)) goto (ram, 0x3da6d8, 1) |  | (ram, 0x3da6d8, 1), (unique, 0x31500, 1) | inferred |
| 398 | 0x3da6a0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xf, 4) | inferred |
| 399 | 0x3da6a4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 400 | 0x3da6a8 | if ((register, 0x108, 1)) goto (ram, 0x3da6b4, 1) |  | (ram, 0x3da6b4, 1), (register, 0x108, 1) | inferred |
| 401 | 0x3da6ac | (register, 0x105, 1) = int_less((const, 0xf, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0xf, 4), (unique, 0x48f00, 4) | inferred |
| 402 | 0x3da6b0 | if ((register, 0x105, 1)) goto (ram, 0x3da6e0, 1) |  | (ram, 0x3da6e0, 1), (register, 0x105, 1) | inferred |
| 403 | 0x3da6b4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 404 | 0x3da6b4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6000, 8) | exact |
| 405 | 0x3da6b4 | (unique, 0x1000048b, 8) = ptrsub((const, 0x0, 8), (const, 0x99eae0, 8)) | (unique, 0x1000048b, 8) | (const, 0x0, 8), (const, 0x99eae0, 8) | inferred |
| 406 | 0x3da6b4 | (unique, 0x1a6000, 8) = ptradd((unique, 0x1000048b, 8), (unique, 0x1a3700, 8), (const, 0x8, 8)) | (unique, 0x1a6000, 8) | (unique, 0x1000048b, 8), (unique, 0x1a3700, 8), (const, 0x8, 8) | inferred |
| 407 | 0x3da6b8 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10001589, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10001589, 4) | inferred |
| 408 | 0x3da6b8 | (unique, 0x10001589, 4) = cast((register, 0x4098, 4)) | (unique, 0x10001589, 4) | (register, 0x4098, 4) | inferred |
| 409 | 0x3da6bc | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 410 | 0x3da6c0 | (unique, 0x4fd00, 4) = int_left((unique, 0x10000316, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000316, 4), (const, 0x1, 4) | inferred |
| 411 | 0x3da6c4 | (register, 0x5020, 8) = float_neg((register, 0x5000, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8) | inferred |
| 412 | 0x3da6c8 | if ((register, 0x107, 1)) goto (ram, 0x3da6cc, 1) |  | (ram, 0x3da6cc, 1), (register, 0x107, 1) | inferred |
| 413 | 0x3da6c8 | (unique, 0x10001349, 8) = copy((register, 0x5020, 8)) | (unique, 0x10001349, 8) | (register, 0x5020, 8) | inferred |
| 414 | 0x3da6c8 | (unique, 0x10001351, 8) = copy((register, 0x5000, 8)) | (unique, 0x10001351, 8) | (register, 0x5000, 8) | inferred |
| 415 | 0x3da6cc | (register, 0x5000, 8) = float_mult((unique, 0x10000cc9, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (unique, 0x10000cc9, 8), (register, 0x5000, 8) | inferred |
| 416 | 0x3da6cc | (register, 0x5000, 8) = phi((unique, 0x10001349, 8), (unique, 0x10001351, 8)) | (register, 0x5000, 8) | (unique, 0x10001349, 8), (unique, 0x10001351, 8) | inferred |
| 417 | 0x3da6d0 | *((unique, 0x23700, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8) | exact |
| 418 | 0x3da6d0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xfe7, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xfe7, 4) | inferred |
| 419 | 0x3da6d4 | branch((ram, 0x3da774, 1)) |  | (ram, 0x3da774, 1) | inferred |
| 420 | 0x3da6d8 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 421 | 0x3da6d8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1093, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1093, 4) | inferred |
| 422 | 0x3da6dc | branch((ram, 0x3da778, 1)) |  | (ram, 0x3da778, 1) | inferred |
| 423 | 0x3da6e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e40, 8) | exact |
| 424 | 0x3da6e0 | (unique, 0x10000e40, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000e40, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 425 | 0x3da6e8 | (unique, 0x1d00, 1) = int_less((register, 0x40b0, 4), (const, 0x18, 4)) | (unique, 0x1d00, 1) | (register, 0x40b0, 4), (const, 0x18, 4) | inferred |
| 426 | 0x3da6e8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3da740, 1) |  | (ram, 0x3da740, 1), (unique, 0x1d00, 1) | inferred |
| 427 | 0x3da6ec | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 428 | 0x3da6f0 | (unique, 0x79a00, 4) = (const, 0x17, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (const, 0x17, 4), (register, 0x40b0, 4) | exact |
| 429 | 0x3da6f4 | (unique, 0x78c00, 4) = (register, 0x4038, 4) + (const, 0xfffffff8, 4) | (unique, 0x78c00, 4) | (register, 0x4038, 4), (const, 0xfffffff8, 4) | exact |
| 430 | 0x3da6f8 | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xfffffff8, 4) | inferred |
| 431 | 0x3da6fc | (register, 0x4028, 8) = ptradd((register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 432 | 0x3da700 | (unique, 0x79a00, 4) = (const, 0x18, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (const, 0x18, 4), (register, 0x40b0, 4) | exact |
| 433 | 0x3da704 | (unique, 0x100013a1, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100013a1, 4) | (register, 0x40b0, 4) | inferred |
| 434 | 0x3da704 | (unique, 0x100013d9, 8) = copy((register, 0x4028, 8)) | (unique, 0x100013d9, 8) | (register, 0x4028, 8) | inferred |
| 435 | 0x3da708 | *((unique, 0x24100, 8)) = (register, 0x4028, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4028, 8) | exact |
| 436 | 0x3da708 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x5a100, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x5a100, 4) | inferred |
| 437 | 0x3da708 | (register, 0x4030, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (register, 0x4030, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 438 | 0x3da708 | (unique, 0x10000312, 4) = phi((unique, 0x100013a1, 4), (unique, 0x22f00, 4)) | (unique, 0x10000312, 4) | (unique, 0x100013a1, 4), (unique, 0x22f00, 4) | inferred |
| 439 | 0x3da708 | (register, 0x4028, 8) = phi((unique, 0x100013d9, 8), (unique, 0x100013e1, 8)) | (register, 0x4028, 8) | (unique, 0x100013d9, 8), (unique, 0x100013e1, 8) | inferred |
| 440 | 0x3da708 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x101a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x101a, 4) | inferred |
| 441 | 0x3da708 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 442 | 0x3da70c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 443 | 0x3da710 | (unique, 0x22f00, 4) = (unique, 0x10000312, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x10000312, 4), (const, 0x8, 4) | exact |
| 444 | 0x3da718 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x18, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x18, 4) | inferred |
| 445 | 0x3da71c | (unique, 0x4ee00, 4) = int_and((register, 0x4030, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4030, 4), (const, 0x1f, 4) | inferred |
| 446 | 0x3da71c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 447 | 0x3da71c | (unique, 0x4f200, 4) = int_left((register, 0x40d0, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x40d0, 4), (unique, 0x4f000, 8) | inferred |
| 448 | 0x3da71c | (register, 0x40d0, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x40d0, 4) | (unique, 0x4d400, 1) | inferred |
| 449 | 0x3da720 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (register, 0x4098, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (register, 0x4098, 4) | inferred |
| 450 | 0x3da724 | (unique, 0x78c00, 4) = (register, 0x4030, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4030, 4), (const, 0x8, 4) | exact |
| 451 | 0x3da728 | if ((register, 0x105, 1)) goto (ram, 0x3da708, 1) |  | (ram, 0x3da708, 1), (register, 0x105, 1) | inferred |
| 452 | 0x3da728 | (unique, 0x100013e1, 8) = copy((register, 0x4028, 8)) | (unique, 0x100013e1, 8) | (register, 0x4028, 8) | inferred |
| 453 | 0x3da72c | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (unique, 0x24300, 4) | exact |
| 454 | 0x3da730 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x24300, 4) | exact |
| 455 | 0x3da73c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | exact |
| 456 | 0x3da740 | (unique, 0x79a00, 4) = (const, 0x20, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x20, 4), (unique, 0x48f00, 4) | exact |
| 457 | 0x3da740 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 458 | 0x3da740 | (register, 0x4038, 4) = phi((register, 0x4038, 4), (unique, 0x79a00, 4)) | (register, 0x4038, 4) | (register, 0x4038, 4), (unique, 0x79a00, 4) | inferred |
| 459 | 0x3da740 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x5a100, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x5a100, 4) | inferred |
| 460 | 0x3da740 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 461 | 0x3da744 | (unique, 0x50000, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 462 | 0x3da744 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 463 | 0x3da744 | (unique, 0x50400, 4) = int_right((register, 0x4098, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4098, 4), (unique, 0x50200, 8) | inferred |
| 464 | 0x3da748 | (unique, 0x23d00, 4) = (unique, 0x50400, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x50400, 4), (unique, 0x24300, 4) | exact |
| 465 | 0x3da74c | (unique, 0x1a3900, 8) = int_sext((unique, 0x1000158d, 4)) | (unique, 0x1a3900, 8) | (unique, 0x1000158d, 4) | inferred |
| 466 | 0x3da74c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6000, 8) | exact |
| 467 | 0x3da74c | (unique, 0x10000493, 8) = ptrsub((const, 0x0, 8), (const, 0x99eae0, 8)) | (unique, 0x10000493, 8) | (const, 0x0, 8), (const, 0x99eae0, 8) | inferred |
| 468 | 0x3da74c | (unique, 0x1a6000, 8) = ptradd((unique, 0x10000493, 8), (unique, 0x1a3900, 8), (const, 0x8, 8)) | (unique, 0x1a6000, 8) | (unique, 0x10000493, 8), (unique, 0x1a3900, 8), (const, 0x8, 8) | inferred |
| 469 | 0x3da74c | (unique, 0x1000158d, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000158d, 4) | (unique, 0x23d00, 4) | inferred |
| 470 | 0x3da750 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 471 | 0x3da750 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 472 | 0x3da750 | (unique, 0x4f200, 4) = int_left((register, 0x4098, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4098, 4), (unique, 0x4f000, 8) | inferred |
| 473 | 0x3da754 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10001591, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10001591, 4) | inferred |
| 474 | 0x3da754 | (unique, 0x10001591, 4) = cast((unique, 0x4f200, 4)) | (unique, 0x10001591, 4) | (unique, 0x4f200, 4) | inferred |
| 475 | 0x3da758 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 476 | 0x3da75c | (register, 0x5020, 8) = float_neg((register, 0x5000, 8)) | (register, 0x5020, 8) | (register, 0x5000, 8) | inferred |
| 477 | 0x3da760 | if ((register, 0x107, 1)) goto (ram, 0x3da764, 1) |  | (ram, 0x3da764, 1), (register, 0x107, 1) | inferred |
| 478 | 0x3da760 | (unique, 0x10001319, 8) = copy((register, 0x5020, 8)) | (unique, 0x10001319, 8) | (register, 0x5020, 8) | inferred |
| 479 | 0x3da760 | (unique, 0x10001321, 8) = copy((register, 0x5000, 8)) | (unique, 0x10001321, 8) | (register, 0x5000, 8) | inferred |
| 480 | 0x3da764 | (register, 0x5000, 8) = float_mult((unique, 0x10000cc9, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (unique, 0x10000cc9, 8), (register, 0x5000, 8) | inferred |
| 481 | 0x3da764 | (register, 0x5000, 8) = phi((unique, 0x10001319, 8), (unique, 0x10001321, 8)) | (register, 0x5000, 8) | (unique, 0x10001319, 8), (unique, 0x10001321, 8) | inferred |
| 482 | 0x3da768 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | exact |
| 483 | 0x3da76c | *((unique, 0x23700, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8) | exact |
| 484 | 0x3da76c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x108e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x108e, 4) | inferred |
| 485 | 0x3da774 | (register, 0x4038, 4) = phi((register, 0x4038, 4), (register, 0x4038, 4)) | (register, 0x4038, 4) | (register, 0x4038, 4), (register, 0x4038, 4) | inferred |
| 486 | 0x3da774 | (unique, 0x10000102, 4) = phi((unique, 0x78c00, 4), (unique, 0x79a00, 4)) | (unique, 0x10000102, 4) | (unique, 0x78c00, 4), (unique, 0x79a00, 4) | inferred |
| 487 | 0x3da774 | (unique, 0x10000316, 4) = phi((register, 0x4098, 4), (unique, 0x4f200, 4)) | (unique, 0x10000316, 4) | (register, 0x4098, 4), (unique, 0x4f200, 4) | inferred |
| 488 | 0x3da774 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 489 | 0x3da774 | (unique, 0x10001445, 4) = copy((unique, 0x10000ce1, 4)) | (unique, 0x10001445, 4) | (unique, 0x10000ce1, 4) | inferred |
| 490 | 0x3da778 | (register, 0x40b0, 4) = phi((unique, 0x10000102, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x10000102, 4), (register, 0x40b0, 4) | inferred |
| 491 | 0x3da778 | (register, 0x4038, 4) = phi((register, 0x4038, 4), (register, 0x4038, 4)) | (register, 0x4038, 4) | (register, 0x4038, 4), (register, 0x4038, 4) | inferred |
| 492 | 0x3da778 | (register, 0x4098, 4) = phi((unique, 0x4fd00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x4fd00, 4), (register, 0x4098, 4) | inferred |
| 493 | 0x3da778 | (register, 0x40d8, 4) = phi((unique, 0x10001445, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (unique, 0x10001445, 4), (register, 0x40d8, 4) | inferred |
| 494 | 0x3da778 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 495 | 0x3da778 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 496 | 0x3da77c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 497 | 0x3da780 | (unique, 0x78c00, 4) = (unique, 0x10000cdd, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x10000cdd, 4), (const, 0xffffffff, 4) | exact |
| 498 | 0x3da784 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 499 | 0x3da784 | if ((unique, 0x31300, 1)) goto (ram, 0x3da4f4, 1) |  | (ram, 0x3da4f4, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 267 | **Edges:** 398

```mermaid
flowchart TD
    BB0["Block 0\n0x3da2f4\n0x3da3b4"]
    BB1["Block 1\n0x3da3d4\n0x3da3e0"]
    BB2["Block 2\n0x3da3b8\n0x3da3c4"]
    BB3["Block 3\n0x3da3e4\n0x3da3e8"]
    BB4["Block 4\n0x3da3c8\n0x3da3d0"]
    BB5["Block 5\n0x3da3ec\n0x3da414"]
    BB6["Block 6\n0x3da45c\n0x3da4cc"]
    BB7["Block 7\n0x3da4cc\n0x3da4cc"]
    BB8["Block 8\n0x3da4e4\n0x3da4f0"]
    BB9["Block 9\n0x3da4f4\n0x3da4f4"]
    BB10["Block 10\n0x3da558\n0x3da57c"]
    BB11["Block 11\n0x3da4f8\n0x3da4fc"]
    BB12["Block 12\n0x3da500\n0x3da518"]
    BB13["Block 13\n0x3da51c\n0x3da53c"]
    BB14["Block 14\n0x3da540\n0x3da550"]
    BB15["Block 15\n0x3da580\n0x3da584"]
    BB16["Block 16\n0x3da584\n0x3da584"]
    BB17["Block 17\n0x3da58c\n0x3da598"]
    BB18["Block 18\n0x3da598\n0x3da598"]
    BB19["Block 19\n0x3da598\n0x3da5a8"]
    BB20["Block 20\n0x3da5ac\n0x3da5b0"]
    BB21["Block 21\n0x3daac0\n0x3daacc"]
    BB22["Block 22\n0x3db22c\n0x3db250"]
    BB23["Block 23\n0x3daad0\n0x3daae4"]
    BB24["Block 24\n0x3da5b4\n0x3da5b8"]
    BB25["Block 25\n0x3da5f0\n0x3da5f4"]
    BB26["Block 26\n0x3da5bc\n0x3da5c0"]
    BB27["Block 27\n0x3da5c4\n0x3da5c8"]
    BB28["Block 28\n0x3da5cc\n0x3da5e0"]
    BB29["Block 29\n0x3da5e0\n0x3da5e0"]
    BB30["Block 30\n0x3da5e4\n0x3da5ec"]
    BB31["Block 31\n0x3da5f8\n0x3da600"]
    BB32["Block 32\n0x3da604\n0x3da61c"]
    BB33["Block 33\n0x3da620\n0x3da640"]
    BB34["Block 34\n0x3da644\n0x3da650"]
    BB35["Block 35\n0x3da654\n0x3da674"]
    BB36["Block 36\n0x3da674\n0x3da674"]
    BB37["Block 37\n0x3da678\n0x3da684"]
    BB38["Block 38\n0x3da688\n0x3da688"]
    BB39["Block 39\n0x3da68c\n0x3da694"]
    BB40["Block 40\n0x3daae8\n0x3daaf4"]
    BB41["Block 41\n0x3db22c\n0x3db250"]
    BB42["Block 42\n0x3daaf8\n0x3dab0c"]
    BB43["Block 43\n0x3da698\n0x3da69c"]
    BB44["Block 44\n0x3da6d8\n0x3da6dc"]
    BB45["Block 45\n0x3da6a0\n0x3da6a8"]
    BB46["Block 46\n0x3da6ac\n0x3da6b0"]
    BB47["Block 47\n0x3da6b4\n0x3da6c8"]
    BB48["Block 48\n0x3da6c8\n0x3da6c8"]
    BB49["Block 49\n0x3da6cc\n0x3da6d4"]
    BB50["Block 50\n0x3da6e0\n0x3da6e8"]
    BB51["Block 51\n0x3da6ec\n0x3da704"]
    BB52["Block 52\n0x3da708\n0x3da728"]
    BB53["Block 53\n0x3da72c\n0x3da73c"]
    BB54["Block 54\n0x3da740\n0x3da760"]
    BB55["Block 55\n0x3da760\n0x3da760"]
    BB56["Block 56\n0x3da764\n0x3da770"]
    BB57["Block 57\n0x3da774\n0x3da774"]
    BB58["Block 58\n0x3da778\n0x3da784"]
    BB59["Block 59\n0x3da788\n0x3da78c"]
    BB60["Block 60\n0x3da790\n0x3da794"]
    BB61["Block 61\n0x3da798\n0x3da7a0"]
    BB62["Block 62\n0x3da7a4\n0x3da7d0"]
    BB63["Block 63\n0x3da7d4\n0x3da7e4"]
    BB64["Block 64\n0x3da7e8\n0x3da800"]
    BB65["Block 65\n0x3da804\n0x3da824"]
    BB66["Block 66\n0x3da828\n0x3da830"]
    BB67["Block 67\n0x3da834\n0x3da838"]
    BB68["Block 68\n0x3da83c\n0x3da848"]
    BB69["Block 69\n0x3da848\n0x3da848"]
    BB70["Block 70\n0x3da848\n0x3da858"]
    BB71["Block 71\n0x3da85c\n0x3da864"]
    BB72["Block 72\n0x3da8a4\n0x3da8b4"]
    BB73["Block 73\n0x3da868\n0x3da868"]
    BB74["Block 74\n0x3da86c\n0x3da888"]
    BB75["Block 75\n0x3da88c\n0x3da894"]
    BB76["Block 76\n0x3da898\n0x3da898"]
    BB77["Block 77\n0x3da8b8\n0x3da8c0"]
    BB78["Block 78\n0x3da8c0\n0x3da8c0"]
    BB79["Block 79\n0x3da8c4\n0x3da8d0"]
    BB80["Block 80\n0x3da89c\n0x3da8a0"]
    BB81["Block 81\n0x3da8d4\n0x3da8dc"]
    BB82["Block 82\n0x3da8e0\n0x3da8e0"]
    BB83["Block 83\n0x3da990\n0x3da998"]
    BB84["Block 84\n0x3da99c\n0x3da9a4"]
    BB85["Block 85\n0x3da9a4\n0x3da9a4"]
    BB86["Block 86\n0x3da9a8\n0x3da9bc"]
    BB87["Block 87\n0x3da8e4\n0x3da8ec"]
    BB88["Block 88\n0x3da9bc\n0x3da9bc"]
    BB89["Block 89\n0x3da8f0\n0x3da90c"]
    BB90["Block 90\n0x3da910\n0x3da918"]
    BB91["Block 91\n0x3da928\n0x3da930"]
    BB92["Block 92\n0x3da91c\n0x3da91c"]
    BB93["Block 93\n0x3da9c4\n0x3da9cc"]
    BB94["Block 94\n0x3da9d0\n0x3da9d8"]
    BB95["Block 95\n0x3da9d8\n0x3da9d8"]
    BB96["Block 96\n0x3da9dc\n0x3da9e8"]
    BB97["Block 97\n0x3da920\n0x3da924"]
    BB98["Block 98\n0x3da9ec\n0x3da9f4"]
    BB99["Block 99\n0x3daa08\n0x3daa0c"]
    BB100["Block 100\n0x3da930\n0x3da930"]
    BB101["Block 101\n0x3da934\n0x3da98c"]
    BB102["Block 102\n0x3daa10\n0x3daa18"]
    BB103["Block 103\n0x3daa84\n0x3daa88"]
    BB104["Block 104\n0x3da9f8\n0x3da9f8"]
    BB105["Block 105\n0x3daa34\n0x3daa3c"]
    BB106["Block 106\n0x3daa40\n0x3daa48"]
    BB107["Block 107\n0x3daa48\n0x3daa48"]
    BB108["Block 108\n0x3daa4c\n0x3daa58"]
    BB109["Block 109\n0x3da9fc\n0x3daa00"]
    BB110["Block 110\n0x3daa5c\n0x3daa68"]
    BB111["Block 111\n0x3daa1c\n0x3daa20"]
    BB112["Block 112\n0x3daa24\n0x3daa2c"]
    BB113["Block 113\n0x3daa8c\n0x3daabc"]
    BB114["Block 114\n0x3da4d4\n0x3da4e0"]
    BB115["Block 115\n0x3da418\n0x3da42c"]
    BB116["Block 116\n0x3dab10\n0x3dab34"]
    BB117["Block 117\n0x3da430\n0x3da458"]
    BB118["Block 118\n0x3dab38\n0x3dab90"]
    BB119["Block 119\n0x3dab90\n0x3dab90"]
    BB120["Block 120\n0x3daba8\n0x3dabbc"]
    BB121["Block 121\n0x3dabc0\n0x3dabc0"]
    BB122["Block 122\n0x3dac28\n0x3dac44"]
    BB123["Block 123\n0x3dac44\n0x3dac44"]
    BB124["Block 124\n0x3dac44\n0x3dac68"]
    BB125["Block 125\n0x3dac68\n0x3dac68"]
    BB126["Block 126\n0x3dac68\n0x3dac70"]
    BB127["Block 127\n0x3dabc4\n0x3dabc8"]
    BB128["Block 128\n0x3dabcc\n0x3dabe4"]
    BB129["Block 129\n0x3dabe8\n0x3dac08"]
    BB130["Block 130\n0x3dac0c\n0x3dac20"]
    BB131["Block 131\n0x3dac74\n0x3dac78"]
    BB132["Block 132\n0x3dac78\n0x3dac78"]
    BB133["Block 133\n0x3dac80\n0x3dac8c"]
    BB134["Block 134\n0x3dac8c\n0x3dac8c"]
    BB135["Block 135\n0x3dac8c\n0x3dac9c"]
    BB136["Block 136\n0x3daca0\n0x3daca4"]
    BB137["Block 137\n0x3db1e8\n0x3db1f4"]
    BB138["Block 138\n0x3db22c\n0x3db250"]
    BB139["Block 139\n0x3db1f8\n0x3db208"]
    BB140["Block 140\n0x3daca8\n0x3dacac"]
    BB141["Block 141\n0x3dace8\n0x3dacec"]
    BB142["Block 142\n0x3dacb0\n0x3dacb4"]
    BB143["Block 143\n0x3dacb8\n0x3dacbc"]
    BB144["Block 144\n0x3dacc0\n0x3dacd4"]
    BB145["Block 145\n0x3dacd4\n0x3dacd4"]
    BB146["Block 146\n0x3dacd8\n0x3dace4"]
    BB147["Block 147\n0x3dacf0\n0x3dacfc"]
    BB148["Block 148\n0x3dad00\n0x3dad18"]
    BB149["Block 149\n0x3dad1c\n0x3dad3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB115
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB59
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB39
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB38
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB58
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB50
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB57
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB52
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB9
    BB59 -->|"branch false"| BB114
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB113
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB113
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB67
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB65
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB68
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB103
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB99
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB80
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB91
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB87
    BB83 -->|"branch false"| BB111
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB100
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB97
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB111
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB104
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB113
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB109
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB111
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"fallthrough"| BB110
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB112
    BB111 -->|"branch true"| BB113
    BB112 -->|"branch false"| BB63
    BB112 -->|"branch true"| BB113
    BB114 -->|"fallthrough"| BB7
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB118
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch true"| BB120
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB127
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB124
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB126
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB131
    BB126 -->|"branch true"| BB128
    BB127 -->|"branch false"| BB128
    BB127 -->|"branch true"| BB131
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB129
    BB130 -->|"fallthrough"| BB132
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"branch false"| BB136
    BB132 -->|"branch true"| BB133
    BB133 -->|"branch false"| BB135
    BB133 -->|"branch true"| BB135
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB136
    BB135 -->|"branch true"| BB133
    BB136 -->|"branch false"| BB140
    BB136 -->|"branch true"| BB137
    BB137 -->|"branch false"| BB139
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
    BB142 -->|"branch false"| BB144
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB144
    BB143 -->|"branch true"| BB147
    BB144 -->|"branch false"| BB146
    BB144 -->|"branch true"| BB145
    BB145 -->|"fallthrough"| BB146
    BB147 -->|"branch true"| BB148
    BB148 -->|"fallthrough"| BB149
    BB149 -->|"branch true"| BB149
    MORE["... 117 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3da2f4 | 0x3da3b4 | 0 | 2 |
| 1 | 0x3da3d4 | 0x3da3e0 | 1 | 1 |
| 2 | 0x3da3b8 | 0x3da3c4 | 1 | 2 |
| 3 | 0x3da3e4 | 0x3da3e8 | 1 | 1 |
| 4 | 0x3da3c8 | 0x3da3d0 | 1 | 1 |
| 5 | 0x3da3ec | 0x3da414 | 3 | 2 |
| 6 | 0x3da45c | 0x3da4cc | 1 | 1 |
| 7 | 0x3da4cc | 0x3da4cc | 2 | 2 |
| 8 | 0x3da4e4 | 0x3da4f0 | 1 | 1 |
| 9 | 0x3da4f4 | 0x3da4f4 | 2 | 2 |
| 10 | 0x3da558 | 0x3da57c | 1 | 2 |
| 11 | 0x3da4f8 | 0x3da4fc | 1 | 2 |
| 12 | 0x3da500 | 0x3da518 | 2 | 1 |
| 13 | 0x3da51c | 0x3da53c | 2 | 2 |
| 14 | 0x3da540 | 0x3da550 | 1 | 1 |
| 15 | 0x3da580 | 0x3da584 | 2 | 1 |
| 16 | 0x3da584 | 0x3da584 | 2 | 2 |
| 17 | 0x3da58c | 0x3da598 | 2 | 2 |
| 18 | 0x3da598 | 0x3da598 | 1 | 1 |
| 19 | 0x3da598 | 0x3da5a8 | 2 | 2 |
| 20 | 0x3da5ac | 0x3da5b0 | 2 | 2 |
| 21 | 0x3daac0 | 0x3daacc | 1 | 2 |
| 22 | 0x3db22c | 0x3db250 | 1 | 0 |
| 23 | 0x3daad0 | 0x3daae4 | 1 | 1 |
| 24 | 0x3da5b4 | 0x3da5b8 | 1 | 2 |
| 25 | 0x3da5f0 | 0x3da5f4 | 1 | 1 |
| 26 | 0x3da5bc | 0x3da5c0 | 1 | 2 |
| 27 | 0x3da5c4 | 0x3da5c8 | 1 | 2 |
| 28 | 0x3da5cc | 0x3da5e0 | 2 | 2 |
| 29 | 0x3da5e0 | 0x3da5e0 | 1 | 1 |
| 30 | 0x3da5e4 | 0x3da5ec | 2 | 1 |
| 31 | 0x3da5f8 | 0x3da600 | 1 | 2 |
| 32 | 0x3da604 | 0x3da61c | 1 | 1 |
| 33 | 0x3da620 | 0x3da640 | 2 | 2 |
| 34 | 0x3da644 | 0x3da650 | 1 | 1 |
| 35 | 0x3da654 | 0x3da674 | 2 | 2 |
| 36 | 0x3da674 | 0x3da674 | 1 | 1 |
| 37 | 0x3da678 | 0x3da684 | 2 | 1 |
| 38 | 0x3da688 | 0x3da688 | 2 | 1 |
| 39 | 0x3da68c | 0x3da694 | 2 | 2 |
| 40 | 0x3daae8 | 0x3daaf4 | 1 | 2 |
| 41 | 0x3db22c | 0x3db250 | 1 | 0 |
| 42 | 0x3daaf8 | 0x3dab0c | 1 | 1 |
| 43 | 0x3da698 | 0x3da69c | 1 | 2 |
| 44 | 0x3da6d8 | 0x3da6dc | 1 | 1 |
| 45 | 0x3da6a0 | 0x3da6a8 | 1 | 2 |
| 46 | 0x3da6ac | 0x3da6b0 | 1 | 2 |
| 47 | 0x3da6b4 | 0x3da6c8 | 2 | 2 |
| 48 | 0x3da6c8 | 0x3da6c8 | 1 | 1 |
| 49 | 0x3da6cc | 0x3da6d4 | 2 | 1 |
| 50 | 0x3da6e0 | 0x3da6e8 | 1 | 2 |
| 51 | 0x3da6ec | 0x3da704 | 1 | 1 |
| 52 | 0x3da708 | 0x3da728 | 2 | 2 |
| 53 | 0x3da72c | 0x3da73c | 1 | 1 |
| 54 | 0x3da740 | 0x3da760 | 2 | 2 |
| 55 | 0x3da760 | 0x3da760 | 1 | 1 |
| 56 | 0x3da764 | 0x3da770 | 2 | 1 |
| 57 | 0x3da774 | 0x3da774 | 2 | 1 |
| 58 | 0x3da778 | 0x3da784 | 2 | 2 |
| 59 | 0x3da788 | 0x3da78c | 2 | 2 |
| 60 | 0x3da790 | 0x3da794 | 1 | 2 |
| 61 | 0x3da798 | 0x3da7a0 | 1 | 2 |
| 62 | 0x3da7a4 | 0x3da7d0 | 1 | 1 |
| 63 | 0x3da7d4 | 0x3da7e4 | 2 | 2 |
| 64 | 0x3da7e8 | 0x3da800 | 1 | 1 |
| 65 | 0x3da804 | 0x3da824 | 2 | 2 |
| 66 | 0x3da828 | 0x3da830 | 1 | 1 |
| 67 | 0x3da834 | 0x3da838 | 2 | 2 |
| 68 | 0x3da83c | 0x3da848 | 2 | 2 |
| 69 | 0x3da848 | 0x3da848 | 1 | 1 |
| 70 | 0x3da848 | 0x3da858 | 2 | 2 |
| 71 | 0x3da85c | 0x3da864 | 2 | 2 |
| 72 | 0x3da8a4 | 0x3da8b4 | 1 | 1 |
| 73 | 0x3da868 | 0x3da868 | 1 | 2 |
| 74 | 0x3da86c | 0x3da888 | 1 | 1 |
| 75 | 0x3da88c | 0x3da894 | 2 | 2 |
| 76 | 0x3da898 | 0x3da898 | 1 | 2 |
| 77 | 0x3da8b8 | 0x3da8c0 | 1 | 2 |
| 78 | 0x3da8c0 | 0x3da8c0 | 1 | 1 |
| 79 | 0x3da8c4 | 0x3da8d0 | 2 | 1 |
| 80 | 0x3da89c | 0x3da8a0 | 1 | 1 |
| 81 | 0x3da8d4 | 0x3da8dc | 2 | 2 |
| 82 | 0x3da8e0 | 0x3da8e0 | 1 | 2 |
| 83 | 0x3da990 | 0x3da998 | 1 | 2 |
| 84 | 0x3da99c | 0x3da9a4 | 1 | 2 |
| 85 | 0x3da9a4 | 0x3da9a4 | 1 | 1 |
| 86 | 0x3da9a8 | 0x3da9bc | 2 | 1 |
| 87 | 0x3da8e4 | 0x3da8ec | 1 | 1 |
| 88 | 0x3da9bc | 0x3da9bc | 2 | 2 |
| 89 | 0x3da8f0 | 0x3da90c | 1 | 1 |
| 90 | 0x3da910 | 0x3da918 | 2 | 2 |
| 91 | 0x3da928 | 0x3da930 | 2 | 1 |
| 92 | 0x3da91c | 0x3da91c | 1 | 2 |
| 93 | 0x3da9c4 | 0x3da9cc | 1 | 2 |
| 94 | 0x3da9d0 | 0x3da9d8 | 1 | 2 |
| 95 | 0x3da9d8 | 0x3da9d8 | 1 | 1 |
| 96 | 0x3da9dc | 0x3da9e8 | 2 | 1 |
| 97 | 0x3da920 | 0x3da924 | 1 | 1 |
| 98 | 0x3da9ec | 0x3da9f4 | 2 | 2 |
| 99 | 0x3daa08 | 0x3daa0c | 2 | 1 |
| 100 | 0x3da930 | 0x3da930 | 2 | 2 |
| 101 | 0x3da934 | 0x3da98c | 1 | 1 |
| 102 | 0x3daa10 | 0x3daa18 | 2 | 1 |
| 103 | 0x3daa84 | 0x3daa88 | 2 | 2 |
| 104 | 0x3da9f8 | 0x3da9f8 | 1 | 2 |
| 105 | 0x3daa34 | 0x3daa3c | 1 | 2 |
| 106 | 0x3daa40 | 0x3daa48 | 1 | 2 |
| 107 | 0x3daa48 | 0x3daa48 | 1 | 1 |
| 108 | 0x3daa4c | 0x3daa58 | 2 | 1 |
| 109 | 0x3da9fc | 0x3daa00 | 1 | 1 |
| 110 | 0x3daa5c | 0x3daa68 | 2 | 1 |
| 111 | 0x3daa1c | 0x3daa20 | 4 | 2 |
| 112 | 0x3daa24 | 0x3daa2c | 1 | 2 |
| 113 | 0x3daa8c | 0x3daabc | 5 | 1 |
| 114 | 0x3da4d4 | 0x3da4e0 | 1 | 1 |
| 115 | 0x3da418 | 0x3da42c | 1 | 2 |
| 116 | 0x3dab10 | 0x3dab34 | 1 | 1 |
| 117 | 0x3da430 | 0x3da458 | 1 | 1 |
| 118 | 0x3dab38 | 0x3dab90 | 2 | 1 |
| 119 | 0x3dab90 | 0x3dab90 | 2 | 2 |
| 120 | 0x3daba8 | 0x3dabbc | 1 | 1 |
| 121 | 0x3dabc0 | 0x3dabc0 | 2 | 2 |
| 122 | 0x3dac28 | 0x3dac44 | 1 | 2 |
| 123 | 0x3dac44 | 0x3dac44 | 1 | 1 |
| 124 | 0x3dac44 | 0x3dac68 | 2 | 2 |
| 125 | 0x3dac68 | 0x3dac68 | 1 | 1 |
| 126 | 0x3dac68 | 0x3dac70 | 2 | 2 |
| 127 | 0x3dabc4 | 0x3dabc8 | 1 | 2 |
| 128 | 0x3dabcc | 0x3dabe4 | 2 | 1 |
| 129 | 0x3dabe8 | 0x3dac08 | 2 | 2 |
| 130 | 0x3dac0c | 0x3dac20 | 1 | 1 |
| 131 | 0x3dac74 | 0x3dac78 | 2 | 1 |
| 132 | 0x3dac78 | 0x3dac78 | 2 | 2 |
| 133 | 0x3dac80 | 0x3dac8c | 2 | 2 |
| 134 | 0x3dac8c | 0x3dac8c | 1 | 1 |
| 135 | 0x3dac8c | 0x3dac9c | 2 | 2 |
| 136 | 0x3daca0 | 0x3daca4 | 2 | 2 |
| 137 | 0x3db1e8 | 0x3db1f4 | 1 | 2 |
| 138 | 0x3db22c | 0x3db250 | 1 | 0 |
| 139 | 0x3db1f8 | 0x3db208 | 1 | 1 |
| 140 | 0x3daca8 | 0x3dacac | 1 | 2 |
| 141 | 0x3dace8 | 0x3dacec | 1 | 1 |
| 142 | 0x3dacb0 | 0x3dacb4 | 1 | 2 |
| 143 | 0x3dacb8 | 0x3dacbc | 1 | 2 |
| 144 | 0x3dacc0 | 0x3dacd4 | 2 | 2 |
| 145 | 0x3dacd4 | 0x3dacd4 | 1 | 1 |
| 146 | 0x3dacd8 | 0x3dace4 | 2 | 1 |
| 147 | 0x3dacf0 | 0x3dacfc | 1 | 2 |
| 148 | 0x3dad00 | 0x3dad18 | 1 | 1 |
| 149 | 0x3dad1c | 0x3dad3c | 2 | 2 |
| 150 | 0x3dad40 | 0x3dad50 | 1 | 1 |
| 151 | 0x3dad54 | 0x3dad74 | 2 | 2 |
| 152 | 0x3dad74 | 0x3dad74 | 1 | 1 |
| 153 | 0x3dad78 | 0x3dad84 | 2 | 1 |
| 154 | 0x3dad88 | 0x3dad90 | 3 | 2 |
| 155 | 0x3db21c | 0x3db228 | 1 | 2 |
| 156 | 0x3db2a0 | 0x3db2b0 | 1 | 1 |
| 157 | 0x3db22c | 0x3db2bc | 2 | 0 |
| 158 | 0x3db22c | 0x3db250 | 1 | 0 |
| 159 | 0x3dad94 | 0x3dad9c | 1 | 2 |
| 160 | 0x3daddc | 0x3dade0 | 1 | 1 |
| 161 | 0x3dada0 | 0x3dada8 | 1 | 2 |
| 162 | 0x3dadac | 0x3dadb0 | 1 | 2 |
| 163 | 0x3dadb4 | 0x3dadc8 | 2 | 2 |
| 164 | 0x3dadc8 | 0x3dadc8 | 1 | 1 |
| 165 | 0x3dadcc | 0x3dadd8 | 2 | 1 |
| 166 | 0x3dade4 | 0x3dadf0 | 1 | 2 |
| 167 | 0x3dadf4 | 0x3dae10 | 1 | 1 |
| 168 | 0x3dae14 | 0x3dae34 | 2 | 2 |
| 169 | 0x3dae38 | 0x3dae48 | 1 | 1 |
| 170 | 0x3dae4c | 0x3dae6c | 2 | 2 |
| 171 | 0x3dae6c | 0x3dae6c | 1 | 1 |
| 172 | 0x3dae70 | 0x3dae7c | 2 | 1 |
| 173 | 0x3dae80 | 0x3dae8c | 3 | 2 |
| 174 | 0x3dae90 | 0x3dae94 | 2 | 2 |
| 175 | 0x3dae98 | 0x3dae9c | 1 | 2 |
| 176 | 0x3daea0 | 0x3daea8 | 1 | 2 |
| 177 | 0x3daeac | 0x3daee0 | 1 | 1 |
| 178 | 0x3daee4 | 0x3daef4 | 2 | 2 |
| 179 | 0x3daef8 | 0x3daf10 | 1 | 1 |
| 180 | 0x3daf14 | 0x3daf34 | 2 | 2 |
| 181 | 0x3daf38 | 0x3daf40 | 1 | 1 |
| 182 | 0x3daf44 | 0x3daf48 | 2 | 2 |
| 183 | 0x3daf4c | 0x3daf58 | 2 | 2 |
| 184 | 0x3daf58 | 0x3daf58 | 1 | 1 |
| 185 | 0x3daf58 | 0x3daf68 | 2 | 2 |
| 186 | 0x3daf6c | 0x3daf74 | 2 | 2 |
| 187 | 0x3dafd4 | 0x3dafe4 | 1 | 1 |
| 188 | 0x3daf78 | 0x3daf78 | 1 | 2 |
| 189 | 0x3daf7c | 0x3daf98 | 1 | 2 |
| 190 | 0x3daf98 | 0x3daf98 | 1 | 1 |
| 191 | 0x3daf98 | 0x3dafb0 | 2 | 2 |
| 192 | 0x3dafb0 | 0x3dafb0 | 1 | 1 |
| 193 | 0x3dafb0 | 0x3dafb8 | 2 | 1 |
| 194 | 0x3dafbc | 0x3dafc4 | 2 | 2 |
| 195 | 0x3dafc8 | 0x3dafc8 | 1 | 2 |
| 196 | 0x3dafe8 | 0x3daff0 | 1 | 2 |
| 197 | 0x3daff0 | 0x3daff0 | 1 | 1 |
| 198 | 0x3daff4 | 0x3db000 | 2 | 1 |
| 199 | 0x3dafcc | 0x3dafd0 | 1 | 1 |
| 200 | 0x3db004 | 0x3db00c | 2 | 2 |
| 201 | 0x3db010 | 0x3db010 | 1 | 2 |
| 202 | 0x3db014 | 0x3db018 | 1 | 2 |
| 203 | 0x3db028 | 0x3db034 | 1 | 2 |
| 204 | 0x3db038 | 0x3db040 | 1 | 2 |
| 205 | 0x3db040 | 0x3db040 | 1 | 1 |
| 206 | 0x3db044 | 0x3db050 | 2 | 2 |
| 207 | 0x3db054 | 0x3db070 | 2 | 2 |
| 208 | 0x3db070 | 0x3db070 | 1 | 1 |
| 209 | 0x3db070 | 0x3db088 | 2 | 2 |
| 210 | 0x3db088 | 0x3db088 | 1 | 1 |
| 211 | 0x3db088 | 0x3db090 | 2 | 1 |
| 212 | 0x3db01c | 0x3db024 | 2 | 1 |
| 213 | 0x3db094 | 0x3db09c | 2 | 2 |
| 214 | 0x3db0a0 | 0x3db0a0 | 1 | 2 |
| 215 | 0x3db0ac | 0x3db0b8 | 1 | 2 |
| 216 | 0x3db0bc | 0x3db0c4 | 1 | 2 |
| 217 | 0x3db0c4 | 0x3db0c4 | 1 | 1 |
| 218 | 0x3db0c8 | 0x3db0d0 | 2 | 1 |
| 219 | 0x3db0a4 | 0x3db0a8 | 1 | 1 |
| 220 | 0x3db0d4 | 0x3db0dc | 2 | 2 |
| 221 | 0x3db0e0 | 0x3db0e0 | 1 | 2 |
| 222 | 0x3db178 | 0x3db184 | 1 | 2 |
| 223 | 0x3db188 | 0x3db190 | 1 | 2 |
| 224 | 0x3db190 | 0x3db190 | 1 | 1 |
| 225 | 0x3db194 | 0x3db19c | 2 | 1 |
| 226 | 0x3db0e4 | 0x3db0e8 | 1 | 1 |
| 227 | 0x3db1a0 | 0x3db1b0 | 2 | 1 |
| 228 | 0x3db0ec | 0x3db0f0 | 4 | 2 |
| 229 | 0x3db118 | 0x3db174 | 1 | 1 |
| 230 | 0x3db0f4 | 0x3db0fc | 2 | 1 |
| 231 | 0x3db1c4 | 0x3db1c8 | 2 | 2 |
| 232 | 0x3db494 | 0x3db49c | 2 | 2 |
| 233 | 0x3db22c | 0x3db250 | 1 | 0 |
| 234 | 0x3db100 | 0x3db104 | 4 | 2 |
| 235 | 0x3db108 | 0x3db110 | 1 | 2 |
| 236 | 0x3db1cc | 0x3db1d0 | 5 | 2 |

---

[Next part →](III_dequantize_sample_0x3da2f4_2.md)